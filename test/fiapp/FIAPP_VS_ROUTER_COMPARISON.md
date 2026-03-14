# fiapp vs router_top 注入传播对比分析

## 关键发现：注入时序问题相同，但设计特性不同

### 注入机制对比

**两个设计的注入时序完全相同**：

```cpp
// fiapp (第332行)
vlSelf->fiapp__DOT__q1 = vlSelf->__Vcellinp__fiapp__a;
vlSelf->fiapp__DOT__q1__td_->__inject_on_update();
// ... 稍后 ...
vlSelf->fiapp__DOT__q1__td_->inject_synchronous();  // 第437行

// router_top (第79行)
vlSelf->router_top__DOT__u_parser__DOT__state = next_state;
state__td_->__inject_on_update();
// ... 稍后 ...
state__td_->inject_synchronous();  // 第121行
```

**结论**：两者都有相同的注入时序问题（先更新寄存器，后执行注入）

---

## 为什么 fiapp 传播正常？

### fiapp 设计特性

#### 1. 无反馈回路
```verilog
// fiapp: 单向数据流
input a -> q1 -> shift_registers -> outputs
```

- `q1` 被注入后，**没有逻辑会在下一周期覆盖它**
- 注入的值会持久保存并传播

#### 2. 连续更新（每周期）
```verilog
// 每个时钟周期都移位
reg_3_1_VlWide_q <= {reg_3_1_VlWide_q[63:0], a};
reg_VlUnpacked_CData_q[0] <= {reg_VlUnpacked_CData_q[0][1:0], q1};
```

- 移位寄存器每周期都更新
- 注入的故障会**自动传播**到下游寄存器链

#### 3. 直接输出连接
```verilog
assign o1 = q1;
assign o4 = reg_3_1_VlWide_q;
```

- 寄存器直接驱动输出
- 注入后立即在输出可见

#### 4. 无条件门控
```verilog
// 没有 "if (valid) then read data" 这样的逻辑
// 数据持续流动
```

---

### router_top 设计特性

#### 1. 状态机反馈回路
```verilog
// router_top: 反馈回路
state -> next_state -> state  // 闭环！
```

- `state` 被注入后，下一周期被 `next_state` 覆盖
- **自愈效应**

#### 2. 条件更新（特定状态）
```verilog
// 仅在 HEADER 状态更新
if (state == HEADER && next_state == PAYLOAD) begin
    r_route_dest <= rx_data[1:0];
end
```

- 大部分时间寄存器不更新
- 注入后的值虽然保存，但不传播

#### 3. 脉冲控制信号
```verilog
// 每周期清零
r_parser_valid <= 1'b0;
if (condition) r_parser_valid <= 1'b1;
```

- 注入后立即被清零

#### 4. 门控数据路径
```verilog
// 只有 valid=1 时才读取数据
if (r_parser_valid) begin
    alu_input <= r_payload_out;
end
```

- 注入的数据可能永远不被读取

---

## 核心差异总结

| 特性 | fiapp | router_top | 影响 |
|-----|-------|-----------|------|
| **反馈回路** | ❌ 无 | ✅ 有 (state机) | fiapp 无自愈 |
| **更新频率** | 每周期 | 条件触发 | fiapp 持续传播 |
| **数据流** | 前馈 | 门控 | fiapp 无阻塞 |
| **输出连接** | 直连 | 多级 | fiapp 延迟短 |
| **设计目的** | 测试用例 | 真实应用 | - |

---

## 关键结论

### fiapp 为什么传播正常？

**不是因为注入时序正确**（两者时序都有问题），而是因为：

1. **设计容错性**：前馈结构天然容忍注入时序问题
2. **无自愈机制**：没有反馈回路覆盖注入值
3. **连续传播**：移位寄存器每周期自动传播故障

### router_top 为什么传播失败？

**注入时序问题 + 设计特性共同作用**：

1. 注入时序错误导致状态机自愈
2. 脉冲信号设计导致周期性清零
3. 门控逻辑导致数据孤立

---

## 重要启示

### fiapp 是"理想化"的测试用例

```verilog
// fiapp 的设计注释
// "nonsense linear shift to test dominant injection points"
```

- **专门为测试注入而设计**
- 不代表真实电路的行为
- 掩盖了 vRTLmod 的注入时序缺陷

### 真实设计的挑战

真实电路（如 router_top）具有：
- 状态机（反馈回路）
- 握手协议（脉冲信号）
- 流水线控制（门控逻辑）

这些特性与 vRTLmod 的注入时序不兼容。

---

## 验证实验建议

### 实验 1：修改 fiapp 添加反馈回路

```verilog
// 添加状态机到 fiapp
reg [1:0] state, next_state;
always @(posedge clk) state <= next_state;
```

**预期**：传播率会下降（验证反馈回路是关键因素）

### 实验 2：修改 router_top 移除状态机

```verilog
// 将状态机改为计数器（无反馈）
reg [1:0] counter;
always @(posedge clk) counter <= counter + 1;
```

**预期**：传播率会提升（验证状态机是瓶颈）

---

## 最终答案

**fiapp 传播正常的原因**：

✅ 前馈数据流（无反馈回路）
✅ 连续更新（每周期移位）
✅ 直接输出（无门控）
✅ 专门为测试设计

**不是因为注入机制不同**（两者完全相同）

**router_top 传播失败的原因**：

❌ 状态机反馈回路（自愈）
❌ 脉冲控制信号（周期清零）
❌ 门控数据路径（孤立数据）
❌ 真实应用设计

**加上相同的注入时序缺陷**

---

## 对 vRTLmod 的影响

vRTLmod 使用 fiapp 作为测试用例，但 fiapp 的设计**掩盖了注入时序问题**。

真实电路（如 router_top）暴露了这个问题，导致传播率极低。

**建议**：vRTLmod 需要：
1. 修复注入时序（在 `__inject_on_update` 阶段立即注入）
2. 使用更真实的测试用例（包含状态机、握手协议）
3. 文档说明对反馈回路的限制
