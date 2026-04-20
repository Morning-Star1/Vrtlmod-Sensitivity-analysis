#!/bin/bash
# verilate_cov.sh — Re-verilate OR1200 with --coverage into obj_dir_cov/
# Must be run from the OR1200 directory.
set -e

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
VERILATOR="/home/eda/桌面/wml/vrtlmod/verilator_install/bin/verilator"
VERILATOR_ROOT="/home/eda/桌面/wml/vrtlmod/verilator_install"

cd "$SCRIPT_DIR"

echo "=== Re-verilating OR1200 with --coverage ==="
VERILATOR_ROOT="$VERILATOR_ROOT" "$VERILATOR" \
    --cc \
    --top-module or1200_top \
    +incdir+RTL \
    -Wno-lint -Wno-UNOPTFLAT -Wno-BLKANDNBLK -Wno-WIDTH \
    -Wno-CASEINCOMPLETE -Wno-CASEX \
    --coverage \
    --Mdir obj_dir_cov \
    RTL/or1200_top.v \
    2>&1 | tee verilate_cov.log

echo "=== Done. Output in obj_dir_cov/ ==="
echo "Next: bash build_cov.sh run"
