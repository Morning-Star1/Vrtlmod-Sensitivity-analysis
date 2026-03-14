/*
 * Minimal state injection debug test
 * Purpose: Verify injection timing and propagation
 */

#include "Vrouter_top_vrtlmod_diffapi.hpp"
#include "Vrouter_top_vrtlmodapi.hpp"
#include "Vrouter_top.h"
#include "verilated.h"
#include <iostream>

int main()
{
    std::cout << "=== Minimal State Injection Debug ===" << std::endl;

    Vrouter_topVRTLmodAPI gFault;
    Vrouter_topVRTLmodAPI gRef;
    Vrouter_topVRTLmodAPIDifferential gDiff(gFault, gRef);

    sc_signal<bool> clk, rst_n, rx_valid;
    sc_signal<sc_bv<16>> rx_data;
    sc_signal<bool> f_p0v, f_p1v, r_p0v, r_p1v;
    sc_signal<sc_bv<16>> f_p0d, f_p1d, r_p0d, r_p1d;

    gFault.vrtl_.clk(clk); gFault.vrtl_.rst_n(rst_n);
    gFault.vrtl_.rx_valid(rx_valid); gFault.vrtl_.rx_data(rx_data);
    gFault.vrtl_.port0_valid(f_p0v); gFault.vrtl_.port1_valid(f_p1v);
    gFault.vrtl_.port0_data(f_p0d); gFault.vrtl_.port1_data(f_p1d);

    gRef.vrtl_.clk(clk); gRef.vrtl_.rst_n(rst_n);
    gRef.vrtl_.rx_valid(rx_valid); gRef.vrtl_.rx_data(rx_data);
    gRef.vrtl_.port0_valid(r_p0v); gRef.vrtl_.port1_valid(r_p1v);
    gRef.vrtl_.port0_data(r_p0d); gRef.vrtl_.port1_data(r_p1d);

    auto tick = [&]() {
        clk.write(1); sc_core::sc_start(5, sc_core::SC_NS);
        clk.write(0); sc_core::sc_start(5, sc_core::SC_NS);
    };

    auto print_state = [&](const char* label) {
        auto& f = *gFault.vrtl_.rootp;
        auto& r = *gRef.vrtl_.rootp;
        std::cout << label
                  << " state: F=" << (int)f.router_top__DOT__u_parser__DOT__state
                  << " R=" << (int)r.router_top__DOT__u_parser__DOT__state
                  << " | r_parser_valid: F=" << (int)f.router_top__DOT__u_parser__DOT__r_parser_valid
                  << " R=" << (int)r.router_top__DOT__u_parser__DOT__r_parser_valid
                  << std::endl;
    };

    // Find state target
    vrtlfi::td::TDentry* state_tgt = nullptr;
    for (auto &it : gFault.td_) {
        if (it.second->get_name().find("state") != std::string::npos &&
            it.second->get_name().find("next_state") == std::string::npos) {
            state_tgt = it.second;
            std::cout << "Found: " << it.second->get_name() << std::endl;
            break;
        }
    }
    if (!state_tgt) { std::cerr << "ERROR: state not found\n"; return -1; }

    // Reset
    rst_n.write(0); rx_valid.write(0); rx_data.write(0);
    tick(); tick(); tick();
    rst_n.write(1); tick();

    std::cout << "\n=== Inject state[0] at Header cycle ===" << std::endl;
    gFault.prep_inject(*state_tgt, 0);

    for (int c = 0; c < 10; ++c) {
        std::cout << "\n--- Cycle " << c << " ---" << std::endl;

        int phase = c % 3;
        if (phase == 1) { rx_valid.write(1); rx_data.write(0xAA08); std::cout << "Input: Header\n"; }
        else if (phase == 2) { rx_valid.write(1); rx_data.write(0x1234); std::cout << "Input: Payload\n"; }
        else { rx_valid.write(0); rx_data.write(0); std::cout << "Input: Idle\n"; }

        print_state("Before:");

        if (c == 1) { std::cout << ">>> INJECT <<<\n"; state_tgt->arm(); }

        tick();

        print_state("After: ");

        gDiff.diff_target_dictionaries();
        auto diffs = gDiff.compute_diff_vector();
        std::cout << "Diffs: " << diffs.size();
        if (gDiff.port0_valid_diff_ || gDiff.port0_data_diff_) std::cout << " [OUTPUT AFFECTED]";
        std::cout << std::endl;
    }

    std::cout << "\n=== Conclusion ===" << std::endl;
    std::cout << "If state diff appears but doesn't propagate:" << std::endl;
    std::cout << "  -> Injection timing issue (state gets overwritten)" << std::endl;
    std::cout << "If state diff never appears:" << std::endl;
    std::cout << "  -> Injection mechanism failure" << std::endl;

    return 0;
}
