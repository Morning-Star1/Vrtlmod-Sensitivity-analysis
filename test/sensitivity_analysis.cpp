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
/// @file sensitivity_analysis.cpp
/// @brief Implementation of multi-dimensional fault sensitivity analysis
////////////////////////////////////////////////////////////////////////////////

#include "sensitivity_analysis.hpp"
#include <fstream>
#include <sstream>
#include <iomanip>
#include <iostream>
#include <climits>
#include <functional>

////////////////////////////////////////////////////////////////////////////////
// SensitivityMap Implementation
////////////////////////////////////////////////////////////////////////////////

void SensitivityMap::add_injection_record(const InjectionRecord& record) {
    all_records_.push_back(record);

    // Initialize signal entry if not exists
    if (signal_map_.find(record.target_name) == signal_map_.end()) {
        SignalSensitivity sig;
        sig.signal_name = record.target_name;
        sig.target_id = record.target_id;
        sig.total_bits = 0;  // Will be computed later
        sig.injectable_bits = 0;
        sig.propagated_bits = 0;
        sig.propagation_probability = 0.0;
        sig.avg_latency = 0.0;
        sig.avg_duration = 0.0;
        sig.min_latency = INT_MAX;
        sig.max_latency = -1;
        sig.avg_affected_targets = 0.0;
        sig.avg_output_impact = 0.0;
        signal_map_[record.target_name] = sig;
    }

    // Add record to signal
    signal_map_[record.target_name].injection_records.push_back(record);
}

void SensitivityMap::compute_signal_statistics() {
    for (auto& [name, sig] : signal_map_) {
        if (sig.injection_records.empty()) {
            continue;
        }

        // Count injectable and propagated bits
        sig.injectable_bits = sig.injection_records.size();
        sig.propagated_bits = 0;

        std::vector<int> latencies;
        std::vector<int> durations;
        std::vector<size_t> affected_counts;
        std::vector<size_t> output_impacts;

        for (const auto& rec : sig.injection_records) {
            // Count propagated bits (latency >= 0 means propagated to output)
            if (rec.latency >= 0) {
                sig.propagated_bits++;
                latencies.push_back(rec.latency);
                durations.push_back(rec.duration);

                if (rec.latency < sig.min_latency) {
                    sig.min_latency = rec.latency;
                }
                if (rec.latency > sig.max_latency) {
                    sig.max_latency = rec.latency;
                }
            }

            affected_counts.push_back(rec.affected_targets.size());
            output_impacts.push_back(rec.output_impact_count);
        }

        // Compute propagation probability
        sig.propagation_probability = static_cast<double>(sig.propagated_bits) / sig.injectable_bits;

        // Compute average latency (only for propagated faults)
        if (!latencies.empty()) {
            sig.avg_latency = std::accumulate(latencies.begin(), latencies.end(), 0.0) / latencies.size();
            sig.avg_duration = std::accumulate(durations.begin(), durations.end(), 0.0) / durations.size();
        } else {
            sig.avg_latency = -1.0;
            sig.avg_duration = 0.0;
            sig.min_latency = -1;
            sig.max_latency = -1;
        }

        // Compute average affected targets and output impact
        sig.avg_affected_targets = std::accumulate(affected_counts.begin(), affected_counts.end(), 0.0) / affected_counts.size();
        sig.avg_output_impact = std::accumulate(output_impacts.begin(), output_impacts.end(), 0.0) / output_impacts.size();

        // Infer total bits from max bit_index
        unsigned max_bit = 0;
        for (const auto& rec : sig.injection_records) {
            if (rec.bit_index > max_bit) {
                max_bit = rec.bit_index;
            }
        }
        sig.total_bits = max_bit + 1;
    }
}

void SensitivityMap::export_to_json(const std::string& filename) const {
    std::ofstream out(filename);
    if (!out.is_open()) {
        std::cerr << "Failed to open file: " << filename << std::endl;
        return;
    }

    out << "{\n";
    out << "  \"signals\": [\n";

    bool first = true;
    for (const auto& [name, sig] : signal_map_) {
        if (!first) out << ",\n";
        first = false;

        out << "    {\n";
        out << "      \"name\": \"" << sig.signal_name << "\",\n";
        out << "      \"target_id\": " << sig.target_id << ",\n";
        out << "      \"total_bits\": " << sig.total_bits << ",\n";
        out << "      \"injectable_bits\": " << sig.injectable_bits << ",\n";
        out << "      \"propagated_bits\": " << sig.propagated_bits << ",\n";
        out << "      \"propagation_probability\": " << sig.propagation_probability << ",\n";
        out << "      \"avg_latency\": " << sig.avg_latency << ",\n";
        out << "      \"avg_duration\": " << sig.avg_duration << ",\n";
        out << "      \"min_latency\": " << sig.min_latency << ",\n";
        out << "      \"max_latency\": " << sig.max_latency << ",\n";
        out << "      \"avg_affected_targets\": " << sig.avg_affected_targets << ",\n";
        out << "      \"avg_output_impact\": " << sig.avg_output_impact << "\n";
        out << "    }";
    }

    out << "\n  ],\n";
    out << "  \"total_injections\": " << all_records_.size() << "\n";
    out << "}\n";

    out.close();
    std::cout << "Exported sensitivity data to " << filename << std::endl;
}

void SensitivityMap::export_to_csv(const std::string& filename) const {
    std::ofstream out(filename);
    if (!out.is_open()) {
        std::cerr << "Failed to open file: " << filename << std::endl;
        return;
    }

    // Header
    out << "Signal,TargetID,TotalBits,InjectableBits,PropagatedBits,PropagationProb,"
        << "AvgLatency,AvgDuration,MinLatency,MaxLatency,AvgAffectedTargets,AvgOutputImpact\n";

    // Data rows
    for (const auto& [name, sig] : signal_map_) {
        out << sig.signal_name << ","
            << sig.target_id << ","
            << sig.total_bits << ","
            << sig.injectable_bits << ","
            << sig.propagated_bits << ","
            << sig.propagation_probability << ","
            << sig.avg_latency << ","
            << sig.avg_duration << ","
            << sig.min_latency << ","
            << sig.max_latency << ","
            << sig.avg_affected_targets << ","
            << sig.avg_output_impact << "\n";
    }

    out.close();
    std::cout << "Exported sensitivity CSV to " << filename << std::endl;
}

void SensitivityMap::export_sensitivity_matrix(const std::string& filename) const {
    std::ofstream out(filename);
    if (!out.is_open()) {
        std::cerr << "Failed to open file: " << filename << std::endl;
        return;
    }

    // Header
    out << "Signal,Bit,InjectionCycle,Propagated,Latency,Duration,AffectedTargets,OutputImpact,Fingerprint\n";

    // Data rows: one row per injection record
    for (const auto& rec : all_records_) {
        out << rec.target_name << ","
            << rec.bit_index << ","
            << rec.injection_cycle << ","
            << (rec.latency >= 0 ? 1 : 0) << ","
            << rec.latency << ","
            << rec.duration << ","
            << rec.affected_targets.size() << ","
            << rec.output_impact_count << ","
            << rec.propagation_fingerprint << "\n";
    }

    out.close();
    std::cout << "Exported sensitivity matrix to " << filename << std::endl;
}

void SensitivityMap::export_full_cycle_matrix(const std::string& filename) const {
    std::ofstream out(filename);
    if (!out.is_open()) {
        std::cerr << "Failed to open file: " << filename << std::endl;
        return;
    }

    // Determine maximum number of observation cycles
    size_t max_cycles = 0;
    for (const auto& rec : all_records_) {
        if (rec.output_diff_matrix.size() > max_cycles) {
            max_cycles = rec.output_diff_matrix.size();
        }
    }

    // Header: Signal, Bit, InjCycle, then Cycle0, Cycle1, ..., CycleN for each output
    out << "Signal,Bit,InjectionCycle,Propagated,Latency,Duration";

    // Add output port columns for each cycle
    // Assuming standard output ports: o1, o2, o3, o4
    std::vector<std::string> output_ports = {"o1", "o2", "o3", "o4"};
    for (size_t cycle = 0; cycle < max_cycles; ++cycle) {
        for (const auto& port : output_ports) {
            out << "," << port << "_C" << cycle;
        }
    }
    out << "\n";

    // Data rows: one row per injection record
    for (const auto& rec : all_records_) {
        out << rec.target_name << ","
            << rec.bit_index << ","
            << rec.injection_cycle << ","
            << (rec.latency >= 0 ? 1 : 0) << ","
            << rec.latency << ","
            << rec.duration;

        // Output differential values for each cycle
        for (size_t cycle = 0; cycle < max_cycles; ++cycle) {
            for (const auto& port : output_ports) {
                out << ",";
                if (cycle < rec.output_diff_matrix.size()) {
                    auto it = rec.output_diff_matrix[cycle].find(port);
                    if (it != rec.output_diff_matrix[cycle].end()) {
                        out << it->second;  // Hex value
                    } else {
                        out << "0x0";  // No difference
                    }
                } else {
                    out << "0x0";  // Beyond observation window
                }
            }
        }
        out << "\n";
    }

    out.close();
    std::cout << "Exported full-cycle differential matrix to " << filename << std::endl;
}


std::vector<SignalSensitivity> SensitivityMap::get_top_sensitive_signals(size_t n) const {
    std::vector<SignalSensitivity> signals;
    for (const auto& [name, sig] : signal_map_) {
        signals.push_back(sig);
    }

    // Sort by propagation probability (descending)
    std::sort(signals.begin(), signals.end(),
              [](const SignalSensitivity& a, const SignalSensitivity& b) {
                  return a.propagation_probability > b.propagation_probability;
              });

    // Return top n
    if (signals.size() > n) {
        signals.resize(n);
    }

    return signals;
}

SignalSensitivity SensitivityMap::get_signal_sensitivity(const std::string& signal_name) const {
    auto it = signal_map_.find(signal_name);
    if (it != signal_map_.end()) {
        return it->second;
    }

    // Return empty sensitivity if not found
    SignalSensitivity empty;
    empty.signal_name = signal_name;
    empty.propagation_probability = 0.0;
    return empty;
}

////////////////////////////////////////////////////////////////////////////////
// Helper Functions
////////////////////////////////////////////////////////////////////////////////

std::string compute_propagation_fingerprint(const InjectionRecord& record) {
    // Build a canonical string from the output port differentials across all
    // observation cycles, in chronological order.
    // Only cycles with at least one non-zero output port diff contribute.
    // Format per cycle: "C{cycle}:port0_valid={v},port1_valid={v},port0_data={v},port1_data={v}"
    static const std::vector<std::string> PORT_NAMES = {
        "port0_valid", "port1_valid", "port0_data", "port1_data"
    };

    std::stringstream raw;
    for (size_t cycle = 0; cycle < record.output_diff_matrix.size(); ++cycle) {
        const auto& diff_map = record.output_diff_matrix[cycle];
        if (diff_map.empty()) continue;
        raw << "C" << cycle << ":";
        for (const auto& port : PORT_NAMES) {
            auto it = diff_map.find(port);
            raw << port << "=";
            raw << (it != diff_map.end() ? it->second : "0") << ",";
        }
    }

    // Hash the canonical string using std::hash<std::string> and format as
    // a fixed-width 16-digit hex value (64-bit hash).
    const std::string raw_str = raw.str();
    const size_t hash_val = std::hash<std::string>{}(raw_str);
    std::stringstream ss;
    ss << std::hex << std::setfill('0') << std::setw(16) << hash_val;
    return ss.str();
}

////////////////////////////////////////////////////////////////////////////////
/// @brief Convert vector<bool> to hexadecimal string
////////////////////////////////////////////////////////////////////////////////
std::string bool_vector_to_hex(const std::vector<bool>& data) {
    if (data.empty()) {
        return "0x0";
    }

    // Convert bool vector to uint64_t (support up to 64 bits)
    uint64_t value = 0;
    size_t bits = std::min(data.size(), size_t(64));

    for (size_t i = 0; i < bits; ++i) {
        if (data[i]) {
            value |= (1ULL << i);
        }
    }

    // Format as hex
    std::stringstream ss;
    ss << "0x" << std::hex << std::uppercase << value;
    return ss.str();
}

////////////////////////////////////////////////////////////////////////////////
/// @brief Convert uint64_t to hexadecimal string
////////////////////////////////////////////////////////////////////////////////
std::string uint64_to_hex(uint64_t value, unsigned bits) {
    std::stringstream ss;

    // Calculate number of hex digits needed
    unsigned hex_digits = (bits + 3) / 4;  // Round up to nearest hex digit

    ss << "0x" << std::hex << std::uppercase
       << std::setfill('0') << std::setw(hex_digits) << value;

    return ss.str();
}

