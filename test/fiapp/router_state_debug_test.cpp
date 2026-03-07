/*
 * Debug test for state signal injection
 * Purpose: Verify if injection actually occurs and why it doesn't propagate
 */

#include "Vrouter_top_vrtlmod_diffapi.hpp"
#include "Vrouter_top_vrtlmodapi.hpp"
#include "Vrouter_top.h"
#include "verilated.h"

#include <iostream>
#include <iomanip>

int main()
{
    std::cout << "=== State Signal Injection Debug Test ===" << std::endl;
    std::cout << "Purpose: Verify injection mechanism and propagation" << std::endl;
    std::cout << std::endl;

    // Create models
    Vrouter_topVRTLmodAPI gFault;
    Vrouter_topVRTLmodAPI gRef;
    Vrouter_topVRTLmodAPIDifferential gDiff(gFault, gRef);

    // Create signals
    sc_signal<bool> tb_clk{ "clk" };
    sc_signal<bool> tb_rst_n{ "rst_n" };
    sc_signal<bool> tb_rx_valid{ "rx_valid" };
    sc_signal<sc_bv<16>> tb_rx_data{ "rx_data" };
    sc_signal<bool> tb_port0_valid{ "port0_valid" }, ref_port0_valid{ "ref_port0_valid" };
    sc_signal<bool> tb_port1_valid{ "port1_valid" }, ref_port1_valid{ "ref_port1_valid" };
    sc_signal<sc_bv<16>> tb_port0_data{ "port0_data" }, ref_port0_data{ "ref_port0_data" };
    sc_signal<sc_bv<16>> tb_port1_data{ "port1_data" }, ref_port1_data{ "ref_port1_data" };

    // Bind faulty model
    gFault.vrtl_.clk(tb_clk);
    gFault.vrtl_.rst_n(tb_rst_n);
    gFault.vrtl_.rx_valid(tb_rx_valid);
    gFault.vrtl_.rx_data(tb_rx_data);
    gFault.vrtl_.port0_valid(tb_port0_valid);
    gFault.vrtl_.port1_valid(tb_port1_valid);
    gFault.vrtl_.port0_data(tb_port0_data);
    gFault.vrtl_.port1_data(tb_port1_data);

    // Bind reference model
    gRef.vrtl_.clk(tb_clk);
    gRef.vrtl_.rst_n(tb_rst_n);
    gRef.vrtl_.rx_valid(tb_rx_valid);
    gRef.vrtl_.rx_data(tb_rx_data);
    gRef.vrtl_.port0_valid(ref_port0_valid);
    gRef.vrtl_.port1_valid(ref_port1_valid);
    gRef.vrtl_.port0_data(ref_port0_data);
    gRef.vrtl_.port1_data(ref_port1_data);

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
        tb_rst_n.write(0);
        tb_rx_valid.write(0);
        tb_rx_data.write(0);
        clockspin(3);
        tb_rst_n.write(1);
    };

    // Helper: Print internal signal values
    auto print_internal_signals = [&](const char* label) {
        std::cout << label << std::endl;

        // Access internal signals through rootp
        auto& faulty_root = *gFault.vrtl_.rootp;
        auto& ref_root = *gRef.vrtl_.rootp;

        std::cout << "  state:           F=" << (int)faulty_root.router_top__DOT__u_parser__DOT__state
                  << " R=" << (int)ref_root.router_top__DOT__u_parser__DOT__state
                  << " (diff=" << ((int)faulty_root.router_top__DOT__u_parser__DOT__state ^ (int)ref_root.router_top__DOT__u_parser__DOT__state) << ")" << std::endl;

        std::cout << "  r_parser_valid:  F=" << (int)faulty_root.router_top__DOT__u_parser__DOT__r_parser_valid
                  << " R=" << (int)ref_root.router_top__DOT__u_parser__DOT__r_parser_valid
                  << " (diff=" << ((int)faulty_root.router_top__DOT__u_parser__DOT__r_parser_valid ^ (int)ref_root.router_top__DOT__u_parser__DOT__r_parser_valid) << ")" << std::endl;

        std::cout << "  r_process_cmd:   F=" << (int)faulty_root.router_top__DOT__u_parser__DOT__r_process_cmd
                  << " R=" << (int)ref_root.router_top__DOT__u_parser__DOT__r_process_cmd
                  << " (diff=" << ((int)faulty_root.router_top__DOT__u_parser__DOT__r_process_cmd ^ (int)ref_root.router_top__DOT__u_parser__DOT__r_process_cmd) << ")" << std::endl;

        std::cout << "  r_route_dest:    F=" << (int)faulty_root.router_top__DOT__u_parser__DOT__r_route_dest
                  << " R=" << (int)ref_root.router_top__DOT__u_parser__DOT__r_route_dest
                  << " (diff=" << ((int)faulty_root.router_top__DOT__u_parser__DOT__r_route_dest ^ (int)ref_root.router_top__DOT__u_parser__DOT__r_route_dest) << ")" << std::endl;

        std::cout << "  r_payload_out:   F=0x" << std::hex << (int)faulty_root.router_top__DOT__u_parser__DOT__r_payload_out
                  << " R=0x" << (int)ref_root.router_top__DOT__u_parser__DOT__r_payload_out << std::dec
                  << " (diff=0x" << std::hex << ((int)faulty_root.router_top__DOT__u_parser__DOT__r_payload_out ^ (int)ref_root.router_top__DOT__u_parser__DOT__r_payload_out) << std::dec << ")" << std::endl;

        std::cout << "  r_alu_valid:     F=" << (int)faulty_root.router_top__DOT__u_alu__DOT__r_alu_valid
                  << " R=" << (int)ref_root.router_top__DOT__u_alu__DOT__r_alu_valid
                  << " (diff=" << ((int)faulty_root.router_top__DOT__u_alu__DOT__r_alu_valid ^ (int)ref_root.router_top__DOT__u_alu__DOT__r_alu_valid) << ")" << std::endl;

        std::cout << "  r_dout:          F=0x" << std::hex << (int)faulty_root.router_top__DOT__u_alu__DOT__r_dout
                  << " R=0x" << (int)ref_root.router_top__DOT__u_alu__DOT__r_dout << std::dec
                  << " (diff=0x" << std::hex << ((int)faulty_root.router_top__DOT__u_alu__DOT__r_dout ^ (int)ref_root.router_top__DOT__u_alu__DOT__r_dout) << std::dec << ")" << std::endl;

        std::cout << "  port0_valid:     F=" << tb_port0_valid.read()
                  << " R=" << ref_port0_valid.read()
                  << " (diff=" << (tb_port0_valid.read() ^ ref_port0_valid.read()) << ")" << std::endl;

        std::cout << "  port0_data:      F=0x" << std::hex << tb_port0_data.read().to_uint()
                  << " R=0x" << ref_port0_data.read().to_uint() << std::dec
                  << " (diff=0x" << std::hex << (tb_port0_data.read().to_uint() ^ ref_port0_data.read().to_uint()) << std::dec << ")" << std::endl;
    };

    // Warm-up
    tb_rst_n.write(1);
    clockspin();

    // Find state signal
    vrtlfi::td::TDentry* state_target = nullptr;
    for (auto &it : gFault.td_) {
        std::string name = it.second->get_name();
        if (name.find("state") != std::string::npos &&
            name.find("next_state") == std::string::npos) {
            state_target = it.second;
            std::cout << "Found state signal: " << name
                      << " (" << it.second->bits_ << " bits)" << std::endl;
            break;
        }
    }

    if (!state_target) {
        std::cerr << "ERROR: Could not find state signal!" << std::endl;
        return -1;
    }

    std::cout << "\n=== Test Scenario: Inject state[0] at cycle 1 (Header cycle) ===" << std::endl;
    std::cout << "Expected: State machine corruption should affect parser outputs" << std::endl;
    std::cout << std::endl;

    // Reset
    reset();
    clockspin(1);  // One extra cycle after reset

    // Prepare injection on bit 0
    if (gFault.prep_inject(*state_target, 0) != 0) {
        std::cerr << "ERROR: Failed to prep injection!" << std::endl;
        return -1;
    }

    std::cout << "Injection prepared for state[0]" << std::endl;
    std::cout << std::endl;

    int inj_cycle = 1;
    bool injection_done = false;

    // Run continuous packet stream with injection
    for (int cycle = 0; cycle < 15; ++cycle) {
        std::cout << "\n========== Cycle " << cycle << " ==========" << std::endl;

        // Apply continuous packet stream
        int packet_phase = cycle % 3;

        if (packet_phase == 1) {
            tb_rx_valid.write(1);
            tb_rx_data.write(0xAA08);
            std::cout << "Stimulus: Header 0xAA08" << std::endl;
        } else if (packet_phase == 2) {
            tb_rx_valid.write(1);
            tb_rx_data.write(0x1000 + (cycle << 4));
            std::cout << "Stimulus: Payload 0x" << std::hex << (0x1000 + (cycle << 4)) << std::dec << std::endl;
        } else {
            tb_rx_valid.write(0);
            tb_rx_data.write(0);
            std::cout << "Stimulus: Idle" << std::endl;
        }

        // Print state BEFORE injection
        print_internal_signals("Before clock edge:");

        // Inject at target cycle
        if (cycle == inj_cycle && !injection_done) {
            std::cout << "\n>>> INJECTING FAULT INTO state[0] <<<" << std::endl;
            state_target->arm();
            injection_done = true;
        }

        // Clock edge
        clockspin(1);

        // Print state AFTER clock edge
        print_internal_signals("After clock edge:");

        // Compute differential
        gDiff.diff_target_dictionaries();
        auto triplet_vec = gDiff.compute_diff_vector();

        std::cout << "\nDifferential analysis:" << std::endl;
        std::cout << "  Total diff signals: " << triplet_vec.size() << std::endl;

        if (triplet_vec.size() > 0) {
            std::cout << "  Affected signals:" << std::endl;
            for (size_t i = 0; i < std::min(triplet_vec.size(), size_t(10)); ++i) {
                const auto& triplet = triplet_vec[i];
                std::cout << "    [" << i << "] target_id=" << triplet.target_id_
                          << ", element=" << triplet.element_id_
                          << ", value=0x" << std::hex << triplet.value_ << std::dec << std::endl;
            }
            if (triplet_vec.size() > 10) {
                std::cout << "    ... and " << (triplet_vec.size() - 10) << " more" << std::endl;
            }
        }

        // Check output differences
        bool has_output_diff = (gDiff.port0_valid_diff_ != 0) || (gDiff.port1_valid_diff_ != 0) ||
                               (gDiff.port0_data_diff_ != 0) || (gDiff.port1_data_diff_ != 0);

        if (has_output_diff) {
            std::cout << "\n*** OUTPUT PORTS AFFECTED ***" << std::endl;
        } else {
            std::cout << "\n(No output port differences)" << std::endl;
        }
    }

    std::cout << "\n=== Test Complete ===" << std::endl;
    std::cout << "\nConclusions:" << std::endl;
    std::cout << "1. Check if state value actually changed after injection" << std::endl;
    std::cout << "2. Check if downstream signals (r_parser_valid, r_process_cmd, etc.) were affected" << std::endl;
    std::cout << "3. Check if differences propagated to output ports" << std::endl;

    return 0;
}
