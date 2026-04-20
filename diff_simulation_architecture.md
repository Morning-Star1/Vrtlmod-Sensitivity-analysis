# 3.3 差分仿真架构 — 工程素材清单

## 3.3.1 双模型并行仿真（Faulty Model vs. Reference Model）

### 核心代码出处
`test/fiapp/router_sensitivity_test.cpp:90-125`

### 双模型实例化模式

```cpp
// 故障模型与参考模型各自独立实例化
Vrouter_topVRTLmodAPI gFault("Vrouter_top_fault");
Vrouter_topVRTLmodAPI gRef  ("Vrouter_top_ref");
// 差分比对器持有两者的 const 引用
Vrouter_topVRTLmodAPIDifferential gDiff(gFault, gRef);
```

### 信号绑定策略

- **输入信号共享**：`gFault` 和 `gRef` 的 `clk`、`rst_n`、`rx_valid`、`rx_data` 绑定到同一组 `sc_signal`，确保两个模型接收完全相同的激励
- **输出信号隔离**：`gFault` 输出绑定到 `tb_p0v/tb_p1v/tb_p0d/tb_p1d`，`gRef` 输出绑定到独立的 `ref_p0v/ref_p1v/ref_p0d/ref_p1d`，避免信号竞争

### DiffAPI 类继承结构
出处：`src/vapi/templates/vrtlmodapi_diffapi_header.cpp:69-115`

自动生成的差分类声明：

```cpp
struct Vrouter_topVRTLmodAPIDifferential : public Vrouter_topVRTLmodAPI
{
    const Vrouter_topVRTLmodAPI& faulty_;     ///< Fault injection core
    const Vrouter_topVRTLmodAPI& reference_;  ///< Reference core
    // ...
};
```

### 论文要点
- `VRTLmodAPIDifferential` 继承自 `VRTLmodAPI`，自身也持有一份完整的目标字典（`vrtl_`），用于存储 XOR 差分结果
- 三套目标字典并存：`faulty_` 的、`reference_` 的、以及 `this`（差分结果）的
- 提供 `get_faulty_target(id)` / `get_reference_target(id)` / `get_diff_target(id)` 三种访问接口

---

## 3.3.2 DiffAPI 的 XOR 差分检测机制

工程中自动生成了四个差分检测函数，各有不同用途：

### （1）`diff_target_dictionaries()` — 全量差分

出处：`build/test/router_sc_obj_dir/vrtlmod/Vrouter_top_vrtlmod_diffapi_compute.cpp:20-121`

对每个内部寄存器信号执行带掩码的 XOR：

```cpp
// 以 r_payload_out (16-bit) 为例：
this->vrtl_...r_payload_out =
    (faulty_.vrtl_...r_payload_out ^ reference_.vrtl_...r_payload_out) & 0xffff;
ret += this->vrtl_...r_payload_out ? 1 : 0;
```

对 SystemC 端口信号（`sc_bv<16>` 类型）采用逐 word 的 XOR：

```cpp
for(size_t k = 0; k < port0_data_diff_.size(); ++k) {
    auto d = faulty_.vrtl_.port0_data.read().get_word(k)
           ^ reference_.vrtl_.port0_data.read().get_word(k);
    port0_data_diff_.set_word(k, d);
    ret += port0_data_diff_.get_word(k) ? 1 : 0;
}
```

返回值 `ret` 为不匹配目标总数。

### （2）`compute_diff_vector()` — 差分 + Triplet 向量生成

出处：`build/test/router_sc_obj_dir/vrtlmod/Vrouter_top_vrtlmod_diffapi_compute.cpp:123-257`

与 `diff_target_dictionaries` 类似执行 XOR，但额外将非零差分打包为 `UniqueElementTriplet{target_id, element_id, val}`，用于后续传播时间线记录：

```cpp
this->vrtl_...r_payload_out =
    (faulty_.vrtl_...r_payload_out ^ reference_.vrtl_...r_payload_out);
if(__UNLIKELY(this->vrtl_...r_payload_out != 0))
    diff_vec.push_back({0, (uint16_t)(-1), (uint64_t)(this->vrtl_...r_payload_out)});
```

`__UNLIKELY` 分支预测提示编译器：正常情况下大多数信号无差异，优化热路径。

### （3）`compare_fast()` — 快速首差异定位

出处：`build/test/router_sc_obj_dir/vrtlmod/Vrouter_top_vrtlmod_diffapi_compare_fast.cpp:20-148`

采用环形 `switch` + `goto` 结构，从任意起始目标开始遍历，找到第一个不匹配的目标即返回：

```cpp
compare_rotate_switch_entry:
    switch(id) {
        case 0: // r_payload_out
            if(__UNLIKELY(faulty_...r_payload_out ^ reference_...r_payload_out))
                return faulty_...r_payload_out__td_;
            [[ fallthrough ]];
        case 1: // r_port1_vld
            // ...
        default:
            if (!break_) { id = 0; break_ = true; goto compare_rotate_switch_entry; }
    }
    return nullptr;  // 无差异
```

**论文要点：**
- `fallthrough` 实现零开销的顺序遍历
- `goto` 环形回绕确保从任意起点都能完整扫描一轮
- 适用于仅需判断"是否存在差异"的快速检测场景

### （4）`diff_target()` — 单目标差分

出处：`src/vapi/templates/vrtlmodapi_diffapi_compare_source.cpp`（代码生成器）

```cpp
bool diff_target(size_t target_idx, size_t element_idx, uint64_t val) const;
// 生成代码模式：
auto d = (xor_str ^ val) & 0x<mask>;
return d == 0 ? true : false;
```

### 四个函数的对比总结

| 函数 | 用途 | 返回值 | 性能特征 |
|------|------|--------|----------|
| `diff_target_dictionaries()` | 全量差分，结果存入 `this->vrtl_` | 不匹配目标计数 `int` | 遍历所有目标 |
| `compute_diff_vector()` | 全量差分 + Triplet 打包 | `vector<UniqueElementTriplet>` | 遍历所有目标，额外分配向量 |
| `compare_fast()` | 快速定位首个差异 | 首个不匹配的 `TDentry*` 或 `nullptr` | 环形 switch，找到即返回 |
| `diff_target()` | 单目标与给定值比对 | `bool`（true=无差异） | O(1) 单次比对 |

---

## 3.3.3 注入 API：`prep_inject()` / `arm()` / `disarm()` 工作流

### TDentry 基类定义
出处：`src/vapi/templates/targetdictionary.hpp:81-133`

核心数据成员：

```cpp
class TDentry {
    bool injectable_;      // 是否可注入（SystemC 端口为 false）
    bool enable_;          // arm/disarm 状态
    INJ_TYPE_t inj_type_;  // 注入类型：BITFLIP / BIASED_S / BIASED_R / ASSIGN
    const unsigned bits_;  // 目标信号位宽
};
```

注入类型枚举：

```cpp
typedef enum INJ_TYPE {
    BIASED_S,   // 置 1（stuck-at-1）
    BIASED_R,   // 置 0（stuck-at-0）
    BITFLIP,    // XOR 位翻转（SEU 模型）
    ASSIGN      // 强制赋值
} INJ_TYPE_t;
```

### 三步注入工作流

出处：`test/fiapp/router_sensitivity_test.cpp:261-279`

```cpp
// Step 1: disarm — 解除上一次注入
target->disarm();       // enable_ = false
target->reset_cntr();   // 重置注入计数器

// Step 2: prep_inject — 准备注入参数
gFault.prep_inject(*target, bit);
// 内部执行：
//   target.inj_type_ = BITFLIP;
//   target.set_maskBit(bit);  // mask_ |= (1 << bit)
//   target.reset_cntr();

// Step 3: arm — 在指定时钟周期激活
if (cycle == inj_cycle) {
    target->arm();  // enable_ = true
}
```

### `prep_inject()` 核心实现
出处：`src/vapi/templates/targetdictionary.hpp:423-448`

```cpp
int prep_inject(TDentry &target, const unsigned bit, const INJ_TYPE_t type = BITFLIP)
{
    int ret = 0;
    if (!target.injectable_)
        return BIT_CODES::ERROR_TARGETINJ_UNSUPPORTED;
    if (type != INJ_TYPE::BITFLIP)
        ret |= BIT_CODES::ERROR_INJTYPE_UNSUPPORTED;
    try {
        if (bit > target.bits_ - 1)
            return BIT_CODES::ERROR_BIT_OUTOFRANGE;
        target.inj_type_ = type;
        target.set_maskBit(bit);
        target.reset_cntr();
    } catch (const std::out_of_range &e) {
        return BIT_CODES::ERROR_TARGET_IDX_UNKNOWN;
    }
    return BIT_CODES::GENERIC_OK;
}
```

### 注入执行的核心逻辑（XOR 位翻转）
出处：`src/vapi/templates/targetdictionary.hpp:588-613`

```cpp
template<typename vcontainer_t>
inline void ZeroD_TDentry<vcontainer_t>::inject(void) {
    if (__UNLIKELY(enable_)) {
        if (__UNLIKELY(cntr_ <= 0)) {
            if (__LIKELY(inj_type_ == INJ_TYPE::BITFLIP)) {
                data_ ^= mask_;    // 核心：XOR 位翻转
            } else if (inj_type_ == INJ_TYPE::BIASED_S) {
                data_ |= mask_;    // 置 1
            } else if (inj_type_ == INJ_TYPE::BIASED_R) {
                data_ &= ~mask_;   // 置 0
            } else { // ASSIGN
                data_ = mask_;     // 强制赋值
            }
            __incr_cntr();  // 注入一次后计数器递增，防止重复注入
        }
    }
}
```

### 多维信号的注入（OneD_TDentry）
出处：`src/vapi/templates/targetdictionary.hpp:662-688`

```cpp
template<typename vcontainer_t, typename vbasetype_t, int M>
inline void OneD_TDentry<vcontainer_t, vbasetype_t, M>::inject(unsigned m) {
    if (__UNLIKELY(enable_)) {
        if (__UNLIKELY(cntr_[m] <= 0) && mask_[m]) {
            if (__LIKELY(inj_type_ == INJ_TYPE::BITFLIP)) {
                data_[m] ^= mask_[m];
            } else if (inj_type_ == INJ_TYPE::BIASED_S) {
                data_[m] |= mask_[m];
            } else if (inj_type_ == INJ_TYPE::BIASED_R) {
                data_[m] &= ~mask_[m];
            } else { // ASSIGN
                data_[m] &= ~(mask_[m]);
                data_[m] |= mask_[m] & assign_value_[m];
            }
            __incr_cntr(m);
        }
    }
}
```

### TDentry 类层次结构

| 类 | 适用信号类型 | 示例 |
|----|-------------|------|
| `ZeroD_TDentry<T>` | 标量信号 | `CData`(8-bit), `SData`(16-bit), `IData`(32-bit) |
| `OneD_TDentry<T,B,M>` | 一维数组 / 宽位向量 | `WData[3]`(65-bit 以上) |
| `TwoD_TDentry<T,B,L,M>` | 二维数组 | `logic[1:0] x[3][5]` |
| `ThreeD_TDentry<T,B,K,L,M>` | 三维数组 | 更高维信号 |
| `SystemC_Port_TDentry<T>` | SystemC 端口 | `sc_in<bool>`, `sc_out<sc_bv<16>>` (injectable_=false) |

---

## 3.3.4 AST 变换后的注入点植入

### InjectionRewriter 工作原理
出处：`src/passes/injectionrewrite.cpp`

vRTLmod 的 `InjectionRewriter` 通过 Clang AST Matcher 定位 `_sequent__TOP__*` 函数中的时序赋值语句，在每条赋值后植入注入钩子。

两种注入模式：
- **顺序注入（sequent injection）**：`__inject_on_update()` 紧跟在每条赋值之后
- **同步注入（synchronous injection）**：`inject_synchronous()` 追加在函数末尾，用于非字面量下标的数组访问

### 变换前后对比

**变换前**（原始 Verilator 输出）：
```cpp
vlSelf->router_top__DOT__u_buffer__DOT__r_port0_vld = 1U;
```

**变换后**（vRTLmod 植入注入钩子）：
```cpp
vlSelf->router_top__DOT__u_buffer__DOT__r_port0_vld = 1U;
vlSelf->router_top__DOT__u_buffer__DOT__r_port0_vld__td_->__inject_on_update();
```

### 实际生成代码示例
出处：`build/test/router_sc_obj_dir/vrtlmod/Vrouter_top___024root__DepSet_h37a1bc98__0.cpp`

`_sequent__TOP__0` 函数中 router_top 的 15 个注入目标全部被植入了 `__inject_on_update()` 钩子，覆盖：

| 模块 | 信号 | 位宽 | 掩码 |
|------|------|------|------|
| u_parser | state | 2-bit | 0x3 |
| u_parser | r_payload_out | 16-bit | 0xffff |
| u_parser | r_parser_valid | 1-bit | 0x1 |
| u_parser | r_route_dest | 2-bit | 0x3 |
| u_parser | r_process_cmd | 3-bit | 0x7 |
| u_alu | r_dout | 16-bit | 0xffff |
| u_alu | r_alu_valid | 1-bit | 0x1 |
| u_buffer | r_port0_vld | 1-bit | 0x1 |
| u_buffer | r_port1_vld | 1-bit | 0x1 |
| u_buffer | r_port0_tx | 16-bit | 0xffff |
| u_buffer | r_port1_tx | 16-bit | 0xffff |
| u_buffer | port0_cnt | 16-bit | 0xffff |
| u_buffer | port1_cnt | 16-bit | 0xffff |
| (top) | internal_rx_data | 16-bit | 0xffff |
| (top) | internal_rx_valid | 1-bit | 0x1 |

### 论文要点
- `__inject_on_update()` 确保故障作用于最终赋值结果（dominant assignment），而非中间值
- `cntr_` 机制保证单次注入语义：注入一次后 `cntr_` 递增为 1，后续周期 `cntr_ > 0` 不再触发
- 四种注入类型（BITFLIP/BIASED_S/BIASED_R/ASSIGN）覆盖了 SEU 的不同物理表现
- `__UNLIKELY` / `__LIKELY` 分支预测提示确保未注入时的零开销热路径
- 非字面量下标目标退化为 `inject_synchronous()`，在函数末尾统一注入
