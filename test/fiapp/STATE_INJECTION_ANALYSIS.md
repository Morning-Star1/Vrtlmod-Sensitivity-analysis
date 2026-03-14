# State Signal Injection 传播失败根因分析

## 问题描述

router_top 设计的敏感性分析显示：
- **传播率**: 5.32%
- **传播信号**: 仅输出缓冲器寄存器 (r_port0_tx, r_port1_tx, r_port0_vld, r_port1_vld)
- **未传播信号**: state, r_parser_valid, r_process_cmd, r_route_dest, r_payload_out

## 根因：注入时序不匹配

### 证据：生成的 Verilated 代码

文件：`build/test/router_sc_obj_dir/vrtlmod/Vrouter_top___024root__DepSet_h1d99b284__0.cpp`

```cpp
// 第79行：时钟边沿，state 寄存器更新
vlSelf->router_top__DOT__u_parser__DOT__state
    = vlSelf->router_top__DOT__u_parser__DOT__next_state;
vlSelf->router_top__DOT__u_parser__DOT__state__td_->__inject_on_update();

// ... 其他寄存器更新 ...

// 第121行：所有寄存器更新完成后，统一执行注入
vlSelf->router_top__DOT__u_parser__DOT__state__td_->inject_synchronous();
```

### 时序问题分析

**Verilator 仿真执行顺序**：
1. 时钟上升沿触发
2. 所有寄存器同步更新：`state <= next_state`（第79行）
3. 调用 `__inject_on_update()`（记录注入请求）
4. 所有寄存器更新完成后，调用 `inject_synchronous()`（第121行）
5. 此时执行 XOR 翻转：`state ^= (1 << bit)`

**问题**：
- 注入发生在寄存器更新**之后**
- 下一个时钟周期，`next_state` 的计算基于**未被注入影响的旧 state 值**
- 状态机立即"自愈"，故障被覆盖

### 状态机逻辑（packet_parser.v）

```verilog
// 组合逻辑：计算 next_state（基于当前 state）
always @(*) begin
    next_state = state;  // 读取当前 state
    case (state)
        IDLE:    if (rx_valid) next_state = HEADER;
        HEADER:  next_state = (rx_data[15:8] == 8'hAA) ? PAYLOAD : DROP;
        // ...
    endcase
end

// 时序逻辑：更新 state
always @(posedge clk or negedge rst_n) begin
    if (!rst_n) state <= IDLE;
    else        state <= next_state;  // 被 vRTLmod 注入的 state 在这里被覆盖
end
```

**故障传播路径被阻断**：
```
Cycle N:   state=IDLE (注入 state[0], 翻转为 state=HEADER)
Cycle N+1: next_state 计算仍基于 IDLE（因为组合逻辑在注入前已执行）
           state <= next_state (IDLE)  // 注入的 HEADER 被覆盖！
```

## 为什么输出缓冲器可以传播？

### 输出缓冲器设计（output_buffer.v）

```verilog
reg [15:0] r_port0_tx;
reg        r_port0_vld;

// 直接连接到输出端口（组合逻辑）
assign port0_tx  = r_port0_tx;
assign port0_vld = r_port0_vld;
```

**关键差异**：
- 输出缓冲器寄存器通过 `assign` **直接驱动输出端口**
- 没有中间的组合逻辑或反馈路径
- 注入后的值立即在输出端口可见
- 没有"自愈"机制

## 实验验证

### 方案 A 和方案 B 的结果

两种测试激励方案（单数据包 vs 连续数据包流）都显示相同的 5.32% 传播率，证明：
- **问题不在于测试激励不足**
- **问题在于注入机制本身**

### 差分分析结果

```
state 注入:
  AffectedTargets = 1 (只影响自己)
  OutputImpact = 0 (不传播到输出)

r_port0_tx 注入:
  AffectedTargets = 2 (自己 + port0_data 输出端口)
  OutputImpact = 1 (立即传播到输出)
```

## 根本原因总结

vRTLmod 的注入机制与 Verilator 的时序模型存在**根本性不兼容**：

1. **注入时机错误**：
   - vRTLmod 在 `inject_synchronous()` 阶段注入（所有寄存器更新后）
   - 但组合逻辑（如 `next_state` 计算）已经在注入前执行完毕
   - 注入的值在下一个周期被正常的寄存器更新覆盖

2. **反馈路径问题**：
   - 状态机有反馈路径：`state -> next_state -> state`
   - 注入无法影响 `next_state` 的计算
   - 故障被"自愈"

3. **直连信号可传播**：
   - 没有反馈路径的寄存器（如输出缓冲器）可以正常传播
   - 因为它们的值直接驱动输出，没有中间逻辑

## 解决方案建议

### 方案 1：修改 vRTLmod 注入时机

在 `__inject_on_update()` 阶段立即执行注入，而非延迟到 `inject_synchronous()`：

```cpp
// 当前实现（错误）
vlSelf->state = next_state;
state__td_->__inject_on_update();  // 仅记录注入请求
// ... 稍后 ...
state__td_->inject_synchronous();  // 延迟执行注入

// 建议实现（正确）
vlSelf->state = next_state;
state__td_->inject_immediate();  // 立即执行注入
```

### 方案 2：注入组合逻辑信号

注入 `next_state` 而非 `state`，让故障在状态转移逻辑中生效：

```verilog
// 暴露 next_state 为可注入目标
reg [1:0] next_state /* verilator public_flat_rw */;
```

### 方案 3：双重注入

同时注入 `state` 和 `next_state`，确保故障持续：

```cpp
state__td_->arm();
next_state__td_->arm();  // 同时注入
```

## 结论

**传播率 5.32% 的根本原因**：
- ✅ 输出缓冲器寄存器：直接传播到输出（100% 传播）
- ❌ 状态机 state：被 next_state 立即覆盖（0% 传播）
- ❌ 前端流水线寄存器：依赖状态机，无法传播（0% 传播）

这不是设计问题，也不是测试激励问题，而是 **vRTLmod 注入机制的架构缺陷**。

需要修改 vRTLmod 的核心注入逻辑才能解决此问题。
