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
/// @file sensitivity_analysis.hpp
/// @brief Multi-dimensional fault sensitivity analysis data structures
////////////////////////////////////////////////////////////////////////////////

#ifndef SENSITIVITY_ANALYSIS_HPP
#define SENSITIVITY_ANALYSIS_HPP
#include <iostream>
#include <ostream>
#include "targetdictionary.hpp"
#include <string>
#include <vector>
#include <set>
#include <map>
#include <algorithm>
#include <numeric>
#include <cmath>

////////////////////////////////////////////////////////////////////////////////
/// @brief Single injection experiment record (one point in 3D sensitivity map)
////////////////////////////////////////////////////////////////////////////////
struct InjectionRecord {
    // ========== Dimension 1: Signal Dimension ==========
    std::string target_name;        // Injected signal name
    size_t target_id;               // Signal ID in td_
    unsigned bit_index;             // Injected bit index

    // ========== Test Vector Dimension ==========
    std::string vector_name;        // Test vector name (e.g., "V0_port0_ADD")
    int vector_index;               // Test vector index (0-based)

    // ========== Dimension 2: Temporal Dimension ==========
    int injection_cycle;            // Clock cycle when injection occurs (key parameter!)
    // Example: injection_cycle = 0 means inject immediately after reset
    //          injection_cycle = 5 means inject after 5 cycles

    // ========== Dimension 3: Propagation Dimension ==========
    // Propagation path: sequence of fault flow in space (signals) over time (cycles)
    std::vector<std::vector<vrtlfi::td::UniqueElementTriplet>> propagation_timeline;
    // propagation_timeline[i] = diff triplet vector at cycle i after injection
    // Example:
    //   propagation_timeline[0] = [{target_id=5, element_id=0, val=1}]  ← injection point
    //   propagation_timeline[1] = [{5,0,1}, {7,0,2}]                    ← propagates to signal 7
    //   propagation_timeline[2] = [{7,0,2}, {15,0,4}]                   ← propagates to signal 15

    // ========== Full-Cycle Boolean Matrix (for complete differential tracking) ==========
    // Maps target_id -> vector of hex strings (one per cycle)
    // Example: full_cycle_matrix[target_id][cycle] = "0x1A3F" (differential value in hex)
    std::map<size_t, std::vector<std::string>> full_cycle_matrix;

    // Output port differential values per cycle (hex encoded)
    // output_diff_matrix[cycle] = map of output_name -> hex_value
    std::vector<std::map<std::string, std::string>> output_diff_matrix;

    // ========== Derived Metrics (for sensitivity analysis) ==========
    int latency;                    // Latency: cycles until first output difference (-1 if not propagated)
    int duration;                   // Duration: cycles that fault is observable at outputs
    std::set<size_t> affected_targets;  // Set of all affected signal IDs
    size_t output_impact_count;     // Number of affected output ports

    // Propagation path fingerprint (for equivalence class partitioning)
    std::string propagation_fingerprint;
    // Fingerprint calculation: Hash(propagation_timeline) or Hash(affected_targets + latency)
};

////////////////////////////////////////////////////////////////////////////////
/// @brief Signal-level sensitivity statistics
////////////////////////////////////////////////////////////////////////////////
struct SignalSensitivity {
    std::string signal_name;
    size_t target_id;
    unsigned total_bits;

    // Sensitivity metrics
    unsigned injectable_bits;           // Number of injectable bits
    unsigned propagated_bits;           // Number of bits that propagated to outputs
    double propagation_probability;     // Propagation probability = propagated_bits / injectable_bits

    // Temporal statistics
    double avg_latency;                 // Average latency
    double avg_duration;                // Average duration
    int min_latency;
    int max_latency;

    // Impact range statistics
    double avg_affected_targets;        // Average number of affected signals
    double avg_output_impact;           // Average number of affected output ports

    // Detailed records
    std::vector<InjectionRecord> injection_records;
};

////////////////////////////////////////////////////////////////////////////////
/// @brief Global sensitivity map
////////////////////////////////////////////////////////////////////////////////
class SensitivityMap {
public:
    SensitivityMap() = default;

    // Add single injection record
    void add_injection_record(const InjectionRecord& record);

    // Compute signal-level sensitivity statistics
    void compute_signal_statistics();

    // Export functions
    void export_to_json(const std::string& filename) const;
    void export_to_csv(const std::string& filename) const;
    void export_sensitivity_matrix(const std::string& filename) const;
    void export_full_cycle_matrix(const std::string& filename) const;
    // Per-vector propagation probability summary: signal × vector
    void export_vector_summary(const std::string& filename) const;

    // Internal-node propagation heatmap: one row per injection experiment,
    // columns = all internal signal names × observation cycle (wide table).
    // id_to_name maps UniqueElementTriplet::target_id_ -> signal short name.
    void export_propagation_heatmap(const std::string& filename,
                                    const std::map<uint16_t, std::string>& id_to_name) const;

    // Query functions
    std::vector<SignalSensitivity> get_top_sensitive_signals(size_t n) const;
    SignalSensitivity get_signal_sensitivity(const std::string& signal_name) const;

    // Get all records
    const std::vector<InjectionRecord>& get_all_records() const { return all_records_; }
    const std::map<std::string, SignalSensitivity>& get_signal_map() const { return signal_map_; }
    void clear_all_records() {
            // 1. 清空所有的注入记录明细
            all_records_.clear();
            
            // 2. 清空信号统计映射表（防止旧信号的统计数据干扰下一轮工作负载）
            // 请检查你的类中存储统计数据的变量名，通常叫 signal_stats_ 或类似的
            signal_map_.clear(); 
            
            // 3. 建议执行一次内存收缩（可选，但对跑大负载有好处）
            all_records_.shrink_to_fit();
            
            std::cout << ">>> SensitivityMap 数据已清空，准备开始新的工作负载..." << std::endl;
        }
private:
    std::map<std::string, SignalSensitivity> signal_map_;
    std::vector<InjectionRecord> all_records_;
};

////////////////////////////////////////////////////////////////////////////////
/// @brief Helper function: compute propagation fingerprint
////////////////////////////////////////////////////////////////////////////////
std::string compute_propagation_fingerprint(const InjectionRecord& record);

////////////////////////////////////////////////////////////////////////////////
/// @brief Helper function: check if output ports have differences
////////////////////////////////////////////////////////////////////////////////
template<typename DiffAPIType>
bool check_output_diff(const DiffAPIType& diff_api);

////////////////////////////////////////////////////////////////////////////////
/// @brief Helper function: count output impacts from propagation timeline
////////////////////////////////////////////////////////////////////////////////
size_t count_output_impacts(const std::vector<std::vector<vrtlfi::td::UniqueElementTriplet>>& timeline);

////////////////////////////////////////////////////////////////////////////////
/// @brief Helper function: convert vector<bool> to hexadecimal string
/// @param data Boolean vector representing signal value
/// @return Hexadecimal string representation (e.g., "0x1A3F")
////////////////////////////////////////////////////////////////////////////////
std::string bool_vector_to_hex(const std::vector<bool>& data);

////////////////////////////////////////////////////////////////////////////////
/// @brief Helper function: convert uint64_t to hexadecimal string
/// @param value Integer value
/// @param bits Number of bits (for proper width formatting)
/// @return Hexadecimal string representation (e.g., "0x1A3F")
////////////////////////////////////////////////////////////////////////////////
std::string uint64_to_hex(uint64_t value, unsigned bits);

////////////////////////////////////////////////////////////////////////////////
/// @brief Helper function: extract output port differential values
/// @param diff_api Reference to differential API
/// @return Map of output_name -> hex_value
////////////////////////////////////////////////////////////////////////////////
template<typename DiffAPIType>
std::map<std::string, std::string> extract_output_diffs(const DiffAPIType& diff_api);

#endif // SENSITIVITY_ANALYSIS_HPP
