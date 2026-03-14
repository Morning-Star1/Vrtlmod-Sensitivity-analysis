# 注入传播失败的四种模式

## 模式 1：反馈自愈（State 信号）

**受影响信号**: `state`

**代码证据**:
```cpp
// 第79行
vlSelf->router_top__DOT__u_parser__DOT__state
    = vlSelf->router_top__DOT__u_parser__DOT__next_state;
state__td_->__inject_on_update();
```

**失败原因**:
- 注入时序错误 + 反馈回路
- `state -> next_state -> state` 形成闭环
- 注入后的值在下一周期被 `next_state` 覆盖

**传播率**: 0%

---

## 模式 2：周期性清零（脉冲控制信号）

**受影响信号**: `r_parser_valid`, `r_alu_valid`

**代码证据**:
```cpp
// 第68行：每个周期都先清零
vlSelf->router_top__DOT__u_parser__DOT__r_parser_valid = 0U;
r_parser_valid__td_->__inject_on_update();

// 第75行：仅在特定条件下置1
if ((state == PAYLOAD) && rx_valid) {
    vlSelf->router_top__DOT__u_parser__DOT__r_parser_valid = 1U;
    r_parser_valid__td_->__inject_on_update();
}
```

**失败原因**:
- RTL 设计中每周期默认清零：`r_parser_valid <= 1'b0;`
- 即使注入翻转了该位，下一周期立即被清零覆盖
- 这是**设计特性**，不是注入时序问题

**传播率**: 0%（即使注入时序正确也无法传播）

---

## 模式 3：孤立数据（未被读取的数据路径）

**受影响信号**: `r_process_cmd`, `r_route_dest`, `r_payload_out`

**代码证据**:
```cpp
// 第54-56行：仅在 HEADER 周期更新
if (state == HEADER && next_state == PAYLOAD) {
    r_process_cmd = rx_data[4:2];
    r_route_dest  = rx_data[1:0];
}

// 第100-109行：ALU 读取 r_process_cmd 和 r_payload_out
comb_alu_res = (r_process_cmd[2]) ? r_payload_out : ...;
```

**失败原因**:
1. 这些信号在特定周期更新后会**持久保存**
2. 注入后的错误值确实存在于寄存器中
3. 但下游逻辑只在 `r_parser_valid = 1` 时读取它们
4. 由于 `r_parser_valid` 是脉冲信号（仅1周期有效），注入窗口极窄
5. 如果注入发生在非有效周期，故障虽然存在但**永远不被读取**

**传播率**: 极低（取决于注入时机是否恰好在有效窗口）

---

## 模式 4：组合信号无注入钩子（next_state）

**受影响信号**: `next_state`（以及所有组合逻辑信号）

**现象**: `Vrouter_top-vrtlmod.xml` 中存在 `next_state` 节点，但 sensitivity results 中完全没有该信号的注入记录。

**代码证据**:
```xml
<!-- XML 中有 next_state，但没有 inj_loc 属性 -->
<var id="router_top__DOT__u_parser__DOT__state"
     inj_loc="[f2:l78:c17, f2:l97:c17]" />   <!-- 有注入位置 -->
<var id="router_top__DOT__u_parser__DOT__next_state" />  <!-- 无 inj_loc -->
```

```cpp
// next_state 的赋值全部在 _combo__TOP__1 函数中（组合逻辑）
void Vrouter_top___024root___combo__TOP__1(...) {
    vlSelf->router_top__DOT__u_parser__DOT__next_state   // 行137
        = vlSelf->router_top__DOT__u_parser__DOT__state;
    // ... 更多赋值 ...
}
// 没有任何 next_state__td_->__inject_on_update() 调用
```

**根本原因**：vRTLmod 的三阶段过滤机制：

1. **ElaboratePass**：识别所有带 `verilator public_flat_rw` 注解的变量 → `next_state` 进入 XML
2. **AnalyzePass**：只在 `_sequent*` 函数中寻找注入点，`next_state` 的赋值在 `_combo__TOP__1` 中 → XML 中无 `inj_loc`
3. **API 生成**：跳过没有 `inj_loc` 的变量 → 不生成 `TDentry`，无法注入

**注意**：vRTLmod 的判断标准是**赋值所在的函数**，而非信号的逻辑类型：
- `comb_alu_res` 是组合逻辑信号，但 Verilator 将其计算放入 `_sequent__TOP__0` → **有注入钩子**
- `next_state` 是组合逻辑信号，Verilator 将其计算放入 `_combo__TOP__1` → **无注入钩子**

Verilator 将 `comb_alu_res` 放入 `_sequent` 是因为它依赖时序寄存器（`r_process_cmd`、`r_payload_out`），Verilator 的调度器将其与时序逻辑合并求值。

**与 state 注入失败的关联**：
- `state` 是时序寄存器，vRTLmod 正确地注入它
- 但 `state` 的值在下一周期被 `next_state` 覆盖（反馈自愈）
- 无法通过注入 `next_state` 来解决，因为 `next_state` 的赋值在 `_combo__TOP__1` 中，没有注入钩子
- 这是 VRTLMOD_INJECTION_TIMING_FIX.md 中"方案 3（注入源信号）"无法实施的根本原因

**传播率**: N/A（无法注入）

---

## 总结对比

| 失败模式 | 受影响信号 | 根本原因 | 是否注入时序问题 | 解决方案 |
|---------|-----------|---------|----------------|---------|
| **反馈自愈** | state | 注入时序 + 反馈回路 | ✅ 是 | 修改 vRTLmod 注入时机 |
| **周期性清零** | r_parser_valid, r_alu_valid | RTL 设计特性（脉冲信号） | ❌ 否 | 无法解决（设计固有特性） |
| **孤立数据** | r_process_cmd, r_route_dest, r_payload_out | 有效窗口太窄 | ⚠️ 部分 | 在有效周期注入 + 修复时序 |
| **无注入钩子** | next_state | 赋值在 `_combo__TOP__1` 中，不在 `_sequent*` 函数内 | ❌ 否（Verilator 调度决策） | 无法直接注入；需扩展 vRTLmod 扫描 `_combo*` 函数 |

## 关键结论

**你的问题答案**：不是所有注入点的传播失败都是注入时序错误导致的。

1. **State 信号**：是注入时序问题（反馈自愈）
2. **r_parser_valid 等脉冲信号**：是 RTL 设计特性（每周期清零），即使修复注入时序也无法传播
3. **r_process_cmd 等数据路径信号**：部分是注入时序问题，部分是有效窗口太窄
4. **next_state**：赋值在 `_combo__TOP__1` 中，vRTLmod 只扫描 `_sequent*` 函数，所以没有注入钩子（注意：`comb_alu_res` 虽然也是组合信号，但 Verilator 将其放入 `_sequent__TOP__0`，所以有注入钩子）

**为什么输出缓冲器可以传播？**
- 没有反馈回路
- 没有周期性清零
- 直接驱动输出端口（assign port0_tx = r_port0_tx）
- 不依赖有效信号窗口

**修复注入时序能解决多少问题？**
- ✅ 可以解决 state 信号的传播问题
- ❌ 无法解决 r_parser_valid 的传播问题（设计固有）
- ⚠️ 可能改善 r_process_cmd 等信号的传播（但仍受有效窗口限制）

**预期改善**：修复注入时序后，传播率可能从 5.32% 提升到 20-30%，但无法达到 100%。

