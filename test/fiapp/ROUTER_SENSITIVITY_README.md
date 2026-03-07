# Router 敏感性分析使用指南

## 概述

router_top 项目已成功配置 vRTLmod 故障注入和敏感性分析功能。

## 可注入信号

vRTLmod 识别出 7 个可注入信号：

1. **router_top__DOT__parse_vld** (1-bit) - 解析器有效信号
2. **router_top__DOT__parse_cmd** (3-bit) - 解析命令
3. **router_top__DOT__parse_route** (2-bit) - 路由选择
4. **router_top__DOT__parse_payload** (16-bit) - 数据负载
5. **router_top__DOT__alu_out** (16-bit) - ALU 输出
6. **router_top__DOT__alu_vld** (1-bit) - ALU 有效信号
7. **router_top__DOT__u_parser__DOT__state** (2-bit) - FSM 状态

## 编译

```bash
cd /home/eda/桌面/wml/vrtlmod/build
cmake --build . --target vrtlmod-router-sensitivity-test --parallel $(nproc)
```

## 运行敏感性分析

```bash
cd /home/eda/桌面/wml/vrtlmod/build/test
./vrtlmod-router-sensitivity-test router_sensitivity_results.json
```

## 输出文件

分析完成后会生成以下文件：

1. **router_sensitivity_results.json** - 完整的 JSON 格式结果
2. **router_sensitivity_results.csv** - CSV 格式的信号级敏感性统计
3. **router_sensitivity_results_matrix.csv** - 敏感性矩阵
4. **router_sensitivity_results_full_cycle.csv** - 全周期布尔矩阵（差分值）

## 分析维度

敏感性分析探索三个维度：

### 1. 信号维度 (Signal Dimension)
- 遍历所有可注入信号的每一位
- 总共 7 个信号，共 43 位

### 2. 时间维度 (Temporal Dimension)
- 在不同时钟周期注入故障
- 默认测试周期：0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10

### 3. 传播维度 (Propagation Dimension)
- 跟踪故障在电路中的传播路径
- 记录每个周期的差分值
- 观察窗口：15 个时钟周期

## 关键指标

- **Latency (延迟)**: 故障传播到输出端口的时钟周期数
- **Duration (持续时间)**: 故障在输出端口可观察的周期数
- **Affected Targets (影响信号数)**: 受故障影响的信号总数
- **Output Impact (输出影响)**: 受影响的输出端口数量

## 测试场景

### 统一时空循环设计

测试程序采用**"全景扫描"时空循环**，将激励注入(Workload)、故障激活(Arm)和采样观察(Observe)统一到一个严格按周期推进的循环中，避免时空错位问题。

**每次注入实验的时间轴（20个周期）：**

```
for (cycle = 0; cycle < 20; cycle++) {
    // Phase 1: 应用连续数据包流激励
    packet_phase = cycle % 3
    if (packet_phase == 1) -> Header (0xAA08)
    if (packet_phase == 2) -> Payload (0x1000 + cycle<<4)
    if (packet_phase == 0) -> Idle

    // Phase 2: 故障注入
    if (cycle == inj_cycle) -> target->arm()

    // Phase 3: 时钟推进
    clockspin(1)

    // Phase 4: 差分观察
    compute_diff_vector() (立即采样，无盲区)
}
```

**连续数据包流模式：**
```
Cycle 0: Idle
Cycle 1: Header 0xAA08
Cycle 2: Payload 0x1000
Cycle 3: Idle
Cycle 4: Header 0xAA08
Cycle 5: Payload 0x1040
Cycle 6: Idle
Cycle 7: Header 0xAA08
Cycle 8: Payload 0x1080
...
```

**关键改进：**
1. **连续数据流**：每3个周期发送一个完整数据包，保持流水线活跃
2. **时空同步**：激励和注入在同一时间轴，故障可在数据包处理任意阶段激活
3. **无盲区采样**：每个周期都采样，完整记录故障传播
4. **变化的负载**：每个数据包的 payload 不同，便于观察传播模式
5. **覆盖所有阶段**：注入可以发生在 Header 周期、Payload 周期或 Idle 周期

### 数据包格式

**Header (0xAA08):**
```
[15:8] = 0xAA (合法头部标识)
[7:6]  = 00   (路由到 Port0)
[5:3]  = 010  (掩蔽操作: dout <= din & 16'h00FF)
[2:0]  = 000  (保留位)
```

**Payload (0x1000 + cycle<<4):**
```
[15:0] = 变化的16位数据负载
```

### 典型故障场景

**1. 状态机崩溃（控制流灾难）**
- **注入点**: `inj_cycle=1` (Header周期), 目标 `u_parser__DOT__state`
- **现象**: 状态机被翻转到 DROP 状态，后续所有数据包都被丢弃
- **布尔矩阵**: `parse_vld` 在所有后续周期都为 0，故障规模剧烈放大

**2. 逻辑掩蔽 (Logical Masking)**
- **注入点**: `inj_cycle=2` (Payload周期), 目标 `parse_payload[15:8]` (高8位)
- **现象**: 故障传播到 `alu_out` 时被掩蔽指令 `& 16'h00FF` 抹除
- **布尔矩阵**: 高8位差分在 ALU 输出后归零，但低8位保留

**3. 时序掩蔽 (Temporal Masking)**
- **注入点**: `inj_cycle=3` (Idle周期), 目标 `alu_out`
- **现象**: 此时 `alu_vld=0`，output_buffer 不采集错误数据
- **布尔矩阵**: 孤立的差分点，被下一个有效数据包冲刷

**4. 持续性故障 (Persistent Fault)**
- **注入点**: `inj_cycle=4` (Header周期), 目标 `r_parser_valid`
- **现象**: 故障影响当前数据包，并可能影响后续数据包的处理
- **布尔矩阵**: 多个数据包的输出都出现差分

**5. 潜在反馈型故障 (Latent Feedback Fault)**
- **注入点**: 任意时刻，目标 `output_buffer` 内部计数器
- **现象**: 不影响当前输出，但永久存留在计数器中
- **布尔矩阵**: 最后几行始终有亮点（高隐蔽性威胁）

## 注意事项

1. 完整分析需要较长时间（43位 × 11个周期 = 473次注入实验）
2. 每次注入观察 15 个周期
3. 建议在性能较好的机器上运行
4. 可以修改 `injection_cycles` 向量来调整测试的时间点
5. 可以修改 `observation_cycles` 来调整观察窗口大小
