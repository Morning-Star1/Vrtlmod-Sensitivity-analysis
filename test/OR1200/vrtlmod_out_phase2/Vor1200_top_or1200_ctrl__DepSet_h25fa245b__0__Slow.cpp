// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_ctrl.h"

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_ctrl___settle__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___settle__TOP__or1200_top__or1200_cpu__or1200_ctrl__0\n"); )*/;
    // Body
    vlSelf->__PVT__id_branch_op = ((((IData)(vlSelf->__PVT__id_branch_op_r0) 
                                     & (IData)(vlSelf->__PVT__id_branch_op_r1)) 
                                    | ((IData)(vlSelf->__PVT__id_branch_op_r1) 
                                       & (IData)(vlSelf->__PVT__id_branch_op_r2))) 
                                   | ((IData)(vlSelf->__PVT__id_branch_op_r0) 
                                      & (IData)(vlSelf->__PVT__id_branch_op_r2)));
    vlSelf->__PVT__sig_syscall = ((((IData)(vlSelf->__PVT__sig_syscall_r0) 
                                    & (IData)(vlSelf->__PVT__sig_syscall_r1)) 
                                   | ((IData)(vlSelf->__PVT__sig_syscall_r1) 
                                      & (IData)(vlSelf->__PVT__sig_syscall_r2))) 
                                  | ((IData)(vlSelf->__PVT__sig_syscall_r0) 
                                     & (IData)(vlSelf->__PVT__sig_syscall_r2)));
    vlSelf->__PVT__sig_trap = ((((IData)(vlSelf->__PVT__sig_trap_r0) 
                                 & (IData)(vlSelf->__PVT__sig_trap_r1)) 
                                | ((IData)(vlSelf->__PVT__sig_trap_r1) 
                                   & (IData)(vlSelf->__PVT__sig_trap_r2))) 
                               | ((IData)(vlSelf->__PVT__sig_trap_r0) 
                                  & (IData)(vlSelf->__PVT__sig_trap_r2)));
    vlSelf->__PVT__ex_branch_op = ((((IData)(vlSelf->__PVT__ex_branch_op_r0) 
                                     & (IData)(vlSelf->__PVT__ex_branch_op_r1)) 
                                    | ((IData)(vlSelf->__PVT__ex_branch_op_r1) 
                                       & (IData)(vlSelf->__PVT__ex_branch_op_r2))) 
                                   | ((IData)(vlSelf->__PVT__ex_branch_op_r0) 
                                      & (IData)(vlSelf->__PVT__ex_branch_op_r2)));
    vlSelf->__PVT__except_illegal = ((((IData)(vlSelf->__PVT__except_illegal_r0) 
                                       & (IData)(vlSelf->__PVT__except_illegal_r1)) 
                                      | ((IData)(vlSelf->__PVT__except_illegal_r1) 
                                         & (IData)(vlSelf->__PVT__except_illegal_r2))) 
                                     | ((IData)(vlSelf->__PVT__except_illegal_r0) 
                                        & (IData)(vlSelf->__PVT__except_illegal_r2)));
    vlSelf->__PVT__ex_void = (IData)((0x14010000U == 
                                      (0xfc010000U 
                                       & vlSelf->ex_insn)));
    if ((vlSelf->id_insn >> 0x1fU)) {
        if ((0x40000000U & vlSelf->id_insn)) {
            if ((0x20000000U & vlSelf->id_insn)) {
                vlSelf->__PVT__id_lsu_op = 0U;
                vlSelf->__PVT__id_simm = (0xffffU & vlSelf->id_insn);
            } else if ((0x10000000U & vlSelf->id_insn)) {
                if ((0x8000000U & vlSelf->id_insn)) {
                    vlSelf->__PVT__id_lsu_op = ((0x4000000U 
                                                 & vlSelf->id_insn)
                                                 ? 0xcU
                                                 : 0xaU);
                    vlSelf->__PVT__id_simm = (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->id_insn 
                                                              >> 0x19U)))) 
                                               << 0x10U) 
                                              | ((0xf800U 
                                                  & (vlSelf->id_insn 
                                                     >> 0xaU)) 
                                                 | (0x7ffU 
                                                    & vlSelf->id_insn)));
                } else if ((0x4000000U & vlSelf->id_insn)) {
                    vlSelf->__PVT__id_lsu_op = 0xeU;
                    vlSelf->__PVT__id_simm = (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->id_insn 
                                                              >> 0x19U)))) 
                                               << 0x10U) 
                                              | ((0xf800U 
                                                  & (vlSelf->id_insn 
                                                     >> 0xaU)) 
                                                 | (0x7ffU 
                                                    & vlSelf->id_insn)));
                } else {
                    vlSelf->__PVT__id_lsu_op = 0U;
                    vlSelf->__PVT__id_simm = (0xffffU 
                                              & vlSelf->id_insn);
                }
            } else {
                vlSelf->__PVT__id_lsu_op = 0U;
                vlSelf->__PVT__id_simm = ((0x8000000U 
                                           & vlSelf->id_insn)
                                           ? (0xffffU 
                                              & vlSelf->id_insn)
                                           : ((0x4000000U 
                                               & vlSelf->id_insn)
                                               ? (0xffffU 
                                                  & vlSelf->id_insn)
                                               : ((0xf800U 
                                                   & (vlSelf->id_insn 
                                                      >> 0xaU)) 
                                                  | (0x7ffU 
                                                     & vlSelf->id_insn))));
            }
        } else if ((0x20000000U & vlSelf->id_insn)) {
            vlSelf->__PVT__id_lsu_op = 0U;
            vlSelf->__PVT__id_simm = ((0x10000000U 
                                       & vlSelf->id_insn)
                                       ? ((0x8000000U 
                                           & vlSelf->id_insn)
                                           ? ((0x4000000U 
                                               & vlSelf->id_insn)
                                               ? ((
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSelf->id_insn 
                                                                  >> 0xfU)))) 
                                                   << 0x10U) 
                                                  | (0xffffU 
                                                     & vlSelf->id_insn))
                                               : (0xffffU 
                                                  & vlSelf->id_insn))
                                           : ((0x4000000U 
                                               & vlSelf->id_insn)
                                               ? (0xffffU 
                                                  & vlSelf->id_insn)
                                               : ((
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSelf->id_insn 
                                                                  >> 0xfU)))) 
                                                   << 0x10U) 
                                                  | (0xffffU 
                                                     & vlSelf->id_insn))))
                                       : ((0x8000000U 
                                           & vlSelf->id_insn)
                                           ? ((0x4000000U 
                                               & vlSelf->id_insn)
                                               ? ((
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSelf->id_insn 
                                                                  >> 0xfU)))) 
                                                   << 0x10U) 
                                                  | (0xffffU 
                                                     & vlSelf->id_insn))
                                               : (0xffffU 
                                                  & vlSelf->id_insn))
                                           : ((0x4000000U 
                                               & vlSelf->id_insn)
                                               ? (0xffffU 
                                                  & vlSelf->id_insn)
                                               : ((
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSelf->id_insn 
                                                                  >> 0xfU)))) 
                                                   << 0x10U) 
                                                  | (0xffffU 
                                                     & vlSelf->id_insn)))));
        } else if ((0x10000000U & vlSelf->id_insn)) {
            if ((0x8000000U & vlSelf->id_insn)) {
                if ((0x4000000U & vlSelf->id_insn)) {
                    vlSelf->__PVT__id_lsu_op = 0U;
                    vlSelf->__PVT__id_simm = (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->id_insn 
                                                              >> 0xfU)))) 
                                               << 0x10U) 
                                              | (0xffffU 
                                                 & vlSelf->id_insn));
                } else {
                    vlSelf->__PVT__id_lsu_op = 5U;
                    vlSelf->__PVT__id_simm = (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->id_insn 
                                                              >> 0xfU)))) 
                                               << 0x10U) 
                                              | (0xffffU 
                                                 & vlSelf->id_insn));
                }
            } else {
                vlSelf->__PVT__id_lsu_op = ((0x4000000U 
                                             & vlSelf->id_insn)
                                             ? 4U : 3U);
                vlSelf->__PVT__id_simm = (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->id_insn 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSelf->id_insn));
            }
        } else if ((0x8000000U & vlSelf->id_insn)) {
            vlSelf->__PVT__id_lsu_op = ((0x4000000U 
                                         & vlSelf->id_insn)
                                         ? 2U : 7U);
            vlSelf->__PVT__id_simm = (((- (IData)((1U 
                                                   & (vlSelf->id_insn 
                                                      >> 0xfU)))) 
                                       << 0x10U) | 
                                      (0xffffU & vlSelf->id_insn));
        } else if ((0x4000000U & vlSelf->id_insn)) {
            vlSelf->__PVT__id_lsu_op = 6U;
            vlSelf->__PVT__id_simm = (((- (IData)((1U 
                                                   & (vlSelf->id_insn 
                                                      >> 0xfU)))) 
                                       << 0x10U) | 
                                      (0xffffU & vlSelf->id_insn));
        } else {
            vlSelf->__PVT__id_lsu_op = 0U;
            vlSelf->__PVT__id_simm = (0xffffU & vlSelf->id_insn);
        }
    } else {
        vlSelf->__PVT__id_lsu_op = 0U;
        vlSelf->__PVT__id_simm = (0xffffU & vlSelf->id_insn);
    }
    vlSelf->__PVT__id_void = (IData)((0x14010000U == 
                                      (0xfc010000U 
                                       & vlSelf->id_insn)));
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_ctrl___ctor_var_reset(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___ctor_var_reset\n"); )*/;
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
    vlSelf->__PVT__id_branch_op_r0 = VL_RAND_RESET_I(3);
    vlSelf->__PVT__id_branch_op_r1 = VL_RAND_RESET_I(3);
    vlSelf->__PVT__id_branch_op_r2 = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ex_branch_op_r0 = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ex_branch_op_r1 = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ex_branch_op_r2 = VL_RAND_RESET_I(3);
    vlSelf->__PVT__wb_rfaddrw = VL_RAND_RESET_I(5);
    vlSelf->__PVT__sel_imm = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_syscall_r0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_syscall_r1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_syscall_r2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_trap_r0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_trap_r1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sig_trap_r2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__except_illegal_r0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__except_illegal_r1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__except_illegal_r2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_write = VL_RAND_RESET_I(1);
}
