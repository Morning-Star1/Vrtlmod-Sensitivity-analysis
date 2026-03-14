#!/usr/bin/env python3
"""
vrtlmod_deep_analysis.py
结合 Pandas 深度数据挖掘与 requests 原生调用 DeepSeek API 的高级敏感性分析脚本。
"""

import os
import sys
import requests
import pandas as pd

# ---------------------------- 配置区 ----------------------------
API_KEY = "sk-6ee1482686144144bb8c9a58df36af6e"  # 你的 DeepSeek API Key
API_URL = "https://api.deepseek.com/chat/completions"
MODEL = "deepseek-reasoner"

# 数据文件路径（请确保路径与你本地一致）
SUMMARY_CSV = "../build/test/router_sensitivity_results.csv"
MATRIX_CSV = "../build/test/router_sensitivity_results_matrix.csv"

# ---------------------------- 深度数据挖掘 (Python端完成) ----------------------------
def mine_data(summary_path, matrix_path):
    print("正在使用 Pandas 进行深度数据挖掘...")
    df_sum = pd.read_csv(summary_path)
    df_mat = pd.read_csv(matrix_path)

    # 1. 空间维度：提取极度脆弱信号 (传播率 > 0.8) 和 完全免疫信号 (传播率 == 0)
    high_risk = df_sum[df_sum['PropagationProb'] > 0.8][['Signal', 'PropagationProb', 'AvgAffectedTargets']].to_dict('records')
    immune = df_sum[df_sum['PropagationProb'] == 0]['Signal'].tolist()

    # 2. 时间维度：交叉验证信号在不同 InjectionCycle 下的传播率
    # 构建透视表：行是信号，列是注入周期，值是传播概率
    temporal_pivot = df_mat.pivot_table(
        index='Signal', 
        columns='InjectionCycle', 
        values='Propagated', 
        aggfunc='mean'
    ).fillna(0)
    
    # 筛选出强时序依赖信号（在某些周期传播率大于0，某些周期等于0的信号）
    time_dependent_signals = []
    for signal, row in temporal_pivot.iterrows():
        if row.max() > 0 and row.min() == 0:
            time_dependent_signals.append({
                "Signal": signal,
                "Cycle_Probabilities": row.to_dict()
            })

    # 3. 传播维度：寻找最大潜伏期 (SDC 风险候选者)
    # 过滤出成功传播的故障，按潜伏期降序
    propagated_mask = df_mat['Propagated'] == 1
    max_latency_cases = df_mat[propagated_mask].nlargest(3, 'Latency')[['Signal', 'InjectionCycle', 'Latency', 'Duration']].to_dict('records')

    # 4. 指纹聚类：统计高频传播路径
    if 'Fingerprint' in df_mat.columns:
        top_fingerprints = df_mat[propagated_mask]['Fingerprint'].value_counts().head(3).to_dict()
    else:
        top_fingerprints = "未在数据中找到指纹列"

    return {
        "high_risk": high_risk,
        "immune": immune[:5], # 仅列前5个避免提示词过长
        "time_dependent": time_dependent_signals,
        "max_latency": max_latency_cases,
        "top_fingerprints": top_fingerprints
    }

# ---------------------------- 构造硬核 Prompt ----------------------------
def generate_expert_prompt(mined_data):
    prompt = f"""
你是一位顶尖的数字芯片验证与容错计算专家。我刚刚使用 Verilator 和 vRTLmod 对一个数字路由器 (Router_top) 进行了全周期的单粒子翻转 (SEU) 故障注入测试。

我已经通过 Python 脚本完成了底层数据的交叉挖掘。请你基于以下**已确定的数据事实**，撰写一份深度的学术分析报告（请重点解释底层硬件机制，不要只是重复数据）：

### 1. 空间脆弱性事实
- **高危信号 (传播率 > 80%)**: {mined_data['high_risk']}
- **完全免疫信号 (传播率为 0)**: {mined_data['immune']} 等
**你的任务**：请结合路由器常见的架构（状态机、数据通路 ALU、FIFO 缓冲等），分析为什么有些信号极度脆弱，而有些信号能实现天然的逻辑掩蔽？

### 2. 时间维度：强时序依赖效应
- 以下信号展现出了极强的**时序依赖性**（在某些特定周期注入才会导致错误，其他周期被安全覆盖）：
  {mined_data['time_dependent']}
**你的任务**：解释这种现象的微观机制（例如：FSM 的状态跳转窗口、流水线的数据吞吐节拍）。这对我们制定“时序感知的低功耗容错策略”有什么启示？

### 3. SDC (静默数据损坏) 风险追踪
- 实验捕获到了潜伏期极长的故障传播案例（注入后潜伏了很久才导致输出错误）：
  {mined_data['max_latency']}
**你的任务**：潜伏期越长，意味着故障在寄存器中存活越久。请分析这些长潜伏期故障是如何逃过被新数据冲刷的命运的？

### 4. 故障指纹等价类
- 出现频率最高的前 3 种传播路径指纹 (Fingerprint) 及其频次：{mined_data['top_fingerprints']}
**你的任务**：在未来的容错验证中，我们能否利用这些指纹进行“等价类折叠”以加速测试？请给出具体的学术建议。

请使用严谨的学术语言，用 Markdown 格式输出报告。
"""
    return prompt

# ---------------------------- 调用 API ----------------------------
def call_api(prompt: str) -> str:
    print("正在请求 DeepSeek API 进行深度架构分析（这可能需要十几秒钟）...")
    headers = {
        "Content-Type": "application/json",
        "Authorization": f"Bearer {API_KEY}"
    }
    data = {
        "model": MODEL,
        "messages": [
            {"role": "system", "content": "你是一位顶尖的芯片设计验证专家，精通数字电路、故障注入分析和可靠性测试。"},
            {"role": "user", "content": prompt}
        ],
        "temperature": 0.3,
        "max_tokens": 4096,
        "stream": False
    }
    
    response = None
    try:
        response = requests.post(API_URL, headers=headers, json=data, timeout=120)
        response.raise_for_status()
        result = response.json()
        return result['choices'][0]['message']['content']
    except Exception as e:
        print(f"\n❌ API 调用失败: {e}")
        if response is not None and response.text:
            print("响应内容:", response.text)
        sys.exit(1)

# ---------------------------- 主执行流 ----------------------------
if __name__ == "__main__":
    # 检查文件是否存在
    if not os.path.exists(SUMMARY_CSV) or not os.path.exists(MATRIX_CSV):
        print(f"❌ 错误：找不到 CSV 文件，请检查路径。")
        print(f"期望的路径: \n- {SUMMARY_CSV}\n- {MATRIX_CSV}")
        sys.exit(1)
        
    # 1. Python 负责数据硬核挖掘
    mined_insights = mine_data(SUMMARY_CSV, MATRIX_CSV)
    
    # 2. 组装专家级提示词
    final_prompt = generate_expert_prompt(mined_insights)
    
    # 3. 大模型负责解释硬件原理
    report = call_api(final_prompt)
    
    # 4. 保存结果
    with open("Deep_Architecture_Analysis.md", "w", encoding="utf-8") as f:
        f.write(report)
        
    print("\n✅ 分析完成！报告已生成为 Deep_Architecture_Analysis.md")