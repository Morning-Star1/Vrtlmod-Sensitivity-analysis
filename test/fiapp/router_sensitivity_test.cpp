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
/// @brief Multi-vector fault sensitivity analysis + RTL coverage for router_top
///
/// Test vectors cover all key RTL branches of router_top:
///   V0  port0 + ADD  (cmd=000, route=00)
///   V1  port0 + XOR  (cmd=001, route=00)
///   V2  port0 + MASK (cmd=010, route=00)  -- equivalent to old single stimulus
///   V3  port1 + SHIFT(cmd=011, route=01)
///   V4  port1 + ADD  (cmd=000, route=01)
///   V5  invalid header -> DROP path
///
/// RTL coverage is written via Verilator's coverage API and can be visualised
/// with:  verilator_coverage --annotate coverage_annotated/ router_coverage.dat
////////////////////////////////////////////////////////////////////////////////

#include "Vrouter_top_vrtlmod_diffapi.hpp"
#include "Vrouter_top_vrtlmodapi.hpp"
#include "Vrouter_top.h"
#include "verilated.h"

#ifdef VM_COVERAGE
#include "verilated_cov.h"
#endif

#include "../sensitivity_analysis.hpp"

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

// ============================================================================
// Test-vector table
// Header field layout (packet_parser.v lines 58-59):
//   rx_data[15:8] = magic byte (0xAA = valid, else DROP)
//   rx_data[4:2]  = cmd  (3 bits)
//   rx_data[1:0]  = route_dest (2 bits)
// ============================================================================
struct TestVector {
    const char*  name;
    uint16_t     header_data;   // sent during HEADER state
    uint16_t     payload_base;  // base value for PAYLOAD beats
    bool         drop_path;     // true -> send invalid header (tests DROP state)
    const char*  description;
};

static const TestVector VECTORS[] = {
    // name              header    payload   drop   description
    {"V0_port0_ADD",   0xAA00,  0x1000,  false, "port0 route, ADD  cmd (cmd=000, route=00)"},
    {"V1_port0_XOR",   0xAA04,  0x2000,  false, "port0 route, XOR  cmd (cmd=001, route=00)"},
    {"V2_port0_MASK",  0xAA08,  0x3000,  false, "port0 route, MASK cmd (cmd=010, route=00)"},
    {"V3_port1_SHIFT", 0xAA0D,  0x4000,  false, "port1 route, SHIFT cmd (cmd=011, route=01)"},
    {"V4_port1_ADD",   0xAA01,  0x5000,  false, "port1 route, ADD  cmd (cmd=000, route=01)"},
    {"V5_DROP",        0xBB00,  0x0000,  true,  "invalid header -> DROP path"},
};
static constexpr int NUM_VECTORS = (int)(sizeof(VECTORS) / sizeof(VECTORS[0]));

// ============================================================================

int sc_main(int argc, char *argv[])
{
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <output_json>" << std::endl;
        return -1;
    }

    std::cout << "=== vRTLmod Multi-Vector Sensitivity Analysis ===" << std::endl;
    std::cout << "Design : router_top" << std::endl;
    std::cout << "Vectors: " << NUM_VECTORS << std::endl;
    std::cout << "Output : " << argv[1] << std::endl << std::endl;

    // -------------------------------------------------------------------------
    // Dual-model instantiation
    // -------------------------------------------------------------------------
    Vrouter_topVRTLmodAPI gFault("Vrouter_top_fault");
    Vrouter_topVRTLmodAPI gRef  ("Vrouter_top_ref");
    Vrouter_topVRTLmodAPIDifferential gDiff(gFault, gRef);

    // SystemC signals
    sc_signal<bool>        tb_clk      { "clk"      };
    sc_signal<bool>        tb_rst_n    { "rst_n"    };
    sc_signal<bool>        tb_rx_valid { "rx_valid" };
    sc_signal<sc_bv<16>>   tb_rx_data  { "rx_data"  };

    sc_signal<bool>        tb_p0v  { "p0v" },  ref_p0v  { "ref_p0v"  };
    sc_signal<bool>        tb_p1v  { "p1v" },  ref_p1v  { "ref_p1v"  };
    sc_signal<sc_bv<16>>   tb_p0d  { "p0d" },  ref_p0d  { "ref_p0d"  };
    sc_signal<sc_bv<16>>   tb_p1d  { "p1d" },  ref_p1d  { "ref_p1d"  };

    // Bind faulty model
    gFault.vrtl_.clk      (tb_clk);
    gFault.vrtl_.rst_n    (tb_rst_n);
    gFault.vrtl_.rx_valid (tb_rx_valid);
    gFault.vrtl_.rx_data  (tb_rx_data);
    gFault.vrtl_.port0_valid(tb_p0v);
    gFault.vrtl_.port1_valid(tb_p1v);
    gFault.vrtl_.port0_data (tb_p0d);
    gFault.vrtl_.port1_data (tb_p1d);

    // Bind reference model (same inputs, separate outputs)
    gRef.vrtl_.clk      (tb_clk);
    gRef.vrtl_.rst_n    (tb_rst_n);
    gRef.vrtl_.rx_valid (tb_rx_valid);
    gRef.vrtl_.rx_data  (tb_rx_data);
    gRef.vrtl_.port0_valid(ref_p0v);
    gRef.vrtl_.port1_valid(ref_p1v);
    gRef.vrtl_.port0_data (ref_p0d);
    gRef.vrtl_.port1_data (ref_p1d);

    // -------------------------------------------------------------------------
    // Simulation helpers
    // -------------------------------------------------------------------------
    auto clockspin = [&](int n = 1) {
        static const sc_core::sc_time half{ 5.0, sc_core::SC_NS };
        for (; n > 0; --n) {
            tb_clk.write(1);
            sc_core::sc_start(half);
            tb_clk.write(0);
            sc_core::sc_start(half);
        }
    };

    auto reset = [&]() {
        tb_rst_n.write(0);
        tb_rx_valid.write(0);
        tb_rx_data.write(0);
        clockspin(3);
        tb_rst_n.write(1);
    };

    // Helper: apply one stimulus beat for the current test vector and cycle
    // Implements a 4-beat packet loop:
    //   phase 0 = IDLE beat (rx_valid=0)
    //   phase 1 = first beat with valid=1, triggers IDLE→HEADER
    //   phase 2 = HEADER beat (send header_data), triggers HEADER→PAYLOAD/DROP
    //   phase 3 = PAYLOAD beat (send payload_data)
    auto apply_stimulus = [&](const TestVector& vec, int cycle) {
        int phase = cycle % 4;
        if (phase == 0) {
            tb_rx_valid.write(0);
            tb_rx_data.write(0);
        } else if (phase == 1) {
            tb_rx_valid.write(1);
            tb_rx_data.write(0x0000);
        } else if (phase == 2) {
            tb_rx_valid.write(1);
            tb_rx_data.write(vec.header_data);
        } else {  // phase == 3
            if (vec.drop_path) {
                // In DROP state: keep valid=0 to trigger DROP→IDLE
                tb_rx_valid.write(0);
                tb_rx_data.write(0);
            } else {
                tb_rx_valid.write(1);
                tb_rx_data.write((uint16_t)(vec.payload_base + (cycle << 2)));
            }
        }
    };

    // Helper: check if any output port has a non-zero differential
    auto has_output_diff = [&]() -> bool {
        return (gDiff.port0_valid_diff_ != 0) || (gDiff.port1_valid_diff_ != 0) ||
               (gDiff.port0_data_diff_ != 0) || (gDiff.port1_data_diff_ != 0);
    };

    auto count_output_impacts = [&]() -> size_t {
        size_t n = 0;
        if (gDiff.port0_valid_diff_ != 0) n++;
        if (gDiff.port1_valid_diff_ != 0) n++;
        if (gDiff.port0_data_diff_  != 0) n++;
        if (gDiff.port1_data_diff_  != 0) n++;
        return n;
    };

    // -------------------------------------------------------------------------
    // Warm-up
    // -------------------------------------------------------------------------
    tb_rst_n.write(1);
    clockspin();

    // -------------------------------------------------------------------------
    // Sensitivity map
    // -------------------------------------------------------------------------
    SensitivityMap sensitivity_map;

    const std::vector<int> injection_cycles = {0,1,2,3,4,5,6,7,8,9,10};
    const int total_obs_cycles = 20;

    size_t total_experiments = 0;
    size_t done_experiments  = 0;

    // Pre-count for progress reporting
    for (const auto& kv : gFault.td_) {
        vrtlfi::td::TDentry* t = kv.second;
        if (t->injectable_)
            total_experiments += (size_t)t->bits_ *
                                 injection_cycles.size() *
                                 NUM_VECTORS;
    }
    std::cout << "Total injection experiments: " << total_experiments << std::endl << std::endl;

    // =========================================================================
    // Outer loop: test vectors
    // =========================================================================
    for (int vec_idx = 0; vec_idx < NUM_VECTORS; ++vec_idx)
    {
        const TestVector& vec = VECTORS[vec_idx];
        std::cout << "===== Vector " << vec_idx << ": " << vec.name
                  << "  (" << vec.description << ") =====" << std::endl;

        // =====================================================================
        // Inner loops: signal × bit × injection_cycle  (reuse existing framework)
        // =====================================================================
        for (auto& kv : gFault.td_)
        {
            vrtlfi::td::TDentry* target = kv.second;
            if (!target->injectable_) continue;

            // Skip SystemC port-level signals; only inject internal RTL signals
            const std::string tname = target->get_name();
            if (tname.find("router_top__DOT__") == std::string::npos) continue;

            for (unsigned bit = 0; bit < target->bits_; ++bit)
            {
                for (int inj_cycle : injection_cycles)
                {
                    // ----------------------------------------------------------
                    // Prepare record
                    // ----------------------------------------------------------
                    InjectionRecord record;
                    record.vector_name       = vec.name;
                    record.vector_index      = vec_idx;
                    record.target_name       = tname;
                    record.target_id         = std::hash<std::string>{}(tname);
                    record.bit_index         = bit;
                    record.injection_cycle   = inj_cycle;
                    record.latency           = -1;
                    record.duration          = 0;
                    record.output_impact_count = 0;

                    // ----------------------------------------------------------
                    // Reset + prepare injection
                    // ----------------------------------------------------------
                    reset();
                    target->disarm();
                    target->reset_cntr();
                    if (gFault.prep_inject(*target, bit) != 0) continue;

                    int last_diff_cycle = -1;

                    // ----------------------------------------------------------
                    // Unified stimulus + injection + observation loop
                    // ----------------------------------------------------------
                    for (int cycle = 0; cycle < total_obs_cycles; ++cycle)
                    {
                        // Phase 1: apply stimulus for this vector and cycle
                        apply_stimulus(vec, cycle);

                        // Phase 2: arm fault at the designated injection cycle
                        if (cycle == inj_cycle) {
                            target->arm();
                        }

                        // Phase 3: advance clock
                        clockspin(1);

                        // Phase 4: differential observation
                        gDiff.diff_target_dictionaries();
                        auto triplet_vec = gDiff.compute_diff_vector();

                        record.propagation_timeline.push_back(triplet_vec);
                        for (const auto& tr : triplet_vec)
                            record.affected_targets.insert(tr.target_id_);

                        // Collect output port differentials
                        std::map<std::string, std::string> odiffs;
                        if (gDiff.port0_valid_diff_ != 0)
                            odiffs["port0_valid"] = uint64_to_hex(gDiff.port0_valid_diff_, 1);
                        if (gDiff.port1_valid_diff_ != 0)
                            odiffs["port1_valid"] = uint64_to_hex(gDiff.port1_valid_diff_, 1);
                        if (gDiff.port0_data_diff_ != 0) {
                            uint64_t v = 0;
                            for (int i = 0; i < 16; ++i)
                                if (gDiff.port0_data_diff_[i] == '1') v |= (1ULL << i);
                            odiffs["port0_data"] = uint64_to_hex(v, 16);
                        }
                        if (gDiff.port1_data_diff_ != 0) {
                            uint64_t v = 0;
                            for (int i = 0; i < 16; ++i)
                                if (gDiff.port1_data_diff_[i] == '1') v |= (1ULL << i);
                            odiffs["port1_data"] = uint64_to_hex(v, 16);
                        }
                        record.output_diff_matrix.push_back(odiffs);

                        // Track first/last output-visible cycle
                        if (has_output_diff()) {
                            if (record.latency == -1)
                                record.latency = cycle - inj_cycle;
                            last_diff_cycle = cycle;
                            record.output_impact_count = count_output_impacts();
                        }
                    }

                    // Compute duration
                    if (last_diff_cycle >= 0 && record.latency >= 0)
                        record.duration = (last_diff_cycle - inj_cycle) - record.latency + 1;

                    record.propagation_fingerprint = compute_propagation_fingerprint(record);
                    sensitivity_map.add_injection_record(record);

                    ++done_experiments;
                    if (done_experiments % 50 == 0) {
                        std::cout << "  [" << vec.name << "] Progress: "
                                  << done_experiments << "/" << total_experiments
                                  << " (" << std::fixed << std::setprecision(1)
                                  << (100.0 * done_experiments / total_experiments) << "%)"
                                  << std::endl;
                    }
                } // inj_cycle
            } // bit
        } // signal

        std::cout << "  Vector " << vec.name << " done." << std::endl << std::endl;
    } // vector

    std::cout << "Completed " << done_experiments << " injection experiments." << std::endl;

    // =========================================================================
    // Write Verilator RTL coverage data
    // =========================================================================
#ifdef VM_COVERAGE
    VerilatedCov::write("router_coverage.dat");
    std::cout << "\nRTL coverage data written to: router_coverage.dat" << std::endl;
    std::cout << "Generate annotated report with:" << std::endl;
    std::cout << "  mkdir -p coverage_annotated" << std::endl;
    std::cout << "  verilator_coverage --annotate coverage_annotated/ router_coverage.dat"
              << std::endl;
#else
    std::cout << "\n[INFO] VM_COVERAGE not defined; rebuild with --coverage to enable RTL coverage."
              << std::endl;
#endif

    // =========================================================================
    // Export results
    // =========================================================================
    std::cout << "\nComputing signal statistics..." << std::endl;
    sensitivity_map.compute_signal_statistics();

    std::cout << "Exporting results..." << std::endl;
    sensitivity_map.export_to_json(argv[1]);

    // Derive base filename (strip extension)
    std::string base = argv[1];
    auto dot = base.find_last_of('.');
    if (dot != std::string::npos) base = base.substr(0, dot);

    sensitivity_map.export_to_csv              (base + ".csv");
    sensitivity_map.export_sensitivity_matrix  (base + "_matrix.csv");
    sensitivity_map.export_full_cycle_matrix   (base + "_full_cycle.csv");
    sensitivity_map.export_vector_summary      (base + "_vector_summary.csv");

    // Build target_id -> short signal name mapping from gDiff's id2target_ map
    // target_id_ in UniqueElementTriplet is uint16_t; id2target_ key is size_t.
    std::map<uint16_t, std::string> id_to_name;
    for (const auto& kv : gDiff.id2target_) {
        const std::string full = kv.second->get_name();
        // Strip Verilator hierarchy prefix, keep the leaf name
        auto pos = full.rfind("__DOT__");
        std::string short_name;
        if (pos != std::string::npos) {
            short_name = full.substr(pos + 7);
        } else {
            auto dot = full.rfind('.');
            short_name = (dot != std::string::npos) ? full.substr(dot + 1) : full;
        }
        id_to_name[static_cast<uint16_t>(kv.first)] = short_name;
    }
    sensitivity_map.export_propagation_heatmap (base + "_propagation_heatmap.csv", id_to_name);

    std::cout << "\n=== Analysis Complete ===" << std::endl;
    std::cout << "Results written to:" << std::endl;
    std::cout << "  " << argv[1]             << "  (JSON)"                  << std::endl;
    std::cout << "  " << base << ".csv"       << "  (signal summary)"        << std::endl;
    std::cout << "  " << base << "_matrix.csv"<< "  (injection matrix)"      << std::endl;
    std::cout << "  " << base << "_vector_summary.csv" << "  (per-vector propagation prob)" << std::endl;
    std::cout << "  " << base << "_propagation_heatmap.csv" << "  (internal node diff heatmap)" << std::endl;

    return 0;
}
