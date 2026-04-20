"""
generate_phase2_xml.py — Phase 2 信号维白名单生成器（升级版）
================================================================
输入:
  Report_1_Global_Pprop_s.csv              — 信号传播概率分析结果
  vrtlmod_out_phase1/Vor1200_top-vrtlmod.xml — Phase 1 全量可注入信号 XML

算法:
  信号维度降维（compile-time）：
    P_prop(s) > SIGNAL_THRESHOLD 的信号进入白名单
    → 从 Phase 1 XML 中保留对应的可注入节点（有 inj_loc 属性）
    → 其余节点剪枝

  注意: bit/时序/EC 维度降维由 gen_reduced_injection_plan.py 在仿真阶段负责，
        XML 粒度只到信号级，无法控制 bit 级注入。

输出:
  filter.xml — 供 run_vrtlmod.sh phase2 使用 (--wl-regxml=filter.xml)

运行：
  cd test/OR1200
  python3 generate_phase2_xml.py
"""

import os
import sys
import pandas as pd
import xml.etree.ElementTree as ET

# ===========================================================================
# 配置
# ===========================================================================
SIGNAL_THRESHOLD = 0.05    # Report_1: P_prop(s) > 此值的信号进入白名单
REPORT_1         = "Report_1_Global_Pprop_s.csv"
SOURCE_XML       = "vrtlmod_out_phase1/Vor1200_top-vrtlmod.xml"
OUTPUT_XML       = "filter.xml"

# ===========================================================================
# 1. 从 Report_1 读取信号 Pprop，筛选满足阈值的信号集合
# ===========================================================================
print("=== generate_phase2_xml.py ===")
print(f"[1/3] 加载信号传播概率 ({REPORT_1})...")

if not os.path.exists(REPORT_1):
    print(f"❌ 找不到 {REPORT_1}")
    sys.exit(1)

df1 = pd.read_csv(REPORT_1)
eligible = df1[df1["P_prop(s)"] > SIGNAL_THRESHOLD]["Signal"]
print(f"  → 总信号数          : {len(df1)}")
print(f"  → P_prop > {SIGNAL_THRESHOLD} 的信号 : {len(eligible)}")

# 提取 local_id：Signal 格式为 "A.B.__PVT__xxx" 或 "A.dwb_we_o"
# XML id 属性 = 最后一个 '.' 之后的部分
eligible_ids = set(sig.rsplit(".", 1)[-1] for sig in eligible)
print(f"  → 对应 XML local_id : {len(eligible_ids)} 个")
if len(eligible_ids) <= 20:
    for eid in sorted(eligible_ids):
        print(f"    {eid}")

# ===========================================================================
# 2. 读取 Phase 1 XML，统计可注入节点
# ===========================================================================
print(f"\n[2/3] 加载 Phase 1 XML ({SOURCE_XML})...")

if not os.path.exists(SOURCE_XML):
    print(f"❌ 找不到 {SOURCE_XML}")
    print("请先运行: bash run_vrtlmod.sh phase1")
    sys.exit(1)

ET.register_namespace("", "")   # 避免写出时加多余 namespace 前缀
tree = ET.parse(SOURCE_XML)
root = tree.getroot()

# 统计全量可注入节点（有 inj_loc 属性的元素）
all_injectable = [
    child
    for parent in root.iter()
    for child in list(parent)
    if child.get("inj_loc") is not None
]
print(f"  → 全量可注入节点数 : {len(all_injectable)}")

# ===========================================================================
# 3. 剪枝：移除 id 不在白名单中的可注入节点
# ===========================================================================
print(f"\n[3/3] 执行剪枝并写出 {OUTPUT_XML}...")

removed = 0
kept    = 0

for parent in root.iter():
    for child in list(parent):
        if child.get("inj_loc") is not None:
            node_id = child.get("id", "")
            if node_id not in eligible_ids:
                parent.remove(child)
                removed += 1
            else:
                kept += 1

if kept == 0:
    print("❌ 严重警告：没有保留任何信号节点！请检查 Report_1 与 XML 的信号命名是否一致。")
    print("  Report_1 local_id 示例（前5）:", list(eligible_ids)[:5])
    # 打印 XML 中可注入节点的 id 供比对
    remaining = [c.get("id","") for p in root.iter() for c in list(p) if c.get("inj_loc")]
    print("  XML 中可注入 id 示例（前5）:", remaining[:5])
    sys.exit(1)

#核心修复：遍历所有 <file> 标签，将路径里的 vrtlmod_out_phase1 替换为 obj_dir
for file_node in root.iter("file"):
    old_path = file_node.get("path", "")
    if "vrtlmod_out_phase1" in old_path:
        new_path = old_path.replace("vrtlmod_out_phase1", "obj_dir")
        file_node.set("path", new_path)

tree.write(OUTPUT_XML, encoding="utf-8", xml_declaration=True)

print("=" * 55)
print("信号维降维结果")
print("-" * 55)
print(f"  Phase 1 全量可注入节点 : {len(all_injectable):>6}")
print(f"  Phase 2 保留节点数     : {kept:>6}")
print(f"  剪枝移除节点数         : {removed:>6}")
print(f"  信号维降维比           : {100.0*removed/len(all_injectable):.1f}%")
print("=" * 55)
print(f"✅ 已生成: {OUTPUT_XML}")
print("下一步: python3 gen_reduced_injection_plan.py")
print("        bash run_vrtlmod.sh phase2")
