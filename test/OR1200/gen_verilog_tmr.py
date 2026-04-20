"""
gen_verilog_tmr.py — 自动化 TMR 加固脚本
==============================================
对 Report_candidate_set.csv 中综合评分 > SCORE_THRESHOLD 的高优先级信号
在 RTL/*.v 中施加三模冗余 (Triple Modular Redundancy)。

变换规则：
  原始: reg [width-1:0] sig;
  变换: reg [width-1:0] sig_r0, sig_r1, sig_r2;
        wire [width-1:0] sig = (sig_r0 & sig_r1) | (sig_r1 & sig_r2) | (sig_r0 & sig_r2);

  原始: sig <= expr;
  变换: sig_r0 <= expr;
        sig_r1 <= expr;
        sig_r2 <= expr;

跳过条件（自动检测）：
  - 信号仅有 wire 声明（无 reg）
  - 信号 reg 存在但无 <= 赋值（纯组合逻辑 reg）
  - 未在任何 .v 文件中找到 reg 声明

所有修改都会备份原文件为 *.v.orig（仅首次备份，不覆盖已有备份）。

运行：
  cd test/OR1200
  python3 gen_verilog_tmr.py
"""

import re
import shutil
import sys
import pandas as pd
from pathlib import Path

# ===========================================================================
# 配置
# ===========================================================================
SCORE_THRESHOLD = 400.0
CANDIDATE_CSV   = "Report_candidate_set.csv"
RTL_DIR         = Path("RTL")

# ===========================================================================
# 工具函数
# ===========================================================================
def shorten(name: str) -> str:
    """提取信号短名（与 gen_filter_from_4d.py 一致）"""
    return name.rsplit('.', 1)[-1]


def build_voter(sig: str, width_spec: str) -> str:
    """生成多数表决器 wire 声明"""
    voter_expr = (f"({sig}_r0 & {sig}_r1) | "
                  f"({sig}_r1 & {sig}_r2) | "
                  f"({sig}_r0 & {sig}_r2)")
    ws = f" {width_spec} " if width_spec.strip() else " "
    return f"wire{ws}{sig} = {voter_expr};"


def apply_tmr(src, sig, width_spec):
    """
    对源码字符串施加 TMR 变换，返回 (新源码, 替换的赋值次数)。
    width_spec 为位宽声明（如 '[`OR1200_BRANCHOP_WIDTH-1:0]' 或 ''）
    """
    # 1. 替换 reg 声明
    # 匹配形如: reg  [width-1:0]  sig;  （可含宏、宽度可选）
    reg_pat = re.compile(
        r'(?P<indent>[ \t]*)(?P<kw>reg\b)(?P<ws1>[ \t]*)(?P<wspec>\[[^\]]*\])?'
        r'(?P<ws2>[ \t]+)' + re.escape(sig) + r'(?P<ws3>[ \t]*);',
        re.MULTILINE
    )
    match = reg_pat.search(src)
    if not match:
        return src, 0   # 未找到 reg 声明

    indent   = match.group("indent")
    wspec    = (match.group("wspec") or "").strip()
    ws       = f" {wspec} " if wspec else " "

    # 新声明: 三份 reg + wire 表决器
    reg_decl   = f"{indent}reg{ws}{sig}_r0, {sig}_r1, {sig}_r2;"
    wire_decl  = f"{indent}{build_voter(sig, wspec)}"
    replacement = reg_decl + "\n" + wire_decl

    src = src[:match.start()] + replacement + src[match.end():]

    # 2. 替换所有非阻塞赋值 sig <= ... ;
    # 支持 sig <= expr; 和 sig[idx] <= expr;
    # 使用 MULTILINE，但不用 DOTALL（避免跨越多个语句）
    asgn_pat = re.compile(
        r'(?P<indent2>[ \t]+)'             # 缩进
        + re.escape(sig) +
        r'(?P<bsel>(?:\[[^\]]*\])?)'       # 可选位选择 [x:y] 或 [n]
        r'(?P<ws>[ \t]*)<=(?P<rhs>[^\n;]*(?:\n[^\n;]*)*?);',
        re.MULTILINE
    )

    subst_count = [0]

    def replace_assign(m):
        ind    = m.group("indent2")
        bsel   = m.group("bsel")
        rhs    = m.group("rhs")
        subst_count[0] += 1
        return (f"{ind}{sig}_r0{bsel} <={rhs};\n"
                f"{ind}{sig}_r1{bsel} <={rhs};\n"
                f"{ind}{sig}_r2{bsel} <={rhs};")

    src = asgn_pat.sub(replace_assign, src)

    return src, subst_count[0]


# ===========================================================================
# 1. 读取高优先级信号
# ===========================================================================
print("=== gen_verilog_tmr.py ===")
print(f"[1/3] 读取高优先级加固信号（Score > {SCORE_THRESHOLD}）...")

if not CANDIDATE_CSV:
    print(f"❌ 找不到 {CANDIDATE_CSV}")
    sys.exit(1)

df = pd.read_csv(CANDIDATE_CSV)
high_sigs = [shorten(s) for s in df[df["综合评分"] > SCORE_THRESHOLD]["信号名称"]]
print(f"  → 高优先级信号: {len(high_sigs)} 个: {sorted(high_sigs)}")


# ===========================================================================
# 2. 在 RTL/*.v 中定位每个信号的 reg 声明
# ===========================================================================
print(f"[2/3] 在 {RTL_DIR}/*.v 中定位 reg 声明...")

# 对每个信号找包含其 reg 声明的 .v 文件
sig_file_map = {}   # sig → Path
for sig in sorted(high_sigs):
    pat = re.compile(
        r'\breg\b(?:\s*\[[^\]]*\])?\s+' + re.escape(sig) + r'\s*;',
        re.MULTILINE
    )
    found = None
    for vf in sorted(RTL_DIR.glob("*.v")):
        if vf.suffix == ".orig":
            continue
        text = vf.read_text(encoding="utf-8")
        if pat.search(text):
            found = vf
            break
    if found:
        sig_file_map[sig] = found
        print(f"  {sig:30s} → {found.name}")
    else:
        # 检查是否已 TMR（_r0 后缀存在）
        r0_pat = re.compile(r'\b' + re.escape(sig) + r'_r0\b')
        already_tmr = any(r0_pat.search(vf.read_text()) for vf in RTL_DIR.glob("*.v"))
        if already_tmr:
            print(f"  {sig:30s} → ✅ 已 TMR（跳过）")
        else:
            # 检查是否为纯 wire
            wire_pat = re.compile(r'\bwire\b(?:\s*\[[^\]]*\])?\s+' + re.escape(sig) + r'\s*;')
            is_wire = any(wire_pat.search(vf.read_text()) for vf in RTL_DIR.glob("*.v"))
            if is_wire:
                print(f"  {sig:30s} → ⚠  wire 声明（组合逻辑），无法 reg TMR，跳过")
            else:
                print(f"  {sig:30s} → ❌  未找到 reg 声明，跳过")


# ===========================================================================
# 3. 施加 TMR 变换
# ===========================================================================
print(f"[3/3] 施加 TMR 变换...")

if not sig_file_map:
    print("  → 无需处理（所有信号已 TMR 或为组合逻辑）")
    print("✅ 所有高优先级信号已完成 TMR")
    sys.exit(0)

results = []
for sig, vf in sig_file_map.items():
    src = vf.read_text(encoding="utf-8")

    # 提取位宽声明（用于 voter wire 和新 reg 声明）
    wspec_pat = re.compile(
        r'\breg\b\s*(?P<wspec>\[[^\]]*\])?\s+' + re.escape(sig) + r'\s*;'
    )
    m = wspec_pat.search(src)
    width_spec = (m.group("wspec") or "") if m else ""

    # 检查是否有 <= 赋值（判断是否为可注入的顺序逻辑）
    has_nb_assign = bool(re.search(
        r'[ \t]+' + re.escape(sig) + r'(?:\[[^\]]*\])?\s*<=',
        src
    ))
    if not has_nb_assign:
        print(f"  {sig:30s} ({vf.name}) → ⚠  无 <= 赋值（组合 reg），跳过")
        results.append((sig, vf.name, "SKIP_COMB", 0))
        continue

    # 备份原文件（仅首次）
    backup = vf.with_suffix(".v.orig")
    if not backup.exists():
        shutil.copy(vf, backup)
        print(f"  {sig:30s} 备份 → {backup.name}")

    new_src, n_assigns = apply_tmr(src, sig, width_spec)

    if n_assigns == 0:
        print(f"  {sig:30s} ({vf.name}) → ⚠  reg 已找到但赋值替换为 0，检查正则")
        results.append((sig, vf.name, "WARN_0_ASSIGN", 0))
        continue

    vf.write_text(new_src, encoding="utf-8")
    print(f"  ✅ {sig:30s} ({vf.name}): 替换 {n_assigns} 处赋值")
    results.append((sig, vf.name, "OK", n_assigns))


# ===========================================================================
# 汇总报告
# ===========================================================================
print("=" * 60)
print("TMR 加固汇总")
print("-" * 60)
ok_list   = [(s, f, n) for s, f, st, n in results if st == "OK"]
skip_list = [(s, f, st) for s, f, st, n in results if st != "OK"]

print(f"  成功加固信号: {len(ok_list)} 个")
for sig, fname, n in ok_list:
    print(f"    ✅ {sig:30s} ({fname}, {n} 处赋值)")

if skip_list:
    print(f"  跳过信号: {len(skip_list)} 个")
    for sig, fname, st in skip_list:
        reason = {"SKIP_COMB": "组合 reg（无 <= 赋值）",
                  "WARN_0_ASSIGN": "赋值替换异常"}.get(st, st)
        print(f"    ⚠  {sig:30s} ({fname}): {reason}")

missed = set(high_sigs) - set(sig_file_map.keys())
if missed:
    # 过滤掉已 TMR 的信号（它们不在 sig_file_map 中，但并非真正未处理）
    truly_missed = []
    for sig in sorted(missed):
        r0_pat = re.compile(r'\b' + re.escape(sig) + r'_r0\b')
        already = any(r0_pat.search(vf.read_text()) for vf in RTL_DIR.glob("*.v"))
        if not already:
            truly_missed.append(sig)
    if truly_missed:
        print(f"  真正未处理信号: {truly_missed}")

print("=" * 60)

if not sig_file_map:
    print("✅ 所有高优先级信号已完成 TMR 或为组合逻辑（无需处理）")
    sys.exit(0)

print(f"✅ TMR 完成！新加固 {len(ok_list)} 个信号")
print("下一步: verilator --lint-only RTL/or1200_top.v 验证语法")
