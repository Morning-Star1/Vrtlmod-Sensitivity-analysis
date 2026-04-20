import pandas as pd
import os

# ==========================================
# 配置区
# ==========================================
FILES = {
    "mac":    "full_results_mac_summary1.csv",
    "sort":   "full_results_sort_summary1.csv",
    "matrix": "full_results_matrix_summary1.csv",
}

OUTPUT_CSV  = "Report_candidate_set.csv"
OUTPUT_PRETTY = "Report_candidate_set_pretty.txt"

# ==========================================
# 信号名简化：去除前缀，保留最后一段
# ==========================================
def shorten(name: str) -> str:
    # 去掉 "TOP__or1200_top.__PVT__" 之前（含）的部分
    if "__PVT__" in name:
        name = name.split("__PVT__", 1)[1]
    # 取 __DOT__ 分隔后的最后一段
    if "__DOT__" in name:
        name = name.rsplit("__DOT__", 1)[1]
    return name

# ==========================================
# 加载并合并三个工作负载
# ==========================================
dfs = []
for wl, fname in FILES.items():
    if not os.path.exists(fname):
        print(f"❌ 找不到文件: {fname}")
        continue
    df = pd.read_csv(fname)
    df["Workload"] = wl
    dfs.append(df)

if not dfs:
    print("没有找到任何数据文件，退出。")
    exit(1)

df_all = pd.concat(dfs, ignore_index=True)

# ==========================================
# 按信号取三个工作负载的均值
# ==========================================
agg = df_all.groupby("Signal").agg(
    TotalBits       = ("TotalBits",       "first"),   # 位宽固定，取第一个
    PropagationProb = ("PropagationProb", "mean"),
    AvgLatency      = ("AvgLatency",      lambda x: x[x >= 0].mean() if (x >= 0).any() else -1),
    AvgDuration     = ("AvgDuration",     "mean"),
    AvgOutputImpact = ("AvgOutputImpact", "mean"),
).reset_index()

# ==========================================
# 计算综合评分
# ==========================================
agg["Score"] = agg["PropagationProb"] * agg["AvgOutputImpact"] * agg["AvgDuration"]

# 简化信号名
agg["ShortName"] = agg["Signal"].apply(shorten)

# 按评分降序排列
agg = agg.sort_values("Score", ascending=False).reset_index(drop=True)
agg["排名"] = agg.index + 1

# 优先级分档
def priority(row):
    if row["PropagationProb"] == 0:
        return "静默"
    if row["Score"] > 400:
        return "高"
    if row["Score"] > 40:
        return "中"
    return "低"

agg["优先级"] = agg.apply(priority, axis=1)

# ==========================================
# 输出 CSV
# ==========================================
out_cols = ["排名", "ShortName", "TotalBits", "PropagationProb",
            "AvgLatency", "AvgDuration", "AvgOutputImpact", "Score", "优先级"]
out_rename = {
    "ShortName":       "信号名称",
    "TotalBits":       "位宽",
    "PropagationProb": "Pprop",
    "AvgLatency":      "λ_avg(周期)",
    "AvgDuration":     "δ_avg(周期)",
    "AvgOutputImpact": "κ_avg",
    "Score":           "综合评分",
}
df_out = agg[out_cols].rename(columns=out_rename)
df_out.to_csv(OUTPUT_CSV, index=False, float_format="%.4f")
print(f"✅ CSV 已保存: {OUTPUT_CSV}")

# ==========================================
# 输出对齐文本表（用于论文核查）
# ==========================================
header = f"{'排名':>4}  {'信号名称':<35}  {'位宽':>4}  {'Pprop':>6}  {'λ':>7}  {'δ':>8}  {'κ̄':>6}  {'评分':>8}  {'优先级':>4}"
sep    = "-" * len(header)

lines = [sep, header, sep]
for _, row in df_out.iterrows():
    lat = f"{row['λ_avg(周期)']:.2f}" if row['λ_avg(周期)'] >= 0 else "  -1"
    line = (
        f"{int(row['排名']):>4}  "
        f"{str(row['信号名称']):<35}  "
        f"{int(row['位宽']):>4}  "
        f"{row['Pprop']:>6.4f}  "
        f"{lat:>7}  "
        f"{row['δ_avg(周期)']:>8.2f}  "
        f"{row['κ_avg']:>6.4f}  "
        f"{row['综合评分']:>8.2f}  "
        f"{str(row['优先级']):>4}"
    )
    lines.append(line)
lines.append(sep)

pretty = "\n".join(lines)
with open(OUTPUT_PRETTY, "w") as f:
    f.write(pretty)
print(f"✅ 文本表已保存: {OUTPUT_PRETTY}")
print()
print(pretty)
