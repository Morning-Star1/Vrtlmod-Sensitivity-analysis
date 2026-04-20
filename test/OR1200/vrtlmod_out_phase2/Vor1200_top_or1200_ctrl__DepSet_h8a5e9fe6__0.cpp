// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_ctrl.h"

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__0\n"); )*/;
    // Body
    if (vlSymsp->TOP.rst_i) {
        vlSelf->__PVT__sel_imm = 0U;
        vlSelf->__PVT__id_branch_op_r2 = 0U;
        vlSelf->__PVT__id_branch_op_r0 = 0U;
        vlSelf->__PVT__id_branch_op_r1 = 0U;
        vlSelf->__PVT__wb_rfaddrw = 0U;
        vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
        vlSelf->__PVT__alu_op2 = 0U;
        vlSelf->__PVT__sig_trap_r0 = 0U;
        vlSelf->__PVT__sig_trap_r1 = 0U;
        vlSelf->__PVT__sig_trap_r2 = 0U;
        vlSelf->__PVT__sig_syscall_r0 = 0U;
        vlSelf->__PVT__sig_syscall_r1 = 0U;
        vlSelf->__PVT__sig_syscall_r2 = 0U;
        vlSelf->__PVT__comp_op = 0U;
        vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
        vlSelf->wb_insn = 0x14410000U;
        vlSelf->__PVT__ex_branch_addrtarget = 0U;
        vlSelf->__PVT__ex_branch_op_r0 = 0U;
        vlSelf->__PVT__ex_branch_op_r1 = 0U;
        vlSelf->__PVT__ex_branch_op_r2 = 0U;
        vlSelf->__PVT__spr_read = 0U;
        vlSelf->__PVT__spr_write = 0U;
        vlSelf->__PVT__ex_simm = 0U;
        vlSelf->__PVT__except_illegal_r0 = 0U;
        vlSelf->__PVT__except_illegal_r1 = 0U;
        vlSelf->__PVT__except_illegal_r2 = 0U;
        vlSelf->__PVT__rf_addrw = 0U; if (vlSelf->__PVT__rf_addrw__td_) vlSelf->__PVT__rf_addrw__td_->__inject_on_update();
        vlSelf->ex_insn = 0x14410000U;
        vlSelf->id_insn = 0x14410000U;
    } else {
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
            vlSelf->__PVT__sel_imm = (1U & ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                             >> 0x1fU)
                                             ? ((0x40000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                 ? 
                                                ((0x20000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                  ? (IData)(
                                                            (0U 
                                                             != 
                                                             (0x18000000U 
                                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)))
                                                  : 
                                                 ((0x10000000U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                   ? (IData)(
                                                             (0U 
                                                              == 
                                                              (0xc000000U 
                                                               & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)))
                                                   : (IData)(
                                                             (0U 
                                                              != 
                                                              (0xc000000U 
                                                               & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)))))
                                                 : (IData)(
                                                           (0x34000000U 
                                                            != 
                                                            (0x3c000000U 
                                                             & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn))))
                                             : ((0x40000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                 ? 
                                                ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                  >> 0x1dU) 
                                                 | ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                     >> 0x1cU) 
                                                    | ((0x8000000U 
                                                        & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                        ? 
                                                       (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                        >> 0x1aU)
                                                        : 
                                                       (~ 
                                                        (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                         >> 0x1aU)))))
                                                 : 
                                                ((0x20000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                  ? (IData)(
                                                            (0U 
                                                             != 
                                                             (0x18000000U 
                                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)))
                                                  : (IData)(
                                                            (0x14000000U 
                                                             != 
                                                             (0x1c000000U 
                                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)))))));
        }
        if ((1U & (~ (IData)(vlSelf->wb_freeze)))) {
            vlSelf->__PVT__wb_rfaddrw = vlSelf->__PVT__rf_addrw;
            vlSelf->wb_insn = vlSelf->ex_insn;
        }
        if ((((~ (IData)(vlSelf->ex_freeze)) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)) 
             | (IData)(vlSelf->__PVT__if_flushpipe))) {
            vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
            vlSelf->__PVT__alu_op2 = 0U;
            vlSelf->__PVT__sig_trap_r0 = 0U;
            vlSelf->__PVT__sig_trap_r1 = 0U;
            vlSelf->__PVT__sig_trap_r2 = 0U;
            vlSelf->__PVT__sig_syscall_r0 = 0U;
            vlSelf->__PVT__sig_syscall_r1 = 0U;
            vlSelf->__PVT__sig_syscall_r2 = 0U;
            vlSelf->__PVT__comp_op = 0U;
            vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
            vlSelf->__PVT__ex_branch_op_r0 = 0U;
            vlSelf->__PVT__ex_branch_op_r1 = 0U;
            vlSelf->__PVT__ex_branch_op_r2 = 0U;
            vlSelf->__PVT__spr_read = 0U;
            vlSelf->__PVT__spr_write = 0U;
            vlSelf->__PVT__except_illegal_r0 = 0U;
            vlSelf->__PVT__except_illegal_r1 = 0U;
            vlSelf->__PVT__except_illegal_r2 = 0U;
            vlSelf->ex_insn = 0x14410000U;
        } else if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
            if ((vlSelf->id_insn >> 0x1fU)) {
                if ((0x40000000U & vlSelf->id_insn)) {
                    if ((0x20000000U & vlSelf->id_insn)) {
                        if ((0x10000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                            vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                        } else if ((0x8000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                            vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                        } else if ((0x4000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                            vlSelf->__PVT__alu_op = 0x10U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                        } else {
                            vlSelf->__PVT__rfwb_op = 1U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                            vlSelf->__PVT__alu_op = 
                                (0xfU & vlSelf->id_insn); if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                        }
                        vlSelf->__PVT__except_illegal_r0 
                            = (1U & (IData)(((0U != 
                                              (0x18000000U 
                                               & vlSelf->id_insn)) 
                                             | (0xc8U 
                                                == 
                                                (0x40003dfU 
                                                 & vlSelf->id_insn)))));
                        vlSelf->__PVT__except_illegal_r1 
                            = (1U & (IData)(((0U != 
                                              (0x18000000U 
                                               & vlSelf->id_insn)) 
                                             | (0xc8U 
                                                == 
                                                (0x40003dfU 
                                                 & vlSelf->id_insn)))));
                        vlSelf->__PVT__except_illegal_r2 
                            = (1U & (IData)(((0U != 
                                              (0x18000000U 
                                               & vlSelf->id_insn)) 
                                             | (0xc8U 
                                                == 
                                                (0x40003dfU 
                                                 & vlSelf->id_insn)))));
                    } else {
                        vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                        vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                        if ((0x10000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__except_illegal_r0 
                                = (1U & (IData)((0U 
                                                 == 
                                                 (0xc000000U 
                                                  & vlSelf->id_insn))));
                            vlSelf->__PVT__except_illegal_r1 
                                = (1U & (IData)((0U 
                                                 == 
                                                 (0xc000000U 
                                                  & vlSelf->id_insn))));
                            vlSelf->__PVT__except_illegal_r2 
                                = (1U & (IData)((0U 
                                                 == 
                                                 (0xc000000U 
                                                  & vlSelf->id_insn))));
                        } else {
                            vlSelf->__PVT__except_illegal_r0 
                                = (1U & (IData)((0U 
                                                 != 
                                                 (0xc000000U 
                                                  & vlSelf->id_insn))));
                            vlSelf->__PVT__except_illegal_r1 
                                = (1U & (IData)((0U 
                                                 != 
                                                 (0xc000000U 
                                                  & vlSelf->id_insn))));
                            vlSelf->__PVT__except_illegal_r2 
                                = (1U & (IData)((0U 
                                                 != 
                                                 (0xc000000U 
                                                  & vlSelf->id_insn))));
                        }
                    }
                } else if ((0x20000000U & vlSelf->id_insn)) {
                    if ((0x10000000U & vlSelf->id_insn)) {
                        if ((0x8000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                            vlSelf->__PVT__alu_op = 
                                ((0x4000000U & vlSelf->id_insn)
                                  ? 0x10U : 4U); if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                        } else if ((0x4000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__rfwb_op = 5U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                            vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                        } else {
                            vlSelf->__PVT__rfwb_op = 1U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                            vlSelf->__PVT__alu_op = 6U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                        }
                    } else {
                        vlSelf->__PVT__rfwb_op = 1U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                        vlSelf->__PVT__alu_op = ((0x8000000U 
                                                  & vlSelf->id_insn)
                                                  ? 
                                                 ((0x4000000U 
                                                   & vlSelf->id_insn)
                                                   ? 5U
                                                   : 4U)
                                                  : 
                                                 ((0x4000000U 
                                                   & vlSelf->id_insn)
                                                   ? 3U
                                                   : 1U)); if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                    }
                    vlSelf->__PVT__except_illegal_r0 
                        = (1U & (IData)((0x18000000U 
                                         == (0x1c000000U 
                                             & vlSelf->id_insn))));
                    vlSelf->__PVT__except_illegal_r1 
                        = (1U & (IData)((0x18000000U 
                                         == (0x1c000000U 
                                             & vlSelf->id_insn))));
                    vlSelf->__PVT__except_illegal_r2 
                        = (1U & (IData)((0x18000000U 
                                         == (0x1c000000U 
                                             & vlSelf->id_insn))));
                } else {
                    if ((0x10000000U & vlSelf->id_insn)) {
                        if ((0x8000000U & vlSelf->id_insn)) {
                            if ((0x4000000U & vlSelf->id_insn)) {
                                vlSelf->__PVT__rfwb_op = 1U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                                vlSelf->__PVT__alu_op = 0U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                            } else {
                                vlSelf->__PVT__rfwb_op = 3U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                                vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                            }
                        } else {
                            vlSelf->__PVT__rfwb_op = 3U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                            vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                        }
                    } else {
                        vlSelf->__PVT__rfwb_op = ((0x8000000U 
                                                   & vlSelf->id_insn)
                                                   ? 3U
                                                   : 
                                                  ((0x4000000U 
                                                    & vlSelf->id_insn)
                                                    ? 3U
                                                    : 0U)); if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                        vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                    }
                    vlSelf->__PVT__except_illegal_r0 
                        = (1U & (IData)((0U == (0x1c000000U 
                                                & vlSelf->id_insn))));
                    vlSelf->__PVT__except_illegal_r1 
                        = (1U & (IData)((0U == (0x1c000000U 
                                                & vlSelf->id_insn))));
                    vlSelf->__PVT__except_illegal_r2 
                        = (1U & (IData)((0U == (0x1c000000U 
                                                & vlSelf->id_insn))));
                }
            } else if ((0x40000000U & vlSelf->id_insn)) {
                vlSelf->__PVT__rfwb_op = ((0x20000000U 
                                           & vlSelf->id_insn)
                                           ? 0U : (
                                                   (0x10000000U 
                                                    & vlSelf->id_insn)
                                                    ? 0U
                                                    : 
                                                   ((0x8000000U 
                                                     & vlSelf->id_insn)
                                                     ? 
                                                    ((0x4000000U 
                                                      & vlSelf->id_insn)
                                                      ? 0U
                                                      : 7U)
                                                     : 0U))); if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                vlSelf->__PVT__except_illegal_r0 = 
                    (1U & ((vlSelf->id_insn >> 0x1dU) 
                           | ((vlSelf->id_insn >> 0x1cU) 
                              | ((0x8000000U & vlSelf->id_insn)
                                  ? (vlSelf->id_insn 
                                     >> 0x1aU) : (~ 
                                                  (vlSelf->id_insn 
                                                   >> 0x1aU))))));
                vlSelf->__PVT__except_illegal_r1 = 
                    (1U & ((vlSelf->id_insn >> 0x1dU) 
                           | ((vlSelf->id_insn >> 0x1cU) 
                              | ((0x8000000U & vlSelf->id_insn)
                                  ? (vlSelf->id_insn 
                                     >> 0x1aU) : (~ 
                                                  (vlSelf->id_insn 
                                                   >> 0x1aU))))));
                vlSelf->__PVT__except_illegal_r2 = 
                    (1U & ((vlSelf->id_insn >> 0x1dU) 
                           | ((vlSelf->id_insn >> 0x1cU) 
                              | ((0x8000000U & vlSelf->id_insn)
                                  ? (vlSelf->id_insn 
                                     >> 0x1aU) : (~ 
                                                  (vlSelf->id_insn 
                                                   >> 0x1aU))))));
            } else if ((0x20000000U & vlSelf->id_insn)) {
                vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                vlSelf->__PVT__except_illegal_r0 = 
                    (1U & (IData)((0U != (0x18000000U 
                                          & vlSelf->id_insn))));
                vlSelf->__PVT__except_illegal_r1 = 
                    (1U & (IData)((0U != (0x18000000U 
                                          & vlSelf->id_insn))));
                vlSelf->__PVT__except_illegal_r2 = 
                    (1U & (IData)((0U != (0x18000000U 
                                          & vlSelf->id_insn))));
            } else if ((0x10000000U & vlSelf->id_insn)) {
                if ((0x8000000U & vlSelf->id_insn)) {
                    if ((0x4000000U & vlSelf->id_insn)) {
                        vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                        vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                    } else {
                        vlSelf->__PVT__rfwb_op = 1U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                        vlSelf->__PVT__alu_op = 0x11U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                    }
                } else {
                    vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                    vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                }
                vlSelf->__PVT__except_illegal_r0 = 
                    (1U & (IData)((0xc000000U == (0xc000000U 
                                                  & vlSelf->id_insn))));
                vlSelf->__PVT__except_illegal_r1 = 
                    (1U & (IData)((0xc000000U == (0xc000000U 
                                                  & vlSelf->id_insn))));
                vlSelf->__PVT__except_illegal_r2 = 
                    (1U & (IData)((0xc000000U == (0xc000000U 
                                                  & vlSelf->id_insn))));
            } else {
                vlSelf->__PVT__rfwb_op = ((0x8000000U 
                                           & vlSelf->id_insn)
                                           ? 0U : (
                                                   (0x4000000U 
                                                    & vlSelf->id_insn)
                                                    ? 7U
                                                    : 0U)); if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                vlSelf->__PVT__except_illegal_r0 = 
                    (1U & (IData)((0x8000000U == (0xc000000U 
                                                  & vlSelf->id_insn))));
                vlSelf->__PVT__except_illegal_r1 = 
                    (1U & (IData)((0x8000000U == (0xc000000U 
                                                  & vlSelf->id_insn))));
                vlSelf->__PVT__except_illegal_r2 = 
                    (1U & (IData)((0x8000000U == (0xc000000U 
                                                  & vlSelf->id_insn))));
            }
            vlSelf->__PVT__alu_op2 = (0xfU & (vlSelf->id_insn 
                                              >> 6U));
            vlSelf->__PVT__sig_trap_r0 = (0x42U == 
                                          (vlSelf->id_insn 
                                           >> 0x17U));
            vlSelf->__PVT__sig_trap_r1 = (0x42U == 
                                          (vlSelf->id_insn 
                                           >> 0x17U));
            vlSelf->__PVT__sig_trap_r2 = (0x42U == 
                                          (vlSelf->id_insn 
                                           >> 0x17U));
            vlSelf->__PVT__sig_syscall_r0 = (0x40U 
                                             == (vlSelf->id_insn 
                                                 >> 0x17U));
            vlSelf->__PVT__sig_syscall_r1 = (0x40U 
                                             == (vlSelf->id_insn 
                                                 >> 0x17U));
            vlSelf->__PVT__sig_syscall_r2 = (0x40U 
                                             == (vlSelf->id_insn 
                                                 >> 0x17U));
            vlSelf->__PVT__comp_op = (0xfU & (vlSelf->id_insn 
                                              >> 0x15U));
            vlSelf->__PVT__ex_branch_op_r0 = vlSelf->__PVT__id_branch_op;
            vlSelf->__PVT__ex_branch_op_r1 = vlSelf->__PVT__id_branch_op;
            vlSelf->__PVT__ex_branch_op_r2 = vlSelf->__PVT__id_branch_op;
            vlSelf->__PVT__spr_read = (0x2dU == (vlSelf->id_insn 
                                                 >> 0x1aU));
            vlSelf->__PVT__spr_write = ((0x2dU != (vlSelf->id_insn 
                                                   >> 0x1aU)) 
                                        & (0x30U == 
                                           (vlSelf->id_insn 
                                            >> 0x1aU)));
            vlSelf->ex_insn = vlSelf->id_insn;
        }
        if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
            vlSelf->__PVT__ex_branch_addrtarget = (0x3fffffffU 
                                                   & (((0x3c000000U 
                                                        & ((- (IData)(
                                                                      (1U 
                                                                       & (vlSelf->id_insn 
                                                                          >> 0x19U)))) 
                                                           << 0x1aU)) 
                                                       | (0x3ffffffU 
                                                          & vlSelf->id_insn)) 
                                                      + 
                                                      (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                                                       >> 2U)));
            vlSelf->__PVT__ex_simm = vlSelf->__PVT__id_simm;
        }
        if (((~ (IData)(vlSelf->ex_freeze)) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))) {
            vlSelf->__PVT__rf_addrw = 0U; if (vlSelf->__PVT__rf_addrw__td_) vlSelf->__PVT__rf_addrw__td_->__inject_on_update();
        } else if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
            vlSelf->__PVT__rf_addrw = (((1U == (vlSelf->id_insn 
                                                >> 0x1aU)) 
                                        | (0x12U == 
                                           (vlSelf->id_insn 
                                            >> 0x1aU)))
                                        ? 9U : (0x1fU 
                                                & (vlSelf->id_insn 
                                                   >> 0x15U))); if (vlSelf->__PVT__rf_addrw__td_) vlSelf->__PVT__rf_addrw__td_->__inject_on_update();
        }
        if (vlSelf->__PVT__if_flushpipe) {
            vlSelf->__PVT__id_branch_op_r2 = 0U;
            vlSelf->__PVT__id_branch_op_r0 = 0U;
            vlSelf->__PVT__id_branch_op_r1 = 0U;
            vlSelf->id_insn = 0x14410000U;
        } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
            if ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                 >> 0x1fU)) {
                vlSelf->__PVT__id_branch_op_r2 = 0U;
                vlSelf->__PVT__id_branch_op_r0 = 0U;
                vlSelf->__PVT__id_branch_op_r1 = 0U;
            } else if ((0x40000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                if ((0x20000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    vlSelf->__PVT__id_branch_op_r2 = 0U;
                    vlSelf->__PVT__id_branch_op_r0 = 0U;
                    vlSelf->__PVT__id_branch_op_r1 = 0U;
                } else if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    vlSelf->__PVT__id_branch_op_r2 = 0U;
                    vlSelf->__PVT__id_branch_op_r0 = 0U;
                    vlSelf->__PVT__id_branch_op_r1 = 0U;
                } else if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                        vlSelf->__PVT__id_branch_op_r2 = 0U;
                        vlSelf->__PVT__id_branch_op_r0 = 0U;
                        vlSelf->__PVT__id_branch_op_r1 = 0U;
                    } else {
                        vlSelf->__PVT__id_branch_op_r2 = 2U;
                        vlSelf->__PVT__id_branch_op_r0 = 2U;
                        vlSelf->__PVT__id_branch_op_r1 = 2U;
                    }
                } else if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    vlSelf->__PVT__id_branch_op_r2 = 2U;
                    vlSelf->__PVT__id_branch_op_r0 = 2U;
                    vlSelf->__PVT__id_branch_op_r1 = 2U;
                } else {
                    vlSelf->__PVT__id_branch_op_r2 = 0U;
                    vlSelf->__PVT__id_branch_op_r0 = 0U;
                    vlSelf->__PVT__id_branch_op_r1 = 0U;
                }
            } else if ((0x20000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    vlSelf->__PVT__id_branch_op_r2 = 0U;
                    vlSelf->__PVT__id_branch_op_r0 = 0U;
                    vlSelf->__PVT__id_branch_op_r1 = 0U;
                } else if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    vlSelf->__PVT__id_branch_op_r2 = 0U;
                    vlSelf->__PVT__id_branch_op_r0 = 0U;
                    vlSelf->__PVT__id_branch_op_r1 = 0U;
                } else if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    vlSelf->__PVT__id_branch_op_r2 = 6U;
                    vlSelf->__PVT__id_branch_op_r0 = 6U;
                    vlSelf->__PVT__id_branch_op_r1 = 6U;
                } else {
                    vlSelf->__PVT__id_branch_op_r2 = 0U;
                    vlSelf->__PVT__id_branch_op_r0 = 0U;
                    vlSelf->__PVT__id_branch_op_r1 = 0U;
                }
            } else if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    vlSelf->__PVT__id_branch_op_r2 = 0U;
                    vlSelf->__PVT__id_branch_op_r0 = 0U;
                    vlSelf->__PVT__id_branch_op_r1 = 0U;
                } else if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    vlSelf->__PVT__id_branch_op_r2 = 0U;
                    vlSelf->__PVT__id_branch_op_r0 = 0U;
                    vlSelf->__PVT__id_branch_op_r1 = 0U;
                } else {
                    vlSelf->__PVT__id_branch_op_r2 = 4U;
                    vlSelf->__PVT__id_branch_op_r0 = 4U;
                    vlSelf->__PVT__id_branch_op_r1 = 4U;
                }
            } else if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    vlSelf->__PVT__id_branch_op_r2 = 5U;
                    vlSelf->__PVT__id_branch_op_r0 = 5U;
                    vlSelf->__PVT__id_branch_op_r1 = 5U;
                } else {
                    vlSelf->__PVT__id_branch_op_r2 = 0U;
                    vlSelf->__PVT__id_branch_op_r0 = 0U;
                    vlSelf->__PVT__id_branch_op_r1 = 0U;
                }
            } else {
                vlSelf->__PVT__id_branch_op_r2 = 1U;
                vlSelf->__PVT__id_branch_op_r0 = 1U;
                vlSelf->__PVT__id_branch_op_r1 = 1U;
            }
            vlSelf->id_insn = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn;
        }
    }
    vlSelf->__PVT__id_branch_op = ((((IData)(vlSelf->__PVT__id_branch_op_r0) 
                                     & (IData)(vlSelf->__PVT__id_branch_op_r1)) 
                                    | ((IData)(vlSelf->__PVT__id_branch_op_r1) 
                                       & (IData)(vlSelf->__PVT__id_branch_op_r2))) 
                                   | ((IData)(vlSelf->__PVT__id_branch_op_r0) 
                                      & (IData)(vlSelf->__PVT__id_branch_op_r2))); if (vlSelf->__PVT__id_branch_op__td_) vlSelf->__PVT__id_branch_op__td_->__inject_on_update();
    vlSelf->__PVT__sig_trap = ((((IData)(vlSelf->__PVT__sig_trap_r0) 
                                 & (IData)(vlSelf->__PVT__sig_trap_r1)) 
                                | ((IData)(vlSelf->__PVT__sig_trap_r1) 
                                   & (IData)(vlSelf->__PVT__sig_trap_r2))) 
                               | ((IData)(vlSelf->__PVT__sig_trap_r0) 
                                  & (IData)(vlSelf->__PVT__sig_trap_r2))); if (vlSelf->__PVT__sig_trap__td_) vlSelf->__PVT__sig_trap__td_->__inject_on_update();
    vlSelf->__PVT__sig_syscall = ((((IData)(vlSelf->__PVT__sig_syscall_r0) 
                                    & (IData)(vlSelf->__PVT__sig_syscall_r1)) 
                                   | ((IData)(vlSelf->__PVT__sig_syscall_r1) 
                                      & (IData)(vlSelf->__PVT__sig_syscall_r2))) 
                                  | ((IData)(vlSelf->__PVT__sig_syscall_r0) 
                                     & (IData)(vlSelf->__PVT__sig_syscall_r2))); if (vlSelf->__PVT__sig_syscall__td_) vlSelf->__PVT__sig_syscall__td_->__inject_on_update();
    vlSelf->__PVT__except_illegal = ((((IData)(vlSelf->__PVT__except_illegal_r0) 
                                       & (IData)(vlSelf->__PVT__except_illegal_r1)) 
                                      | ((IData)(vlSelf->__PVT__except_illegal_r1) 
                                         & (IData)(vlSelf->__PVT__except_illegal_r2))) 
                                     | ((IData)(vlSelf->__PVT__except_illegal_r0) 
                                        & (IData)(vlSelf->__PVT__except_illegal_r2))); if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__sig_trap__td_) vlSelf->__PVT__sig_trap__td_->inject_synchronous();
    if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->inject_synchronous();
    if (vlSelf->__PVT__id_branch_op__td_) vlSelf->__PVT__id_branch_op__td_->inject_synchronous();
    if (vlSelf->__PVT__sig_syscall__td_) vlSelf->__PVT__sig_syscall__td_->inject_synchronous();
    if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->inject_synchronous();
    if (vlSelf->__PVT__rf_addrw__td_) vlSelf->__PVT__rf_addrw__td_->inject_synchronous();
    if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__1(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__1\n"); )*/;
    // Body
    vlSelf->__PVT__ex_spr_write = ((IData)(vlSelf->__PVT__spr_write) 
                                   & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_mvspr)));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__2(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__2\n"); )*/;
    // Body
    vlSelf->__PVT__no_more_dslot = ((((0U != (IData)(vlSelf->__PVT__ex_branch_op)) 
                                      & (~ (IData)(vlSelf->__PVT__id_void))) 
                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__ex_branch_taken)) 
                                    | (6U == (IData)(vlSelf->__PVT__ex_branch_op)));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__3(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__3\n"); )*/;
    // Body
    vlSelf->__PVT__wb_flushpipe = ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_flushpipe) 
                                     | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)) 
                                    | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__extend_flush)) 
                                   | (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r));
    vlSelf->__PVT__if_flushpipe = ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_flushpipe) 
                                     | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)) 
                                    | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__extend_flush)) 
                                   | (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r));
}
