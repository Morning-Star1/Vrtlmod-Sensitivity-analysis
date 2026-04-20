// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_except.h"

VL_ATTR_COLD void Vor1200_top_or1200_except___ctor_var_reset(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_ibuserr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_dbuserr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_illegal = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_align = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_range = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_dtlbmiss = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_dmmufault = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_int = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_syscall = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_trap = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_itlbmiss = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_immufault = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_tick = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_branch_taken = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genpc_freeze = VL_RAND_RESET_I(1);
    vlSelf->__PVT__id_freeze = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_freeze = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_freeze = VL_RAND_RESET_I(1);
    vlSelf->__PVT__if_stall = VL_RAND_RESET_I(1);
    vlSelf->__PVT__if_pc = VL_RAND_RESET_I(32);
    vlSelf->id_pc = VL_RAND_RESET_I(32);
    vlSelf->ex_pc = VL_RAND_RESET_I(32);
    vlSelf->wb_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__id_flushpipe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_flushpipe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__extend_flush = VL_RAND_RESET_I(1);
    vlSelf->except_flushpipe = VL_RAND_RESET_I(1);
    vlSelf->except_type = VL_RAND_RESET_I(4);
    vlSelf->__PVT__except_start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__except_started = VL_RAND_RESET_I(1);
    vlSelf->__PVT__except_stop = VL_RAND_RESET_I(14);
    vlSelf->__PVT__except_trig = VL_RAND_RESET_I(14);
    vlSelf->__PVT__ex_void = VL_RAND_RESET_I(1);
    vlSelf->__PVT__abort_mvspr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__branch_op = VL_RAND_RESET_I(3);
    vlSelf->__PVT__spr_dat_ppc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_npc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__datain = VL_RAND_RESET_I(32);
    vlSelf->__PVT__du_dsr = VL_RAND_RESET_I(14);
    vlSelf->__PVT__epcr_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__eear_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__esr_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pc_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__epcr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__eear = VL_RAND_RESET_I(32);
    vlSelf->__PVT__du_dmr1 = VL_RAND_RESET_I(25);
    vlSelf->__PVT__du_hwbkpt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__du_hwbkpt_ls_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__esr = VL_RAND_RESET_I(17);
    vlSelf->__PVT__sr_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__to_sr = VL_RAND_RESET_I(17);
    vlSelf->__PVT__sr = VL_RAND_RESET_I(17);
    vlSelf->__PVT__lsu_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__abort_ex = VL_RAND_RESET_I(1);
    vlSelf->__PVT__icpu_ack_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__icpu_err_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dcpu_ack_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dcpu_err_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_fp = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fpcsr_fpee = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dsx = VL_RAND_RESET_I(1);
    vlSelf->__PVT__id_pc_val = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_pc_val = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dl_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__id_exceptflags = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ex_exceptflags = VL_RAND_RESET_I(3);
    vlSelf->__PVT__state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__extend_flush_last = VL_RAND_RESET_I(1);
    vlSelf->ex_dslot = VL_RAND_RESET_I(1);
    vlSelf->__PVT__delayed1_ex_dslot = VL_RAND_RESET_I(1);
    vlSelf->__PVT__delayed2_ex_dslot = VL_RAND_RESET_I(1);
    vlSelf->__PVT__delayed_iee = VL_RAND_RESET_I(3);
    vlSelf->__PVT__delayed_tee = VL_RAND_RESET_I(3);
    vlSelf->__PVT__range_pending = VL_RAND_RESET_I(1);
    vlSelf->__PVT__trace_trap = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_freeze_prev = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sr_ted_prev = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dsr_te_prev = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dmr1_st_prev = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dmr1_bt_prev = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dsr_te = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sr_ted = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dmr1_st = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dmr1_bt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__trace_cond = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__id_pc_val = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__ex_pc_val = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__dl_pc = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__id_exceptflags = VL_RAND_RESET_I(3);
    vlSelf->__Vtogcov__ex_exceptflags = VL_RAND_RESET_I(3);
    vlSelf->__Vtogcov__state = VL_RAND_RESET_I(3);
    vlSelf->__Vtogcov__extend_flush_last = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__ex_dslot = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__delayed1_ex_dslot = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__delayed2_ex_dslot = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__delayed_iee = VL_RAND_RESET_I(3);
    vlSelf->__Vtogcov__delayed_tee = VL_RAND_RESET_I(3);
    vlSelf->__Vtogcov__int_pending = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__tick_pending = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__range_pending = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__trace_trap = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__ex_freeze_prev = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__sr_ted_prev = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__dsr_te_prev = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__dmr1_st_prev = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__dmr1_bt_prev = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__dsr_te = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__sr_ted = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__dmr1_st = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__dmr1_bt = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__trace_cond = VL_RAND_RESET_I(1);
}
