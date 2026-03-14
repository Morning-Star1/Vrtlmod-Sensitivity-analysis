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

    // // ======================================================================
    // // Golden trace: run reference model alone (no injection) for 30 cycles,
    // // print every internal signal every clock to verify stimulus & pipeline.
    // // ======================================================================
    // {
    //     std::cout << "========== GOLDEN TRACE (no injection, 30 cycles) ==========" << std::endl;
    //     // Print header
    //     std::cout << std::left
    //               << std::setw(5)  << "CYC"
    //               << std::setw(10) << "rx_vld"
    //               << std::setw(10) << "rx_data"
    //               << std::setw(12) << "int_vld"
    //               << std::setw(12) << "int_data"
    //               << std::setw(8)  << "p_state"
    //               << std::setw(10) << "p_route"
    //               << std::setw(10) << "p_cmd"
    //               << std::setw(12) << "p_payload"
    //               << std::setw(10) << "p_valid"
    //               << std::setw(10) << "a_valid"
    //               << std::setw(10) << "a_dout"
    //               << std::setw(10) << "p0_vld"
    //               << std::setw(10) << "p0_data"
    //               << std::setw(10) << "p1_vld"
    //               << std::setw(10) << "p1_data"
    //               << std::endl;
    //     std::cout << std::string(157, '-') << std::endl;

    //     // Reset reference model
    //     tb_rst_n.write(0);
    //     tb_rx_valid.write(0);
    //     tb_rx_data.write(0);
    //     clockspin(3);
    //     tb_rst_n.write(1);

    //     for (int cycle = 0; cycle < 30; ++cycle) {
    //         // Same 4-beat stimulus as the injection test
    //         int packet_phase = cycle % 4;
    //         if (packet_phase == 1) {
    //             // 唤醒 FSM
    //             tb_rx_valid.write(1);
    //             tb_rx_data.write(0x0000);
    //         } else if (packet_phase == 2) {
    //             // 发送 Header (0xAA04 对应 cmd=001, route=00)
    //             tb_rx_valid.write(1);
    //             tb_rx_data.write(0xAA04);
    //         } else if (packet_phase == 3) {
    //             // 发送 Payload
    //             tb_rx_valid.write(1);
    //             tb_rx_data.write(0x1000 + (cycle << 4));
    //         } else {
    //             // Idle 间隔
    //             tb_rx_valid.write(0);
    //             tb_rx_data.write(0);
    //         }

    //         clockspin(1);

    //         // Read all internal signals via rootp
    //         auto* r = gRef.vrtl_.rootp;
    //         std::cout << std::left
    //                   << std::setw(5)  << cycle
    //                   << std::setw(10) << (int)tb_rx_valid.read()
    //                   << std::setw(10) << std::hex << (int)tb_rx_data.read().to_uint()
    //                   << std::setw(12) << (int)r->router_top__DOT__internal_rx_valid
    //                   << std::setw(12) << (int)r->router_top__DOT__internal_rx_data
    //                   << std::setw(8)  << (int)r->router_top__DOT__u_parser__DOT__state
    //                   << std::setw(10) << (int)r->router_top__DOT__u_parser__DOT__r_route_dest
    //                   << std::setw(10) << (int)r->router_top__DOT__u_parser__DOT__r_process_cmd
    //                   << std::setw(12) << (int)r->router_top__DOT__u_parser__DOT__r_payload_out
    //                   << std::setw(10) << (int)r->router_top__DOT__u_parser__DOT__r_parser_valid
    //                   << std::setw(10) << (int)r->router_top__DOT__u_alu__DOT__r_alu_valid
    //                   << std::setw(10) << (int)r->router_top__DOT__u_alu__DOT__r_dout
    //                   << std::setw(10) << (int)r->router_top__DOT__u_buffer__DOT__r_port0_vld
    //                   << std::setw(10) << (int)r->router_top__DOT__u_buffer__DOT__r_port0_tx
    //                   << std::setw(10) << (int)r->router_top__DOT__u_buffer__DOT__r_port1_vld
    //                   << std::setw(10) << (int)r->router_top__DOT__u_buffer__DOT__r_port1_tx
    //                   << std::dec << std::endl;
    //     }
    //     std::cout << "========== END GOLDEN TRACE ==========" << std::endl << std::endl;
    // }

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

                // Reset circuit
                reset();
                // // 立即检查 reset 后的状态
                // sc_core::sc_start(sc_core::SC_ZERO_TIME);
                // auto* rf = gFault.vrtl_.rootp;
                // auto* rr = gRef.vrtl_.rootp;
                // std::cout << "After reset, state__td_ mask: " 
                //  << (int)rf->router_top__DOT__u_parser__DOT__state__td_->mask_ 
                //  << std::endl;
                // std::cout << "After reset: state_fault=" << (int)rf->router_top__DOT__u_parser__DOT__state
                //  << " state_ref=" << (int)rr->router_top__DOT__u_parser__DOT__state << std::endl;

                // if (rf->router_top__DOT__u_parser__DOT__state != rr->router_top__DOT__u_parser__DOT__state) {
                // std::cerr << "ERROR: Models not synchronized after reset!" << std::endl;
                // }
                target->disarm();
                target->reset_cntr();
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
                    //         std::cout << "=== INJECTION CYCLE " << cycle << " ===" << std::endl;
                    // std::cout << "Target name: " << target->get_name() << std::endl;
                    // std::cout << "Target address: " << target << std::endl;
    
                    // // 检查 target 是否属于 faulty 模型
                    // bool found_in_fault = false;
                    // for (auto& kv : gFault.td_) {
                    //     if (kv.second == target) {
                    //     found_in_fault = true;
                    //     break;
                    //     }
                    // }
                    // std::cout << "Target belongs to gFault.td_: " << (found_in_fault ? "YES" : "NO") << std::endl;
                    target->arm();  // Inject fault at this exact cycle
                    //     std::cout << "*** ARMED at cycle " << cycle << " ***" << std::endl;
                    }

                    // ========== Phase 3: Clock Advance ==========
                    clockspin(1);
                    // sc_core::sc_start(sc_core::SC_ZERO_TIME);
                    // std::cout << "gFault.td_ address: " << &gFault.td_ << std::endl;
                    // std::cout << "gRef.td_ address: " << &gRef.td_ << std::endl;
                    // std::cout << "gDiff.td_ address: " << &gDiff.td_ << std::endl;
                    // auto* rf = gFault.vrtl_.rootp;
                    // auto* rr = gRef.vrtl_.rootp;
                    // std::cout << "CYC " << cycle
                    // << "  state_fault=" << (int)rf->router_top__DOT__u_parser__DOT__state
                    // << "  state_ref="   << (int)rr->router_top__DOT__u_parser__DOT__state
                    // << "  diff="        << (rf->router_top__DOT__u_parser__DOT__state ^ rr->router_top__DOT__u_parser__DOT__state)
                    // << std::endl;
                    // ========== Phase 4: Differential Observation ==========
                    // IMPORTANT: Compute differential AFTER clock edge
                    // This ensures we capture the effect of injection that occurred in this cycle
                    gDiff.diff_target_dictionaries();
                    auto triplet_vec = gDiff.compute_diff_vector();

                    // Store propagation path
                    record.propagation_timeline.push_back(triplet_vec);

                    // Collect affected signals
                    for (const auto& triplet : triplet_vec) {
                        record.affected_targets.insert(triplet.target_id_);
                    }

                    // Collect output port differential values (hex)
                    std::map<std::string, std::string> output_diffs;

                    if (gDiff.port0_valid_diff_ != 0) {
                        output_diffs["port0_valid"] = uint64_to_hex(gDiff.port0_valid_diff_, 1);
                    }

                    if (gDiff.port1_valid_diff_ != 0) {
                        output_diffs["port1_valid"] = uint64_to_hex(gDiff.port1_valid_diff_, 1);
                    }

                    if (gDiff.port0_data_diff_ != 0) {
                        uint64_t port0_val = 0;
                        for (int i = 0; i < 16; ++i) {
                            if (gDiff.port0_data_diff_[i] == '1') {
                                port0_val |= (1ULL << i);
                            }
                        }
                        output_diffs["port0_data"] = uint64_to_hex(port0_val, 16);
                    }

                    if (gDiff.port1_data_diff_ != 0) {
                        uint64_t port1_val = 0;
                        for (int i = 0; i < 16; ++i) {
                            if (gDiff.port1_data_diff_[i] == '1') {
                                port1_val |= (1ULL << i);
                            }
                        }
                        output_diffs["port1_data"] = uint64_to_hex(port1_val, 16);
                    }

                    record.output_diff_matrix.push_back(output_diffs);

                    // Check output port differences
                    bool has_output_diff = check_output_diff();
                    if (has_output_diff) {
                        if (record.latency == -1) {
                            // Latency is relative to injection cycle
                            record.latency = cycle - inj_cycle;
                        }
                        last_diff_cycle = cycle;
                        record.output_impact_count = count_output_impacts();
                    }
                }

                // Compute derived metrics
                if (last_diff_cycle >= 0 && record.latency >= 0) {
                    record.duration = (last_diff_cycle - inj_cycle) - record.latency + 1;
                } else {
                    record.duration = 0;
                }
                record.propagation_fingerprint = compute_propagation_fingerprint(record);

                // Add record to sensitivity map
                sensitivity_map.add_injection_record(record);

                completed_injections++;
                if (completed_injections % 10 == 0) {
                    std::cout << "  Progress: " << completed_injections << "/" << total_injections
                              << " (" << (100.0 * completed_injections / total_injections) << "%)" << std::endl;
                }
            }
        }
    }

    std::cout << "\nCompleted " << completed_injections << " injection experiments." << std::endl;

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
