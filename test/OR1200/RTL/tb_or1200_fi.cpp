/*
 * tb_or1200_fi.cpp
 * OR1200 vRTLmod Differential Fault Injection Testbench (Ultimate OOM-Safe & Heap-Allocated)
 */

#include "Vor1200_top_vrtlmod_diffapi.hpp"
#include "Vor1200_top_vrtlmodapi.hpp"
#include "Vor1200_top.h"
#include "verilated.h"
#include "../sensitivity_analysis.hpp" 

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>
#include <vector>
#include <map>
#include <algorithm>

// ======================================================================
// 极简 Wishbone 虚拟内存模型 (支持指令与数据总线)
// ======================================================================
// ======================================================================
// 极简 Wishbone 虚拟内存模型 (支持指令与数据总线)
// ======================================================================
class WishboneMemory {
public:
    uint32_t ram[8192];
    uint32_t golden_ram[8192]; 

    WishboneMemory() {
        // 构造时先初始化为空跑 NOP
        for(int i = 0; i < 8192; i++) golden_ram[i] = 0x15000000; 
        reset();
    }

    // 新增：动态加载特定的 Hex 程序
    bool load_hex(const std::string& filename) {
        for(int i = 0; i < 8192; i++) golden_ram[i] = 0x15000000; // 清空旧程序
        std::ifstream file(filename);
        if(!file.is_open()) {
            std::cerr << "ERROR: 找不到文件 " << filename << std::endl;
            return false;
        }
        std::string line;
        int idx = 0;
        while (std::getline(file, line) && idx < 8192) {
            golden_ram[idx++] = std::stoul(line, nullptr, 16);
        }
        std::cout << ">>> 成功装载工作负载: " << filename << " (" << idx << " words) <<<" << std::endl;
        reset();
        return true;
    }

    void reset() {
        std::copy(std::begin(golden_ram), std::end(golden_ram), std::begin(ram));
    }

    void eval(Vor1200_top* cpu) {
        // --- 指令总线响应 ---
        if (cpu->iwb_cyc_o && cpu->iwb_stb_o) {
            // 使用右移 2 位替代除以 4，使用位掩码 & 0x1FFF 替代取模（对应 8192 深度）
            // 这样即使 iwb_adr_o 是一个乱码或巨大的值，也不会溢出 ram 数组
            uint32_t addr = (static_cast<uint32_t>(cpu->iwb_adr_o) >> 2) & 0x1FFF;
            cpu->iwb_dat_i = ram[addr];
            cpu->iwb_ack_i = 1;
        } else {
            // 当总线无效时，务必将 ack 清零，防止 CPU 误读上一拍的数据
            cpu->iwb_ack_i = 0;
        }

        // --- 数据总线响应 ---
        if (cpu->dwb_cyc_o && cpu->dwb_stb_o) {
            uint32_t addr = (static_cast<uint32_t>(cpu->dwb_adr_o) >> 2) & 0x1FFF;
            if (cpu->dwb_we_o) {
                ram[addr] = cpu->dwb_dat_o; 
            } else {
                cpu->dwb_dat_i = ram[addr]; 
            }
            cpu->dwb_ack_i = 1;
        } else {
            // 数据总线同样需要及时清除握手状态
            cpu->dwb_ack_i = 0;
            cpu->dwb_dat_i = 0; // 清除数据线噪音
        }
    }
};

int main(int argc, char *argv[])
{
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <output_base_name> [mode: full/plan]" << std::endl;
        return -1;
    }
    Verilated::commandArgs(argc, argv);
    Verilated::randReset(0);
    std::string base_output_name = argv[1];

    // 运行模式：
    //   full  - Phase 1 全量扫描：全位穷举 + 每 10 拍一个注入点
    //   plan  - Phase 2 精简仿真：读取 reduced_injection_plan.csv，记录内部寄存器差分
    std::string run_mode = (argc >= 3) ? argv[2] : "full";
    std::cout << "=== OR1200 FI Campaign | Mode: " << run_mode << " ===" << std::endl;
    if (run_mode != "full" && run_mode != "plan") {
        std::cerr << "ERROR: unknown mode '" << run_mode << "'. Valid: full / plan" << std::endl;
        return -1;
    }


    Vor1200_topVRTLmodAPI gFault_inst("or1200_fault");
    Vor1200_topVRTLmodAPI gRef_inst("or1200_ref");
    Vor1200_topVRTLmodAPIDifferential gDiff_inst(gFault_inst, gRef_inst);

    // 重新映射为指针，完美兼容下面的代码
    auto* gFault = &gFault_inst;
    auto* gRef   = &gRef_inst;
    auto* gDiff  = &gDiff_inst;

    SensitivityMap sensitivity_map;

    WishboneMemory mem_ref;
    WishboneMemory mem_fault;

    auto reset_cpu = [&](Vor1200_top* cpu) {
        cpu->rst_i = 1;
        cpu->clk_i = 0;
        
        cpu->iwb_clk_i = 0; cpu->iwb_rst_i = 1;
        cpu->dwb_clk_i = 0; cpu->dwb_rst_i = 1;
        
        cpu->clmode_i = 0;
        cpu->dbg_stall_i = 0; cpu->dbg_ewt_i = 0;
        cpu->dbg_stb_i = 0;   cpu->dbg_we_i = 0;
        cpu->dbg_adr_i = 0;   cpu->dbg_dat_i = 0;
        cpu->pm_cpustall_i = 0;

        cpu->iwb_ack_i = 0; cpu->iwb_err_i = 0; cpu->iwb_rty_i = 0; cpu->iwb_dat_i = 0;
        cpu->dwb_ack_i = 0; cpu->dwb_err_i = 0; cpu->dwb_rty_i = 0; cpu->dwb_dat_i = 0;
        cpu->pic_ints_i = 0;
    };

    auto check_output_diff = [&]() -> bool {
        bool pc_diff = (gRef->vrtl_.iwb_adr_o != gFault->vrtl_.iwb_adr_o);
        bool mem_data_diff = (gRef->vrtl_.dwb_we_o && gFault->vrtl_.dwb_we_o && 
                             (gRef->vrtl_.dwb_dat_o != gFault->vrtl_.dwb_dat_o));
        bool mem_addr_diff = (gRef->vrtl_.dwb_cyc_o != gFault->vrtl_.dwb_cyc_o) || 
                             (gRef->vrtl_.dwb_we_o != gFault->vrtl_.dwb_we_o);
        return pc_diff || mem_data_diff || mem_addr_diff;
    };

    size_t total_injections = 0;
    size_t completed_injections = 0;

// ====================================================================
// 【终极优化：基于工作负载的动态观察窗口】
// ====================================================================
struct WorkloadDef {
    std::string filename;
    int max_cycles;
};

std::vector<WorkloadDef> workloads = {
    {"mac.hex",     400},   // MAC + 位运算 + 多函数调用
    {"sort.hex",   1200},   // 选择排序 8 元素 + checksum
    {"matrix.hex", 2500}    // 3x3 矩阵乘法 + 多函数调用链
};

// ====================================================================
// 【plan 模式：加载降维注入计划 + 打开收敛路径 CSV】
// ====================================================================
// plan_map_all[workload][signal][bit] = {cycles}
std::map<std::string, std::map<std::string, std::map<unsigned, std::vector<int>>>> plan_map_all;

if (run_mode == "plan") {
    std::ifstream pf("reduced_injection_plan.csv");
    if (!pf.is_open()) {
        std::cerr << "ERROR: 找不到 reduced_injection_plan.csv" << std::endl;
        return -1;
    }
    std::string hdr, line;
    std::getline(pf, hdr);  // 跳过表头
    while (std::getline(pf, line)) {
        if (line.empty()) continue;
        std::istringstream ss(line);
        std::string sig, bs, cs, wl;
        std::getline(ss, sig, ',');
        std::getline(ss, bs,  ',');
        std::getline(ss, cs,  ',');
        std::getline(ss, wl,  ',');
        plan_map_all[wl][sig][static_cast<unsigned>(std::stoul(bs))].push_back(std::stoi(cs));
    }
    std::cout << "  → 已加载注入计划：" << plan_map_all.size() << " 个工作负载" << std::endl;
}

// 构建 target_id → full_name 反查表（plan 模式用于记录内部差分信号名）
std::map<uint64_t, std::string> id_to_name;
if (run_mode == "plan") {
    for (auto& kv : gFault->td_)
        id_to_name[std::hash<std::string>{}(kv.first)] = kv.first;
}

// 打开收敛路径 CSV（流式追加写入，无 OOM 风险）
std::ofstream conv_out;
if (run_mode == "plan") {
    conv_out.open("phase2_convergence_paths.csv");
    if (!conv_out.is_open()) {
        std::cerr << "ERROR: 无法创建 phase2_convergence_paths.csv" << std::endl;
        return -1;
    }
    conv_out << "InjSignal,InjBit,InjCycle,SimCycle,DiffSignal\n";
    std::cout << "  → 已打开收敛路径记录: phase2_convergence_paths.csv" << std::endl;
}

// 【外层循环：遍历所有工作负载】
for (size_t w_idx = 0; w_idx < workloads.size(); ++w_idx) 
{
    // 【关键修复】：开始新负载前清空上一轮数据，防止内存堆积和数据重合
    sensitivity_map.clear_all_records();
    size_t total_injections = 0;
    size_t completed_injections = 0;

    std::string current_hex = workloads[w_idx].filename;
    const int CURRENT_MAX_CYCLES = workloads[w_idx].max_cycles; // 动态提取生命周期！

    // 提取纯文件名作为标签 (如 "mac")
    std::string workload_tag = current_hex;
    size_t lastdot = workload_tag.find_last_of(".");
    if (lastdot != std::string::npos) workload_tag = workload_tag.substr(0, lastdot);

    std::cout << "\n>>> 正在准备工作负载: " << current_hex 
                << " (分配周期: " << CURRENT_MAX_CYCLES << ") <<<" << std::endl;

    if (!mem_ref.load_hex(current_hex)) {
        std::cerr << "跳过缺失的工作负载: " << current_hex << std::endl;
        continue;
    }
    mem_fault.load_hex(current_hex);

    // 【中层循环：遍历所有可注入的 RTL 寄存器】
    for (auto &it : gFault->td_)
    {
        vrtlfi::td::TDentry* target = it.second;
        std::string target_name = target->get_name();

        if (target_name.find("or1200_top") == std::string::npos) continue;

        // 排除内存数组（Cache/TLB/RF）：VlUnpacked 类型的 bits_ 是总位数（深度×位宽），
        // 而 onedimbits_ 是单元素位宽，两者不等即为数组，不参与注入
        if (target->onedimbits_ != target->bits_) continue;

        // ====================================================================
        // 【通用优化：基于位宽的智能边界采样 (Universal Boundary Sampling)】
        // ====================================================================
        std::vector<unsigned> bits_to_inject;
        std::vector<int> injection_cycles;

        if (run_mode == "full") {
            // ==========================================
            // 【full 模式：Phase 1 全量扫描基准】
            // 全位穷举 + 每 10 拍一个注入点，覆盖整个生命周期
            // ==========================================

            // 空间维度 (Bits)：全位穷举
            for (unsigned b = 0; b < target->bits_; ++b) {
                bits_to_inject.push_back(b);
            }

            // 时间维度 (Cycles)：每 10 拍一个注入点，从第 5 拍开始
            for (int c = 5; c < CURRENT_MAX_CYCLES; c += 10) {
                injection_cycles.push_back(c);
            }
        }
        else { // plan mode
            // plan 模式：从注入计划获取该信号的有效 bit 列表
            // injection_cycles 将在内层 bit 循环中按 bit 分别查询
            if (run_mode == "plan") {
                auto wl_it = plan_map_all.find(workload_tag);
                if (wl_it == plan_map_all.end()) continue;
                auto sig_it = wl_it->second.find(target_name);
                if (sig_it == wl_it->second.end()) continue;
                for (auto& kv : sig_it->second)
                    bits_to_inject.push_back(kv.first);
            }
        }

        // 【内层循环：遍历采样后的精华 Bit】
        for (unsigned bit : bits_to_inject)
        {
            // plan 模式：按 bit 从注入计划获取对应的注入周期列表
            // full 模式：使用上面已构建的 injection_cycles
            std::vector<int> bit_injection_cycles = injection_cycles;
            if (run_mode == "plan") {
                auto wl_it = plan_map_all.find(workload_tag);
                if (wl_it != plan_map_all.end()) {
                    auto sig_it = wl_it->second.find(target_name);
                    if (sig_it != wl_it->second.end()) {
                        auto bit_it = sig_it->second.find(bit);
                        if (bit_it != sig_it->second.end())
                            bit_injection_cycles = bit_it->second;
                        else
                            bit_injection_cycles.clear();
                    } else {
                        bit_injection_cycles.clear();
                    }
                } else {
                    bit_injection_cycles.clear();
                }
                if (bit_injection_cycles.empty()) continue;
            }

            // 【最内层循环：遍历时间点】
            for (int inj_cycle : bit_injection_cycles)
            {
                total_injections++;

                InjectionRecord record;
                record.target_name = target_name;
                record.target_id = std::hash<std::string>{}(target_name);
                record.bit_index = bit;
                record.injection_cycle = inj_cycle;
                
                // 【关键修复：打上当前工作负载的标签！】
                record.vector_index = w_idx; 
                
                record.latency = -1;
                record.duration = 0;
                record.output_impact_count = 0;
                // 每次注入前，将内存秒速复原为纯净的当前工作负载
                mem_ref.reset();
                mem_fault.reset();
                reset_cpu(&(gRef->vrtl_));
                reset_cpu(&(gFault->vrtl_));
                for(int r = 0; r < 10; r++) {
                    gRef->vrtl_.clk_i = 1;     gFault->vrtl_.clk_i = 1;
                    gRef->vrtl_.iwb_clk_i = 1; gFault->vrtl_.iwb_clk_i = 1;
                    gRef->vrtl_.dwb_clk_i = 1; gFault->vrtl_.dwb_clk_i = 1;
                    gRef->vrtl_.eval();        gFault->vrtl_.eval();
                    
                    gRef->vrtl_.clk_i = 0;     gFault->vrtl_.clk_i = 0;
                    gRef->vrtl_.iwb_clk_i = 0; gFault->vrtl_.iwb_clk_i = 0;
                    gRef->vrtl_.dwb_clk_i = 0; gFault->vrtl_.dwb_clk_i = 0;
                    gRef->vrtl_.eval();        gFault->vrtl_.eval();
                }
                
                gRef->vrtl_.rst_i = 0;     gFault->vrtl_.rst_i = 0;
                gRef->vrtl_.iwb_rst_i = 0; gFault->vrtl_.iwb_rst_i = 0;
                gRef->vrtl_.dwb_rst_i = 0; gFault->vrtl_.dwb_rst_i = 0;
                // ==========================================
                // 【修改 A：防弹加固版 prep_inject】
                // ==========================================
                if (target == nullptr) continue; // 基础防御

                target->disarm();
                target->reset_cntr();
                // 核心加固逻辑：防止 prep_inject 内部发生指针越界导致段错误
                bool prep_success = false;
                try {
                    if (gFault->prep_inject(*target, bit) == 0) {
                        prep_success = true;
                    }
                } catch (...) {
                    // 如果底层硬件钩子有问题，我们记录一下并优雅跳过，而不是让整个程序崩溃
                    std::cerr << "!!! CRITICAL: Exception caught during prep_inject for target: " 
                              << target_name << " bit: " << bit << std::endl;
                    prep_success = false;
                }

                if (!prep_success) continue;
                // const int total_cycles = 100; // 固定周期上限已废弃，改为基于工作负载的动态观察窗口
                int last_diff_cycle = -1;

                for (int cycle = 0; cycle < CURRENT_MAX_CYCLES; ++cycle)
                {
                    if (cycle == inj_cycle) target->arm();

                    gRef->vrtl_.clk_i = 1;     gFault->vrtl_.clk_i = 1;
                    gRef->vrtl_.iwb_clk_i = 1; gFault->vrtl_.iwb_clk_i = 1;
                    gRef->vrtl_.dwb_clk_i = 1; gFault->vrtl_.dwb_clk_i = 1;
                    gRef->vrtl_.eval();        gFault->vrtl_.eval();
                    
                    mem_ref.eval(&(gRef->vrtl_));
                    mem_fault.eval(&(gFault->vrtl_));
                    
                    gRef->vrtl_.eval();        gFault->vrtl_.eval();

                    gRef->vrtl_.clk_i = 0;     gFault->vrtl_.clk_i = 0;
                    gRef->vrtl_.iwb_clk_i = 0; gFault->vrtl_.iwb_clk_i = 0;
                    gRef->vrtl_.dwb_clk_i = 0; gFault->vrtl_.dwb_clk_i = 0;
                    gRef->vrtl_.eval();        gFault->vrtl_.eval();

                    gDiff->diff_target_dictionaries();
                    auto triplet_vec = gDiff->compute_diff_vector();
                    record.propagation_timeline.push_back(triplet_vec);

                    // 【plan 模式：流式记录所有内部寄存器差分 → 收敛点分析】
                    if (run_mode == "plan" && conv_out.is_open() && !triplet_vec.empty()) {
                        for (const auto& triplet : triplet_vec) {
                            auto it = id_to_name.find(triplet.target_id_);
                            if (it != id_to_name.end()) {
                                conv_out << target_name << ","
                                         << bit            << ","
                                         << inj_cycle      << ","
                                         << cycle          << ","
                                         << it->second     << "\n";
                            }
                        }
                    }

                    for (const auto& triplet : triplet_vec) {
                        record.affected_targets.insert(triplet.target_id_);
                    }

                    std::map<std::string, std::string> output_diffs;
                    // PC divergence (instruction fetch address)
                    if (gRef->vrtl_.iwb_adr_o != gFault->vrtl_.iwb_adr_o) {
                        output_diffs["PC_fault"] = uint64_to_hex(gFault->vrtl_.iwb_adr_o, 32);
                        output_diffs["PC_ref"]   = uint64_to_hex(gRef->vrtl_.iwb_adr_o, 32);
                    }
                    // Data bus write data divergence
                    if (gRef->vrtl_.dwb_we_o && gFault->vrtl_.dwb_we_o &&
                        (gRef->vrtl_.dwb_dat_o != gFault->vrtl_.dwb_dat_o)) {
                        output_diffs["DDAT_fault"] = uint64_to_hex(gFault->vrtl_.dwb_dat_o, 32);
                        output_diffs["DDAT_ref"]   = uint64_to_hex(gRef->vrtl_.dwb_dat_o, 32);
                    }
                    // Data bus address divergence
                    if (gRef->vrtl_.dwb_cyc_o && gFault->vrtl_.dwb_cyc_o &&
                        (gRef->vrtl_.dwb_adr_o != gFault->vrtl_.dwb_adr_o)) {
                        output_diffs["DADR_fault"] = uint64_to_hex(gFault->vrtl_.dwb_adr_o, 32);
                        output_diffs["DADR_ref"]   = uint64_to_hex(gRef->vrtl_.dwb_adr_o, 32);
                    }
                    // Control signal divergence (write-enable mismatch)
                    if (gRef->vrtl_.dwb_we_o != gFault->vrtl_.dwb_we_o) {
                        output_diffs["DWE_fault"] = uint64_to_hex(gFault->vrtl_.dwb_we_o, 1);
                    }
                    // ==========================================================
                    // 【终极修复：稀疏存储 + 绝对时间戳】
                    // 只有当存在外部差异时，才打上当前周期标签并存入矩阵。
                    // 这将把 CSV 文件大小压缩 99%，同时防止索引错位！
                    // ==========================================================
                    if (!output_diffs.empty()) {
                        output_diffs["_at_cycle"] = std::to_string(cycle);
                        record.output_diff_matrix.push_back(output_diffs);
                    }

                    if (check_output_diff()) {
                        if (record.latency == -1) record.latency = cycle - inj_cycle;
                        last_diff_cycle = cycle;
                        record.output_impact_count = 1; 
                    }
                }

                if (last_diff_cycle >= 0 && record.latency >= 0) {
                    record.duration = (last_diff_cycle - inj_cycle) - record.latency + 1;
                }
                
                auto cntrs = target->get_cntr();
                bool injected = std::any_of(cntrs.begin(), cntrs.end(), [](int c){ return c > 0; });
                
                if (injected) {
                    // 1. 生成指纹
                    record.propagation_fingerprint = compute_propagation_fingerprint(record);
                    
                    // 【修复 2：防 OOM 核爆】销毁恐怖的时序差异大军
                    record.propagation_timeline.clear();
                    record.propagation_timeline.shrink_to_fit();
                    
                    // 2. 轻量级记录存入字典
                    sensitivity_map.add_injection_record(record);
                }

                completed_injections++;
                if (completed_injections % 100 == 0) {
                    // 换成 endl 强制刷到磁盘和屏幕
                    std::cout << "Progress [" << workload_tag << "]: " 
                                << completed_injections << "/" << total_injections << "\r" << std::flush;
                    }
            } 
        } 
    } 

// 运行完一个负载，立即导出对应的数据
    std::cout << "\n>>> Exporting results for [" << workload_tag << "]..." << std::endl;
    sensitivity_map.compute_signal_statistics();
    // full 模式输出 *_summary1.csv / *_full_cycle1.csv (Phase 1)
    // plan 模式输出 *_summary2.csv / *_full_cycle2.csv (Phase 2)
    std::string suffix = (run_mode == "full") ? "1" : "2";
    sensitivity_map.export_to_csv(base_output_name + "_" + workload_tag + "_summary" + suffix + ".csv");
    sensitivity_map.export_full_cycle_matrix(base_output_name + "_" + workload_tag + "_full_cycle" + suffix + ".csv");

}
    std::cout << "=== All Campaigns Done! ===" << std::endl;

    if (conv_out.is_open()) {
        conv_out.close();
        std::cout << "✅ 收敛路径已写入: phase2_convergence_paths.csv" << std::endl;
    }

    return 0;
}
