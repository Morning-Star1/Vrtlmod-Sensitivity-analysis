#!/bin/bash
# run_vrtlmod.sh — Run vRTLmod on OR1200 Verilated output
# Usage: bash run_vrtlmod.sh [phase1 | phase2]

set -e

# ── Parse Phase Argument ──────────────────────────────────────────────────
PHASE=${1:-phase1} # 默认执行 phase1

# ── Absolute paths (no variable expansion issues) ─────────────────────────
VRTLMOD="/home/eda/桌面/wml/vrtlmod/build/vrtlmod"
CLANGPP="/usr/lib/llvm-14/bin/clang++"
CLANG_INC="/usr/lib/llvm-14/lib/clang/14.0.6/include"
VERILATOR_INC="/home/eda/桌面/wml/vrtlmod/verilator_install/share/verilator/include"

# Resolve script location so it works from any working directory
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
VOBJ_DIR="$SCRIPT_DIR/obj_dir"

# ── Phase Setup ───────────────────────────────────────────────────────────
OPT_ARGS=()

if [ "$PHASE" == "phase1" ]; then
    VRTLMOD_OUT="$SCRIPT_DIR/vrtlmod_out_phase1"
    LOG="$SCRIPT_DIR/vrtlmod_phase1.log"
    echo "=== [Phase 1] 启动全量插桩 (生成完整 Target Dictionary) ==="

elif [ "$PHASE" == "phase2" ]; then
    VRTLMOD_OUT="$SCRIPT_DIR/vrtlmod_out_phase2"
    LOG="$SCRIPT_DIR/vrtlmod_phase2.log"
    WHITELIST_XML="$SCRIPT_DIR/filter.xml"

    if [ ! -f "$WHITELIST_XML" ]; then
        echo "致命错误: 未找到白名单文件 $WHITELIST_XML ！请先运行: python3 generate_phase2_xml.py"
        exit 1
    fi

    # 填装白名单参数
    OPT_ARGS+=( "--wl-regxml=$WHITELIST_XML" )
    echo "=== [Phase 2] 启动精确制导插桩 (使用白名单: filter.xml) ==="
    
else
    echo "错误: 未知的阶段参数 '$PHASE'。支持的参数为: phase1, phase2"
    exit 1
fi

mkdir -p "$VRTLMOD_OUT"

# ── Collect all Verilated .cpp and .h files ────────────────────────────────
mapfile -t VOBJ_CPPS < <(find "$VOBJ_DIR" -maxdepth 1 -name "*.cpp" | sort)
mapfile -t VOBJ_HDRS < <(find "$VOBJ_DIR" -maxdepth 1 -name "*.h"   | sort)

echo "   Output dir: $VRTLMOD_OUT"
echo "   Log:        $LOG"
echo ""

"$VRTLMOD" \
    --out="$VRTLMOD_OUT" \
    "${OPT_ARGS[@]}" \
    "${VOBJ_CPPS[@]}" \
    "${VOBJ_HDRS[@]}" \
    -v \
    -- \
    "$CLANGPP" \
    -Wno-null-character \
    -xc++ \
    -stdlib=libstdc++ \
    -std=c++17 \
    -I"$VRTLMOD_OUT" \
    -I"$VOBJ_DIR" \
    -I"$VERILATOR_INC" \
    -I"$VERILATOR_INC/vltstd" \
    -I"$CLANG_INC" \
    2>&1 | tee "$LOG"

echo ""
echo "=== vRTLmod finished. Checking results... ==="

# Count injection targets
echo ""
echo "--- Injectable targets in targetdictionary.hpp ($PHASE) ---"
if [ -f "$VRTLMOD_OUT/targetdictionary.hpp" ]; then
    grep -c "injectable_" "$VRTLMOD_OUT/targetdictionary.hpp" | xargs echo "  Total injectable_ entries:"
    grep "injectable_" "$VRTLMOD_OUT/targetdictionary.hpp" | head -10
    echo "  ..."
else
    echo "  (targetdictionary.hpp not generated)"
fi

echo ""
echo "--- Injection hooks inserted in modified sources ($PHASE) ---"
grep -rh "vrtlfi_sequent_inject\|vrtlfi_inject" "$VRTLMOD_OUT"/*.cpp 2>/dev/null | wc -l | xargs echo "  Total injection hook lines:"

# ── Post-processing: Apply __td_ nullptr guards ───────────────────────────
# vRTLmod 生成的 DepSet cpp 文件中，phase1 白名单过滤后部分信号的 __td_ 指针为
# nullptr（未初始化），直接解引用会导致段错误。
# 此补丁在每次生成后自动添加 if (vlSelf->X__td_) 防卫语句。
echo ""
echo "--- Applying __td_ nullptr guards to DepSet files ($PHASE) ---"
python3 << PYEOF
import re, glob

files = [f for f in glob.glob("$VRTLMOD_OUT/*.cpp")
         if not any(x in f for x in ["__Slow", "vrtlmodapi", "diffapi"])]

total_patched = 0
for filepath in files:
    with open(filepath) as fh:
        lines = fh.readlines()
    new_lines = []
    changed = 0
    for line in lines:
        # 跳过注释行
        if line.lstrip().startswith('//'):
            new_lines.append(line)
            continue
        # 将 vlSelf->X__td_-> 替换为 if (vlSelf->X__td_) vlSelf->X__td_->
        new_line = re.sub(
            r'(vlSelf->[a-zA-Z0-9_]+__td_)->',
            lambda m: f'if ({m.group(1)}) {m.group(1)}->',
            line
        )
        # 消除重复 guard: if (X) if (X) -> if (X)
        new_line = re.sub(
            r'if \((vlSelf->[a-zA-Z0-9_]+__td_)\) if \(\1\)',
            r'if (\1)',
            new_line
        )
        if new_line != line:
            changed += 1
        new_lines.append(new_line)
    if changed:
        with open(filepath, 'w') as fh:
            fh.writelines(new_lines)
        total_patched += changed
        print(f"  Patched {changed} lines: {filepath.split('/')[-1]}")

print(f"  Total: {total_patched} lines guarded across {len(files)} files")
PYEOF