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
        vlSelf->__PVT__sel_imm = 0U; if (vlSelf->__PVT__sel_imm__td_) vlSelf->__PVT__sel_imm__td_->__inject_on_update();
        vlSelf->__PVT__wb_rfaddrw = 0U; if (vlSelf->__PVT__wb_rfaddrw__td_) vlSelf->__PVT__wb_rfaddrw__td_->__inject_on_update();
        vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
        vlSelf->__PVT__alu_op2 = 0U; if (vlSelf->__PVT__alu_op2__td_) vlSelf->__PVT__alu_op2__td_->__inject_on_update();
        vlSelf->__PVT__sig_trap = 0U; if (vlSelf->__PVT__sig_trap__td_) vlSelf->__PVT__sig_trap__td_->__inject_on_update();
        vlSelf->__PVT__sig_syscall = 0U; if (vlSelf->__PVT__sig_syscall__td_) vlSelf->__PVT__sig_syscall__td_->__inject_on_update();
        vlSelf->__PVT__comp_op = 0U; if (vlSelf->__PVT__comp_op__td_) vlSelf->__PVT__comp_op__td_->__inject_on_update();
        vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
        vlSelf->wb_insn = 0x14410000U; if (vlSelf->wb_insn__td_) vlSelf->wb_insn__td_->__inject_on_update();
        vlSelf->__PVT__ex_branch_addrtarget = 0U; if (vlSelf->__PVT__ex_branch_addrtarget__td_) vlSelf->__PVT__ex_branch_addrtarget__td_->__inject_on_update();
        vlSelf->__PVT__spr_read = 0U; if (vlSelf->__PVT__spr_read__td_) vlSelf->__PVT__spr_read__td_->__inject_on_update();
        vlSelf->__PVT__spr_write = 0U; if (vlSelf->__PVT__spr_write__td_) vlSelf->__PVT__spr_write__td_->__inject_on_update();
        vlSelf->__PVT__except_illegal = 0U; if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();
        vlSelf->__PVT__ex_simm = 0U; if (vlSelf->__PVT__ex_simm__td_) vlSelf->__PVT__ex_simm__td_->__inject_on_update();
        vlSelf->__PVT__rf_addrw = 0U; if (vlSelf->__PVT__rf_addrw__td_) vlSelf->__PVT__rf_addrw__td_->__inject_on_update();
        vlSelf->ex_insn = 0x14410000U; if (vlSelf->ex_insn__td_) vlSelf->ex_insn__td_->__inject_on_update();
        vlSelf->id_insn = 0x14410000U; if (vlSelf->id_insn__td_) vlSelf->id_insn__td_->__inject_on_update();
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
                                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn))))))); if (vlSelf->__PVT__sel_imm__td_) vlSelf->__PVT__sel_imm__td_->__inject_on_update();
        }
        if ((1U & (~ (IData)(vlSelf->wb_freeze)))) {
            vlSelf->__PVT__wb_rfaddrw = vlSelf->__PVT__rf_addrw; if (vlSelf->__PVT__wb_rfaddrw__td_) vlSelf->__PVT__wb_rfaddrw__td_->__inject_on_update();
            vlSelf->wb_insn = vlSelf->ex_insn; if (vlSelf->wb_insn__td_) vlSelf->wb_insn__td_->__inject_on_update();
        }
        if ((((~ (IData)(vlSelf->ex_freeze)) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)) 
             | (IData)(vlSelf->__PVT__id_flushpipe))) {
            vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
            vlSelf->__PVT__alu_op2 = 0U; if (vlSelf->__PVT__alu_op2__td_) vlSelf->__PVT__alu_op2__td_->__inject_on_update();
            vlSelf->__PVT__sig_trap = 0U; if (vlSelf->__PVT__sig_trap__td_) vlSelf->__PVT__sig_trap__td_->__inject_on_update();
            vlSelf->__PVT__sig_syscall = 0U; if (vlSelf->__PVT__sig_syscall__td_) vlSelf->__PVT__sig_syscall__td_->__inject_on_update();
            vlSelf->__PVT__comp_op = 0U; if (vlSelf->__PVT__comp_op__td_) vlSelf->__PVT__comp_op__td_->__inject_on_update();
            vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
            vlSelf->__PVT__spr_read = 0U; if (vlSelf->__PVT__spr_read__td_) vlSelf->__PVT__spr_read__td_->__inject_on_update();
            vlSelf->__PVT__spr_write = 0U; if (vlSelf->__PVT__spr_write__td_) vlSelf->__PVT__spr_write__td_->__inject_on_update();
            vlSelf->__PVT__except_illegal = 0U; if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();
            vlSelf->ex_insn = 0x14410000U; if (vlSelf->ex_insn__td_) vlSelf->ex_insn__td_->__inject_on_update();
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
                        vlSelf->__PVT__except_illegal 
                            = (1U & (IData)(((0U != 
                                              (0x18000000U 
                                               & vlSelf->id_insn)) 
                                             | (0xc8U 
                                                == 
                                                (0x40003dfU 
                                                 & vlSelf->id_insn))))); if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();
                    } else {
                        vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                        vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                        vlSelf->__PVT__except_illegal 
                            = (1U & ((0x10000000U & vlSelf->id_insn)
                                      ? (IData)((0U 
                                                 == 
                                                 (0xc000000U 
                                                  & vlSelf->id_insn)))
                                      : (IData)((0U 
                                                 != 
                                                 (0xc000000U 
                                                  & vlSelf->id_insn))))); if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();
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
                    vlSelf->__PVT__except_illegal = 
                        (1U & (IData)((0x18000000U 
                                       == (0x1c000000U 
                                           & vlSelf->id_insn)))); if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();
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
                    vlSelf->__PVT__except_illegal = 
                        (1U & (IData)((0U == (0x1c000000U 
                                              & vlSelf->id_insn)))); if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();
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
                vlSelf->__PVT__except_illegal = (1U 
                                                 & ((vlSelf->id_insn 
                                                     >> 0x1dU) 
                                                    | ((vlSelf->id_insn 
                                                        >> 0x1cU) 
                                                       | ((0x8000000U 
                                                           & vlSelf->id_insn)
                                                           ? 
                                                          (vlSelf->id_insn 
                                                           >> 0x1aU)
                                                           : 
                                                          (~ 
                                                           (vlSelf->id_insn 
                                                            >> 0x1aU)))))); if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();
            } else if ((0x20000000U & vlSelf->id_insn)) {
                vlSelf->__PVT__rfwb_op = 0U; if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                vlSelf->__PVT__except_illegal = (1U 
                                                 & (IData)(
                                                           (0U 
                                                            != 
                                                            (0x18000000U 
                                                             & vlSelf->id_insn)))); if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();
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
                vlSelf->__PVT__except_illegal = (1U 
                                                 & (IData)(
                                                           (0xc000000U 
                                                            == 
                                                            (0xc000000U 
                                                             & vlSelf->id_insn)))); if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();
            } else {
                vlSelf->__PVT__rfwb_op = ((0x8000000U 
                                           & vlSelf->id_insn)
                                           ? 0U : (
                                                   (0x4000000U 
                                                    & vlSelf->id_insn)
                                                    ? 7U
                                                    : 0U)); if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->__inject_on_update();
                vlSelf->__PVT__alu_op = 4U; if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->__inject_on_update();
                vlSelf->__PVT__except_illegal = (1U 
                                                 & (IData)(
                                                           (0x8000000U 
                                                            == 
                                                            (0xc000000U 
                                                             & vlSelf->id_insn)))); if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->__inject_on_update();
            }
            vlSelf->__PVT__alu_op2 = (0xfU & (vlSelf->id_insn 
                                              >> 6U)); if (vlSelf->__PVT__alu_op2__td_) vlSelf->__PVT__alu_op2__td_->__inject_on_update();
            vlSelf->__PVT__sig_trap = (0x42U == (vlSelf->id_insn 
                                                 >> 0x17U)); if (vlSelf->__PVT__sig_trap__td_) vlSelf->__PVT__sig_trap__td_->__inject_on_update();
            vlSelf->__PVT__sig_syscall = (0x40U == 
                                          (vlSelf->id_insn 
                                           >> 0x17U)); if (vlSelf->__PVT__sig_syscall__td_) vlSelf->__PVT__sig_syscall__td_->__inject_on_update();
            vlSelf->__PVT__comp_op = (0xfU & (vlSelf->id_insn 
                                              >> 0x15U)); if (vlSelf->__PVT__comp_op__td_) vlSelf->__PVT__comp_op__td_->__inject_on_update();
            vlSelf->__PVT__spr_read = (0x2dU == (vlSelf->id_insn 
                                                 >> 0x1aU)); if (vlSelf->__PVT__spr_read__td_) vlSelf->__PVT__spr_read__td_->__inject_on_update();
            vlSelf->__PVT__spr_write = ((0x2dU != (vlSelf->id_insn 
                                                   >> 0x1aU)) 
                                        & (0x30U == 
                                           (vlSelf->id_insn 
                                            >> 0x1aU))); if (vlSelf->__PVT__spr_write__td_) vlSelf->__PVT__spr_write__td_->__inject_on_update();
            vlSelf->ex_insn = vlSelf->id_insn; if (vlSelf->ex_insn__td_) vlSelf->ex_insn__td_->__inject_on_update();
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
                                                       >> 2U))); if (vlSelf->__PVT__ex_branch_addrtarget__td_) vlSelf->__PVT__ex_branch_addrtarget__td_->__inject_on_update();
            vlSelf->__PVT__ex_simm = vlSelf->__PVT__id_simm; if (vlSelf->__PVT__ex_simm__td_) vlSelf->__PVT__ex_simm__td_->__inject_on_update();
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
        if (vlSelf->__PVT__id_flushpipe) {
            vlSelf->id_insn = 0x14410000U; if (vlSelf->id_insn__td_) vlSelf->id_insn__td_->__inject_on_update();
        } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
            vlSelf->id_insn = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn; if (vlSelf->id_insn__td_) vlSelf->id_insn__td_->__inject_on_update();
        }
    }

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__rf_addrw__td_) vlSelf->__PVT__rf_addrw__td_->inject_synchronous();
    if (vlSelf->ex_insn__td_) vlSelf->ex_insn__td_->inject_synchronous();
    if (vlSelf->id_insn__td_) vlSelf->id_insn__td_->inject_synchronous();
    if (vlSelf->__PVT__except_illegal__td_) vlSelf->__PVT__except_illegal__td_->inject_synchronous();
    if (vlSelf->__PVT__spr_write__td_) vlSelf->__PVT__spr_write__td_->inject_synchronous();
    if (vlSelf->__PVT__spr_read__td_) vlSelf->__PVT__spr_read__td_->inject_synchronous();
    if (vlSelf->__PVT__wb_rfaddrw__td_) vlSelf->__PVT__wb_rfaddrw__td_->inject_synchronous();
    if (vlSelf->wb_insn__td_) vlSelf->wb_insn__td_->inject_synchronous();
    if (vlSelf->__PVT__rfwb_op__td_) vlSelf->__PVT__rfwb_op__td_->inject_synchronous();
    if (vlSelf->__PVT__sig_trap__td_) vlSelf->__PVT__sig_trap__td_->inject_synchronous();
    if (vlSelf->__PVT__sig_syscall__td_) vlSelf->__PVT__sig_syscall__td_->inject_synchronous();
    if (vlSelf->__PVT__comp_op__td_) vlSelf->__PVT__comp_op__td_->inject_synchronous();
    if (vlSelf->__PVT__alu_op2__td_) vlSelf->__PVT__alu_op2__td_->inject_synchronous();
    if (vlSelf->__PVT__sel_imm__td_) vlSelf->__PVT__sel_imm__td_->inject_synchronous();
    if (vlSelf->__PVT__ex_branch_addrtarget__td_) vlSelf->__PVT__ex_branch_addrtarget__td_->inject_synchronous();
    if (vlSelf->__PVT__ex_simm__td_) vlSelf->__PVT__ex_simm__td_->inject_synchronous();
    if (vlSelf->__PVT__alu_op__td_) vlSelf->__PVT__alu_op__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__1(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__1\n"); )*/;
    // Body
    if (vlSymsp->TOP.rst_i) {
        vlSelf->__PVT__ex_branch_op = 0U; if (vlSelf->__PVT__ex_branch_op__td_) vlSelf->__PVT__ex_branch_op__td_->__inject_on_update();
        vlSelf->__PVT__id_branch_op = 0U; if (vlSelf->__PVT__id_branch_op__td_) vlSelf->__PVT__id_branch_op__td_->__inject_on_update();
    } else {
        if ((((~ (IData)(vlSelf->ex_freeze)) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)) 
             | (IData)(vlSelf->__PVT__id_flushpipe))) {
            vlSelf->__PVT__ex_branch_op = 0U; if (vlSelf->__PVT__ex_branch_op__td_) vlSelf->__PVT__ex_branch_op__td_->__inject_on_update();
        } else if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
            vlSelf->__PVT__ex_branch_op = vlSelf->__PVT__id_branch_op; if (vlSelf->__PVT__ex_branch_op__td_) vlSelf->__PVT__ex_branch_op__td_->__inject_on_update();
        }
        if (vlSelf->__PVT__id_flushpipe) {
            vlSelf->__PVT__id_branch_op = 0U; if (vlSelf->__PVT__id_branch_op__td_) vlSelf->__PVT__id_branch_op__td_->__inject_on_update();
        } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
            vlSelf->__PVT__id_branch_op = ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                            >> 0x1fU)
                                            ? 0U : 
                                           ((0x40000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                             ? ((0x20000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                 ? 0U
                                                 : 
                                                ((0x10000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                  ? 0U
                                                  : 
                                                 ((0x8000000U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                   ? 
                                                  ((0x4000000U 
                                                    & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                    ? 0U
                                                    : 2U)
                                                   : 
                                                  ((0x4000000U 
                                                    & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                    ? 2U
                                                    : 0U))))
                                             : ((0x20000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                 ? 
                                                ((0x10000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                  ? 0U
                                                  : 
                                                 ((0x8000000U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                   ? 0U
                                                   : 
                                                  ((0x4000000U 
                                                    & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                    ? 6U
                                                    : 0U)))
                                                 : 
                                                ((0x10000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                  ? 
                                                 ((0x8000000U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                   ? 0U
                                                   : 
                                                  ((0x4000000U 
                                                    & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                    ? 0U
                                                    : 4U))
                                                  : 
                                                 ((0x8000000U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                   ? 
                                                  ((0x4000000U 
                                                    & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)
                                                    ? 5U
                                                    : 0U)
                                                   : 1U))))); if (vlSelf->__PVT__id_branch_op__td_) vlSelf->__PVT__id_branch_op__td_->__inject_on_update();
        }
    }

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__id_branch_op__td_) vlSelf->__PVT__id_branch_op__td_->inject_synchronous();
    if (vlSelf->__PVT__ex_branch_op__td_) vlSelf->__PVT__ex_branch_op__td_->inject_synchronous();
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
    vlSelf->__PVT__id_flushpipe = ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_flushpipe) 
                                     | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)) 
                                    | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__extend_flush)) 
                                   | (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r));
}
