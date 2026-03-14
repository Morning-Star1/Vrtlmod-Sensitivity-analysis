# vRTLmod 注入时序问题深度分析与修复方案

## 问题根源分析

### 当前注入机制

vRTLmod 使用**两阶段注入**：

```cpp
// 阶段 1：寄存器更新 + 记录注入请求
vlSelf->router_top__DOT__u_parser__DOT__state = next_state;
state__td_->__inject_on_update();  // 仅记录注入请求，不执行

// 阶段 2：所有寄存器更新完成后，统一执行注入
state__td_->inject_synchronous();  // 执行 XOR 翻转
```

### 时序图

```
时钟周期 N:
  ├─ 组合逻辑计算 next_state (基于当前 state)
  ├─ 时钟边沿触发
  ├─ state = next_state (寄存器更新)
  ├─ __inject_on_update() (记录注入)
  ├─ ... 其他寄存器更新 ...
  └─ inject_synchronous() (执行注入: state ^= 1)

时钟周期 N+1:
  ├─ 组合逻辑计算 next_state (基于 N 周期的未注入 state!)
  └─ state = next_state (注入的值被覆盖)
```

### 为什么采用两阶段？

查看代码注释和结构，两阶段设计的原因：

1. **支持 Dominant Injection**：某些信号是"主导注入点"，需要在所有信号更新后统一注入
2. **处理信号依赖**：避免注入顺序影响结果
3. **支持多维数组**：`__inject_on_update(index)` 需要记录多个索引
4. **组合逻辑注入**：部分组合信号（如 `comb_alu_res`）被 Verilator 调度到 `_sequent*` 函数中，vRTLmod 也会为其生成注入钩子；但在 `_combo*` 函数中计算的组合信号（如 `next_state`）不在扫描范围内

---

## 修复方案

### 方案 1：立即注入（激进方案）

**修改**：在 `__inject_on_update()` 中立即执行注入

```cpp
// 当前实现
void TDentry::__inject_on_update() {
    // 仅记录注入请求
    injection_pending_ = true;
}

// 修复后
void TDentry::__inject_on_update() {
    if (armed_) {
        *data_ptr_ ^= (1 << bit_index_);  // 立即注入
        armed_ = false;
    }
}
```

**优点**：
- ✅ 解决状态机反馈自愈问题
- ✅ 实现简单

**缺点**：
- ❌ 破坏 Dominant Injection 语义
- ❌ 可能违反 Verilator 求值顺序
- ❌ 多维数组注入复杂化
- ❌ fiapp 测试可能失败

**风险评估**：⚠️ 高风险，可能破坏现有功能

---

### 方案 2：双阶段注入（保守方案）

**修改**：区分时序信号和组合信号，分别处理

```cpp
// 在生成代码时标记信号类型
vlSelf->state = next_state;
state__td_->__inject_on_update_sequential();  // 立即注入

vlSelf->comb_alu_res = ...;
comb_alu_res__td_->__inject_on_update_combinational();  // 延迟注入
```

**实现**：
1. vRTLmod 分析 AST，识别时序 vs 组合信号
2. 生成不同的注入调用
3. 时序信号立即注入，组合信号延迟注入

**优点**：
- ✅ 解决状态机问题
- ✅ 保持组合逻辑注入正确性
- ✅ 不破坏现有测试

**缺点**：
- ⚠️ 需要修改 vRTLmod 代码生成逻辑
- ⚠️ 增加复杂度

**风险评估**：⚠️ 中等风险，需要仔细测试

---

### 方案 3：注入源信号（最优方案）

**修改**：注入反馈回路的**源头**而非**目标**

```cpp
// 当前：注入 state（被 next_state 覆盖）
state__td_->arm();

// 修复：注入 next_state（影响 state 更新）
next_state__td_->arm();
```

**实现**：
1. vRTLmod 识别反馈回路（如 `state <= next_state`）
2. 自动将注入目标从 `state` 重定向到 `next_state`
3. 或者同时暴露两者，让用户选择

**优点**：
- ✅ 完全解决反馈自愈问题
- ✅ 不修改注入时序
- ✅ 不破坏现有功能
- ✅ 符合硬件语义（注入组合逻辑）

**缺点**：
- ⚠️ 需要 AST 分析识别反馈回路
- ⚠️ `next_state` 是组合信号，可能不被 vRTLmod 识别

**风险评估**：✅ 低风险，推荐方案

---

### 方案 4：混合注入（实用方案）

**修改**：为反馈信号添加"预注入"阶段

```cpp
// 在寄存器更新前注入
if (state__td_->is_armed()) {
    next_state ^= (1 << bit_index_);  // 预注入到源
}

// 正常寄存器更新
vlSelf->state = next_state;
state__td_->__inject_on_update();

// 延迟注入（保持兼容性）
state__td_->inject_synchronous();
```

**实现**：
1. 识别反馈信号（通过 AST 分析或用户标注）
2. 在寄存器更新前插入预注入代码
3. 保持原有两阶段注入不变

**优点**：
- ✅ 解决反馈自愈问题
- ✅ 保持向后兼容
- ✅ 不影响非反馈信号

**缺点**：
- ⚠️ 代码生成复杂度增加
- ⚠️ 需要识别反馈回路

**风险评估**：⚠️ 中低风险

---

## 详细影响分析

### 对现有功能的影响

#### 1. fiapp 测试用例

**当前行为**：传播正常（前馈设计容忍时序问题）

**方案 1 影响**：
- ❌ 可能失败（立即注入改变求值顺序）
- 示例：`q1` 立即注入后，同周期的 `d0.d` 读取到注入值

**方案 2/3/4 影响**：
- ✅ 无影响（fiapp 无反馈回路）

#### 2. Dominant Injection

**当前行为**：所有信号在 `inject_synchronous()` 统一注入

**方案 1 影响**：
- ❌ 破坏 Dominant 语义（注入顺序不确定）

**方案 2/3/4 影响**：
- ✅ 保持 Dominant 语义

#### 3. 多维数组注入

**当前行为**：
```cpp
array__td_->__inject_on_update(0, 1);  // 记录索引
array__td_->inject_synchronous();      // 统一注入
```

**方案 1 影响**：
- ⚠️ 需要重新设计多维数组注入逻辑

**方案 2/3/4 影响**：
- ✅ 无影响

#### 4. 组合逻辑注入

**当前行为**：组合信号在 `inject_synchronous()` 注入

**方案 1 影响**：
- ❌ 可能破坏组合逻辑求值顺序

**方案 2/3/4 影响**：
- ✅ 保持组合逻辑注入正确性

---

## 潜在 Bug 分析

### Bug 1：求值顺序冲突

**场景**：立即注入改变 Verilator 求值顺序

```cpp
// Verilator 生成的求值顺序
vlSelf->signal_a = compute_a();
vlSelf->signal_b = compute_b(signal_a);  // 依赖 signal_a

// 如果立即注入 signal_a
signal_a__td_->__inject_on_update();  // signal_a ^= 1
// signal_b 的计算基于注入后的 signal_a（可能不符合预期）
```

**影响方案**：方案 1
**解决**：方案 2/3/4 避免此问题

### Bug 2：组合循环

**场景**：立即注入组合信号导致循环

```verilog
assign a = b & c;
assign b = a | d;  // 组合循环
```

**影响方案**：方案 1（如果注入组合信号）
**解决**：方案 2 区分时序/组合信号

### Bug 3：多次注入

**场景**：同一信号在一个周期内多次更新

```cpp
vlSelf->state = IDLE;
state__td_->__inject_on_update();  // 第一次注入

// 稍后同一周期
vlSelf->state = HEADER;
state__td_->__inject_on_update();  // 第二次注入？
```

**影响方案**：方案 1/4
**解决**：添加 `armed_` 标志检查，确保每周期只注入一次

### Bug 4：数组索引错误

**场景**：多维数组立即注入

```cpp
array[0][1] = value;
array__td_->__inject_on_update(0, 1);  // 立即注入

array[0][2] = value2;
array__td_->__inject_on_update(0, 2);  // 第二次注入
```

**影响方案**：方案 1
**解决**：保持数组注入延迟执行

---

## 推荐实施方案

### 最佳方案：方案 3（注入源信号）

**理由**：
1. ✅ 不修改注入时序，风险最低
2. ✅ 完全解决反馈自愈问题
3. ✅ 不影响现有测试
4. ✅ 符合硬件故障注入语义

**实施步骤**：

#### 步骤 1：识别反馈回路

修改 vRTLmod 的 AST 分析，识别模式：
```cpp
// 识别 state <= next_state 模式
if (lhs == "state" && rhs == "next_state") {
    mark_as_feedback_loop(lhs, rhs);
}
```

#### 步骤 2：暴露源信号

```cpp
// 当前：只暴露 state
reg [1:0] state /* verilator public_flat_rw */;

// 修复：同时暴露 next_state
reg [1:0] state /* verilator public_flat_rw */;
reg [1:0] next_state /* verilator public_flat_rw */;
```

#### 步骤 3：生成注入目标

```cpp
// 在 targetdictionary.hpp 中
vrtlfi::td::ZeroD_TDentry<CData> state_;
vrtlfi::td::ZeroD_TDentry<CData> next_state_;  // 新增

// 在 vrtlmodapi.cpp 中
td_["TOP.router_top__DOT__u_parser__DOT__state"] = &state_;
td_["TOP.router_top__DOT__u_parser__DOT__next_state"] = &next_state_;  // 新增
```

#### 步骤 4：文档说明

在用户文档中说明：
- 对于状态机，建议注入 `next_state` 而非 `state`
- 提供自动识别工具或命名约定

**代码修改量**：中等（主要在 AST 分析和代码生成）

**测试策略**：
1. 验证 fiapp 测试不受影响
2. 验证 router_top 的 next_state 注入传播正常
3. 回归测试所有现有测试用例

---

### 备选方案：方案 2（双阶段注入）

如果方案 3 实施困难（next_state 是组合信号，难以暴露），采用方案 2。

**实施步骤**：

#### 步骤 1：信号分类

在 vRTLmod 的 ElaboratePass 中标记信号类型：
```cpp
if (is_sequential_signal(var)) {
    var->set_injection_mode(IMMEDIATE);
} else {
    var->set_injection_mode(DEFERRED);
}
```

#### 步骤 2：生成不同的注入调用

```cpp
// 时序信号
vlSelf->state = next_state;
state__td_->__inject_immediate();  // 立即注入

// 组合信号
vlSelf->comb_alu_res = ...;
comb_alu_res__td_->__inject_deferred();  // 延迟注入
```

#### 步骤 3：实现注入方法

```cpp
// targetdictionary.hpp
class TDentry {
    void __inject_immediate() {
        if (armed_) {
            *data_ptr_ ^= (1 << bit_index_);
            armed_ = false;
        }
    }

    void __inject_deferred() {
        injection_pending_ = true;
    }

    void inject_synchronous() {
        if (injection_pending_ && armed_) {
            *data_ptr_ ^= (1 << bit_index_);
            armed_ = false;
        }
    }
};
```

**代码修改量**：较大（需要修改代码生成和运行时库）

---

## 风险矩阵

| 方案 | 解决反馈问题 | 破坏现有功能 | 实施难度 | 推荐度 |
|-----|------------|------------|---------|--------|
| 方案 1 | ✅ | ❌ 高风险 | 低 | ❌ 不推荐 |
| 方案 2 | ✅ | ⚠️ 中风险 | 高 | ⚠️ 备选 |
| 方案 3 | ✅ | ✅ 低风险 | 中 | ✅ **推荐** |
| 方案 4 | ✅ | ⚠️ 中风险 | 高 | ⚠️ 备选 |

---

## 实施建议

### 短期方案（用户侧 workaround）

在修复 vRTLmod 之前，用户可以：

1. **手动注入 next_state**（如果暴露）
2. **避免注入反馈信号**，只注入前馈路径
3. **接受低传播率**，增加注入点数量补偿

### 中期方案（vRTLmod 修复）

实施**方案 3**：
- 识别并暴露反馈回路的源信号
- 文档说明最佳实践
- 提供自动化工具辅助

### 长期方案（架构改进）

重新设计注入机制：
- 支持多种注入模式（立即/延迟/预注入）
- 自动识别信号类型和依赖关系
- 提供更精细的控制选项

---

## 总结

### 核心问题

vRTLmod 的两阶段注入机制导致反馈回路信号（如状态机）注入失败。

### 最佳修复方案

**方案 3：注入源信号（next_state）**
- ✅ 风险最低
- ✅ 不破坏现有功能
- ✅ 符合硬件语义
- ⚠️ 需要 AST 分析和代码生成修改

### 预期效果

修复后，router_top 的传播率预期从 **5.32%** 提升到 **30-50%**：
- ✅ state 信号可以传播
- ❌ r_parser_valid 仍无法传播（设计固有）
- ⚠️ r_process_cmd 等部分改善

### 不会引入的 Bug

如果采用方案 3：
- ✅ 不影响 fiapp 测试
- ✅ 不破坏 Dominant Injection
- ✅ 不影响多维数组注入
- ✅ 不改变求值顺序

### 可能引入的问题

- ⚠️ next_state 作为组合信号，可能不被 Verilator 暴露
- ⚠️ 需要用户理解反馈回路概念
- ⚠️ 文档和工具支持需要完善

