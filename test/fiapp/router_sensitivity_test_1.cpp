/*
 * Copyright 2021 Chair of EDA, Technical University of Munich
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

////////////////////////////////////////////////////////////////////////////////
/// @file router_sensitivity_test.cpp
/// @brief Multi-dimensional sensitivity analysis test for router_top design
////////////////////////////////////////////////////////////////////////////////

#include "Vrouter_top_vrtlmod_diffapi.hpp"
#include "Vrouter_top_vrtlmodapi.hpp"
#include "Vrouter_top.h"
#include "Vrouter_top___024root.h"
#include "verilated.h"
#include "../sensitivity_analysis.hpp"

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

int sc_main(int argc, char *argv[])
{
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <output_json>" << std::endl;
        std::cerr << "Example: " << argv[0] << " router_sensitivity_results.json" << std::endl;
        return -1;
    }

    std::cout << "=== vRTLmod Multi-Dimensional Sensitivity Analysis ===" << std::endl;
    std::cout << "Design: router_top" << std::endl;
    std::cout << "Output: " << argv[1] << std::endl << std::endl;

    // Create faulty and reference models
    Vrouter_topVRTLmodAPI gFault("Vrouter_top_fault");
    Vrouter_topVRTLmodAPI gRef("Vrouter_top_ref");
    Vrouter_topVRTLmodAPIDifferential gDiff(gFault, gRef);

    // Create testbench signals for SystemC
    sc_signal<bool> tb_clk{ "clk" };
    sc_signal<bool> tb_rst_n{ "rst_n" };
    sc_signal<bool> tb_rx_valid{ "rx_valid" };
    sc_signal<sc_bv<16>> tb_rx_data{ "rx_data" };

    // Faulty model outputs
    sc_signal<bool> tb_port0_valid{ "port0_valid" }, ref_port0_valid{ "ref_port0_valid" };
    sc_signal<bool> tb_port1_valid{ "port1_valid" }, ref_port1_valid{ "ref_port1_valid" };
    sc_signal<sc_bv<16>> tb_port0_data{ "port0_data" }, ref_port0_data{ "ref_port0_data" };
    sc_signal<sc_bv<16>> tb_port1_data{ "port1_data" }, ref_port1_data{ "ref_port1_data" };

    // Bind faulty model ports
    gFault.vrtl_.clk(tb_clk);
    gFault.vrtl_.rst_n(tb_rst_n);
    gFault.vrtl_.rx_valid(tb_rx_valid);
    gFault.vrtl_.rx_data(tb_rx_data);
    gFault.vrtl_.port0_valid(tb_port0_valid);
    gFault.vrtl_.port1_valid(tb_port1_valid);
    gFault.vrtl_.port0_data(tb_port0_data);
    gFault.vrtl_.port1_data(tb_port1_data);

    // Bind reference model ports
    gRef.vrtl_.clk(tb_clk);
    gRef.vrtl_.rst_n(tb_rst_n);
    gRef.vrtl_.rx_valid(tb_rx_valid);
    gRef.vrtl_.rx_data(tb_rx_data);
    gRef.vrtl_.port0_valid(ref_port0_valid);
    gRef.vrtl_.port1_valid(ref_port1_valid);
    gRef.vrtl_.port0_data(ref_port0_data);
    gRef.vrtl_.port1_data(ref_port1_data);

    // Create sensitivity map
    SensitivityMap sensitivity_map;

    // Define simulation control functions
    auto clockspin = [&](int n = 1) -> void {
        static const sc_core::sc_time halfspintime{ 5.0, sc_core::SC_NS };
        for (; n > 0; --n) {
            tb_clk.write(1);
            sc_core::sc_start(halfspintime);
            tb_clk.write(0);
            sc_core::sc_start(halfspintime);
        }
    };

    auto reset = [&](void) -> void {
        tb_rst_n.write(0);  // Active-low reset
        tb_rx_valid.write(0);
        tb_rx_data.write(0);
        clockspin(3);
        tb_rst_n.write(1);  // Release reset
    };

    // Helper: check if output ports have differences
    auto check_output_diff = [&]() -> bool {
        return (gDiff.port0_valid_diff_ != 0) || (gDiff.port1_valid_diff_ != 0) ||
               (gDiff.port0_data_diff_ != 0) || (gDiff.port1_data_diff_ != 0);
    };

    // Helper: count output impacts
    auto count_output_impacts = [&]() -> size_t {
        size_t count = 0;
        if (gDiff.port0_valid_diff_ != 0) count++;
        if (gDiff.port1_valid_diff_ != 0) count++;
        if (gDiff.port0_data_diff_ != 0) count++;
        if (gDiff.port1_data_diff_ != 0) count++;
        return count;
    };

    // VRTL warm-up
    tb_rst_n.write(1);
    clockspin();

    // ======================================================================
    // Golden trace: run reference model alone (no injection) for 30 cycles,
    // print every internal signal every clock to verify stimulus & pipeline.
    // ======================================================================
    {
        std::cout << "========== GOLDEN TRACE (no injection, 30 cycles) ==========" << std::endl;
        // Print header
        std::cout << std::left
                  << std::setw(5)  << "CYC"
                  << std::setw(10) << "rx_vld"
                  << std::setw(10) << "rx_data"
                  << std::setw(12) << "int_vld"
                  << std::setw(12) << "int_data"
                  << std::setw(8)  << "p_state"
                  << std::setw(10) << "p_route"
                  << std::setw(10) << "p_cmd"
                  << std::setw(12) << "p_payload"
                  << std::setw(10) << "p_valid"
                  << std::setw(10) << "a_valid"
                  << std::setw(10) << "a_dout"
                  << std::setw(10) << "p0_vld"
                  << std::setw(10) << "p0_data"
                  << std::setw(10) << "p1_vld"
                  << std::setw(10) << "p1_data"
                  << std::endl;
        std::cout << std::string(157, '-') << std::endl;

        // Reset reference model
        tb_rst_n.write(0);
        tb_rx_valid.write(0);
        tb_rx_data.write(0);
        clockspin(3);
        tb_rst_n.write(1);

        for (int cycle = 0; cycle < 30; ++cycle) {
            // Same 4-beat stimulus as the injection test
            int packet_phase = cycle % 4;
            if (packet_phase == 1) {
                // 唤醒 FSM
                tb_rx_valid.write(1);
                tb_rx_data.write(0x0000);
            } else if (packet_phase == 2) {
                // 发送 Header (0xAA04 对应 cmd=001, route=00)
                tb_rx_valid.write(1);
                tb_rx_data.write(0xAA04);
            } else if (packet_phase == 3) {
                // 发送 Payload
                tb_rx_valid.write(1);
                tb_rx_data.write(0x1000 + (cycle << 4));
            } else {
                // Idle 间隔
                tb_rx_valid.write(0);
                tb_rx_data.write(0);
            }

            clockspin(1);

            // Read all internal signals via rootp
            auto* r = gRef.vrtl_.rootp;
            std::cout << std::left
                      << std::setw(5)  << cycle
                      << std::setw(10) << (int)tb_rx_valid.read()
                      << std::setw(10) << std::hex << (int)tb_rx_data.read().to_uint()
                      << std::setw(12) << (int)r->router_top__DOT__internal_rx_valid
                      << std::setw(12) << (int)r->router_top__DOT__internal_rx_data
                      << std::setw(8)  << (int)r->router_top__DOT__u_parser__DOT__state
                      << std::setw(10) << (int)r->router_top__DOT__u_parser__DOT__r_route_dest
                      << std::setw(10) << (int)r->router_top__DOT__u_parser__DOT__r_process_cmd
                      << std::setw(12) << (int)r->router_top__DOT__u_parser__DOT__r_payload_out
                      << std::setw(10) << (int)r->router_top__DOT__u_parser__DOT__r_parser_valid
                      << std::setw(10) << (int)r->router_top__DOT__u_alu__DOT__r_alu_valid
                      << std::setw(10) << (int)r->router_top__DOT__u_alu__DOT__r_dout
                      << std::setw(10) << (int)r->router_top__DOT__u_buffer__DOT__r_port0_vld
                      << std::setw(10) << (int)r->router_top__DOT__u_buffer__DOT__r_port0_tx
                      << std::setw(10) << (int)r->router_top__DOT__u_buffer__DOT__r_port1_vld
                      << std::setw(10) << (int)r->router_top__DOT__u_buffer__DOT__r_port1_tx
                      << std::dec << std::endl;
        }
        std::cout << "========== END GOLDEN TRACE ==========" << std::endl << std::endl;
    }

    std::cout << "Starting 3D sensitivity analysis..." << std::endl;
    std::cout << "Dimensions: Signal × Time × Propagation" << std::endl << std::endl;

    size_t total_injections = 0;
    size_t completed_injections = 0;

    // ========== Dimension 1: Iterate over all injectable signals ==========
    for (auto &it : gFault.td_)
    {
        vrtlfi::td::TDentry* target = it.second;
        std::string target_name = target->get_name();

        // Skip SystemC port signals (clk, rst_n, rx_valid, rx_data, port outputs)
        // Only inject internal signals (router_top__DOT__)
        if (target_name.find("router_top__DOT__") == std::string::npos) {
            std::cout << "Skipping port signal: " << target_name << std::endl;
            continue;
        }

        std::cout << "Analyzing signal: " << target_name << " (" << target->bits_ << " bits)" << std::endl;

        // Iterate over all bits of this signal
        for (unsigned bit = 0; bit < target->bits_; ++bit)
        {
            // ========== Dimension 2: Iterate over injection time points ==========
            // Test multiple injection cycles to explore temporal dimension
            std::vector<int> injection_cycles = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

            for (int inj_cycle : injection_cycles)
            {
                total_injections++;

                // Create injection record
                InjectionRecord record;
                record.target_name = target_name;
                record.target_id = std::hash<std::string>{}(target_name);
                record.bit_index = bit;
                record.injection_cycle = inj_cycle;
                record.latency = -1;
                record.duration = 0;
                record.output_impact_count = 0;

                // 1. Reset circuit
                reset();
                // 2. 利用 gDiff 的同步功能，暴力覆盖底层脏内存
                // 因为 vrtlmod 的 gDiff 是基于这两个模型创建的，这一步能很大程度洗掉旧伤
                gDiff.diff_target_dictionaries(); // 强制刷新一次

                if (gFault.prep_inject(*target, bit) != 0) {
                    continue;
                }
                // Prepare injection (but don't arm yet)
                if (gFault.prep_inject(*target, bit) != 0) {
                    std::cerr << "  [WARN] Failed to prep injection for bit " << bit << std::endl;
                    continue;
                }

                // ========== Unified Time-Space Loop: Stimulus + Injection + Observation ==========
                const int total_cycles = 20;  // Total observation window
                int last_diff_cycle = -1;

                for (int cycle = 0; cycle < total_cycles; ++cycle)
                {
                    // ========== Phase 1: Apply Stimulus (Continuous Packet Stream) ==========
                    // Send packets continuously to keep the pipeline active
                    // Packet format: Header (cycle % 3 == 1), Payload (cycle % 3 == 2), Idle (cycle % 3 == 0)

                    int packet_phase = cycle % 4;

                    if (packet_phase == 1) {
                        // 节拍 1: 唤醒 FSM (触发 IDLE -> HEADER)
                        // 此时给 valid 即可，数据是什么无所谓
                        tb_rx_valid.write(1);
                        tb_rx_data.write(0x0000); 
                    }
                    else if (packet_phase == 2) {
                        // 节拍 2: 发送 Header (FSM 处于 HEADER 状态，解析并触发 HEADER -> PAYLOAD)
                        tb_rx_valid.write(1);
                        tb_rx_data.write(0xAA04); // header=AA, cmd=010(掩蔽), route=00(Port0)
                    }
                    else if (packet_phase == 3) {
                        // 节拍 3: 发送 Payload (FSM 处于 PAYLOAD 状态，正常处理并输出)
                        tb_rx_valid.write(1);
                        tb_rx_data.write(0x1000 + (cycle << 4)); // 不断变化的负载数据
                    }
                    else {
                        // 节拍 0: Idle (流水线断流，FSM 退回 IDLE)
                        tb_rx_valid.write(0);
                        tb_rx_data.write(0);
                    }

                    // ========== Phase 2: Fault Injection (Arm at target cycle) ==========
                    if (cycle == inj_cycle) {
                        target->arm();  // Inject fault at this exact cycle
                    }

                    // ========== Phase 3: Clock Advance ==========
                    clockspin(1);
                    // ========== Dimension 1: Iterate over all injectable signals ==========
                }
            }
        }
    }
    for (auto &it : gFault.td_)
    {
        vrtlfi::td::TDentry* target = it.second;
        std::string target_name = target->get_name();

        // 仅注入路由器内部信号
        if (target_name.find("router_top__DOT__") == std::string::npos) {
            continue;
        }

        std::cout << "Analyzing signal: " << target_name << " (" << target->bits_ << " bits)" << std::endl;

        for (unsigned bit = 0; bit < target->bits_; ++bit)
        {
            std::vector<int> injection_cycles = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

            for (int inj_cycle : injection_cycles)
            {
                total_injections++;

                InjectionRecord record;
                record.target_name = target_name;
                record.target_id = std::hash<std::string>{}(target_name);
                record.bit_index = bit;
                record.injection_cycle = inj_cycle;
                record.latency = -1;
                record.duration = 0;
                record.output_impact_count = 0;

                // ==============================================================
                // 【极其关键】：为了防止 C++ 内存毒化，必须在每次注入前，
                // 强制将 Flt 模型的内部状态与 Ref 模型完全对齐！
                // ==============================================================
                // 1. 先进行常规引脚复位
                reset();
                
                // 2. 利用 gDiff 的同步功能，暴力覆盖底层脏内存
                // 因为 vrtlmod 的 gDiff 是基于这两个模型创建的，这一步能很大程度洗掉旧伤
                gDiff.diff_target_dictionaries(); // 强制刷新一次

                if (gFault.prep_inject(*target, bit) != 0) {
                    continue;
                }

                const int total_cycles = 20; 
                int last_diff_cycle = -1;

                for (int cycle = 0; cycle < total_cycles; ++cycle)
                {
                    // 完美的 4 节拍无掩蔽发包
                    int packet_phase = cycle % 4;
                    if (packet_phase == 1) {
                        tb_rx_valid.write(1); tb_rx_data.write(0x0000); 
                    } else if (packet_phase == 2) {
                        tb_rx_valid.write(1); tb_rx_data.write(0xAA04); // 异或 0xFFFF
                    } else if (packet_phase == 3) {
                        tb_rx_valid.write(1); tb_rx_data.write(0x1000 + (cycle << 4)); 
                    } else {
                        tb_rx_valid.write(0); tb_rx_data.write(0); 
                    }

                    // 准时触发注入
                    if (cycle == inj_cycle) {
                        target->arm();  
                    }

                    clockspin(1);

                    // ==============================================================
                    // 【终极防骗】：抛弃内部 Diff，直接对比最外层的物理引脚！
                    // 这能绝对真实地反映出故障是否影响了最终的功能输出。
                    // ==============================================================
                    
                    // 读取 SystemC 顶层引脚当前的值
                    bool p0_v_f = tb_port0_valid.read();  bool p0_v_r = ref_port0_valid.read();
                    bool p1_v_f = tb_port1_valid.read();  bool p1_v_r = ref_port1_valid.read();
                    auto p0_d_f = tb_port0_data.read();   auto p0_d_r = ref_port0_data.read();
                    auto p1_d_f = tb_port1_data.read();   auto p1_d_r = ref_port1_data.read();

                    // 判断是否有任何一个引脚产生了差异
                    bool has_output_diff = (p0_v_f != p0_v_r) || (p1_v_f != p1_v_r) || 
                                           (p0_d_f != p0_d_r) || (p1_d_f != p1_d_r);

                    // 收集受波及的内部靶点 (仅用于画网络图，不作为是否破坏的依据)
                    gDiff.diff_target_dictionaries();
                    auto triplet_vec = gDiff.compute_diff_vector();
                    record.propagation_timeline.push_back(triplet_vec);
                    for (const auto& triplet : triplet_vec) {
                        record.affected_targets.insert(triplet.target_id_);
                    }

                    // ==============================================================
                    // 【绝对时序护城河】：只有在注入发生之后出现的引脚差异，才算是有效差异！
                    // 这彻底过滤掉了前几次实验遗留死锁导致的 0 周期虚假报错。
                    // ==============================================================
                    if (has_output_diff && cycle >= inj_cycle) { 
                        if (record.latency == -1) {
                            record.latency = cycle - inj_cycle; // 记录真正的潜伏期
                        }
                        last_diff_cycle = cycle;
                        
                        // 统计受影响的端口数量
                        size_t diff_cnt = 0;
                        if (p0_v_f != p0_v_r) diff_cnt++;
                        if (p1_v_f != p1_v_r) diff_cnt++;
                        if (p0_d_f != p0_d_r) diff_cnt++;
                        if (p1_d_f != p1_d_r) diff_cnt++;
                        record.output_impact_count = diff_cnt;
                        
                        // 为了记录详细差异矩阵
                        std::map<std::string, std::string> output_diffs;
                        if (p0_v_f != p0_v_r) output_diffs["port0_valid"] = "1";
                        if (p1_v_f != p1_v_r) output_diffs["port1_valid"] = "1";
                        if (p0_d_f != p0_d_r) output_diffs["port0_data"] = "DIFF";
                        if (p1_d_f != p1_d_r) output_diffs["port1_data"] = "DIFF";
                        record.output_diff_matrix.push_back(output_diffs);
                    } else {
                        record.output_diff_matrix.push_back({});
                    }
                }

                // 计算持续时间
                if (last_diff_cycle >= 0 && record.latency >= 0) {
                    record.duration = (last_diff_cycle - inj_cycle) - record.latency + 1;
                } else {
                    record.duration = 0;
                }
                
                record.propagation_fingerprint = compute_propagation_fingerprint(record);
                sensitivity_map.add_injection_record(record);

                completed_injections++;
                if (completed_injections % 10 == 0) {
                    std::cout << "  Progress: " << completed_injections << "/" << total_injections
                              << " (" << (100.0 * completed_injections / total_injections) << "%)" << std::endl;
                }
            }
        }
    }
    //                 // 【新增 Debug 代码：只抓取注入 state 时的现场】
    //                 if (target_name.find("state") != std::string::npos && cycle == inj_cycle) {
    //                     auto* r_ref = gRef.vrtl_.rootp;
    //                     auto* r_flt = gFault.vrtl_.rootp;
                        
    //                     std::cout << "\n[DEBUG] Target: " << target_name << " Bit: " << bit 
    //                               << " injected at Cycle " << cycle << std::endl;
                        
    //                     // 打印底层真实内存的值
    //                     std::cout << "  -> Ref State:  " << (int)r_ref->router_top__DOT__u_parser__DOT__state 
    //                               << " (Healthy)\n";
    //                     std::cout << "  -> Flt State:  " << (int)r_flt->router_top__DOT__u_parser__DOT__state 
    //                               << " (Should be flipped!)\n";
                        
    //                     // 打印下级流水线的值，看是否传播
    //                     std::cout << "  -> Ref int_data: " << std::hex << (int)r_ref->router_top__DOT__internal_rx_data << std::dec << "\n";
    //                     std::cout << "  -> Flt int_data: " << std::hex << (int)r_flt->router_top__DOT__internal_rx_data << std::dec << "\n";
    //                 }
    //                 // ========== Phase 4: Differential Observation ==========
    //                 // IMPORTANT: Compute differential AFTER clock edge
    //                 // This ensures we capture the effect of injection that occurred in this cycle
    //                 gDiff.diff_target_dictionaries();
    //                 auto triplet_vec = gDiff.compute_diff_vector();

    //                 // Store propagation path
    //                 record.propagation_timeline.push_back(triplet_vec);

    //                 // Collect affected signals
    //                 for (const auto& triplet : triplet_vec) {
    //                     record.affected_targets.insert(triplet.target_id_);
    //                 }

    //                 // Collect output port differential values (hex)
    //                 std::map<std::string, std::string> output_diffs;

    //                 if (gDiff.port0_valid_diff_ != 0) {
    //                     output_diffs["port0_valid"] = uint64_to_hex(gDiff.port0_valid_diff_, 1);
    //                 }

    //                 if (gDiff.port1_valid_diff_ != 0) {
    //                     output_diffs["port1_valid"] = uint64_to_hex(gDiff.port1_valid_diff_, 1);
    //                 }

    //                 if (gDiff.port0_data_diff_ != 0) {
    //                     uint64_t port0_val = 0;
    //                     for (int i = 0; i < 16; ++i) {
    //                         if (gDiff.port0_data_diff_[i] == '1') {
    //                             port0_val |= (1ULL << i);
    //                         }
    //                     }
    //                     output_diffs["port0_data"] = uint64_to_hex(port0_val, 16);
    //                 }

    //                 if (gDiff.port1_data_diff_ != 0) {
    //                     uint64_t port1_val = 0;
    //                     for (int i = 0; i < 16; ++i) {
    //                         if (gDiff.port1_data_diff_[i] == '1') {
    //                             port1_val |= (1ULL << i);
    //                         }
    //                     }
    //                     output_diffs["port1_data"] = uint64_to_hex(port1_val, 16);
    //                 }

    //                 record.output_diff_matrix.push_back(output_diffs);

    //                 // Check output port differences
    //                 bool has_output_diff = check_output_diff();
    //                 if (has_output_diff) {
    //                     if (record.latency == -1) {
    //                         // Latency is relative to injection cycle
    //                         record.latency = cycle - inj_cycle;
    //                     }
    //                     last_diff_cycle = cycle;
    //                     record.output_impact_count = count_output_impacts();
    //                 }
    //             }

    //             // Compute derived metrics
    //             if (last_diff_cycle >= 0 && record.latency >= 0) {
    //                 record.duration = (last_diff_cycle - inj_cycle) - record.latency + 1;
    //             } else {
    //                 record.duration = 0;
    //             }
    //             record.propagation_fingerprint = compute_propagation_fingerprint(record);

    //             // Add record to sensitivity map
    //             sensitivity_map.add_injection_record(record);

    //             completed_injections++;
    //             if (completed_injections % 10 == 0) {
    //                 std::cout << "  Progress: " << completed_injections << "/" << total_injections
    //                           << " (" << (100.0 * completed_injections / total_injections) << "%)" << std::endl;
    //             }
    //         }
    //     }
    // }

    // std::cout << "\nCompleted " << completed_injections << " injection experiments." << std::endl;

    // Compute signal-level statistics
    std::cout << "Computing signal-level sensitivity statistics..." << std::endl;
    sensitivity_map.compute_signal_statistics();

    // Export results
    std::cout << "Exporting results to " << argv[1] << "..." << std::endl;
    sensitivity_map.export_to_json(argv[1]);

    // Export additional formats
    std::string base_name = std::string(argv[1]);
    size_t dot_pos = base_name.find_last_of('.');
    if (dot_pos != std::string::npos) {
        base_name = base_name.substr(0, dot_pos);
    }

    sensitivity_map.export_to_csv(base_name + ".csv");
    sensitivity_map.export_sensitivity_matrix(base_name + "_matrix.csv");
    sensitivity_map.export_full_cycle_matrix(base_name + "_full_cycle.csv");

    std::cout << "\n=== Analysis Complete ===" << std::endl;
    std::cout << "Results exported to:" << std::endl;
    std::cout << "  - " << argv[1] << " (JSON)" << std::endl;
    std::cout << "  - " << base_name << ".csv (CSV summary)" << std::endl;
    std::cout << "  - " << base_name << "_matrix.csv (Sensitivity matrix)" << std::endl;
    std::cout << "  - " << base_name << "_full_cycle.csv (Full-cycle differential matrix)" << std::endl;

    return 0;
}
