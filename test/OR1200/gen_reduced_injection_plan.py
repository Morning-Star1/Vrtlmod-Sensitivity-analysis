"""
gen_reduced_injection_plan.py — bit 维降维注入计划生成器
===============================================================
信号维降维: 已由 generate_phase2_xml.py → filter.xml 在 compile-time 完成。
比特维降维: 使用 Report_4_Pprop_s_b.csv 中预计算的"标准差"列
            std > 0  → Type-2: 保留所有 Pprop > 0 的 bit（bit 间存在差异）
            std == 0 → Type-1: 随机选取 1 个有效 bit（bit 间均匀，任选等价）
时序维:     不降维 — 保留 Phase 1 中所有 Propagated=1 的注入周期
向量维:     不降维 — 保留全部 3 个工作负载 (mac, sort, matrix)
等价类:     不用于注入降维 — EC_members_detail.csv 供 Phase 2 收敛点分析使用

输出: reduced_injection_plan.csv (Signal, Bit, InjectionCycle, Workload)

运行：
  cd test/OR1200
  python3 gen_reduced_injection_plan.py
"""

import os
import sys
import random
import pandas as pd
import numpy as np

# ===========================================================================
# 配置
# ===========================================================================
RANDOM_SEED = 42

FILES = {
    "mac":    "full_results_mac_full_cycle1.csv",
    "sort":   "full_results_sort_full_cycle1.csv",
    "matrix": "full_results_matrix_full_cycle1.csv",
}

SIGNAL_THRESHOLD = 0.05          # 与 generate_phase2_xml.py 保持一致
REPORT_1   = "Report_1_Global_Pprop_s.csv"
REPORT_4_B = "Report_4_Pprop_s_b.csv"
OUTPUT_CSV = "reduced_injection_plan.csv"

random.seed(RANDOM_SEED)


# ===========================================================================
# 工具函数
# ===========================================================================
def shorten(name: str) -> str:
    if "__PVT__" in name:
        name = name.split("__PVT__", 1)[1]
    if "__DOT__" in name:
        name = name.rsplit("__DOT__", 1)[1]
    return name


# ===========================================================================
# 1. 加载全量注入结果
# ===========================================================================
print("=== gen_reduced_injection_plan.py ===")

# ===========================================================================
# 0. 加载信号白名单（与 generate_phase2_xml.py 同一阈值）
# ===========================================================================
print(f"[0/3] 加载信号白名单 ({REPORT_1}, P_prop > {SIGNAL_THRESHOLD})...")
if not os.path.exists(REPORT_1):
    print(f"  ⚠ 未找到 {REPORT_1}，不过滤信号")
    eligible_shorts = None
else:
    df1 = pd.read_csv(REPORT_1)
    eligible = df1[df1["P_prop(s)"] > SIGNAL_THRESHOLD]["Signal"]
    eligible_shorts = set(shorten(s) for s in eligible)
    print(f"  → 白名单信号数: {len(eligible_shorts)}")

print("[1/3] 加载全量注入结果...")

dfs = {}
for wl, fname in FILES.items():
    if not os.path.exists(fname):
        print(f"❌ 找不到: {fname}")
        sys.exit(1)
    dfs[wl] = pd.read_csv(fname)
    print(f"  {wl}: {len(dfs[wl]):,} 行")

total_orig = sum(len(df) for df in dfs.values())
print(f"  → 原始总注入点数: {total_orig:,}")


# ===========================================================================
# 2. 加载 Report_4（bit 维标准差）
# ===========================================================================
print(f"[2/3] 加载 bit 维标准差 ({REPORT_4_B})...")

if not os.path.exists(REPORT_4_B):
    print(f"  ⚠ 未找到 {REPORT_4_B}，将从原始数据即时计算标准差")
    df4_std = None
else:
    df4 = pd.read_csv(REPORT_4_B, index_col=0)
    df4_std = df4["标准差"]
    print(f"  → 加载 {len(df4_std)} 个信号的标准差")
    print(f"  → std == 0（均匀，Type-1，随机取 1 bit）: {int((df4_std == 0).sum())} 个信号")
    print(f"  → std  > 0（异构，Type-2，保留所有有效 bit）: {int((df4_std > 0).sum())} 个信号")


# ===========================================================================
# 3. bit 维降维主循环
# ===========================================================================
print("[3/3] 执行 bit 维降维...")

plan_rows  = []
type1_sigs = 0
type2_sigs = 0
total_after_bit = 0

for wl, df_wl in dfs.items():
    # 只保留有传播的行
    df_prop = df_wl[df_wl["Propagated"] == 1].copy()

    # (Signal, Bit) 的平均 Pprop（基于该工作负载全量数据）
    bp_mat = (df_wl.groupby(["Signal", "Bit"])["Propagated"]
                   .mean()
                   .unstack(fill_value=0.0))

    sig_count = 0
    for sig in bp_mat.index:
        row       = bp_mat.loc[sig]
        valid_bits = row[row > 0]
        if valid_bits.empty:
            continue

        # 白名单过滤（与 filter.xml 一致，跳过被信号维裁剪的信号）
        if eligible_shorts is not None and shorten(sig) not in eligible_shorts:
            continue

        # bit 维分类
        if df4_std is not None and sig in df4_std.index:
            std_val = float(df4_std[sig])
        else:
            std_val = float(np.std(valid_bits.values, ddof=0)) if len(valid_bits) > 1 else 0.0

        if std_val > 0:
            bits_to_inject = sorted(valid_bits.index.astype(int).tolist())
            type2_sigs += 1
        else:
            bits_to_inject = [random.choice(sorted(valid_bits.index.astype(int).tolist()))]
            type1_sigs += 1

        # 保留选定 bit 在该工作负载下所有 Propagated=1 的注入周期
        df_sig = df_prop[df_prop["Signal"] == sig]
        for bit in bits_to_inject:
            df_bit = df_sig[df_sig["Bit"] == bit]
            for cycle in df_bit["InjectionCycle"].unique():
                plan_rows.append({
                    "Signal":         sig,
                    "Bit":            bit,
                    "InjectionCycle": int(cycle),
                    "Workload":       wl,
                })
                total_after_bit += 1

        sig_count += 1

    print(f"  {wl}: 处理 {sig_count} 个有效信号")


# ===========================================================================
# 写出结果
# ===========================================================================
df_plan = pd.DataFrame(plan_rows)
df_plan.to_csv(OUTPUT_CSV, index=False)

orig_prop = sum(int((df["Propagated"] == 1).sum()) for df in dfs.values())
reduction_pct = 100.0 * (1 - len(df_plan) / orig_prop) if orig_prop else 0

print("=" * 60)
print("bit 维降维统计")
print("-" * 60)
print(f"  Phase 1 有效传播注入点 (Propagated=1): {orig_prop:>10,}")
print(f"  bit 降维后注入计划规模               : {len(df_plan):>10,}")
print(f"  降维比                               : {reduction_pct:.1f}%")
print(f"  Type-1 信号×工作负载对（均匀 bit）   : {type1_sigs}")
print(f"  Type-2 信号×工作负载对（异构 bit）   : {type2_sigs}")
print("=" * 60)
print(f"✅ 已生成注入计划: {OUTPUT_CSV}  ({len(df_plan):,} 行)")
