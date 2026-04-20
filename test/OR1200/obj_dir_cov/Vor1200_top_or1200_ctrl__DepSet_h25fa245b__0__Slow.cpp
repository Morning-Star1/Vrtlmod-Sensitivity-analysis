// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_ctrl.h"

VL_ATTR_COLD void Vor1200_top_or1200_ctrl___ctor_var_reset(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__except_flushpipe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__extend_flush = VL_RAND_RESET_I(1);
    vlSelf->__PVT__if_flushpipe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__id_flushpipe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_flushpipe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_flushpipe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__id_freeze = VL_RAND_RESET_I(1);
    vlSelf->ex_freeze = VL_RAND_RESET_I(1);
    vlSelf->wb_freeze = VL_RAND_RESET_I(1);
    vlSelf->__PVT__if_insn = VL_RAND_RESET_I(32);
    vlSelf->id_insn = VL_RAND_RESET_I(32);
    vlSelf->ex_insn = VL_RAND_RESET_I(32);
    vlSelf->__PVT__abort_mvspr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__id_branch_op = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ex_branch_op = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ex_branch_taken = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pc_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rf_addra = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rf_addrb = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rf_rda = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rf_rdb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__alu_op = VL_RAND_RESET_I(5);
    vlSelf->__PVT__alu_op2 = VL_RAND_RESET_I(4);
    vlSelf->__PVT__mac_op = VL_RAND_RESET_I(3);
    vlSelf->__PVT__comp_op = VL_RAND_RESET_I(4);
    vlSelf->__PVT__rf_addrw = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rfwb_op = VL_RAND_RESET_I(4);
    vlSelf->__PVT__fpu_op = VL_RAND_RESET_I(8);
    vlSelf->wb_insn = VL_RAND_RESET_I(32);
    vlSelf->__PVT__id_simm = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ex_simm = VL_RAND_RESET_I(32);
    vlSelf->__PVT__id_branch_addrtarget = VL_RAND_RESET_I(30);
    vlSelf->__PVT__ex_branch_addrtarget = VL_RAND_RESET_I(30);
    vlSelf->__PVT__sel_a = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sel_b = VL_RAND_RESET_I(2);
    vlSelf->__PVT__id_lsu_op = VL_RAND_RESET_I(4);
    vlSelf->__PVT__cust5_op = VL_RAND_RESET_I(5);
    vlSelf->__PVT__cust5_limm = VL_RAND_RESET_I(6);
    vlSelf->__PVT__id_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ex_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__du_hwbkpt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__multicycle = VL_RAND_RESET_I(3);
    vlSelf->__PVT__wait_on = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wbforw_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_syscall = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_trap = VL_RAND_RESET_I(1);
    vlSelf->__PVT__force_dslot_fetch = VL_RAND_RESET_I(1);
    vlSelf->__PVT__no_more_dslot = VL_RAND_RESET_I(1);
    vlSelf->__PVT__id_void = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_void = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_spr_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_spr_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__du_flush_pipe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__id_mac_op = VL_RAND_RESET_I(3);
    vlSelf->__PVT__id_macrc_op = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_macrc_op = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rfe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__except_illegal = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dc_no_writethrough = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_rfaddrw = VL_RAND_RESET_I(5);
    vlSelf->__PVT__sel_imm = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_delayslot_dsi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_delayslot_nop = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_write = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__ex_freeze = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__wb_freeze = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__wb_rfaddrw = VL_RAND_RESET_I(5);
    vlSelf->__Vtogcov__sel_imm = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__wb_void = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__ex_delayslot_dsi = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__ex_delayslot_nop = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__spr_read = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__spr_write = VL_RAND_RESET_I(1);
}
