"""
gen_filter_from_4d.py — 四维降维信号白名单生成器
====================================================
基于 Report_1 (信号维) 和 Report_4 (比特维信号级过滤)
生成 vRTLmod Phase 2 注入白名单 filter_score.xml。

向量维 (Report_2) 不降维 — Phase 2 保留全部 3 个工作负载。
时序维 (Report_3) 粒度在 gen_reduced_injection_plan.py 中处理。

输出: filter_score.xml

运行：
  cd test/OR1200
  python3 gen_filter_from_4d.py
"""

import os
import sys
import pandas as pd
import xml.etree.ElementTree as ET

# ===========================================================================
# 配置
# ===========================================================================
SIGNAL_THRESHOLD = 0.05   # Report_1: P_prop(s) > 此值才进入白名单
BIT_MAX_THRESH   = 0.01   # Report_4: 若信号所有 bit Pprop ≤ 0.01 则剔除

SOURCE_XML  = "vrtlmod_out_phase1/Vor1200_top-vrtlmod.xml"
OUTPUT_XML  = "filter_score.xml"

REPORT_1 = "Report_1_Global_Pprop_s.csv"
REPORT_4 = "Report_4_Pprop_s_b.csv"
CANDIDATE_CSV = "Report_candidate_set.csv"  # 用于识别 TMR 加固信号
SCORE_THRESHOLD = 400.0   # TMR 加固信号的评分阈值（高优先级）

# ===========================================================================
# 工具函数
# ===========================================================================
def shorten(name: str) -> str:
    """提取信号短名（XML id 格式，即 '.' 之后的最后一段）"""
    return name.rsplit('.', 1)[-1]


def expand_tmr(local_id: str) -> list:
    """
    若该信号是 TMR 加固信号，返回 [r0, r1, r2] 三个变体的 local_id；
    否则返回原 local_id 的单元素列表。
    """
    # TMR 展开：若原始名 sig 在加固列表中，则同时保留 sig_r0/r1/r2
    # 原始名和三份拷贝都保留（Verilate 后原信号被 wire 取代，但名字可能出现在 XML 里）
    return [local_id, local_id + "_r0", local_id + "_r1", local_id + "_r2"]


# ===========================================================================
# 1. 读取高优先级加固信号（用于 TMR 展开）
# ===========================================================================
print("=== gen_filter_from_4d.py ===")
print(f"[1/5] 读取高优先级加固信号（Score > {SCORE_THRESHOLD}）...")

tmr_signals = set()
if os.path.exists(CANDIDATE_CSV):
    df_cand = pd.read_csv(CANDIDATE_CSV)
    # 列名：排名, 信号名称, 位宽, Pprop, λ_avg(周期), δ_avg(周期), κ_avg, 综合评分, 优先级
    score_col  = "综合评分"
    signal_col = "信号名称"
    high = df_cand[df_cand[score_col] > SCORE_THRESHOLD][signal_col]
    for s in high:
        tmr_signals.add(shorten(s))
    print(f"  → TMR 加固信号 {len(tmr_signals)} 个: {sorted(tmr_signals)}")
else:
    print(f"  ⚠ 未找到 {CANDIDATE_CSV}，TMR 展开将跳过")

# ===========================================================================
# 2. 信号维过滤（Report_1）
# ===========================================================================
print(f"[2/5] 信号维过滤 (Report_1: P_prop > {SIGNAL_THRESHOLD})...")

if not os.path.exists(REPORT_1):
    print(f"❌ 找不到 {REPORT_1}")
    sys.exit(1)

df1 = pd.read_csv(REPORT_1)
eligible_signals = set(df1[df1["P_prop(s)"] > SIGNAL_THRESHOLD]["Signal"])
print(f"  → 通过信号维过滤: {len(eligible_signals)} / {len(df1)} 个信号")

# ===========================================================================
# 3. 比特维信号级过滤（Report_4）
# ===========================================================================
print(f"[3/5] 比特维信号级过滤 (Report_4: bit max Pprop ≤ {BIT_MAX_THRESH} 则剔除)...")

if not os.path.exists(REPORT_4):
    print(f"  ⚠ 未找到 {REPORT_4}，跳过比特维过滤")
else:
    df4 = pd.read_csv(REPORT_4).set_index("Signal")
    # 对数字列求每行最大值
    numeric_cols = [c for c in df4.columns if c.lstrip('-').isdigit()
                    or (c.isdigit())]
    if not numeric_cols:
        # 列名可能是 "0","1",... 字符串
        numeric_cols = [c for c in df4.columns]
    df4_numeric = df4[numeric_cols].apply(pd.to_numeric, errors='coerce')
    bit_max = df4_numeric.max(axis=1, skipna=True).fillna(0)
    too_weak = set(bit_max[bit_max <= BIT_MAX_THRESH].index)
    before = len(eligible_signals)
    eligible_signals -= too_weak
    print(f"  → 比特维剔除 {len(too_weak)} 个全位无效信号，保留 {len(eligible_signals)} 个（原 {before} 个）")

# ===========================================================================
# 4. 构建白名单 local_id 集合（含 TMR 展开）
# ===========================================================================
print("[4/5] 构建 XML 白名单 local_id 集合（含 TMR r0/r1/r2 展开）...")

whitelist_ids = set()
for sig in eligible_signals:
    local_id = shorten(sig)
    if local_id in tmr_signals:
        # TMR 加固信号：展开为三份拷贝
        for variant in expand_tmr(local_id):
            whitelist_ids.add(variant)
    else:
        whitelist_ids.add(local_id)

print(f"  → 白名单 local_id 共 {len(whitelist_ids)} 个（含 TMR 展开）")

# ===========================================================================
# 5. 读取母本 XML，按白名单剪枝，输出 filter_score.xml
# ===========================================================================
print(f"[5/5] 剪枝原始 XML: {SOURCE_XML}")

if not os.path.exists(SOURCE_XML):
    print(f"❌ 找不到母本 XML: {SOURCE_XML}")
    print("请先运行: bash run_vrtlmod.sh phase1")
    sys.exit(1)

tree = ET.parse(SOURCE_XML)
root = tree.getroot()

removed_count = 0
kept_count    = 0

for parent in root.iter():
    for child in list(parent):
        if child.get('inj_loc') is not None:
            signal_id = child.get('id', '')
            if signal_id in whitelist_ids:
                kept_count += 1
            else:
                parent.remove(child)
                removed_count += 1

if kept_count == 0:
    print("❌ 严重警告：XML 中没有保留任何信号！")
    print(f"  白名单 local_id（前10个）: {list(whitelist_ids)[:10]}")
    # 打印 XML 中前5个可注入信号供对比
    injectable = [e.get('id') for e in root.iter()
                  if e.get('inj_loc') is not None and e.get('id')]
    print(f"  XML 中可注入信号 id（前5个）: {injectable[:5]}")
    sys.exit(1)

tree.write(OUTPUT_XML, encoding="utf-8", xml_declaration=True)

print("=" * 55)
print(f"✅ 剪枝成功！")
print(f"   保留 (Kept)   : {kept_count} 个可注入信号")
print(f"   移除 (Removed): {removed_count} 个信号")
print(f"✅ 已生成 Phase 2 白名单: {OUTPUT_XML}")
print("=" * 55)
print("下一步: bash run_vrtlmod.sh phase2")
