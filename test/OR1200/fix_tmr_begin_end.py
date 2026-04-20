"""
fix_tmr_begin_end.py — 从 .orig 恢复并重新应用正确的 TMR（含 begin...end，支持多行赋值）
"""
import re, shutil
from pathlib import Path

RTL_DIR = Path("RTL")

# 14 个已 TMR 信号（需要重新处理的）
TMR_SIGS = [
    "dtlb_done", "du_flush_pipe_r", "ex_branch_op",
    "except_align", "except_illegal", "flushpipe_r",
    "icpu_adr_select", "id_branch_op", "if_bypass_reg",
    "itlb_en_r", "pcreg_select", "sig_syscall", "sig_trap",
]

def voter_expr(sig, wspec):
    return (f"({sig}_r0 & {sig}_r1) | ({sig}_r1 & {sig}_r2) | ({sig}_r0 & {sig}_r2)")

def apply_tmr_with_begin(src, sig):
    """将 reg sig; → reg sig_r0/r1/r2 + wire voter，并对所有赋值展开 + 加 begin/end"""

    # 1. 替换 reg 声明
    reg_pat = re.compile(
        r'^(?P<indent>[ \t]*)reg\b(?P<ws>[ \t]*)(?P<wspec>\[[^\]]*\])?[ \t]+'
        + re.escape(sig) + r'[ \t]*;',
        re.MULTILINE
    )
    m = reg_pat.search(src)
    if not m:
        return src, 0

    indent = m.group("indent")
    wspec  = (m.group("wspec") or "").strip()
    ws     = f" {wspec} " if wspec else " "
    voter  = voter_expr(sig, wspec)

    replacement = (f"{indent}reg{ws}{sig}_r0, {sig}_r1, {sig}_r2;\n"
                   f"{indent}wire{ws}{sig} = {voter};")
    src = src[:m.start()] + replacement + src[m.end():]

    # 2. 展开所有非阻塞赋值 sig <= expr; → 三份
    asgn_pat = re.compile(
        r'(?P<indent2>[ \t]+)' + re.escape(sig) +
        r'(?P<bsel>(?:\[[^\]]*\])?)[ \t]*<=(?P<rhs>[^\n;]*(?:\n[^\n;]*)*?);',
        re.MULTILINE
    )
    count = [0]
    def expand(m2):
        ind  = m2.group("indent2")
        bsel = m2.group("bsel")
        rhs  = m2.group("rhs")
        count[0] += 1
        return (f"{ind}{sig}_r0{bsel} <={rhs};\n"
                f"{ind}{sig}_r1{bsel} <={rhs};\n"
                f"{ind}{sig}_r2{bsel} <={rhs};")
    src = asgn_pat.sub(expand, src)

    # 3. 修复缺少 begin...end 的 if/else 分支（包含多行情况）
    src = add_begin_end(src, sig)

    return src, count[0]


def add_begin_end(src, sig):
    """
    扫描 TMR 赋值组 _r0, _r1, _r2：
    支持 Case 1: 连续三行单行赋值
    支持 Case 2: 非连续的多行赋值（跨越 ifdef 等多行）
    """
    lines = src.split('\n')
    result = []
    i = 0
    while i < len(lines):
        line = lines[i]
        
        # 检查是否是三行 TMR 赋值组的开始 (_r0 <=)
        if re.search(r'\b' + re.escape(sig) + r'_r0\b\s*(?:\[[^\]]*\])?\s*<=', line):
            
            # 找到前一行的有效控制流（跳过空行和注释）
            prev_idx = len(result) - 1
            while prev_idx >= 0 and (result[prev_idx].strip() == '' or result[prev_idx].lstrip().startswith('//')):
                prev_idx -= 1
            
            # --- Case 1: 简单连续三行单行赋值 ---
            if (i + 2 < len(lines) and
                re.search(r'\b' + re.escape(sig) + r'_r1\b\s*(?:\[[^\]]*\])?\s*<=', lines[i+1]) and
                re.search(r'\b' + re.escape(sig) + r'_r2\b\s*(?:\[[^\]]*\])?\s*<=', lines[i+2])):
                
                if prev_idx >= 0:
                    prev = result[prev_idx]
                    is_if_else = (
                        not prev.lstrip().startswith('//') and
                        not re.search(r'\bbegin\b', prev) and
                        (re.search(r'\bif\s*\([^)]*\)\s*$', prev) or
                         re.search(r'\belse\s*$', prev) or
                         re.search(r'\S:\s*$', prev))
                    )
                    
                    if is_if_else:
                        prev_indent = re.match(r'^([ \t]*)', prev).group(1)
                        result[prev_idx] = prev.rstrip() + ' begin'
                        result.append(lines[i])
                        result.append(lines[i+1])
                        result.append(lines[i+2])
                        result.append(prev_indent + '    end')
                        i += 3
                        continue
            
            # --- Case 2: 非连续/跨越多行的复杂赋值 ---
            else:
                if prev_idx >= 0:
                    prev = result[prev_idx]
                    is_control = (
                        not prev.lstrip().startswith('//') and
                        not re.search(r'\bbegin\b', prev) and
                        (re.search(r'\bif\s*\([^)]*\)\s*$', prev) or
                         re.search(r'\belse\s*$', prev) or
                         re.search(r'\S:\s*$', prev))
                    )
                    
                    if is_control:
                        # 扫描寻找 _r2 的起点和带分号的终点
                        r2_start = None
                        r2_end = None
                        # 最多往前看 200 行，避免无限溢出
                        for j in range(i, min(i+200, len(lines))):
                            if r2_start is None and re.search(r'\b' + re.escape(sig) + r'_r2\b\s*(?:\[[^\]]*\])?\s*<=', lines[j]):
                                r2_start = j
                            
                            if r2_start is not None:
                                # 寻找该行结尾是否有分号 (过滤行尾注释)
                                stripped = re.sub(r'//.*$', '', lines[j]).rstrip()
                                if stripped.endswith(';'):
                                    r2_end = j
                                    break
                        
                        if r2_start is not None and r2_end is not None:
                            prev_indent = re.match(r'^([ \t]*)', prev).group(1)
                            result[prev_idx] = prev.rstrip() + ' begin'
                            
                            # 将从 i (r0的起点) 到 r2_end 的所有行打包加进来
                            for k in range(i, r2_end + 1):
                                result.append(lines[k])
                            
                            # 添加 end
                            result.append(prev_indent + '    end')
                            i = r2_end + 1
                            continue

        result.append(line)
        i += 1
    
    return '\n'.join(result)


# ===========================================================================
# 主流程：恢复 .orig → 重新应用 TMR（按文件分组，同文件一次性处理所有信号）
# ===========================================================================
if __name__ == "__main__":
    print("=== fix_tmr_begin_end.py ===")

    # 第一步：将每个信号映射到其所在的 .orig 文件
    from collections import defaultdict
    file_to_sigs = defaultdict(list)

    for sig in TMR_SIGS:
        for orig in RTL_DIR.glob("*.v.orig"):
            txt = orig.read_text()
            if re.search(r'\breg\b[^;]*\b' + re.escape(sig) + r'\s*;', txt):
                file_to_sigs[orig].append(sig)
                break

    # 第二步：对每个文件，逐信号累积应用 TMR，最后写一次
    for orig_file, sigs in file_to_sigs.items():
        vfile = orig_file.with_suffix("")
        src   = orig_file.read_text()

        total_n = 0
        for sig in sigs:
            new_src, n = apply_tmr_with_begin(src, sig)
            if n == 0:
                print(f"  ⚠  {sig}: 未找到赋值，跳过")
                continue
            src = new_src
            total_n += n
            print(f"  ✅ {sig:25s} → {vfile.name} ({n} 处赋值，含 begin/end 修正)")

        if total_n > 0:
            vfile.write_text(src)

    print("\n完成。现在运行: $VERILATOR_ROOT/bin/verilator --lint-only RTL/or1200_top.v")