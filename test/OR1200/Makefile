# Makefile — OR1200 完整测试流程
#
# ── 顶层目标 ──────────────────────────────────────────────────────────────
#   make hex        : 编译三个测试向量（.c → .elf → .bin → .hex）
#   make fi         : 完整故障注入流程（phase1 → phase2）
#   make fi-phase1  : 仅执行 Phase1 注入流程
#   make fi-phase2  : 仅执行 Phase2 注入流程（需先完成 phase1）
#   make fi-full    : 全量对比实验（复用 phase1 插桩，不重跑 phase1 仿真）
#   make cov        : 完整覆盖率统计流程
#   make all        : hex + fi + cov（全流程）
#   make clean      : 删除 .elf/.bin/.hex 及覆盖率产物
# ─────────────────────────────────────────────────────────────────────────

OR1K_PREFIX    ?= /home/eda/桌面/wml/or1k_toolchain/or1k-elf/bin/or1k-elf
GCC             := $(OR1K_PREFIX)-gcc
OBJCOPY         := $(OR1K_PREFIX)-objcopy
VERILATOR_COV   := /home/eda/桌面/wml/vrtlmod/verilator_install/bin/verilator_coverage

CFLAGS   := -O2 -nostartfiles
LDFLAGS  := -T link.ld

PROGRAMS := mac sort matrix

# ── 顶层入口 ──────────────────────────────────────────────────────────────

.PHONY: all hex fi fi-phase1 fi-phase2 fi-full check-phase1-out cov clean

all: hex fi cov

# ── 1. 测试向量编译：.c → .elf → .bin → .hex ─────────────────────────────

hex: $(addsuffix .hex, $(PROGRAMS))

%.elf: %.c reset.S link.ld
	$(GCC) $(CFLAGS) $(LDFLAGS) -o $@ reset.S $<

%.bin: %.elf
	$(OBJCOPY) -O binary $< $@

%.hex: %.bin
	python3 make_hex.py $< $@

# ── 2. 故障注入流程 ───────────────────────────────────────────────────────

fi: fi-phase1 fi-phase2

fi-phase1:
	@echo "=== [FI] Phase1: vRTLmod 全量插桩 ==="
	bash run_vrtlmod.sh phase1
	@echo "=== [FI] Phase1: 运行故障注入仿真 ==="
	bash build_fi.sh phase1 run

fi-phase2: fi-phase1
	@echo "=== [FI] Phase2: 生成精简白名单 XML ==="
	python3 generate_phase2_xml.py
	@echo "=== [FI] Phase2: vRTLmod 精简插桩 ==="
	bash run_vrtlmod.sh phase2
	@echo "=== [FI] Phase2: 运行故障注入仿真 ==="
	bash build_fi.sh phase2 run

# fi-full 复用 phase1 的全量插桩产物，无需重新 vRTLmod 也无需重跑 phase1 仿真
# 如果 phase1 插桩产物不存在，check-phase1-out 会报错提示先跑 make fi-phase1
# 输出: full_results_<mac|sort|matrix>_summary.csv
#       full_results_<mac|sort|matrix>_full_cycle.csv
check-phase1-out:
	@test -f vrtlmod_out_phase1/Vor1200_top_vrtlmodapi.hpp || \
	    (echo "[ERROR] phase1 插桩产物不存在，请先执行: make fi-phase1" && exit 1)

fi-full: check-phase1-out
	@echo "=== [FI] Full: 全量对比实验（三向量 × 全位 × 逐拍）==="
	bash build_fi.sh full run

# ── 3. 覆盖率统计流程 ─────────────────────────────────────────────────────

cov: cov-run cov-annotate

cov-run:
	@echo "=== [COV] Step1: 重新 Verilate（加 --coverage 插桩）==="
	bash verilate_cov.sh
	@echo "=== [COV] Step2: 编译并运行覆盖率测试台 ==="
	bash build_cov.sh run

cov-annotate:
	@echo "=== [COV] Step3: 生成注释报告 ==="
	mkdir -p cov_annotated_mac cov_annotated_sort cov_annotated_matrix cov_annotated_cumulative
	$(VERILATOR_COV) --annotate cov_annotated_mac/         or1200_cov_mac.dat
	$(VERILATOR_COV) --annotate cov_annotated_sort/        or1200_cov_sort.dat
	$(VERILATOR_COV) --annotate cov_annotated_matrix/      or1200_cov_matrix.dat
	$(VERILATOR_COV) --annotate cov_annotated_cumulative/  or1200_cov_cumulative.dat
	@echo "=== [COV] 报告已生成于 cov_annotated_*/ ==="

# ── 清理 ──────────────────────────────────────────────────────────────────

clean:
	rm -f $(addsuffix .elf, $(PROGRAMS)) \
	      $(addsuffix .bin, $(PROGRAMS)) \
	      $(addsuffix .hex, $(PROGRAMS))
	rm -rf cov_annotated_*/
	rm -f or1200_cov_*.dat
