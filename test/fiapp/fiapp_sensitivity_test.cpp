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
/// @file fiapp_sensitivity_test.cpp
/// @brief Multi-dimensional sensitivity analysis test for fiapp design
////////////////////////////////////////////////////////////////////////////////

#include "Vfiapp_vrtlmod_diffapi.hpp"
#include "Vfiapp_vrtlmodapi.hpp"
#include "Vfiapp.h"
#include "verilated.h"
#include "../sensitivity_analysis.hpp"

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

int main(int argc, char *argv[])
{
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <output_json>" << std::endl;
        std::cerr << "Example: " << argv[0] << " sensitivity_results.json" << std::endl;
        return -1;
    }

    std::cout << "=== vRTLmod Multi-Dimensional Sensitivity Analysis ===" << std::endl;
    std::cout << "Design: fiapp" << std::endl;
    std::cout << "Output: " << argv[1] << std::endl << std::endl;

    // Create faulty and reference models
    VfiappVRTLmodAPI gFault;
    VfiappVRTLmodAPI gRef;
    VfiappVRTLmodAPIDifferential gDiff(gFault, gRef);

    // Create testbench signals for SystemC
    sc_signal<bool> tb_clk{ "clk" };
    sc_signal<bool> tb_reset{ "reset" };
    sc_signal<bool> tb_a{ "a" };
    sc_signal<bool> tb_enable{ "enable" };
    sc_signal<bool> tb_o1{ "o1" }, ref_o1{ "ref_o1" };
    sc_signal<bool> tb_o2{ "o2" }, ref_o2{ "ref_o2" };
    sc_signal<bool> tb_o3{ "o3" }, ref_o3{ "ref_o3" };
    sc_signal<sc_bv<65>> tb_o4{ "o4" }, ref_o4{ "ref_o4" };

    // Bind faulty model ports
    gFault.vrtl_.clk(tb_clk);
    gFault.vrtl_.reset(tb_reset);
    gFault.vrtl_.a(tb_a);
    gFault.vrtl_.enable(tb_enable);
    gFault.vrtl_.o1(tb_o1);
    gFault.vrtl_.o2(tb_o2);
    gFault.vrtl_.o3(tb_o3);
    gFault.vrtl_.o4(tb_o4);

    // Bind reference model ports
    gRef.vrtl_.clk(tb_clk);
    gRef.vrtl_.reset(tb_reset);
    gRef.vrtl_.a(tb_a);
    gRef.vrtl_.enable(tb_enable);
    gRef.vrtl_.o1(ref_o1);
    gRef.vrtl_.o2(ref_o2);
    gRef.vrtl_.o3(ref_o3);
    gRef.vrtl_.o4(ref_o4);

    // Create sensitivity map
    SensitivityMap sensitivity_map;

    // Define simulation control functions
    auto clockspin = [&](int n = 1) -> void {
        static const sc_core::sc_time halfspintime{ 5.0, sc_core::SC_NS };
        static bool a_value = false;
        for (; n > 0; --n) {
            a_value = !a_value;
            tb_a.write(a_value);

            tb_clk.write(1);
            sc_core::sc_start(halfspintime);
            tb_clk.write(0);
            sc_core::sc_start(halfspintime);
        }
    };

    auto reset = [&](void) -> void {
        tb_reset.write(1);
        clockspin(3);
        tb_reset.write(0);
        tb_enable.write(1);
        tb_a.write(0);
    };

    // Helper: check if output ports have differences
    auto check_output_diff = [&]() -> bool {
        // Access the diff_ members directly, not the port signals
        return (gDiff.o1_diff_ != 0) || (gDiff.o2_diff_ != 0) ||
               (gDiff.o3_diff_ != 0) || (gDiff.o4_diff_ != 0);
    };

    // Helper: count output impacts
    auto count_output_impacts = [&]() -> size_t {
        size_t count = 0;
        if (gDiff.o1_diff_ != 0) count++;
        if (gDiff.o2_diff_ != 0) count++;
        if (gDiff.o3_diff_ != 0) count++;
        if (gDiff.o4_diff_ != 0) count++;
        return count;
    };

    // VRTL warm-up
    tb_reset.write(0);
    clockspin();

    std::cout << "Starting 3D sensitivity analysis..." << std::endl;
    std::cout << "Dimensions: Signal × Time × Propagation" << std::endl << std::endl;

    size_t total_injections = 0;
    size_t completed_injections = 0;

    // ========== Dimension 1: Iterate over all injectable signals ==========
    for (auto &it : gFault.td_)
    {
        vrtlfi::td::TDentry* target = it.second;
        std::string target_name = target->get_name();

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
                record.target_id = std::hash<std::string>{}(target_name);  // Use hash as ID
                record.bit_index = bit;
                record.injection_cycle = inj_cycle;
                record.latency = -1;
                record.duration = 0;
                record.output_impact_count = 0;

                // Reset circuit
                reset();

                // Prepare injection
                if (gFault.prep_inject(*target, bit) != 0) {
                    std::cerr << "  [WARN] Failed to prep injection for bit " << bit << std::endl;
                    continue;
                }

                // Delay to target cycle (for MVP, always 0)
                if (inj_cycle > 0) {
                    clockspin(inj_cycle);
                }

                // Execute injection
                target->arm();
                clockspin(1);  // Injection occurs

                // ========== Dimension 3: Collect propagation path ==========
                const int observation_cycles = 10;
                int last_diff_cycle = -1;

                for (int cycle = 0; cycle <= observation_cycles; ++cycle)
                {
                    // Compute differential
                    gDiff.diff_target_dictionaries();
                    auto triplet_vec = gDiff.compute_diff_vector();

                    // Store propagation path
                    record.propagation_timeline.push_back(triplet_vec);

                    // Collect affected signals
                    for (const auto& triplet : triplet_vec) {
                        record.affected_targets.insert(triplet.target_id_);
                    }

                    // ========== NEW: Collect output port differential values (hex) ==========
                    std::map<std::string, std::string> output_diffs;

                    // o1 (bool)
                    if (gDiff.o1_diff_ != 0) {
                        output_diffs["o1"] = uint64_to_hex(gDiff.o1_diff_, 1);
                    }

                    // o2 (bool)
                    if (gDiff.o2_diff_ != 0) {
                        output_diffs["o2"] = uint64_to_hex(gDiff.o2_diff_, 1);
                    }

                    // o3 (bool)
                    if (gDiff.o3_diff_ != 0) {
                        output_diffs["o3"] = uint64_to_hex(gDiff.o3_diff_, 1);
                    }

                    // o4 (sc_bv<65>)
                    if (gDiff.o4_diff_ != 0) {
                        // Convert sc_bv to uint64_t (take lower 64 bits)
                        uint64_t o4_val = 0;
                        for (int i = 0; i < std::min(64, 65); ++i) {
                            if (gDiff.o4_diff_[i] == '1') {
                                o4_val |= (1ULL << i);
                            }
                        }
                        output_diffs["o4"] = uint64_to_hex(o4_val, 65);
                    }

                    record.output_diff_matrix.push_back(output_diffs);

                    // Check output port differences
                    bool has_output_diff = check_output_diff();
                    if (has_output_diff) {
                        if (record.latency == -1) {
                            record.latency = cycle;
                        }
                        last_diff_cycle = cycle;
                        record.output_impact_count = count_output_impacts();
                    }

                    // Run next cycle
                    if (cycle < observation_cycles) {
                        clockspin(1);
                    }
                }

                // Compute derived metrics
                record.duration = (last_diff_cycle >= 0) ? (last_diff_cycle - record.latency + 1) : 0;
                record.propagation_fingerprint = compute_propagation_fingerprint(record);

                // Add to sensitivity map
                sensitivity_map.add_injection_record(record);

                completed_injections++;

                // Progress indicator (every 10 injections)
                if (completed_injections % 10 == 0) {
                    std::cout << "  Progress: " << completed_injections << "/" << total_injections
                              << " injections completed" << std::endl;
                }
            }
        }
    }

    std::cout << "\nCompleted " << completed_injections << " injection experiments" << std::endl;

    // Compute statistics
    std::cout << "Computing sensitivity statistics..." << std::endl;
    sensitivity_map.compute_signal_statistics();

    // Export results
    std::cout << "Exporting results..." << std::endl;
    sensitivity_map.export_to_json(argv[1]);

    std::string csv_file = std::string(argv[1]) + ".csv";
    sensitivity_map.export_to_csv(csv_file);

    std::string matrix_file = std::string(argv[1]) + "_matrix.csv";
    sensitivity_map.export_sensitivity_matrix(matrix_file);

    std::string full_cycle_file = std::string(argv[1]) + "_full_cycle.csv";
    sensitivity_map.export_full_cycle_matrix(full_cycle_file);

    std::cout << "Results exported to:" << std::endl;
    std::cout << "  - " << argv[1] << " (JSON summary)" << std::endl;
    std::cout << "  - " << csv_file << " (CSV summary)" << std::endl;
    std::cout << "  - " << matrix_file << " (Detailed matrix)" << std::endl;
    std::cout << "  - " << full_cycle_file << " (Full-cycle differential matrix)" << std::endl;

    // Print Top 10 sensitive signals
    auto top_signals = sensitivity_map.get_top_sensitive_signals(10);
    std::cout << "\n=== Top 10 Sensitive Signals ===" << std::endl;
    std::cout << "Rank | Signal Name | Prop.Prob | Avg.Latency | Avg.Duration | Avg.Impact" << std::endl;
    std::cout << "-----+-------------+-----------+-------------+--------------+-----------" << std::endl;

    for (size_t i = 0; i < top_signals.size(); ++i) {
        const auto& sig = top_signals[i];
        std::cout << std::setw(4) << (i+1) << " | "
                  << std::setw(11) << sig.signal_name.substr(0, 11) << " | "
                  << std::setw(9) << std::fixed << std::setprecision(3) << sig.propagation_probability << " | "
                  << std::setw(11) << std::fixed << std::setprecision(2) << sig.avg_latency << " | "
                  << std::setw(12) << std::fixed << std::setprecision(2) << sig.avg_duration << " | "
                  << std::setw(9) << std::fixed << std::setprecision(2) << sig.avg_output_impact << std::endl;
    }

    std::cout << "\n=== Analysis Complete ===" << std::endl;

    return 0;
}
