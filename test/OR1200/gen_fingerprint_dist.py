"""
传播指纹等价类分布统计与可视化
输出：
  Report_fingerprint_dist.csv      — 等价类规模分布明细
  Report_fingerprint_topN.csv      — Top-20 最大非静默等价类
  fig_fingerprint_dist.png         — 等价类规模分布图（论文用）
"""

import pandas as pd
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
import matplotlib.font_manager as fm
import os

# ==========================================
# 中文字体配置
# ==========================================
def setup_chinese_font():
    candidates = [
        "WenQuanYi Micro Hei", "WenQuanYi Zen Hei",
        "Noto Sans CJK SC", "Noto Sans SC",
        "SimHei", "Microsoft YaHei", "PingFang SC",
        "Source Han Sans SC", "AR PL UMing CN",
    ]
    available = {f.name for f in fm.fontManager.ttflist}
    for name in candidates:
        if name in available:
            plt.rcParams["font.family"] = name
            print(f"  字体: {name}")
            return
    # 回退：全用英文标签，不报警
    plt.rcParams["font.family"] = "DejaVu Sans"
    print("  ⚠️  未找到中文字体，标签将使用英文")

setup_chinese_font()
plt.rcParams["axes.unicode_minus"] = False

# ==========================================
# 配置
# ==========================================
FILES = {
    "mac":    "full_results_mac_full_cycle1.csv",
    "sort":   "full_results_sort_full_cycle1.csv",
    "matrix": "full_results_matrix_full_cycle1.csv",
}
OUTPUT_DIST  = "Report_fingerprint_dist.csv"
OUTPUT_TOPN  = "Report_fingerprint_topN.csv"
OUTPUT_FIG   = "fig_fingerprint_dist.png"

COLOR_SILENT    = "#9ecae1"
COLOR_NONSLIENT = "#e6550d"
COLOR_CROSS     = "#fd8d3c"
COLOR_SINGLE    = "#bdbdbd"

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
# 等价类统计
# ==========================================
class_size = df_all.groupby("Fingerprint").agg(
    MemberCount     = ("Fingerprint", "count"),
    PropagatedSum   = ("Propagated",  "sum"),
    DistinctSignals = ("ShortName",   "nunique"),
    Workloads       = ("Workload",    lambda x: "/".join(sorted(x.unique()))),
).reset_index()

class_size["IsSilent"] = class_size["PropagatedSum"] == 0

silent_classes    = class_size[class_size["IsSilent"]]
nonsilent_classes = class_size[~class_size["IsSilent"]]

print(f"  总等价类数   : {len(class_size)}")
print(f"  静默等价类   : {len(silent_classes)}  ({silent_classes['MemberCount'].sum()} 次实验)")
print(f"  非静默等价类 : {len(nonsilent_classes)}  ({nonsilent_classes['MemberCount'].sum()} 次实验)")

# ==========================================
# 规模分组
# ==========================================
bucket_order = ["=1", "2-5", "6-20", ">20"]

def size_bucket(n):
    if n == 1:  return "=1"
    if n <= 5:  return "2-5"
    if n <= 20: return "6-20"
    return ">20"

class_size["SizeBucket"] = class_size["MemberCount"].apply(size_bucket)

dist = (
    class_size.groupby(["IsSilent", "SizeBucket"])
    .agg(ClassCount=("Fingerprint", "count"),
         ExpCount   =("MemberCount", "sum"))
    .reset_index()
)
dist["Type"] = dist["IsSilent"].map({True: "Silent", False: "Non-silent"})
dist["SizeBucket"] = pd.Categorical(dist["SizeBucket"], categories=bucket_order, ordered=True)
dist = dist.sort_values(["Type", "SizeBucket"])
dist.to_csv(OUTPUT_DIST, index=False)
print(f"✅ 分布明细已保存: {OUTPUT_DIST}")

# ==========================================
# Top-20 非静默等价类
# ==========================================
top20 = nonsilent_classes.sort_values("MemberCount", ascending=False).head(20).copy()
top20["Rank"] = range(1, 21)

def get_signals(fp):
    members = df_all[df_all["Fingerprint"] == fp]
    sigs = members["ShortName"].value_counts().head(3).index.tolist()
    return ", ".join(sigs)

top20["TopSignals"] = top20["Fingerprint"].apply(get_signals)
top20[["Rank","Fingerprint","MemberCount","DistinctSignals","Workloads","TopSignals"]].to_csv(OUTPUT_TOPN, index=False)
print(f"✅ Top-20 等价类已保存: {OUTPUT_TOPN}")

# ==========================================
# 绘图：一张柱状图 + 右侧 Top-10 表格
# ==========================================
fig, (ax_bar, ax_tbl) = plt.subplots(
    1, 2,
    figsize=(13, 5),
    gridspec_kw={"width_ratios": [1, 1.6]}
)
fig.patch.set_facecolor("white")

# --- 左：等价类规模分布分组柱状图 ---
pivot = dist.pivot_table(
    index="SizeBucket", columns="Type",
    values="ClassCount", fill_value=0
)
pivot = pivot.reindex(bucket_order)

x  = range(len(bucket_order))
w  = 0.38
s_vals  = pivot.get("Silent",     pd.Series([0]*4, index=bucket_order))
ns_vals = pivot.get("Non-silent", pd.Series([0]*4, index=bucket_order))

b1 = ax_bar.bar([i - w/2 for i in x], s_vals,  width=w,
                color=COLOR_SILENT,    label="Silent classes",     edgecolor="white")
b2 = ax_bar.bar([i + w/2 for i in x], ns_vals, width=w,
                color=COLOR_NONSLIENT, label="Non-silent classes", edgecolor="white")

ax_bar.set_xticks(list(x))
ax_bar.set_xticklabels(
    ["Singleton\n(=1)", "Small\n(2-5)", "Medium\n(6-20)", "Large\n(>20)"],
    fontsize=9
)
ax_bar.set_ylabel("Number of Equivalence Classes", fontsize=9)
ax_bar.set_title("Equivalence Class Size Distribution", fontsize=10, fontweight="bold")
ax_bar.legend(fontsize=8)
ax_bar.spines[["top","right"]].set_visible(False)
ax_bar.yaxis.grid(True, linestyle="--", alpha=0.4)
ax_bar.set_axisbelow(True)

# 柱顶标注数量
for bar in list(b1) + list(b2):
    h = bar.get_height()
    if h > 0:
        ax_bar.text(bar.get_x() + bar.get_width()/2, h + 30,
                    str(int(h)), ha="center", va="bottom", fontsize=8)

# 添加总计文字
total_silent    = int(silent_classes["MemberCount"].sum())
total_nonslient = int(nonsilent_classes["MemberCount"].sum())
ax_bar.text(0.98, 0.97,
            f"Total classes: {len(class_size)}\n"
            f"Total experiments: {total_exp}\n"
            f"Silent exp: {total_silent} ({100*total_silent/total_exp:.1f}%)\n"
            f"Non-silent exp: {total_nonslient} ({100*total_nonslient/total_exp:.1f}%)",
            transform=ax_bar.transAxes, ha="right", va="top",
            fontsize=7.5, linespacing=1.6,
            bbox=dict(boxstyle="round,pad=0.4", facecolor="#f7f7f7", edgecolor="#cccccc"))

# --- 右：Top-10 非静默等价类表格 ---
ax_tbl.axis("off")

top10 = top20.head(10)
col_labels = ["Rank", "Members", "Signals", "Workloads", "Representative Signals"]
table_data = []
for _, row in top10.iterrows():
    sig_str = row["TopSignals"][:35] + ("…" if len(row["TopSignals"]) > 35 else "")
    table_data.append([
        int(row["Rank"]),
        int(row["MemberCount"]),
        int(row["DistinctSignals"]),
        row["Workloads"],
        sig_str,
    ])

tbl = ax_tbl.table(
    cellText=table_data,
    colLabels=col_labels,
    cellLoc="left",
    loc="center",
    bbox=[0, 0, 1, 1],
)
tbl.auto_set_font_size(False)
tbl.set_fontsize(7.8)

# 表头样式
for j in range(len(col_labels)):
    tbl[0, j].set_facecolor("#2c3e50")
    tbl[0, j].set_text_props(color="white", fontweight="bold")

# 交替行颜色 + 跨信号类高亮
for i, (_, row) in enumerate(top10.iterrows()):
    bg = "#fff3e0" if row["DistinctSignals"] > 1 else ("#f5f5f5" if i % 2 == 0 else "white")
    for j in range(len(col_labels)):
        tbl[i+1, j].set_facecolor(bg)

# 列宽
tbl.auto_set_column_width([0,1,2,3,4])

ax_tbl.set_title("Top-10 Non-silent Equivalence Classes\n"
                 "(orange = cross-signal class)",
                 fontsize=10, fontweight="bold", pad=8)

plt.suptitle(
    f"OR1200 Propagation Fingerprint Equivalence Class Analysis  "
    f"({len(class_size)} classes / {total_exp} experiments)",
    fontsize=11, fontweight="bold", y=1.02
)
plt.tight_layout()
plt.savefig(OUTPUT_FIG, dpi=180, bbox_inches="tight")
print(f"✅ 图像已保存: {OUTPUT_FIG}")

# ==========================================
# 打印汇总表
# ==========================================
print("\n=== 等价类规模分布汇总 ===")
print(dist[["Type","SizeBucket","ClassCount","ExpCount"]].to_string(index=False))
print("\n=== Top-10 非静默等价类 ===")
print(top20[["Rank","MemberCount","DistinctSignals","Workloads","TopSignals"]].head(10).to_string(index=False))
