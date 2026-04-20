"""
Phase 1 传播指纹等价类划分
目标：从 full 模式仿真结果中划分等价类，输出具有 Phase 2 展开价值的等价类排名与成员列表

输出文件：
  EC_ranked_summary.csv     — 等价类排名汇总表（论文用）
  EC_members_detail.csv     — 各等价类成员明细（Phase 2 注入计划）
  EC_report.txt             — 文本报告（快速核查）
"""

import pandas as pd
import os

# ==========================================
# 配置
# ==========================================
FILES = {
    "mac":    "full_results_mac_full_cycle1.csv",
    "sort":   "full_results_sort_full_cycle1.csv",
    "matrix": "full_results_matrix_full_cycle1.csv",
}

# 等价类筛选条件（Phase 2 展开价值）
MIN_MEMBERS     = 2       # 至少 2 个成员（单成员类无收敛点可挖）
REQUIRE_EXT     = True    # 只关注 0xEXT_ 类（有外部输出差分，才有加固意义）
TOP_N           = 30      # 报告前 N 个等价类

OUTPUT_SUMMARY = "EC_ranked_summary.csv"
OUTPUT_DETAIL  = "EC_members_detail.csv"
OUTPUT_REPORT  = "EC_report.txt"

def shorten(name: str) -> str:
    if "__PVT__" in name:
        name = name.split("__PVT__", 1)[1]
    if "__DOT__" in name:
        name = name.rsplit("__DOT__", 1)[1]
    return name

# ==========================================
# 加载数据
# ==========================================
dfs = []
for wl, fname in FILES.items():
    if not os.path.exists(fname):
        print(f"❌ 找不到: {fname}")
        continue
    df = pd.read_csv(fname)
    df["Workload"] = wl
    dfs.append(df)

df_all = pd.concat(dfs, ignore_index=True)
df_all["ShortName"] = df_all["Signal"].apply(shorten)
total_exp = len(df_all)
print(f"✅ 共加载 {total_exp} 条实验记录")

# ==========================================
# 等价类划分
# ==========================================
# 只取有效传播（Propagated=1）的实验
df_prop = df_all[df_all["Propagated"] == 1].copy()

# 按指纹聚类
grouped = df_prop.groupby("Fingerprint")

class_rows = []
for fp, grp in grouped:
    # 过滤条件
    if REQUIRE_EXT and not fp.startswith("0xEXT_"):
        continue
    member_count = len(grp)
    if member_count < MIN_MEMBERS:
        continue

    distinct_signals  = grp["ShortName"].nunique()
    distinct_bits     = grp["Bit"].nunique()
    distinct_cycles   = grp["InjectionCycle"].nunique()
    workloads         = "/".join(sorted(grp["Workload"].unique()))
    avg_latency       = grp["Latency"].mean()
    avg_duration      = grp["Duration"].mean()

    # 代表性信号（出现频次最高的前3个）
    top_sigs = grp["ShortName"].value_counts().head(3).index.tolist()

    class_rows.append({
        "Fingerprint":       fp,
        "MemberCount":       member_count,
        "DistinctSignals":   distinct_signals,
        "DistinctBits":      distinct_bits,
        "DistinctCycles":    distinct_cycles,
        "Workloads":         workloads,
        "AvgLatency":        round(avg_latency, 2),
        "AvgDuration":       round(avg_duration, 2),
        "TopSignals":        ", ".join(top_sigs),
        "IsCrossSignal":     distinct_signals > 1,
    })

df_classes = pd.DataFrame(class_rows)
df_classes = df_classes.sort_values("MemberCount", ascending=False).reset_index(drop=True)
df_classes.insert(0, "Rank", df_classes.index + 1)

total_classes   = len(df_classes)
cross_classes   = df_classes["IsCrossSignal"].sum()
total_members   = df_classes["MemberCount"].sum()

print(f"  满足条件的等价类数 : {total_classes}  (跨信号类: {cross_classes})")
print(f"  覆盖注入点总数     : {total_members} / {len(df_prop)} 条有效传播实验")

# ==========================================
# 输出汇总表（论文用）
# ==========================================
summary_cols = ["Rank","Fingerprint","MemberCount","DistinctSignals",
                "DistinctBits","DistinctCycles","Workloads",
                "AvgLatency","AvgDuration","TopSignals","IsCrossSignal"]
df_classes[summary_cols].to_csv(OUTPUT_SUMMARY, index=False)
print(f"✅ 等价类排名汇总已保存: {OUTPUT_SUMMARY}")

# ==========================================
# 输出成员明细（Phase 2 注入计划）
# ==========================================
# 为每个等价类的成员打上等价类排名
fp_to_rank = dict(zip(df_classes["Fingerprint"], df_classes["Rank"]))

df_members = df_prop[df_prop["Fingerprint"].isin(fp_to_rank)].copy()
df_members["EC_Rank"]    = df_members["Fingerprint"].map(fp_to_rank)
df_members["EC_Members"] = df_members["Fingerprint"].map(
    df_classes.set_index("Fingerprint")["MemberCount"])

detail_cols = ["EC_Rank","EC_Members","ShortName","Bit",
               "InjectionCycle","Workload","Latency","Duration","Fingerprint"]
df_members[detail_cols].sort_values(
    ["EC_Rank","ShortName","Bit","InjectionCycle"]
).to_csv(OUTPUT_DETAIL, index=False)
print(f"✅ 成员明细已保存: {OUTPUT_DETAIL}")

# ==========================================
# 文本报告
# ==========================================
lines = []
lines.append("=" * 70)
lines.append("OR1200 Phase 1 传播指纹等价类划分报告")
lines.append(f"筛选条件：仅 0xEXT_ 类 | 成员数 >= {MIN_MEMBERS}")
lines.append("=" * 70)
lines.append(f"总实验数        : {total_exp}")
lines.append(f"有效传播实验数  : {len(df_prop)} ({100*len(df_prop)/total_exp:.1f}%)")
lines.append(f"满足条件等价类  : {total_classes}  (跨信号类: {cross_classes})")
lines.append(f"覆盖注入点      : {total_members}")
lines.append(f"未被覆盖（孤立）: {len(df_prop) - total_members}")
lines.append("")

for _, row in df_classes.head(TOP_N).iterrows():
    lines.append("-" * 70)
    lines.append(f"EC #{int(row['Rank']):3d}  |  成员数: {int(row['MemberCount']):4d}  "
                 f"|  跨信号: {'是' if row['IsCrossSignal'] else '否'}  "
                 f"|  激励: {row['Workloads']}")
    lines.append(f"  指纹: {row['Fingerprint']}")
    lines.append(f"  代表信号: {row['TopSignals']}")
    lines.append(f"  涉及信号数: {int(row['DistinctSignals'])}  "
                 f"| 涉及位数: {int(row['DistinctBits'])}  "
                 f"| 涉及周期数: {int(row['DistinctCycles'])}")
    lines.append(f"  平均延迟: {row['AvgLatency']}  | 平均持续时间: {row['AvgDuration']}")

    # 列出该类所有成员（信号×位 组合）
    members = df_prop[df_prop["Fingerprint"] == row["Fingerprint"]]
    sig_bit_pairs = (members.groupby(["ShortName","Bit"])
                     .agg(Cycles=("InjectionCycle", lambda x: sorted(x.unique())))
                     .reset_index())
    for _, mb in sig_bit_pairs.iterrows():
        cycles_str = str(mb["Cycles"])
        if len(cycles_str) > 60:
            cycles_str = cycles_str[:57] + "...]"
        lines.append(f"    {mb['ShortName']:<35} bit={int(mb['Bit'])}  cycles={cycles_str}")

lines.append("=" * 70)

report = "\n".join(lines)
with open(OUTPUT_REPORT, "w") as f:
    f.write(report)
print(f"✅ 文本报告已保存: {OUTPUT_REPORT}")
print()
print(report[:3000])  # 预览前3000字符
