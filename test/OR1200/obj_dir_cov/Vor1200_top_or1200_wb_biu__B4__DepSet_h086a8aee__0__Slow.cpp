// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_wb_biu__B4.h"

VL_ATTR_COLD void Vor1200_top_or1200_wb_biu__B4___ctor_var_reset(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clmode = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wb_clk_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_rst_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_ack_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_err_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_rty_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_dat_i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wb_cyc_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_adr_o = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wb_stb_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_we_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_sel_o = VL_RAND_RESET_I(4);
    vlSelf->__PVT__wb_dat_o = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wb_cti_o = VL_RAND_RESET_I(3);
    vlSelf->__PVT__wb_bte_o = VL_RAND_RESET_I(2);
    vlSelf->__PVT__biu_dat_i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__biu_adr_i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__biu_cyc_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__biu_stb_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__biu_we_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__biu_sel_i = VL_RAND_RESET_I(4);
    vlSelf->__PVT__biu_cab_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__biu_dat_o = VL_RAND_RESET_I(32);
    vlSelf->__PVT__biu_ack_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__biu_err_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__burst_len = VL_RAND_RESET_I(4);
    vlSelf->__PVT__biu_stb_reg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_cyc_nxt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_stb_nxt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_cti_nxt = VL_RAND_RESET_I(3);
    vlSelf->__PVT__wb_ack_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_err_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_rty_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__biu_ack_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__biu_err_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__biu_rty_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__biu_rty = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_fsm_state_cur = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wb_fsm_state_nxt = VL_RAND_RESET_I(2);
    vlSelf->__Vtogcov__wb_ack = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__burst_len = VL_RAND_RESET_I(4);
    vlSelf->__Vtogcov__biu_stb_reg = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__biu_stb = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__wb_cyc_nxt = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__wb_stb_nxt = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__wb_cti_nxt = VL_RAND_RESET_I(3);
    vlSelf->__Vtogcov__wb_ack_cnt = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__wb_err_cnt = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__wb_rty_cnt = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__biu_ack_cnt = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__biu_err_cnt = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__biu_rty_cnt = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__biu_rty = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__wb_fsm_state_cur = VL_RAND_RESET_I(2);
    vlSelf->__Vtogcov__wb_fsm_state_nxt = VL_RAND_RESET_I(2);
}
