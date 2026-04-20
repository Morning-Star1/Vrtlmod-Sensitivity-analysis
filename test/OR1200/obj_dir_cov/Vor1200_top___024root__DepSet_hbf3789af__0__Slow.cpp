// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top___024root.h"

VL_ATTR_COLD void Vor1200_top___024root___eval_initial(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vor1200_top___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vclklast__TOP__iwb_clk_i = vlSelf->iwb_clk_i;
    vlSelf->__Vclklast__TOP__iwb_rst_i = vlSelf->iwb_rst_i;
    vlSelf->__Vclklast__TOP__dwb_clk_i = vlSelf->dwb_clk_i;
    vlSelf->__Vclklast__TOP__dwb_rst_i = vlSelf->dwb_rst_i;
    vlSelf->__Vclklast__TOP__clk_i = vlSelf->clk_i;
    vlSelf->__Vclklast__TOP__rst_i = vlSelf->rst_i;
}

VL_ATTR_COLD void Vor1200_top___024root___final(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vor1200_top___024root___final\n"); );
}

VL_ATTR_COLD void Vor1200_top___024root___ctor_var_reset(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vor1200_top___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk_i = VL_RAND_RESET_I(1);
    vlSelf->rst_i = VL_RAND_RESET_I(1);
    vlSelf->pic_ints_i = VL_RAND_RESET_I(20);
    vlSelf->clmode_i = VL_RAND_RESET_I(2);
    vlSelf->iwb_clk_i = VL_RAND_RESET_I(1);
    vlSelf->iwb_rst_i = VL_RAND_RESET_I(1);
    vlSelf->iwb_ack_i = VL_RAND_RESET_I(1);
    vlSelf->iwb_err_i = VL_RAND_RESET_I(1);
    vlSelf->iwb_rty_i = VL_RAND_RESET_I(1);
    vlSelf->iwb_dat_i = VL_RAND_RESET_I(32);
    vlSelf->iwb_cyc_o = VL_RAND_RESET_I(1);
    vlSelf->iwb_adr_o = VL_RAND_RESET_I(32);
    vlSelf->iwb_stb_o = VL_RAND_RESET_I(1);
    vlSelf->iwb_we_o = VL_RAND_RESET_I(1);
    vlSelf->iwb_sel_o = VL_RAND_RESET_I(4);
    vlSelf->iwb_dat_o = VL_RAND_RESET_I(32);
    vlSelf->iwb_cti_o = VL_RAND_RESET_I(3);
    vlSelf->iwb_bte_o = VL_RAND_RESET_I(2);
    vlSelf->dwb_clk_i = VL_RAND_RESET_I(1);
    vlSelf->dwb_rst_i = VL_RAND_RESET_I(1);
    vlSelf->dwb_ack_i = VL_RAND_RESET_I(1);
    vlSelf->dwb_err_i = VL_RAND_RESET_I(1);
    vlSelf->dwb_rty_i = VL_RAND_RESET_I(1);
    vlSelf->dwb_dat_i = VL_RAND_RESET_I(32);
    vlSelf->dwb_cyc_o = VL_RAND_RESET_I(1);
    vlSelf->dwb_adr_o = VL_RAND_RESET_I(32);
    vlSelf->dwb_stb_o = VL_RAND_RESET_I(1);
    vlSelf->dwb_we_o = VL_RAND_RESET_I(1);
    vlSelf->dwb_sel_o = VL_RAND_RESET_I(4);
    vlSelf->dwb_dat_o = VL_RAND_RESET_I(32);
    vlSelf->dwb_cti_o = VL_RAND_RESET_I(3);
    vlSelf->dwb_bte_o = VL_RAND_RESET_I(2);
    vlSelf->dbg_stall_i = VL_RAND_RESET_I(1);
    vlSelf->dbg_ewt_i = VL_RAND_RESET_I(1);
    vlSelf->dbg_lss_o = VL_RAND_RESET_I(4);
    vlSelf->dbg_is_o = VL_RAND_RESET_I(2);
    vlSelf->dbg_wp_o = VL_RAND_RESET_I(11);
    vlSelf->dbg_bp_o = VL_RAND_RESET_I(1);
    vlSelf->dbg_stb_i = VL_RAND_RESET_I(1);
    vlSelf->dbg_we_i = VL_RAND_RESET_I(1);
    vlSelf->dbg_adr_i = VL_RAND_RESET_I(32);
    vlSelf->dbg_dat_i = VL_RAND_RESET_I(32);
    vlSelf->dbg_dat_o = VL_RAND_RESET_I(32);
    vlSelf->dbg_ack_o = VL_RAND_RESET_I(1);
    vlSelf->pm_cpustall_i = VL_RAND_RESET_I(1);
    vlSelf->pm_clksd_o = VL_RAND_RESET_I(4);
    vlSelf->pm_dc_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_ic_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_dmmu_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_immu_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_tt_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_cpu_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_wakeup_o = VL_RAND_RESET_I(1);
    vlSelf->pm_lvolt_o = VL_RAND_RESET_I(1);
    vlSelf->sig_tick = VL_RAND_RESET_I(1);
}

VL_ATTR_COLD void Vor1200_top___024root___configure_coverage(Vor1200_top___024root* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vor1200_top___024root___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
}
