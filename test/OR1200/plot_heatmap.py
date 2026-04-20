"""
信号脆弱性热力图 — 四维度分析
  维度 A：信号排名图（Signal Vulnerability Ranking）          [每个工作负载一张]
  维度 B：Bit 位异构热力图（Bit-Level Heterogeneity Heatmap） [每个工作负载一张]
  维度 C：时刻敏感热力图（Temporal Sensitivity Heatmap）      [每个工作负载一张]
  维度 D：激励依赖热力图（Vector Sensitivity Heatmap）        [跨所有向量一张]

输出文件（完整版 vuln_* / 论文精简版 paper_*）：
  vuln_A_signal_ranking_{workload}.png / paper_A_signal_ranking_{workload}.png
  vuln_B_bit_heatmap_{workload}.png    / paper_B_bit_heatmap_{workload}.png
  vuln_C_time_heatmap_{workload}.png   / paper_C_time_heatmap_{workload}.png
  vuln_D_vector_heatmap.png            / paper_D_vector_heatmap.png

论文精简版过滤规则：
  A: 去除 PropagationProb == 0 的信号
  B: 去除所有 bit 传播概率相同（std < 0.01）的信号（无位间异构性）
  C: 去除所有时间 bin 传播概率相同（std < 0.01）的信号（无时序变化）
  D: 去除 σ < 0.05 且均值 PropagationProb < 0.20 的信号

运行：
  cd test/OR1200
  python3 plot_heatmap.py          # 完整版（10 张）
  python3 plot_heatmap.py paper    # 论文精简版（10 张，paper_ 前缀）
  python3 plot_heatmap.py all      # 两者都生成（20 张）
"""

import sys
import os
import numpy as np
import pandas as pd
import matplotlib
import matplotlib.pyplot as plt
from matplotlib.patches import Patch

matplotlib.rcParams["font.family"] = ["DejaVu Sans", "sans-serif"]

# ── 配置 ──────────────────────────────────────────────────────────────────────
SUMMARY_FILES = {
    "mac":    "full_results_mac_summary1.csv",
    "sort":   "full_results_sort_summary1.csv",
    "matrix": "full_results_matrix_summary1.csv",
}
CYCLE_FILES = {
    "mac":    "full_results_mac_full_cycle1.csv",
    "sort":   "full_results_sort_full_cycle1.csv",
    "matrix": "full_results_matrix_full_cycle1.csv",
}

PROB_BINS   = [0.0, 0.25, 0.50, 0.75, 2.0]
PROB_LABELS = ["Low  [0%, 25%)", "Medium  [25%, 50%)",
               "High  [50%, 75%)", "Critical  [75%,100%]"]
PROB_COLORS = ["#4393c3", "#92c5de", "#f4a582", "#d6604d"]

HETEROGENEITY_THRESHOLD        = 0.05   # Bit 维度
TIME_BINS                      = 10
WORKLOAD_MAX_CYCLES            = {"mac": 400, "sort": 1200, "matrix": 2500}
TIME_HETEROGENEITY_THRESHOLD   = 0.05   # 时刻维度
VECTOR_HETEROGENEITY_THRESHOLD = 0.05   # 向量维度

# 论文精简版过滤阈值
PAPER_BIT_STD_MIN    = 0.01   # B: 所有 bit std < 此值则删除
PAPER_TIME_STD_MIN   = 0.01   # C: 所有 time bin std < 此值则删除
PAPER_VEC_MEAN_MIN   = 0.20   # D: 均值 < 此值 且 σ < VEC_THRESH 则删除


# ── 工具函数 ──────────────────────────────────────────────────────────────────
def prob_level(p):
    for i in range(len(PROB_BINS) - 1):
        if p < PROB_BINS[i + 1]:
            return i
    return len(PROB_COLORS) - 1


def short_name(full):
    s = str(full).replace("__DOT__", ".").replace("__PVT__", ".")
    parts = [p for p in s.split(".") if p]
    return parts[-1] if parts else s


def _prefix(paper_mode):
    return "paper" if paper_mode else "vuln"


# ── 维度 A ────────────────────────────────────────────────────────────────────
def plot_signal_ranking(workload, df_summary, paper_mode=False):
    df = df_summary.copy()
    if paper_mode:
        df = df[df["PropagationProb"] > 0.05].copy()

    df["ShortName"] = df["Signal"].apply(short_name)
    df = df.sort_values("PropagationProb", ascending=False).reset_index(drop=True)
    n = len(df)
    if n == 0:
        print(f"[SKIP] A [{workload}] paper: no signals after filter")
        return

    colors = [PROB_COLORS[prob_level(p)] for p in df["PropagationProb"]]
    fig_h = max(4, n * 0.22)
    fig, ax = plt.subplots(figsize=(11, fig_h))

    ax.barh(range(n), df["PropagationProb"],
            color=colors, edgecolor="white", linewidth=0.3)
    ax.set_yticks(range(n))
    ax.set_yticklabels(df["ShortName"], fontsize=7)
    ax.set_ylim(-0.5, n - 0.5)
    ax.invert_yaxis()
    ax.set_xlim(0, 1.08)
    ax.set_xlabel("PropagationProb", fontsize=11)
    ax.xaxis.set_major_formatter(matplotlib.ticker.PercentFormatter(xmax=1))

    suffix = " [non-zero only]" if paper_mode else ""
    ax.set_title(
        f"Signal Vulnerability Ranking  [{workload}]{suffix}\n"
        f"color = PropagationProb level  |  {n} signals",
        fontsize=12,
    )
    legend_elements = [
        Patch(facecolor=PROB_COLORS[i], label=PROB_LABELS[i]) for i in range(4)
    ]
    ax.legend(handles=legend_elements, loc="lower right", fontsize=8, framealpha=0.85)
    ax.grid(axis="x", linestyle="--", alpha=0.35)
    ax.set_axisbelow(True)

    out = f"{_prefix(paper_mode)}_A_signal_ranking_{workload}.png"
    fig.tight_layout()
    fig.savefig(out, dpi=150, bbox_inches="tight")
    plt.close(fig)
    print(f"[OK]  {out}  ({n} signals)")

def plot_avg_signal_ranking(available, paper_mode=False):
    """
    跨所有工作负载求信号传播概率的平均值，并绘制综合排名图 (维度 A 扩展)
    """
    if len(available) == 0:
        return

    # 1. 提取所有向量的数据并对齐信号
    vec_names = list(available.keys())
    all_signals = None
    dfs = {}
    for v, df in available.items():
        df_v = df.set_index("Signal")[["PropagationProb"]].rename(columns={"PropagationProb": v})
        dfs[v] = df_v
        all_signals = df_v.index if all_signals is None else all_signals.union(df_v.index)

    mat_df = pd.DataFrame(index=all_signals)
    for v, df_v in dfs.items():
        mat_df = mat_df.join(df_v, how="left")
    
    # 缺失值补 0 (如果某个信号在某个向量中根本没触发)
    mat_df.fillna(0.0, inplace=True)

    # 2. 计算综合平均传播概率
    mat_df["AvgPropagationProb"] = mat_df[vec_names].mean(axis=1)
    df = mat_df.reset_index().rename(columns={"index": "Signal"})

    # 3. 筛选逻辑：和原来一样，精简版过滤掉低于 5% 的信号
    if paper_mode:
        df = df[df["AvgPropagationProb"] >= 0.05].copy()

    df["ShortName"] = df["Signal"].apply(short_name)
    df = df.sort_values("AvgPropagationProb", ascending=False).reset_index(drop=True)
    n = len(df)
    
    if n == 0:
        print(f"[SKIP] A_avg paper: no signals after filter")
        return

    # 4. 绘图逻辑 (复用维度 A 的样式，消除上下留白)
    colors = [PROB_COLORS[prob_level(p)] for p in df["AvgPropagationProb"]]
    fig_h = max(4, n * 0.22)
    fig, ax = plt.subplots(figsize=(11, fig_h))

    ax.barh(range(n), df["AvgPropagationProb"],
            color=colors, edgecolor="white", linewidth=0.3)
    ax.set_yticks(range(n))
    ax.set_yticklabels(df["ShortName"], fontsize=7)
    
    # 强制紧凑包裹所有柱子，消除上下留白
    ax.set_ylim(-0.5, n - 0.5)
    
    ax.invert_yaxis()
    ax.set_xlim(0, 1.08)
    ax.set_xlabel("Average PropagationProb (Across Workloads)", fontsize=11)
    ax.xaxis.set_major_formatter(matplotlib.ticker.PercentFormatter(xmax=1))

    suffix = " [>= 5% only]" if paper_mode else ""
    ax.set_title(
        f"Cross-Workload Average Signal Vulnerability Ranking{suffix}\n"
        f"color = Avg PropagationProb level  |  {n} signals averaged over {len(vec_names)} vectors",
        fontsize=12,
    )
    legend_elements = [
        Patch(facecolor=PROB_COLORS[i], label=PROB_LABELS[i]) for i in range(4)
    ]
    ax.legend(handles=legend_elements, loc="lower right", fontsize=8, framealpha=0.85)
    ax.grid(axis="x", linestyle="--", alpha=0.35)
    ax.set_axisbelow(True)

    out = f"{_prefix(paper_mode)}_A_avg_signal_ranking.png"
    fig.tight_layout()
    fig.savefig(out, dpi=150, bbox_inches="tight")
    plt.close(fig)
    print(f"[OK]  {out}  ({n} signals)")

# ── 维度 B ────────────────────────────────────────────────────────────────────
def plot_bit_heatmap(workload, df_summary, df_cycle, paper_mode=False):
    ordered_signals = (
        df_summary.sort_values("PropagationProb", ascending=False)["Signal"].tolist()
    )

    bit_prob = (
        df_cycle.groupby(["Signal", "Bit"])["Propagated"]
        .mean().reset_index()
        .rename(columns={"Propagated": "P_prop"})
    )
    max_bit = int(df_cycle["Bit"].max()) + 1

    mat = np.full((len(ordered_signals), max_bit), np.nan)
    sig_idx = {sig: i for i, sig in enumerate(ordered_signals)}
    for _, row in bit_prob.iterrows():
        r = sig_idx.get(row["Signal"])
        if r is not None:
            mat[r, int(row["Bit"])] = row["P_prop"]

    # 类型分类
    labels_all = []
    for i in range(len(ordered_signals)):
        valid = mat[i, ~np.isnan(mat[i, :])]
        if len(valid) <= 1:
            labels_all.append("—")
        elif valid.std() <= HETEROGENEITY_THRESHOLD:
            labels_all.append("Type-1")
        else:
            labels_all.append("Type-2")

    # ── 完整版：导出 per-workload 比特维 Pprop 矩阵 CSV ──────────────────────
    if not paper_mode:
        bit_wide = bit_prob.pivot(index="Signal", columns="Bit", values="P_prop")
        bit_wide.columns = [int(c) for c in bit_wide.columns]
        bit_wide.sort_index(axis=1, inplace=True)
        csv_out = f"Report_4_Pprop_s_b_{workload}.csv"
        bit_wide.to_csv(csv_out)
        print(f"[CSV] {csv_out}  ({len(bit_wide)} signals × {len(bit_wide.columns)} bits)")

    # 论文精简：过滤掉 bit 间没有变化的信号（std < PAPER_BIT_STD_MIN）
    if paper_mode:
        keep = []
        for i in range(len(ordered_signals)):
            valid = mat[i, ~np.isnan(mat[i, :])]
            if len(valid) <= 1:
                continue
            # 保留：单 bit 且概率 > 0，或多 bit 且有变化
            if (valid.max() - valid.min()) >= 0.01:
                keep.append(i)
        if not keep:
            print(f"[SKIP] B [{workload}] paper: no signals after filter")
            return
        ordered_signals = [ordered_signals[i] for i in keep]
        mat    = mat[keep, :]
        labels_all = [labels_all[i] for i in keep]

    # 去掉全 NaN 的列
    col_has_data = ~np.all(np.isnan(mat), axis=0)
    mat = mat[:, col_has_data]
    col_indices = np.where(col_has_data)[0]

    short_names = [short_name(s) for s in ordered_signals]
    n_sig = len(ordered_signals)
    n_col = mat.shape[1]

    n_type2 = labels_all.count("Type-2")
    n_type1 = labels_all.count("Type-1")

    fig_h = max(4, n_sig * 0.22)
    fig_w = max(9, n_col * 0.28 + 4)
    fig, ax = plt.subplots(figsize=(fig_w, fig_h))

    cmap = matplotlib.colormaps.get_cmap("RdYlBu_r").copy()
    cmap.set_bad(color="#e8e8e8")
    im = ax.imshow(mat, aspect="auto", cmap=cmap,
                   vmin=0.0, vmax=1.0, interpolation="nearest")

    ax.set_yticks(range(n_sig))
    ax.set_yticklabels(short_names, fontsize=7)
    ax.set_xlabel("Bit Index", fontsize=11)
    tick_step = max(1, n_col // 16)
    ax.set_xticks(range(0, n_col, tick_step))
    ax.set_xticklabels(col_indices[::tick_step], fontsize=8)

    suffix = " [heterogeneous only]" if paper_mode else ""
    ax.set_title(
        f"Bit-Level Propagation Heterogeneity  [{workload}]{suffix}\n"
        f"Type-1 (uniform): {n_type1}  |  Type-2 (heterogeneous): {n_type2}"
        f"  |  threshold σ > {HETEROGENEITY_THRESHOLD}",
        fontsize=12,
    )
    for i, lbl in enumerate(labels_all):
        color = "#d6604d" if lbl == "Type-2" else \
                "#4393c3" if lbl == "Type-1" else "#aaaaaa"
        ax.annotate(lbl, xy=(1.01, (i + 0.5) / n_sig),
                    xycoords="axes fraction", fontsize=5.5,
                    va="center", color=color, annotation_clip=False)

    cbar = fig.colorbar(im, ax=ax, fraction=0.025, pad=0.12)
    cbar.set_label("PropagationProb per Bit", fontsize=9)
    cbar.ax.yaxis.set_major_formatter(matplotlib.ticker.PercentFormatter(xmax=1))

    out = f"{_prefix(paper_mode)}_B_bit_heatmap_{workload}.png"
    fig.tight_layout()
    fig.savefig(out, dpi=150, bbox_inches="tight")
    plt.close(fig)
    print(f"[OK]  {out}  ({n_sig} signals, Type-1={n_type1}, Type-2={n_type2})")


# ── 维度 C ────────────────────────────────────────────────────────────────────
def plot_time_heatmap(workload, df_summary, df_cycle, paper_mode=False):
    ordered_signals = (
        df_summary.sort_values("PropagationProb", ascending=False)["Signal"].tolist()
    )

    max_cycles = WORKLOAD_MAX_CYCLES.get(workload, df_cycle["InjectionCycle"].max())
    df = df_cycle.copy()
    df["TimeBin"] = (df["InjectionCycle"] / max_cycles * TIME_BINS).astype(int)
    df["TimeBin"] = df["TimeBin"].clip(upper=TIME_BINS - 1)

    time_prob = (
        df.groupby(["Signal", "TimeBin"])["Propagated"]
        .mean().reset_index()
        .rename(columns={"Propagated": "P_prop"})
    )

    mat = np.full((len(ordered_signals), TIME_BINS), np.nan)
    sig_idx = {sig: i for i, sig in enumerate(ordered_signals)}
    for _, row in time_prob.iterrows():
        r = sig_idx.get(row["Signal"])
        if r is not None:
            mat[r, int(row["TimeBin"])] = row["P_prop"]

    # 类型分类
    labels_all = []
    for i in range(len(ordered_signals)):
        valid = mat[i, ~np.isnan(mat[i, :])]
        if len(valid) <= 1:
            labels_all.append("—")
        elif valid.std() <= TIME_HETEROGENEITY_THRESHOLD:
            labels_all.append("Type-T1")
        else:
            labels_all.append("Type-T2")

    # 论文精简：只保留有时序变化的信号（std >= PAPER_TIME_STD_MIN）
    if paper_mode:
        keep = [i for i in range(len(ordered_signals))
                if labels_all[i] == "Type-T2"]
        if not keep:
            print(f"[SKIP] C [{workload}] paper: no Type-T2 signals")
            return
        ordered_signals = [ordered_signals[i] for i in keep]
        mat      = mat[keep, :]
        labels_all = [labels_all[i] for i in keep]
    if workload == "sort" and len(ordered_signals) > 20:
        ordered_signals = ordered_signals[:20]
        mat = mat[:20, :]
        labels_all = labels_all[:20]
    short_names = [short_name(s) for s in ordered_signals]
    n_sig = len(ordered_signals)
    n_t1  = labels_all.count("Type-T1")
    n_t2  = labels_all.count("Type-T2")

    fig_h = max(4, n_sig * 0.22)
    fig, ax = plt.subplots(figsize=(10, fig_h))

    cmap = matplotlib.colormaps.get_cmap("RdYlBu_r").copy()
    cmap.set_bad(color="#e8e8e8")
    im = ax.imshow(mat, aspect="auto", cmap=cmap,
                   vmin=0.0, vmax=1.0, interpolation="nearest")

    ax.set_yticks(range(n_sig))
    ax.set_yticklabels(short_names, fontsize=7)
    bin_pct = [f"t{i}\n({i*10}%-{(i+1)*10}%)" for i in range(TIME_BINS)]
    ax.set_xticks(range(TIME_BINS))
    ax.set_xticklabels(bin_pct, fontsize=7)
    ax.set_xlabel("Execution Phase (normalized)", fontsize=11)

    suffix = " [time-sensitive only]" if paper_mode else ""
    ax.set_title(
        f"Temporal Sensitivity Heatmap  [{workload}]{suffix}\n"
        f"Type-T1 (uniform): {n_t1}  |  Type-T2 (sensitive): {n_t2}"
        f"  |  threshold σ > {TIME_HETEROGENEITY_THRESHOLD}",
        fontsize=12,
    )
    for i, lbl in enumerate(labels_all):
        color = "#d6604d" if lbl == "Type-T2" else \
                "#4393c3" if lbl == "Type-T1" else "#aaaaaa"
        ax.annotate(lbl, xy=(1.01, (i + 0.5) / n_sig),
                    xycoords="axes fraction", fontsize=5.5,
                    va="center", color=color, annotation_clip=False)

    cbar = fig.colorbar(im, ax=ax, fraction=0.025, pad=0.12)
    cbar.set_label("PropagationProb per Time Bin", fontsize=9)
    cbar.ax.yaxis.set_major_formatter(matplotlib.ticker.PercentFormatter(xmax=1))

    out = f"{_prefix(paper_mode)}_C_time_heatmap_{workload}.png"
    fig.tight_layout()
    fig.savefig(out, dpi=150, bbox_inches="tight")
    plt.close(fig)
    print(f"[OK]  {out}  ({n_sig} signals, Type-T1={n_t1}, Type-T2={n_t2})")


# ── 维度 D ────────────────────────────────────────────────────────────────────
def plot_vector_heatmap(available, paper_mode=False):
    if len(available) < 2:
        print("[SKIP] D: 需要至少 2 个工作负载")
        return

    vec_names = list(available.keys())

    all_signals = None
    dfs = {}
    for v, df in available.items():
        df_v = df.set_index("Signal")[["PropagationProb"]].rename(
            columns={"PropagationProb": v})
        dfs[v] = df_v
        all_signals = df_v.index if all_signals is None else \
                      all_signals.union(df_v.index)

    mat_df = pd.DataFrame(index=all_signals)
    for v, df_v in dfs.items():
        mat_df = mat_df.join(df_v, how="left")
    mat_df.fillna(0.0, inplace=True)

    mat_df["mean_prob"] = mat_df[vec_names].mean(axis=1)
    mat_df["sigma"]     = mat_df[vec_names].std(axis=1)
    mat_df = mat_df.sort_values("mean_prob", ascending=False)

    # 论文精简：去除 σ < 0.05 且均值 < PAPER_VEC_MEAN_MIN 的信号
    if paper_mode:
        mask = (mat_df["sigma"] >= VECTOR_HETEROGENEITY_THRESHOLD) | \
               (mat_df["mean_prob"] >= PAPER_VEC_MEAN_MIN)
        mat_df = mat_df[mask]
        if mat_df.empty:
            print("[SKIP] D paper: no signals after filter")
            return

    mat_df["ShortName"] = [short_name(s) for s in mat_df.index]
    mat   = mat_df[vec_names].values
    sigma = mat_df["sigma"].values
    n_sig = len(mat_df)
    n_vec = len(vec_names)

    labels = []
    for i in range(n_sig):
        if n_vec < 2:
            labels.append("—")
        elif sigma[i] <= VECTOR_HETEROGENEITY_THRESHOLD:
            labels.append("Type-V1")
        else:
            labels.append("Type-V2")
    n_v1 = labels.count("Type-V1")
    n_v2 = labels.count("Type-V2")

    fig_h  = max(4, n_sig * 0.22)
    main_w = max(5, n_vec * 0.9 + 3)
    fig    = plt.figure(figsize=(main_w + 2.5, fig_h))
    gs     = fig.add_gridspec(1, 2, width_ratios=[main_w, 2.2], wspace=0.05)
    ax_main = fig.add_subplot(gs[0])
    ax_var  = fig.add_subplot(gs[1])

    cmap = matplotlib.colormaps.get_cmap("RdYlBu_r").copy()
    cmap.set_bad(color="#e8e8e8")
    im = ax_main.imshow(mat, aspect="auto", cmap=cmap,
                        vmin=0.0, vmax=1.0, interpolation="nearest")

    ax_main.set_yticks(range(n_sig))
    ax_main.set_yticklabels(mat_df["ShortName"], fontsize=7)
    ax_main.set_xticks(range(n_vec))
    ax_main.set_xticklabels(vec_names, fontsize=10, fontweight="bold")
    ax_main.set_xlabel("Test Vector", fontsize=11)

    suffix = " [filtered]" if paper_mode else ""
    ax_main.set_title(
        f"Vector Sensitivity Heatmap  [all workloads]{suffix}\n"
        f"Type-V1 (uniform): {n_v1}  |  Type-V2 (sensitive): {n_v2}"
        f"  |  threshold σ > {VECTOR_HETEROGENEITY_THRESHOLD}",
        fontsize=12,
    )

    if n_sig <= 80:
        for r in range(n_sig):
            for c in range(n_vec):
                val = mat[r, c]
                tc  = "white" if val > 0.6 else "black"
                ax_main.text(c, r, f"{val:.2f}", ha="center", va="center",
                             fontsize=5.5, color=tc)

    for i, lbl in enumerate(labels):
        color = "#d6604d" if lbl == "Type-V2" else \
                "#4393c3" if lbl == "Type-V1" else "#aaaaaa"
        ax_main.annotate(lbl, xy=(1.005, (i + 0.5) / n_sig),
                         xycoords="axes fraction", fontsize=5.5,
                         va="center", color=color, annotation_clip=False)

    cbar = fig.colorbar(im, ax=ax_main, fraction=0.02, pad=0.14)
    cbar.set_label("P_prop(signal, vector)", fontsize=9)
    cbar.ax.yaxis.set_major_formatter(matplotlib.ticker.PercentFormatter(xmax=1))

    dot_colors = ["#d6604d" if lbl == "Type-V2" else "#4393c3" for lbl in labels]
    ax_var.scatter(sigma, range(n_sig), c=dot_colors, s=12, zorder=3)
    ax_var.axvline(VECTOR_HETEROGENEITY_THRESHOLD, color="#888", lw=1,
                   linestyle="--", label=f"σ={VECTOR_HETEROGENEITY_THRESHOLD}")
    ax_var.set_xlim(-0.01, max(sigma.max() * 1.1, VECTOR_HETEROGENEITY_THRESHOLD * 2))
    ax_var.set_ylim(-0.5, n_sig - 0.5)
    ax_var.invert_yaxis()
    ax_var.set_xlabel("σ (vector std)", fontsize=9)
    ax_var.set_title("Variance", fontsize=9)
    ax_var.set_yticks([])
    ax_var.grid(axis="x", linestyle="--", alpha=0.35)
    ax_var.legend(fontsize=7, loc="lower right")

    out = f"{_prefix(paper_mode)}_D_vector_heatmap.png"
    fig.subplots_adjust(wspace=0.05)
    fig.savefig(out, dpi=150, bbox_inches="tight")
    plt.close(fig)
    print(f"[OK]  {out}  ({n_sig} signals, {n_vec} vectors, "
          f"Type-V1={n_v1}, Type-V2={n_v2})")


# ── 通用流程 ──────────────────────────────────────────────────────────────────
def run_all(paper_mode=False):
    tag = "paper" if paper_mode else "full"
    print(f"\n--- 生成 {tag} 版本 ---")
    available_summaries = {}

    for workload in SUMMARY_FILES:
        s_path = SUMMARY_FILES[workload]
        c_path = CYCLE_FILES[workload]

        if not os.path.exists(s_path):
            print(f"[SKIP] {s_path} not found")
            continue

        df_summary = pd.read_csv(s_path)
        available_summaries[workload] = df_summary

        plot_signal_ranking(workload, df_summary, paper_mode)

        if not os.path.exists(c_path):
            print(f"[SKIP] {c_path} not found")
            continue

        df_cycle = pd.read_csv(c_path)
        df_cycle["Propagated"] = pd.to_numeric(
            df_cycle["Propagated"], errors="coerce").fillna(0)

        plot_bit_heatmap(workload, df_summary, df_cycle, paper_mode)
        plot_time_heatmap(workload, df_summary, df_cycle, paper_mode)
    plot_avg_signal_ranking(available_summaries, paper_mode)
    plot_vector_heatmap(available_summaries, paper_mode)

# ── 完整版：合并各工作负载 bit 矩阵，生成跨向量平均 Report_4 ──────────────
    if not paper_mode:
        per_wl = []
        for workload in SUMMARY_FILES:
            csv_wl = f"Report_4_Pprop_s_b_{workload}.csv"
            if os.path.exists(csv_wl):
                df_wl = pd.read_csv(csv_wl, index_col=0)
                # 读取时只保留整数类型的列名（过滤掉可能存在的其他非bit列）
                df_wl.columns = [int(c) for c in df_wl.columns]
                per_wl.append(df_wl)
        if per_wl:
            # 对齐 Signal × Bit，缺失补 NaN，然后按工作负载取均值
            combined = pd.concat(per_wl).groupby(level=0).mean()
            combined.index.name = "Signal"
            combined.sort_index(axis=1, inplace=True)
            
            # === 新增逻辑：计算传播概率不为0的bit位的标准差 ===
            # 1. 将 0.0 替换为 NaN（Pandas 计算 std 时会自动忽略 NaN）
            # 2. 按行 (axis=1) 计算标准差
            # 3. 如果某个信号所有bit都是0，或者只有一个非0的bit，std 会得到 NaN，使用 fillna(0) 填充为 0
            combined["标准差"] = combined.replace(0.0, np.nan).std(axis=1).fillna(0)
            # ====================================================

            out_avg = "Report_4_Pprop_s_b.csv"
            combined.to_csv(out_avg)
            print(f"[CSV] {out_avg}  (跨 {len(per_wl)} 个工作负载平均，"
                  f"{len(combined)} 信号 × {len(combined.columns) - 1} bits，已添加标准差列)")


# ── 入口 ──────────────────────────────────────────────────────────────────────
def main():
    mode = sys.argv[1] if len(sys.argv) > 1 else "full"
    if mode == "paper":
        run_all(paper_mode=True)
    elif mode == "all":
        run_all(paper_mode=False)
        run_all(paper_mode=True)
    else:
        run_all(paper_mode=False)
    print("\n=== 完成 ===")


if __name__ == "__main__":
    main()
