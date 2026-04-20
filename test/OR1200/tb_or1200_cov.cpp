/*
 * tb_or1200_cov.cpp
 * OR1200 RTL Coverage Testbench — Three-Vector Coverage Statistics
 *
 * 策略：每个工作负载运行一次完整仿真，分别导出 .dat 覆盖率文件，
 *       VerilatedCov::zero() 在向量间清零，保持注册点不变。
 *
 * 输出文件：
 *   or1200_cov_mac.dat      — mac.hex 单独激励的覆盖率
 *   or1200_cov_sort.dat     — sort.hex 单独激励的覆盖率
 *   or1200_cov_matrix.dat   — matrix.hex 单独激励的覆盖率
 *   or1200_cov_cumulative.dat — 三向量累积覆盖率（union）
 */

#include "Vor1200_top.h"
#include "verilated.h"
#include "verilated_cov.h"

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cstring>

// ======================================================================
// Wishbone 虚拟内存（与 tb_or1200_fi.cpp 相同，独立使用）
// ======================================================================
class WishboneMemory {
public:
    static const int MEM_DEPTH = 8192;
    uint32_t ram[MEM_DEPTH];
    uint32_t golden_ram[MEM_DEPTH];

    WishboneMemory() {
        for (int i = 0; i < MEM_DEPTH; i++) golden_ram[i] = 0x15000000; // NOP
        reset();
    }

    bool load_hex(const std::string& filename) {
        for (int i = 0; i < MEM_DEPTH; i++) golden_ram[i] = 0x15000000;
        std::ifstream file(filename);
        if (!file.is_open()) {
            std::cerr << "ERROR: Cannot open " << filename << std::endl;
            return false;
        }
        std::string line;
        int idx = 0;
        while (std::getline(file, line) && idx < MEM_DEPTH)
            golden_ram[idx++] = std::stoul(line, nullptr, 16);
        std::cout << "  Loaded: " << filename << " (" << idx << " words)" << std::endl;
        reset();
        return true;
    }

    void reset() {
        std::copy(std::begin(golden_ram), std::end(golden_ram), std::begin(ram));
    }

    void eval(Vor1200_top* cpu) {
        if (cpu->iwb_cyc_o && cpu->iwb_stb_o) {
            uint32_t addr = (static_cast<uint32_t>(cpu->iwb_adr_o) >> 2) & 0x1FFF;
            cpu->iwb_dat_i = ram[addr];
            cpu->iwb_ack_i = 1;
        } else {
            cpu->iwb_ack_i = 0;
        }
        if (cpu->dwb_cyc_o && cpu->dwb_stb_o) {
            uint32_t addr = (static_cast<uint32_t>(cpu->dwb_adr_o) >> 2) & 0x1FFF;
            if (cpu->dwb_we_o) ram[addr] = cpu->dwb_dat_o;
            else               cpu->dwb_dat_i = ram[addr];
            cpu->dwb_ack_i = 1;
        } else {
            cpu->dwb_ack_i = 0;
            cpu->dwb_dat_i = 0;
        }
    }
};

// ======================================================================
// 运行单个工作负载的仿真
// 返回值：实际执行周期数（检测到 _loop 空转则提前退出）
// ======================================================================
static int run_workload(Vor1200_top* cpu, WishboneMemory& mem,
                        int max_cycles, const std::string& tag) {
    // 复位序列
    cpu->rst_i = 1;  cpu->clk_i = 0;
    cpu->iwb_clk_i = 0; cpu->iwb_rst_i = 1;
    cpu->dwb_clk_i = 0; cpu->dwb_rst_i = 1;
    cpu->clmode_i = 0; cpu->dbg_stall_i = 0; cpu->dbg_ewt_i = 0;
    cpu->dbg_stb_i = 0; cpu->dbg_we_i = 0; cpu->dbg_adr_i = 0; cpu->dbg_dat_i = 0;
    cpu->pm_cpustall_i = 0;
    cpu->iwb_ack_i = 0; cpu->iwb_err_i = 0; cpu->iwb_rty_i = 0; cpu->iwb_dat_i = 0;
    cpu->dwb_ack_i = 0; cpu->dwb_err_i = 0; cpu->dwb_rty_i = 0; cpu->dwb_dat_i = 0;
    cpu->pic_ints_i = 0;

    for (int r = 0; r < 10; r++) {
        cpu->clk_i = 1; cpu->iwb_clk_i = 1; cpu->dwb_clk_i = 1; cpu->eval();
        cpu->clk_i = 0; cpu->iwb_clk_i = 0; cpu->dwb_clk_i = 0; cpu->eval();
    }
    cpu->rst_i = 0; cpu->iwb_rst_i = 0; cpu->dwb_rst_i = 0;

    // ── PC 空转检测：_loop 使 PC 在两个相邻地址间循环 ──────────────────
    // reset.S: _loop: l.j _loop / l.nop  → fetch 交替出现 A 和 A+4
    // 连续 50 次 fetch 均落在同一对地址上，则认为程序已完成
    const int LOOP_THRESHOLD = 50;
    uint32_t pc_a = ~0u, pc_b = ~0u;  // 最近两个不同的 fetch 地址
    int loop_run  = 0;                 // 连续落在 (pc_a, pc_b) 对上的次数
    int actual_cycles = max_cycles;

    // 主仿真循环
    for (int cycle = 0; cycle < max_cycles; ++cycle) {
        cpu->clk_i = 1; cpu->iwb_clk_i = 1; cpu->dwb_clk_i = 1;
        cpu->eval();
        mem.eval(cpu);   // 应答后 iwb_ack_i 已置位
        cpu->eval();

        // 仅在有效取指周期采样 PC
        if (cpu->iwb_ack_i) {
            uint32_t pc = static_cast<uint32_t>(cpu->iwb_adr_o);
            if (pc == pc_a || pc == pc_b) {
                loop_run++;
            } else {
                // 新地址出现，滚动更新历史对
                pc_a     = pc_b;
                pc_b     = pc;
                loop_run = (pc_a != ~0u) ? 1 : 0;
            }
            // 条件：重复足够多次，且两地址仅相差 4（一条指令 + 延迟槽）
            if (loop_run >= LOOP_THRESHOLD && pc_a != ~0u &&
                (pc_b > pc_a ? pc_b - pc_a : pc_a - pc_b) == 4) {
                actual_cycles = cycle - LOOP_THRESHOLD + 1;
                std::cout << "  [" << tag << "] 程序完成于第 " << actual_cycles
                          << " 周期 (PC=0x" << std::hex << pc_a << std::dec
                          << ", 节省 " << (max_cycles - actual_cycles) << " 周期)" << std::endl;
                cpu->clk_i = 0; cpu->iwb_clk_i = 0; cpu->dwb_clk_i = 0; cpu->eval();
                return actual_cycles;
            }
        }

        cpu->clk_i = 0; cpu->iwb_clk_i = 0; cpu->dwb_clk_i = 0;
        cpu->eval();
    }
    std::cout << "  [" << tag << "] 达到上限 " << max_cycles
              << " 周期（未检测到空转，可能需要增大 max_cycles）" << std::endl;
    return actual_cycles;
}

// ======================================================================
// main
// ======================================================================
int main(int argc, char* argv[]) {
    Verilated::commandArgs(argc, argv);
    Verilated::randReset(0);

    struct WorkloadDef {
        std::string hex_file;
        std::string tag;
        int max_cycles;
    };

    std::vector<WorkloadDef> workloads = {
        {"mac.hex",    "mac",     400},
        {"sort.hex",   "sort",   1200},
        {"matrix.hex", "matrix", 2500},
    };

    Vor1200_top cpu;
    WishboneMemory mem;

    std::cout << "=== OR1200 RTL Coverage Collection ===" << std::endl;

    // ── 逐向量运行，独立导出覆盖率 ────────────────────────────────────────
    for (const auto& wl : workloads) {
        std::cout << "\n[" << wl.tag << "] Loading " << wl.hex_file
                  << " (" << wl.max_cycles << " cycles)" << std::endl;

        if (!mem.load_hex(wl.hex_file)) {
            std::cerr << "  Skipping " << wl.tag << std::endl;
            continue;
        }
        mem.reset();

        // 清零上一轮覆盖率计数器（保留注册点）
        VerilatedCov::zero();

        run_workload(&cpu, mem, wl.max_cycles, wl.tag);

        std::string dat_file = "or1200_cov_" + wl.tag + ".dat";
        VerilatedCov::write(dat_file.c_str());
        std::cout << "  Coverage written -> " << dat_file << std::endl;
    }

    // ── 累积覆盖率（三个向量联合）────────────────────────────────────────
    // 重新跑一次，不清零，积累所有向量的覆盖率
    std::cout << "\n[cumulative] Running all workloads for union coverage..." << std::endl;
    VerilatedCov::zero();

    for (const auto& wl : workloads) {
        if (!mem.load_hex(wl.hex_file)) continue;
        mem.reset();
        run_workload(&cpu, mem, wl.max_cycles, wl.tag);
        std::cout << "  Completed: " << wl.tag << std::endl;
    }

    VerilatedCov::write("or1200_cov_cumulative.dat");
    std::cout << "  Cumulative coverage written -> or1200_cov_cumulative.dat" << std::endl;

    std::cout << "\n=== Done. Generate annotated reports with:" << std::endl;
    for (const auto& wl : workloads) {
        std::cout << "  mkdir -p cov_annotated_" << wl.tag
                  << " && verilator_coverage --annotate cov_annotated_" << wl.tag
                  << "/ or1200_cov_" << wl.tag << ".dat" << std::endl;
    }
    std::cout << "  mkdir -p cov_annotated_cumulative"
              << " && verilator_coverage --annotate cov_annotated_cumulative/"
              << " or1200_cov_cumulative.dat" << std::endl;

    return 0;
}
