"""
compare_pre_post_hardening.py — Phase 1 vs Phase 2 加固效果对比
================================================================
验证指标：
  高优先级信号 (Score > 400, TMR 加固)：Phase 2 Pprop 应趋近于 0
  其余信号（未加固）: Phase 2 Pprop 应与 Phase 1 基本一致

输入：
  Phase 1: full_results_{mac,sort,matrix}_summary1.csv
  Phase 2: phase2_results_{mac,sort,matrix}_summary2.csv
  Report_candidate_set.csv — 综合评分

输出：
  pre_post_comparison.csv       — 完整对比表
  fig_hardening_validation.png  — 对比图（论文用）
  Report_hardening.txt          — 文本验证报告

运行：
  cd test/OR1200
  python3 compare_pre_post_hardening.py
"""

import os
import sys
import pandas as pd
import numpy as np
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

# ===========================================================================
# 配置
# ===========================================================================
SCORE_THRESHOLD = 400.0

PHASE1_FILES = {
    "mac":    "full_results_mac_summary1.csv",
    "sort":   "full_results_sort_summary1.csv",
    "matrix": "full_results_matrix_summary1.csv",
}
PHASE2_FILES = {
    "mac":    "phase2_results_mac_summary2.csv",
    "sort":   "phase2_results_sort_summary2.csv",
    "matrix": "phase2_results_matrix_summary2.csv",
}

CANDIDATE_CSV  = "Report_candidate_set.csv"
OUTPUT_CSV     = "pre_post_comparison.csv"
OUTPUT_FIG     = "fig_hardening_validation.png"
OUTPUT_REPORT  = "Report_hardening.txt"

def shorten(name: str) -> str:
    if "__PVT__" in name:
        name = name.split("__PVT__", 1)[1]
    if "__DOT__" in name:
        name = name.rsplit("__DOT__", 1)[1]
    if "." in name:
        name = name.rsplit(".", 1)[1]
    return name

# ===========================================================================
# 1. 加载综合评分，标记加固/非加固信号
# ===========================================================================
print("=== compare_pre_post_hardening.py ===")

if not os.path.exists(CANDIDATE_CSV):
    print(f"❌ 找不到 {CANDIDATE_CSV}")
    sys.exit(1)

df_cand = pd.read_csv(CANDIDATE_CSV)
high_set = set(shorten(s) for s in df_cand[df_cand["综合评分"] > SCORE_THRESHOLD]["信号名称"])
print(f"  → TMR 加固信号 (Score > {SCORE_THRESHOLD}): {len(high_set)} 个")

# ===========================================================================
# 2. 加载 Phase 1 和 Phase 2 数据，计算各信号跨工作负载平均 Pprop
# ===========================================================================
def load_avg_pprop(files_dict, label):
    """加载多工作负载摘要，返回 {ShortName → avg_Pprop}"""
    dfs = []
    for wl, fname in files_dict.items():
        if not os.path.exists(fname):
            print(f"  ⚠ 未找到 {fname}，跳过 {wl}")
            continue
        df = pd.read_csv(fname)
        # 识别 PropagationProb 列
        prob_col = None
        for c in ["PropagationProb", "Pprop", "propagation_prob"]:
            if c in df.columns:
                prob_col = c
                break
        if prob_col is None:
            print(f"  ⚠ {fname} 中未找到传播概率列")
            continue
        df["ShortName"] = df["Signal"].apply(shorten)
        df["Pprop"] = df[prob_col]
        df["Workload"] = wl
        dfs.append(df[["ShortName", "Pprop", "Workload"]])
    if not dfs:
        return pd.Series(dtype=float)
    df_all = pd.concat(dfs, ignore_index=True)
    return df_all.groupby("ShortName")["Pprop"].mean()

print("[1/3] 加载 Phase 1 数据...")
pprop_p1 = load_avg_pprop(PHASE1_FILES, "Phase1")
print(f"  → Phase 1 信号数: {len(pprop_p1)}")

print("[2/3] 加载 Phase 2 数据...")
pprop_p2 = load_avg_pprop(PHASE2_FILES, "Phase2")

if pprop_p2.empty:
    print("⚠  Phase 2 数据尚不存在，仅生成 Phase 1 分析（需先完成加固仿真）")
    pprop_p2 = pd.Series(dtype=float)
else:
    print(f"  → Phase 2 信号数: {len(pprop_p2)}")

# ===========================================================================
# 3. 构建对比表
# ===========================================================================
print("[3/3] 构建对比表和可视化...")

all_signals = sorted(set(pprop_p1.index) | set(pprop_p2.index))
rows = []
for sig in all_signals:
    p1 = pprop_p1.get(sig, float("nan"))
    p2 = pprop_p2.get(sig, float("nan"))
    is_tmr = sig in high_set
    change = p2 - p1 if not (np.isnan(p1) or np.isnan(p2)) else float("nan")
    rows.append({
        "ShortName":  sig,
        "TMR":        is_tmr,
        "Pprop_P1":   round(p1, 4),
        "Pprop_P2":   round(p2, 4),
        "Delta":      round(change, 4) if not np.isnan(change) else float("nan"),
    })

df_cmp = pd.DataFrame(rows)
df_cmp.to_csv(OUTPUT_CSV, index=False)
print(f"✅ 对比表已保存: {OUTPUT_CSV}")

# ===========================================================================
# 4. 绘图
# ===========================================================================
if not pprop_p2.empty:
    fig, axes = plt.subplots(1, 2, figsize=(13, 5))
    fig.patch.set_facecolor("white")

    # --- 左图：TMR 加固信号 Phase1 vs Phase2 ---
    ax1 = axes[0]
    df_tmr = df_cmp[df_cmp["TMR"] == True].dropna(subset=["Pprop_P1", "Pprop_P2"])
    df_tmr = df_tmr.sort_values("Pprop_P1", ascending=False)

    x = range(len(df_tmr))
    w = 0.38
    ax1.bar([i - w/2 for i in x], df_tmr["Pprop_P1"], width=w,
            color="#e6550d", label="Phase 1 (pre-hardening)", alpha=0.85)
    ax1.bar([i + w/2 for i in x], df_tmr["Pprop_P2"], width=w,
            color="#3182bd", label="Phase 2 (post-TMR)", alpha=0.85)
    ax1.set_xticks(list(x))
    ax1.set_xticklabels(df_tmr["ShortName"].tolist(), rotation=45, ha="right", fontsize=7)
    ax1.set_ylabel("Propagation Probability (avg)", fontsize=9)
    ax1.set_title("TMR-Hardened Signals: Pre vs Post", fontsize=10, fontweight="bold")
    ax1.legend(fontsize=8)
    ax1.spines[["top", "right"]].set_visible(False)
    ax1.yaxis.grid(True, linestyle="--", alpha=0.4)
    ax1.set_axisbelow(True)

    # --- 右图：非加固信号 Phase1 vs Phase2 散点（一致性验证）---
    ax2 = axes[1]
    df_non = df_cmp[df_cmp["TMR"] == False].dropna(subset=["Pprop_P1", "Pprop_P2"])
    ax2.scatter(df_non["Pprop_P1"], df_non["Pprop_P2"],
                alpha=0.6, s=30, color="#74c476", label="Non-TMR signals")
    max_val = max(df_non["Pprop_P1"].max(), df_non["Pprop_P2"].max()) * 1.05
    ax2.plot([0, max_val], [0, max_val], "k--", lw=1, alpha=0.5, label="P1=P2 reference")
    ax2.set_xlabel("Phase 1 Pprop", fontsize=9)
    ax2.set_ylabel("Phase 2 Pprop", fontsize=9)
    ax2.set_title("Non-TMR Signals: Phase1 vs Phase2 Consistency", fontsize=10, fontweight="bold")
    ax2.legend(fontsize=8)
    ax2.spines[["top", "right"]].set_visible(False)

    # 计算相关性
    if len(df_non) > 1:
        corr = df_non["Pprop_P1"].corr(df_non["Pprop_P2"])
        ax2.text(0.05, 0.92, f"Pearson r = {corr:.3f}",
                 transform=ax2.transAxes, fontsize=8,
                 bbox=dict(boxstyle="round,pad=0.3", facecolor="#f7f7f7"))

    plt.suptitle("OR1200 TMR Hardening Validation: Phase 1 vs Phase 2",
                 fontsize=11, fontweight="bold")
    plt.tight_layout()
    plt.savefig(OUTPUT_FIG, dpi=180, bbox_inches="tight")
    print(f"✅ 验证图已保存: {OUTPUT_FIG}")

# ===========================================================================
# 5. 文本报告
# ===========================================================================
lines = []
lines.append("=" * 70)
lines.append("OR1200 TMR 加固验证报告")
lines.append("=" * 70)

if not pprop_p2.empty:
    df_tmr_r = df_cmp[df_cmp["TMR"] == True].dropna(subset=["Pprop_P1", "Pprop_P2"])
    df_non_r = df_cmp[df_cmp["TMR"] == False].dropna(subset=["Pprop_P1", "Pprop_P2"])

    lines.append(f"TMR 加固信号 ({len(df_tmr_r)} 个，有 Phase 2 数据):")
    lines.append(f"  Phase 1 平均 Pprop : {df_tmr_r['Pprop_P1'].mean():.4f}")
    lines.append(f"  Phase 2 平均 Pprop : {df_tmr_r['Pprop_P2'].mean():.4f}")
    lines.append(f"  平均降幅           : {-df_tmr_r['Delta'].mean():.4f}")
    lines.append("")
    lines.append(f"非加固信号 ({len(df_non_r)} 个，有 Phase 2 数据):")
    lines.append(f"  Phase 1 平均 Pprop : {df_non_r['Pprop_P1'].mean():.4f}")
    lines.append(f"  Phase 2 平均 Pprop : {df_non_r['Pprop_P2'].mean():.4f}")
    lines.append(f"  平均差异           : {df_non_r['Delta'].abs().mean():.4f}")
    lines.append("")
    lines.append("加固信号明细:")
    lines.append(f"  {'信号名称':<35}  {'P1 Pprop':>8}  {'P2 Pprop':>8}  {'变化':>8}")
    lines.append("-" * 70)
    for _, row in df_tmr_r.sort_values("Delta").iterrows():
        lines.append(f"  {row['ShortName']:<35}  {row['Pprop_P1']:>8.4f}  {row['Pprop_P2']:>8.4f}  {row['Delta']:>+8.4f}")
else:
    lines.append("Phase 2 数据尚不存在。请先完成加固仿真。")
    lines.append("")
    lines.append("Phase 1 高优先级信号 Pprop（待加固验证）:")
    for sig in sorted(high_set):
        p1 = pprop_p1.get(sig, float("nan"))
        lines.append(f"  {sig:<35}  P1={p1:.4f}")

lines.append("=" * 70)
report = "\n".join(lines)
with open(OUTPUT_REPORT, "w") as f:
    f.write(report)
print(f"✅ 验证报告已保存: {OUTPUT_REPORT}")
print()
print(report)
