"""
gen_convergence_points.py — EC 传播路径交集收敛点分析
================================================================
输入:
  phase2_convergence_paths.csv  — plan 模式仿真产生的内部差分路径
  EC_members_detail.csv         — 等价类成员明细 (ShortName→EC_Rank 映射)

算法:
  对每个 EC，收集其成员注入点的"影响信号集合"（在整个仿真窗口内
  出现过差分的内部寄存器）。各成员集合的交集即为该 EC 的收敛点。

输出:
  convergence_point_list.csv    — 每个 EC 的收敛点列表及出现次数
  convergence_ec_detail.csv     — 各 EC 收敛点明细
  Report_convergence.txt        — 文本报告

运行：
  cd test/OR1200
  python3 gen_convergence_points.py
"""

import os
import sys
import pandas as pd
from collections import defaultdict

# ===========================================================================
# 配置
# ===========================================================================
CONV_PATHS  = "phase2_convergence_paths.csv"
EC_DETAIL   = "EC_members_detail.csv"
OUTPUT_LIST = "convergence_point_list.csv"
OUTPUT_DET  = "convergence_ec_detail.csv"
OUTPUT_TXT  = "Report_convergence.txt"
MIN_EC_SIZE = 2    # 只分析成员数 ≥ 2 的 EC

# 工具：短名提取
def shorten(name: str) -> str:
    if "__PVT__" in name:
        name = name.split("__PVT__", 1)[1]
    if "__DOT__" in name:
        name = name.rsplit("__DOT__", 1)[1]
    return name

# ===========================================================================
# 1. 加载数据
# ===========================================================================
print("=== gen_convergence_points.py ===")

if not os.path.exists(CONV_PATHS):
    print(f"❌ 找不到 {CONV_PATHS}")
    print("请先运行 plan 模式仿真: ./or1200_fi_test_phase2 phase2_results plan")
    sys.exit(1)

if not os.path.exists(EC_DETAIL):
    print(f"❌ 找不到 {EC_DETAIL}")
    sys.exit(1)

print(f"[1/4] 加载差分路径: {CONV_PATHS}")
df_conv = pd.read_csv(CONV_PATHS)
# 列: InjSignal, InjBit, InjCycle, SimCycle, DiffSignal
df_conv["InjKey"] = (df_conv["InjSignal"].apply(shorten) + "_b" +
                     df_conv["InjBit"].astype(str) + "_c" +
                     df_conv["InjCycle"].astype(str))
df_conv["DiffShort"] = df_conv["DiffSignal"].apply(shorten)
print(f"  → 差分路径记录: {len(df_conv):,} 条")
print(f"  → 涉及注入点: {df_conv['InjKey'].nunique()}")
print(f"  → 涉及差分信号: {df_conv['DiffShort'].nunique()}")

print(f"[2/4] 加载等价类信息: {EC_DETAIL}")
df_ec = pd.read_csv(EC_DETAIL)
# 为每个 EC 的每个成员建立 (InjSignal_short, InjBit, InjCycle, Workload) 键
df_ec["InjKey"] = (df_ec["ShortName"] + "_b" +
                   df_ec["Bit"].astype(str) + "_c" +
                   df_ec["InjectionCycle"].astype(str))

# 只关注成员数 ≥ MIN_EC_SIZE 的 EC
ec_sizes = df_ec.groupby("EC_Rank")["EC_Members"].first()
valid_ecs = ec_sizes[ec_sizes >= MIN_EC_SIZE].index
df_ec_valid = df_ec[df_ec["EC_Rank"].isin(valid_ecs)]
print(f"  → 有效 EC（成员数≥{MIN_EC_SIZE}）: {len(valid_ecs)} 个")

# ===========================================================================
# 2. 为每个注入点建立 "影响信号集合"
# ===========================================================================
print("[3/4] 计算各注入点的影响信号集合...")

# inj_key → set of affected diff signals
inj_to_diffset = (
    df_conv.groupby("InjKey")["DiffShort"]
    .apply(set)
    .to_dict()
)
print(f"  → 有影响信号集合的注入点: {len(inj_to_diffset)}")

# ===========================================================================
# 3. 对每个 EC 求所有成员影响集合的交集
# ===========================================================================
print("[4/4] 计算各 EC 的收敛点（传播路径交集）...")

conv_rows     = []   # 汇总: EC_Rank, ConvergencePoint, MemberCoverage
ec_detail_rows = []  # 明细: EC_Rank, InjKey, DiffSet (for debugging)

for ec_rank, grp in df_ec_valid.groupby("EC_Rank"):
    member_keys = grp["InjKey"].tolist()
    member_diff_sets = []
    covered = 0
    for key in member_keys:
        if key in inj_to_diffset:
            member_diff_sets.append(inj_to_diffset[key])
            covered += 1

    if not member_diff_sets:
        continue   # 该 EC 的成员在 phase2 中没有任何差分记录

    # 交集 = 所有成员都共同影响到的信号
    conv_set = member_diff_sets[0].copy()
    for s in member_diff_sets[1:]:
        conv_set &= s

    for sig in sorted(conv_set):
        conv_rows.append({
            "EC_Rank":         ec_rank,
            "EC_Members":      len(member_keys),
            "MembersCovered":  covered,
            "ConvergencePoint": sig,
        })

    # 调试明细
    for key in member_keys:
        ds = inj_to_diffset.get(key, set())
        ec_detail_rows.append({
            "EC_Rank": ec_rank,
            "InjKey":  key,
            "DiffCount": len(ds),
            "InConvergence": len(conv_set),
        })

# ===========================================================================
# 4. 输出结果
# ===========================================================================
df_conv_list = pd.DataFrame(conv_rows)
df_ec_det    = pd.DataFrame(ec_detail_rows)

if df_conv_list.empty:
    print("⚠  未找到任何收敛点（可能需要更多 Phase 2 仿真数据）")
    # 仍然写出空文件
    pd.DataFrame(columns=["EC_Rank","EC_Members","MembersCovered","ConvergencePoint"]).to_csv(OUTPUT_LIST, index=False)
else:
    # 统计每个信号作为收敛点出现的 EC 数
    cp_freq = (df_conv_list.groupby("ConvergencePoint")["EC_Rank"]
               .nunique()
               .reset_index()
               .rename(columns={"EC_Rank": "EC_Count"})
               .sort_values("EC_Count", ascending=False))

    df_conv_list.to_csv(OUTPUT_LIST, index=False)
    print(f"✅ 收敛点列表已保存: {OUTPUT_LIST}  ({len(df_conv_list)} 行)")

    if not df_ec_det.empty:
        df_ec_det.to_csv(OUTPUT_DET, index=False)
        print(f"✅ EC 明细已保存: {OUTPUT_DET}")

    # 文本报告
    lines = []
    lines.append("=" * 70)
    lines.append("OR1200 Phase 2 收敛点分析报告")
    lines.append("=" * 70)
    lines.append(f"差分路径总记录数  : {len(df_conv):,}")
    lines.append(f"有效 EC 数        : {len(valid_ecs)}")
    lines.append(f"有收敛点的 EC 数  : {df_conv_list['EC_Rank'].nunique()}")
    lines.append(f"唯一收敛点数      : {df_conv_list['ConvergencePoint'].nunique()}")
    lines.append("")
    lines.append("Top-20 高频收敛点（出现 EC 数最多）：")
    lines.append("-" * 70)
    for _, row in cp_freq.head(20).iterrows():
        lines.append(f"  {row['ConvergencePoint']:<50s}  在 {int(row['EC_Count']):4d} 个 EC 中出现")
    lines.append("=" * 70)

    report = "\n".join(lines)
    with open(OUTPUT_TXT, "w") as f:
        f.write(report)
    print(f"✅ 文本报告已保存: {OUTPUT_TXT}")
    print()
    print(report[:3000])
