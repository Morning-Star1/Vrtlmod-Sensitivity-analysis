#include "Vor1200_top.h"
#include "verilated.h"
#include <iostream>
#include <iomanip>

// OR1200 NOP instruction: l.nop (0x15000000)
static const uint32_t OR1200_NOP = 0x15000000;

static void tick(Vor1200_top* top) {
    // Rising edge
    top->clk_i     = 1;
    top->iwb_clk_i = 1;
    top->dwb_clk_i = 1;
    top->eval();

    // Respond combinatorially to instruction fetch request
    if (top->iwb_cyc_o && top->iwb_stb_o) {
        top->iwb_dat_i = OR1200_NOP;
        top->iwb_ack_i = 1;
    } else {
        top->iwb_dat_i = 0;
        top->iwb_ack_i = 0;
    }
    // Data bus: never ack (no data memory needed for NOP-only test)
    top->dwb_ack_i = 0;

    // Re-evaluate with ack applied (combinatorial response visible in same half-cycle)
    top->eval();

    // Falling edge
    top->clk_i     = 0;
    top->iwb_clk_i = 0;
    top->dwb_clk_i = 0;
    top->eval();
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    Vor1200_top* top = new Vor1200_top;

    // Initial state: hold in reset (active high)
    top->rst_i      = 1;
    top->clk_i      = 0;
    top->clmode_i   = 0;   // WB clock = RISC clock 1:1
    top->pic_ints_i = 0;   // 20-bit: no interrupts

    top->iwb_clk_i  = 0;
    top->iwb_rst_i  = 1;
    top->iwb_ack_i  = 0;
    top->iwb_err_i  = 0;
    top->iwb_rty_i  = 0;
    top->iwb_dat_i  = 0;

    top->dwb_clk_i  = 0;
    top->dwb_rst_i  = 1;
    top->dwb_ack_i  = 0;
    top->dwb_err_i  = 0;
    top->dwb_rty_i  = 0;
    top->dwb_dat_i  = 0;

    top->dbg_stall_i = 0;
    top->dbg_ewt_i   = 0;
    top->dbg_stb_i   = 0;
    top->dbg_we_i    = 0;
    top->dbg_adr_i   = 0;
    top->dbg_dat_i   = 0;

    top->pm_cpustall_i = 0;

    std::cout << "Starting OR1200 Wishbone NOP-memory integration test..." << std::endl;

    // Hold reset for 10 cycles
    for (int i = 0; i < 10; i++) tick(top);

    // Release reset
    top->rst_i     = 0;
    top->iwb_rst_i = 0;
    top->dwb_rst_i = 0;
    std::cout << "[cycle 10] Reset released, PC should start from 0x100" << std::endl;

    // Run 50 cycles, print each instruction fetch
    uint32_t last_adr = 0;
    int fetch_count = 0;
    for (int cycle = 0; cycle < 50; cycle++) {
        tick(top);
        // Print when a new fetch address appears
        if (top->iwb_cyc_o && top->iwb_stb_o && top->iwb_adr_o != last_adr) {
            std::cout << "  Fetch[" << std::dec << std::setw(2) << fetch_count++ << "]"
                      << "  PC=0x" << std::hex << std::setw(8) << std::setfill('0') << top->iwb_adr_o
                      << "  -> NOP" << std::endl;
            last_adr = top->iwb_adr_o;
        }
    }

    std::cout << "\nDone. Fetched " << std::dec << fetch_count << " instructions." << std::endl;
    if (fetch_count > 1) {
        std::cout << "PC is advancing -- OR1200 is executing NOPs correctly." << std::endl;
    } else {
        std::cout << "WARNING: PC did not advance. Check Wishbone handshake." << std::endl;
    }

    delete top;
    return 0;
}
