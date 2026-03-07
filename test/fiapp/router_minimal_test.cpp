/*
 * Minimal test to verify injection is working
 */

#include "Vrouter_top_vrtlmod_diffapi.hpp"
#include "Vrouter_top_vrtlmodapi.hpp"
#include "Vrouter_top.h"
#include "verilated.h"

#include <iostream>
#include <iomanip>

int main()
{
    std::cout << "=== Minimal Router Injection Test ===" << std::endl;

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

    std::cout << "\n=== Test Case: Inject at cycle 1, bit 0 ===" << std::endl;
    std::cout << "Expected: State machine should be corrupted" << std::endl;
    std::cout << "Expected: Parser output should be affected" << std::endl << std::endl;

    // Reset
    reset();

    // Prepare injection on bit 0
    if (gFault.prep_inject(*state_target, 0) != 0) {
        std::cerr << "ERROR: Failed to prep injection!" << std::endl;
        return -1;
    }

    int inj_cycle = 1;
    bool injection_done = false;

    for (int cycle = 0; cycle < 10; ++cycle) {
        std::cout << "\n=== Cycle " << cycle << " ===" << std::endl;

        // Apply stimulus
        if (cycle == 0) {
            tb_rx_valid.write(0);
            tb_rx_data.write(0);
            std::cout << "Stimulus: IDLE" << std::endl;
        } else if (cycle == 1) {
            tb_rx_valid.write(1);
            tb_rx_data.write(0xAA08);
            std::cout << "Stimulus: Header 0xAA08" << std::endl;
        } else if (cycle == 2) {
            tb_rx_valid.write(1);
            tb_rx_data.write(0x1234);
            std::cout << "Stimulus: Payload 0x1234" << std::endl;
        } else {
            tb_rx_valid.write(0);
            tb_rx_data.write(0);
            std::cout << "Stimulus: IDLE" << std::endl;
        }

        // Inject at target cycle
        if (cycle == inj_cycle && !injection_done) {
            std::cout << ">>> INJECTING FAULT <<<" << std::endl;
            state_target->arm();
            injection_done = true;
        }

        // Clock edge
        clockspin(1);

        // Compute differential
        gDiff.diff_target_dictionaries();
        auto triplet_vec = gDiff.compute_diff_vector();

        std::cout << "Differential signals: " << triplet_vec.size() << std::endl;

        if (triplet_vec.size() > 0) {
            std::cout << "Affected signals:" << std::endl;
            for (size_t i = 0; i < std::min(triplet_vec.size(), size_t(5)); ++i) {
                const auto& triplet = triplet_vec[i];
                std::cout << "  [" << i << "] target_id=" << triplet.target_id_
                          << ", element=" << triplet.element_id_
                          << ", value=0x" << std::hex << triplet.value_ << std::dec << std::endl;
            }
            if (triplet_vec.size() > 5) {
                std::cout << "  ... and " << (triplet_vec.size() - 5) << " more" << std::endl;
            }
        }

        // Check output differences
        bool has_output_diff = (gDiff.port0_valid_diff_ != 0) || (gDiff.port1_valid_diff_ != 0) ||
                               (gDiff.port0_data_diff_ != 0) || (gDiff.port1_data_diff_ != 0);

        if (has_output_diff) {
            std::cout << "*** OUTPUT AFFECTED ***" << std::endl;
            if (gDiff.port0_valid_diff_ != 0) {
                std::cout << "  port0_valid diff: " << gDiff.port0_valid_diff_ << std::endl;
            }
            if (gDiff.port1_valid_diff_ != 0) {
                std::cout << "  port1_valid diff: " << gDiff.port1_valid_diff_ << std::endl;
            }
            if (gDiff.port0_data_diff_ != 0) {
                std::cout << "  port0_data diff: " << gDiff.port0_data_diff_ << std::endl;
            }
            if (gDiff.port1_data_diff_ != 0) {
                std::cout << "  port1_data diff: " << gDiff.port1_data_diff_ << std::endl;
            }
        } else {
            std::cout << "No output differences" << std::endl;
        }
    }

    std::cout << "\n=== Test Complete ===" << std::endl;
    return 0;
}
