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

    // 【修改 1】：抛弃动态列，固定列头，新增最后一列 SparseTimeline 用于容纳所有报错信息
    out << "Signal,Bit,InjectionCycle,Propagated,Latency,Duration,Fingerprint,SparseTimeline\n";

    // Data rows: one row per injection record
    for (const auto& rec : all_records_) {
        out << rec.target_name << ","
            << rec.bit_index << ","
            << rec.injection_cycle << ","
            << (rec.latency >= 0 ? 1 : 0) << ","
            << rec.latency << ","
            << rec.duration << ","
            << rec.propagation_fingerprint << ",";

        // ==========================================================
        // 【修改 2】：绝对禁止使用 rec.output_diff_matrix[cycle] 下标访问！
        // 必须使用 range-based for 遍历稀疏数组，杜绝任何越界可能
        // ==========================================================
        std::stringstream diff_str;
        for (const auto& diff_map : rec.output_diff_matrix) {
            if (diff_map.empty()) continue;
            
            // 提取我们在 tb 里打入的绝对时间戳
            std::string at_cyc = "UNKNOWN";
            if (diff_map.find("_at_cycle") != diff_map.end()) {
                at_cyc = diff_map.at("_at_cycle");
            }
            
            diff_str << "[C" << at_cyc << "]:";
            
            // 遍历并记录所有的引脚差异
            for (const auto& [k, v] : diff_map) {
                if (k != "_at_cycle") {
                    diff_str << k << "=" << v << ";"; // 内部用分号隔开，防冲突
                }
            }
            diff_str << " | ";
        }
        
        // 【关键】：用双引号把这长串文本包起来写入 CSV。
        // 这样 Excel 和 Python pandas 都会把它安全地识别为"一个单元格"内的文本。
        out << "\"" << diff_str.str() << "\"\n";
    }

    out.close();
    std::cout << "Exported sparse full-cycle differential matrix to " << filename << std::endl;
}


void SensitivityMap::export_vector_summary(const std::string& filename) const {
    // Collect all vector names in insertion order
    std::vector<std::string> vec_names;
    {
        std::set<std::string> seen;
        for (const auto& rec : all_records_) {
            if (!rec.vector_name.empty() && seen.insert(rec.vector_name).second) {
                vec_names.push_back(rec.vector_name);
            }
        }
    }

    std::ofstream out(filename);
    if (!out.is_open()) {
        std::cerr << "Failed to open " << filename << std::endl;
        return;
    }

    // Header row
    out << "signal_name";
    for (const auto& vn : vec_names) out << "," << vn << "_prop";
    out << ",overall_prop\n";

    // One row per signal
    for (const auto& [sig_name, sig] : signal_map_) {
        // per-vector: count (propagated, total) pairs
        std::map<std::string, std::pair<int,int>> vec_stats;
        for (const auto& vn : vec_names) vec_stats[vn] = {0, 0};

        for (const auto& rec : sig.injection_records) {
            if (rec.vector_name.empty()) continue;
            auto& p = vec_stats[rec.vector_name];
            p.second++;                  // total
            if (rec.latency >= 0) p.first++; // propagated
        }

        out << sig_name;
        for (const auto& vn : vec_names) {
            auto& p = vec_stats[vn];
            double prob = (p.second > 0) ? (double)p.first / p.second : 0.0;
            out << "," << std::fixed << std::setprecision(3) << prob;
        }
        out << "," << std::fixed << std::setprecision(3) << sig.propagation_probability;
        out << "\n";
    }

    out.close();
    std::cout << "Exported vector summary to " << filename << std::endl;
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

// ====================================================================
// 【核心特征提取】通用型故障传播指纹计算 (Universal Hash Fingerprint)
// ====================================================================
std::string compute_propagation_fingerprint(const InjectionRecord& record) {
    std::stringstream raw;

    // ============================================================
    // 维度 1：外部致命失效指纹 (解析稀疏矩阵与绝对时间戳)
    // ============================================================
    for (const auto& diff_map : record.output_diff_matrix) {
        if (diff_map.empty()) continue; 
        
        // 提取我们在 tb 写入的真实发生周期
        std::string real_cycle = "UNKNOWN";
        if (diff_map.find("_at_cycle") != diff_map.end()) {
            real_cycle = diff_map.at("_at_cycle");
        }
        
        raw << "C" << real_cycle << ":";
        
        // 遍历具体的引脚报错信息
        for (const auto& [k, v] : diff_map) {
            if (k == "_at_cycle") continue; // 过滤掉元数据时间戳
            raw << k << "=" << v << ","; 
        }
    }

    std::string raw_str = raw.str();

    // ============================================================
    // 维度 2：回退机制 (内部静默暗伤聚类)
    // 如果外部毫无波澜，使用空间感染面 (std::set) 刻画内部暗伤。
    // 这完美避免了时序抖动导致的“指纹爆炸”问题。
    // ============================================================
    if (raw_str.empty()) {
        if (record.affected_targets.empty()) {
            return "MASKED"; // 彻底掩蔽，连内部节点都没感染
        }
        
        size_t seed = 0;
        for (const auto& target_id : record.affected_targets) {
            seed ^= std::hash<size_t>{}(target_id) + 0x9e3779b9 + (seed << 6) + (seed >> 2);
        }
        std::stringstream ss;
        ss << "0xINT_" << std::hex << std::setfill('0') << std::setw(16) << seed;
        return ss.str();
    }

    // ============================================================
    // 最终哈希压缩：将长串降维成统一长度的 Hash
    // ============================================================
    size_t hash_val = std::hash<std::string>{}(raw_str);
    std::stringstream ss;
    ss << "0xEXT_" << std::hex << std::setfill('0') << std::setw(16) << hash_val;
    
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

////////////////////////////////////////////////////////////////////////////////
// export_propagation_heatmap
// Wide table: one row per injection experiment.
// Fixed columns: Signal, Bit, Vector, InjectionCycle, Propagated
// Dynamic columns: <sig_short_name>_C<cycle> for every (signal, cycle) pair
// that appears in any propagation_timeline across all records.
////////////////////////////////////////////////////////////////////////////////
void SensitivityMap::export_propagation_heatmap(
    const std::string& filename,
    const std::map<uint16_t, std::string>& id_to_name) const
{
    std::ofstream out(filename);
    if (!out.is_open()) {
        std::cerr << "Failed to open file: " << filename << std::endl;
        return;
    }

    // ---------------------------------------------------------------
    // Pass 1: collect all (target_id, cycle) pairs that ever appear,
    // then build an ordered column list: sorted by signal name, then cycle.
    // ---------------------------------------------------------------
    size_t max_cycles = 0;
    std::set<uint16_t> seen_ids;
    for (const auto& rec : all_records_) {
        if (rec.propagation_timeline.size() > max_cycles)
            max_cycles = rec.propagation_timeline.size();
        for (const auto& cycle_triplets : rec.propagation_timeline)
            for (const auto& tr : cycle_triplets)
                seen_ids.insert(tr.target_id_);
    }

    // Build ordered column list: (sig_name, cycle) sorted by name then cycle
    // Use id_to_name for display; fall back to "id_<N>" for unknown IDs.
    auto id_name = [&](uint16_t id) -> std::string {
        auto it = id_to_name.find(id);
        return (it != id_to_name.end()) ? it->second : ("id_" + std::to_string(id));
    };

    // Sort IDs by their display name for stable column ordering
    std::vector<uint16_t> sorted_ids(seen_ids.begin(), seen_ids.end());
    std::sort(sorted_ids.begin(), sorted_ids.end(),
              [&](uint16_t a, uint16_t b){ return id_name(a) < id_name(b); });

    // ---------------------------------------------------------------
    // Write header
    // ---------------------------------------------------------------
    out << "Signal,Bit,Vector,InjectionCycle,Propagated";
    for (uint16_t id : sorted_ids)
        for (size_t c = 0; c < max_cycles; ++c)
            out << "," << id_name(id) << "_C" << c;
    out << "\n";

    // ---------------------------------------------------------------
    // Pass 2: write one row per record
    // ---------------------------------------------------------------
    for (const auto& rec : all_records_) {
        out << rec.target_name << ","
            << rec.bit_index   << ","
            << rec.vector_name << ","
            << rec.injection_cycle << ","
            << (rec.latency >= 0 ? 1 : 0);

        // Build a lookup: target_id -> cycle -> val (0 if absent)
        // from this record's propagation_timeline
        std::map<uint16_t, std::vector<uint64_t>> tl_lookup;
        for (uint16_t id : sorted_ids)
            tl_lookup[id].assign(max_cycles, 0);

        for (size_t c = 0; c < rec.propagation_timeline.size(); ++c)
            for (const auto& tr : rec.propagation_timeline[c])
                if (tl_lookup.count(tr.target_id_))
                    tl_lookup[tr.target_id_][c] = tr.val_;

        for (uint16_t id : sorted_ids)
            for (size_t c = 0; c < max_cycles; ++c) {
                uint64_t v = tl_lookup[id][c];
                out << ",";
                if (v != 0) {
                    out << "0x" << std::hex << std::uppercase << v << std::dec;
                } else {
                    out << "0x0";
                }
            }
        out << "\n";
    }

    out.close();
    std::cout << "Exported propagation heatmap to " << filename << std::endl;
}

