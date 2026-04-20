// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_ctrl.h"

VL_ATTR_COLD void Vor1200_top_or1200_ctrl___settle__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___settle__TOP__or1200_top__or1200_cpu__or1200_ctrl__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[4533]);
    ++(vlSymsp->__Vcoverage[4544]);
    ++(vlSymsp->__Vcoverage[4549]);
    ++(vlSymsp->__Vcoverage[4552]);
    ++(vlSymsp->__Vcoverage[4557]);
    ++(vlSymsp->__Vcoverage[4688]);
    if (vlSelf->__PVT__sel_imm) {
        ++(vlSymsp->__Vcoverage[4548]);
        vlSelf->__PVT__sel_b = 1U;
    } else {
        vlSelf->__PVT__sel_b = ((((0x1fU & (vlSelf->id_insn 
                                            >> 0xbU)) 
                                  == (IData)(vlSelf->__PVT__rf_addrw)) 
                                 & (IData)(vlSelf->__PVT__rfwb_op))
                                 ? 2U : ((((0x1fU & 
                                            (vlSelf->id_insn 
                                             >> 0xbU)) 
                                           == (IData)(vlSelf->__PVT__wb_rfaddrw)) 
                                          & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid))
                                          ? 3U : 0U));
    }
    if (((IData)(vlSelf->__PVT__sel_imm) ^ (IData)(vlSelf->__Vtogcov__sel_imm))) {
        ++(vlSymsp->__Vcoverage[4508]);
        vlSelf->__Vtogcov__sel_imm = vlSelf->__PVT__sel_imm;
    }
    if (((IData)((0x14010000U == (0xfc010000U & vlSelf->wb_insn))) 
         ^ (IData)(vlSelf->__Vtogcov__wb_void))) {
        ++(vlSymsp->__Vcoverage[4509]);
        vlSelf->__Vtogcov__wb_void = (IData)((0x14010000U 
                                              == (0xfc010000U 
                                                  & vlSelf->wb_insn)));
    }
    if (((IData)(vlSelf->__PVT__ex_delayslot_dsi) ^ (IData)(vlSelf->__Vtogcov__ex_delayslot_dsi))) {
        ++(vlSymsp->__Vcoverage[4510]);
        vlSelf->__Vtogcov__ex_delayslot_dsi = vlSelf->__PVT__ex_delayslot_dsi;
    }
    if (((IData)(vlSelf->__PVT__ex_delayslot_nop) ^ (IData)(vlSelf->__Vtogcov__ex_delayslot_nop))) {
        ++(vlSymsp->__Vcoverage[4511]);
        vlSelf->__Vtogcov__ex_delayslot_nop = vlSelf->__PVT__ex_delayslot_nop;
    }
    if (((IData)(vlSelf->__PVT__spr_read) ^ (IData)(vlSelf->__Vtogcov__spr_read))) {
        ++(vlSymsp->__Vcoverage[4512]);
        vlSelf->__Vtogcov__spr_read = vlSelf->__PVT__spr_read;
    }
    if (((IData)(vlSelf->__PVT__spr_write) ^ (IData)(vlSelf->__Vtogcov__spr_write))) {
        ++(vlSymsp->__Vcoverage[4513]);
        vlSelf->__Vtogcov__spr_write = vlSelf->__PVT__spr_write;
    }
    if ((1U & ((IData)(vlSelf->__PVT__wb_rfaddrw) ^ (IData)(vlSelf->__Vtogcov__wb_rfaddrw)))) {
        ++(vlSymsp->__Vcoverage[4503]);
        vlSelf->__Vtogcov__wb_rfaddrw = ((0x1eU & (IData)(vlSelf->__Vtogcov__wb_rfaddrw)) 
                                         | (1U & (IData)(vlSelf->__PVT__wb_rfaddrw)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__wb_rfaddrw) ^ (IData)(vlSelf->__Vtogcov__wb_rfaddrw)))) {
        ++(vlSymsp->__Vcoverage[4504]);
        vlSelf->__Vtogcov__wb_rfaddrw = ((0x1dU & (IData)(vlSelf->__Vtogcov__wb_rfaddrw)) 
                                         | (2U & (IData)(vlSelf->__PVT__wb_rfaddrw)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__wb_rfaddrw) ^ (IData)(vlSelf->__Vtogcov__wb_rfaddrw)))) {
        ++(vlSymsp->__Vcoverage[4505]);
        vlSelf->__Vtogcov__wb_rfaddrw = ((0x1bU & (IData)(vlSelf->__Vtogcov__wb_rfaddrw)) 
                                         | (4U & (IData)(vlSelf->__PVT__wb_rfaddrw)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__wb_rfaddrw) ^ (IData)(vlSelf->__Vtogcov__wb_rfaddrw)))) {
        ++(vlSymsp->__Vcoverage[4506]);
        vlSelf->__Vtogcov__wb_rfaddrw = ((0x17U & (IData)(vlSelf->__Vtogcov__wb_rfaddrw)) 
                                         | (8U & (IData)(vlSelf->__PVT__wb_rfaddrw)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__wb_rfaddrw) 
                  ^ (IData)(vlSelf->__Vtogcov__wb_rfaddrw)))) {
        ++(vlSymsp->__Vcoverage[4507]);
        vlSelf->__Vtogcov__wb_rfaddrw = ((0xfU & (IData)(vlSelf->__Vtogcov__wb_rfaddrw)) 
                                         | (0x10U & (IData)(vlSelf->__PVT__wb_rfaddrw)));
    }
    vlSelf->__PVT__ex_void = (IData)((0x14010000U == 
                                      (0xfc010000U 
                                       & vlSelf->ex_insn)));
    if ((vlSelf->id_insn >> 0x1fU)) {
        if ((0x40000000U & vlSelf->id_insn)) {
            if ((1U & (~ (vlSelf->id_insn >> 0x1dU)))) {
                if ((1U & (~ (vlSelf->id_insn >> 0x1cU)))) {
                    if ((1U & (~ (vlSelf->id_insn >> 0x1bU)))) {
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4532]);
                        }
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4528]);
                        }
                    }
                    if ((0x8000000U & vlSelf->id_insn)) {
                        ++(vlSymsp->__Vcoverage[4532]);
                    }
                    ++(vlSymsp->__Vcoverage[4687]);
                }
                if ((0x10000000U & vlSelf->id_insn)) {
                    if ((1U & (~ (vlSelf->id_insn >> 0x1bU)))) {
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4532]);
                            ++(vlSymsp->__Vcoverage[4687]);
                        }
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4529]);
                            ++(vlSymsp->__Vcoverage[4684]);
                        }
                    }
                    if ((0x8000000U & vlSelf->id_insn)) {
                        ++(vlSymsp->__Vcoverage[4529]);
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4686]);
                        }
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4685]);
                        }
                    }
                }
            }
            if ((0x20000000U & vlSelf->id_insn)) {
                ++(vlSymsp->__Vcoverage[4532]);
                ++(vlSymsp->__Vcoverage[4687]);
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
        if ((1U & (~ (vlSelf->id_insn >> 0x1eU)))) {
            if ((0x20000000U & vlSelf->id_insn)) {
                if ((0x10000000U & vlSelf->id_insn)) {
                    if ((0x8000000U & vlSelf->id_insn)) {
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4531]);
                        }
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4532]);
                        }
                    }
                    if ((1U & (~ (vlSelf->id_insn >> 0x1bU)))) {
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4532]);
                        }
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4527]);
                        }
                    }
                }
                if ((1U & (~ (vlSelf->id_insn >> 0x1cU)))) {
                    if ((1U & (~ (vlSelf->id_insn >> 0x1bU)))) {
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4525]);
                        }
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4532]);
                        }
                    }
                    if ((0x8000000U & vlSelf->id_insn)) {
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4530]);
                        }
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4532]);
                        }
                    }
                }
                ++(vlSymsp->__Vcoverage[4687]);
            }
            if ((1U & (~ (vlSelf->id_insn >> 0x1dU)))) {
                if ((1U & (~ (vlSelf->id_insn >> 0x1cU)))) {
                    if ((1U & (~ (vlSelf->id_insn >> 0x1bU)))) {
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4526]);
                            ++(vlSymsp->__Vcoverage[4678]);
                        }
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4532]);
                            ++(vlSymsp->__Vcoverage[4687]);
                        }
                    }
                    if ((0x8000000U & vlSelf->id_insn)) {
                        ++(vlSymsp->__Vcoverage[4526]);
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4680]);
                        }
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4679]);
                        }
                    }
                }
                if ((0x10000000U & vlSelf->id_insn)) {
                    if ((0x8000000U & vlSelf->id_insn)) {
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4526]);
                            ++(vlSymsp->__Vcoverage[4683]);
                        }
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4524]);
                            ++(vlSymsp->__Vcoverage[4687]);
                        }
                    }
                    if ((1U & (~ (vlSelf->id_insn >> 0x1bU)))) {
                        ++(vlSymsp->__Vcoverage[4526]);
                        if ((0x4000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4682]);
                        }
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1aU)))) {
                            ++(vlSymsp->__Vcoverage[4681]);
                        }
                    }
                }
            }
        }
    } else {
        vlSelf->__PVT__id_lsu_op = 0U;
        vlSelf->__PVT__id_simm = (0xffffU & vlSelf->id_insn);
    }
    if ((1U & (~ (vlSelf->id_insn >> 0x1fU)))) {
        ++(vlSymsp->__Vcoverage[4532]);
        ++(vlSymsp->__Vcoverage[4687]);
    }
    if (((9U == (vlSelf->id_insn >> 0x1aU)) | (0x2dU 
                                               == (vlSelf->id_insn 
                                                   >> 0x1aU)))) {
        ++(vlSymsp->__Vcoverage[4550]);
        vlSelf->__PVT__multicycle = 1U;
    } else {
        vlSelf->__PVT__multicycle = 0U;
    }
    if ((1U & (~ ((9U == (vlSelf->id_insn >> 0x1aU)) 
                  | (0x2dU == (vlSelf->id_insn >> 0x1aU)))))) {
        ++(vlSymsp->__Vcoverage[4551]);
    }
    if ((0x38U == (vlSelf->id_insn >> 0x1aU))) {
        ++(vlSymsp->__Vcoverage[4553]);
        vlSelf->__PVT__wait_on = (((((9U == (0x1fU 
                                             & vlSelf->id_insn)) 
                                     | (0xaU == (0x1fU 
                                                 & vlSelf->id_insn))) 
                                    | (6U == (0x1fU 
                                              & vlSelf->id_insn))) 
                                   | (0xbU == (0x1fU 
                                               & vlSelf->id_insn)))
                                   ? 1U : 0U);
    } else {
        vlSelf->__PVT__wait_on = ((0x2cU == (vlSelf->id_insn 
                                             >> 0x1aU))
                                   ? 1U : ((0x30U == 
                                            (vlSelf->id_insn 
                                             >> 0x1aU))
                                            ? 3U : 0U));
    }
    if ((0x38U != (vlSelf->id_insn >> 0x1aU))) {
        if ((0x2cU == (vlSelf->id_insn >> 0x1aU))) {
            ++(vlSymsp->__Vcoverage[4554]);
        }
        if ((0x2cU != (vlSelf->id_insn >> 0x1aU))) {
            if ((0x30U == (vlSelf->id_insn >> 0x1aU))) {
                ++(vlSymsp->__Vcoverage[4555]);
            }
            if ((0x30U != (vlSelf->id_insn >> 0x1aU))) {
                ++(vlSymsp->__Vcoverage[4556]);
            }
        }
    }
    if ((((0x1fU & (vlSelf->id_insn >> 0x10U)) == (IData)(vlSelf->__PVT__rf_addrw)) 
         & (IData)(vlSelf->__PVT__rfwb_op))) {
        ++(vlSymsp->__Vcoverage[4543]);
        vlSelf->__PVT__sel_a = 2U;
    } else {
        vlSelf->__PVT__sel_a = ((((0x1fU & (vlSelf->id_insn 
                                            >> 0x10U)) 
                                  == (IData)(vlSelf->__PVT__wb_rfaddrw)) 
                                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid))
                                 ? 3U : 0U);
    }
    if ((1U & (~ (IData)(vlSelf->__PVT__sel_imm)))) {
        if ((((0x1fU & (vlSelf->id_insn >> 0xbU)) == (IData)(vlSelf->__PVT__rf_addrw)) 
             & (IData)(vlSelf->__PVT__rfwb_op))) {
            ++(vlSymsp->__Vcoverage[4547]);
        }
        if ((1U & (~ (((0x1fU & (vlSelf->id_insn >> 0xbU)) 
                       == (IData)(vlSelf->__PVT__rf_addrw)) 
                      & (IData)(vlSelf->__PVT__rfwb_op))))) {
            if ((((0x1fU & (vlSelf->id_insn >> 0xbU)) 
                  == (IData)(vlSelf->__PVT__wb_rfaddrw)) 
                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid))) {
                ++(vlSymsp->__Vcoverage[4545]);
            }
            if ((1U & (~ (((0x1fU & (vlSelf->id_insn 
                                     >> 0xbU)) == (IData)(vlSelf->__PVT__wb_rfaddrw)) 
                          & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid))))) {
                ++(vlSymsp->__Vcoverage[4546]);
            }
        }
    }
    if ((1U & (~ (((0x1fU & (vlSelf->id_insn >> 0x10U)) 
                   == (IData)(vlSelf->__PVT__rf_addrw)) 
                  & (IData)(vlSelf->__PVT__rfwb_op))))) {
        if ((((0x1fU & (vlSelf->id_insn >> 0x10U)) 
              == (IData)(vlSelf->__PVT__wb_rfaddrw)) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid))) {
            ++(vlSymsp->__Vcoverage[4541]);
        }
        if ((1U & (~ (((0x1fU & (vlSelf->id_insn >> 0x10U)) 
                       == (IData)(vlSelf->__PVT__wb_rfaddrw)) 
                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid))))) {
            ++(vlSymsp->__Vcoverage[4542]);
        }
    }
    vlSelf->__PVT__rfe = ((6U == (IData)(vlSelf->__PVT__id_branch_op)) 
                          | (6U == (IData)(vlSelf->__PVT__ex_branch_op)));
    vlSelf->__PVT__id_void = (IData)((0x14010000U == 
                                      (0xfc010000U 
                                       & vlSelf->id_insn)));
    vlSelf->__PVT__id_branch_addrtarget = (0x3fffffffU 
                                           & (((0x3c000000U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & (vlSelf->id_insn 
                                                                  >> 0x19U)))) 
                                                   << 0x1aU)) 
                                               | (0x3ffffffU 
                                                  & vlSelf->id_insn)) 
                                              + (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                                                 >> 2U)));
}

VL_ATTR_COLD void Vor1200_top_or1200_ctrl___configure_coverage(Vor1200_top_or1200_ctrl* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "RTL/or1200_ctrl.v", 79, 11, "", "v_toggle/or1200_ctrl", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1]), first, "RTL/or1200_ctrl.v", 80, 11, "", "v_toggle/or1200_ctrl", "rst", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3203]), first, "RTL/or1200_ctrl.v", 89, 11, "", "v_toggle/or1200_ctrl", "except_flushpipe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3065]), first, "RTL/or1200_ctrl.v", 88, 11, "", "v_toggle/or1200_ctrl", "extend_flush", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1134]), first, "RTL/or1200_ctrl.v", 84, 12, "", "v_toggle/or1200_ctrl", "if_flushpipe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1134]), first, "RTL/or1200_ctrl.v", 85, 12, "", "v_toggle/or1200_ctrl", "id_flushpipe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1134]), first, "RTL/or1200_ctrl.v", 86, 12, "", "v_toggle/or1200_ctrl", "ex_flushpipe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1134]), first, "RTL/or1200_ctrl.v", 87, 12, "", "v_toggle/or1200_ctrl", "wb_flushpipe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2758]), first, "RTL/or1200_ctrl.v", 81, 11, "", "v_toggle/or1200_ctrl", "id_freeze", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4501]), first, "RTL/or1200_ctrl.v", 82, 11, "", "v_toggle/or1200_ctrl", "ex_freeze", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4502]), first, "RTL/or1200_ctrl.v", 83, 11, "", "v_toggle/or1200_ctrl", "wb_freeze", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2572]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2573]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2574]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2575]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2576]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2577]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2578]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2579]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2580]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2581]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2582]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2583]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2584]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2585]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2586]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2587]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2588]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2589]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2590]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2591]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2592]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2593]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2594]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2595]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2596]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2597]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2598]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2599]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2600]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2601]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2602]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2603]), first, "RTL/or1200_ctrl.v", 91, 16, "", "v_toggle/or1200_ctrl", "if_insn[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1138]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1139]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1140]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1141]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1142]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1143]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1144]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1145]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1146]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1147]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1148]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1149]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1150]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1151]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1152]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1153]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1154]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1155]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1156]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1157]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1158]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1159]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1160]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1161]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1162]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1163]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1164]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1165]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1166]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1167]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1168]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1169]), first, "RTL/or1200_ctrl.v", 92, 17, "", "v_toggle/or1200_ctrl", "id_insn[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1170]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1171]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1172]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1173]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1174]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1175]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1176]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1177]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1178]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1179]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1180]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1181]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1182]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1183]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1184]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1185]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1186]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1187]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1188]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1189]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1190]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1191]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1192]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1193]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1194]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1195]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1196]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1197]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1198]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1199]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1200]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1201]), first, "RTL/or1200_ctrl.v", 93, 17, "", "v_toggle/or1200_ctrl", "ex_insn[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1398]), first, "RTL/or1200_ctrl.v", 90, 33, "", "v_toggle/or1200_ctrl", "abort_mvspr", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2749]), first, "RTL/or1200_ctrl.v", 95, 17, "", "v_toggle/or1200_ctrl", "id_branch_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2750]), first, "RTL/or1200_ctrl.v", 95, 17, "", "v_toggle/or1200_ctrl", "id_branch_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2751]), first, "RTL/or1200_ctrl.v", 95, 17, "", "v_toggle/or1200_ctrl", "id_branch_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1330]), first, "RTL/or1200_ctrl.v", 94, 17, "", "v_toggle/or1200_ctrl", "ex_branch_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1331]), first, "RTL/or1200_ctrl.v", 94, 17, "", "v_toggle/or1200_ctrl", "ex_branch_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1332]), first, "RTL/or1200_ctrl.v", 94, 17, "", "v_toggle/or1200_ctrl", "ex_branch_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3066]), first, "RTL/or1200_ctrl.v", 96, 12, "", "v_toggle/or1200_ctrl", "ex_branch_taken", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3084]), first, "RTL/or1200_ctrl.v", 107, 11, "", "v_toggle/or1200_ctrl", "pc_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2588]), first, "RTL/or1200_ctrl.v", 98, 16, "", "v_toggle/or1200_ctrl", "rf_addra[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2589]), first, "RTL/or1200_ctrl.v", 98, 16, "", "v_toggle/or1200_ctrl", "rf_addra[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2590]), first, "RTL/or1200_ctrl.v", 98, 16, "", "v_toggle/or1200_ctrl", "rf_addra[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2591]), first, "RTL/or1200_ctrl.v", 98, 16, "", "v_toggle/or1200_ctrl", "rf_addra[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2592]), first, "RTL/or1200_ctrl.v", 98, 16, "", "v_toggle/or1200_ctrl", "rf_addra[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2583]), first, "RTL/or1200_ctrl.v", 99, 16, "", "v_toggle/or1200_ctrl", "rf_addrb[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2584]), first, "RTL/or1200_ctrl.v", 99, 16, "", "v_toggle/or1200_ctrl", "rf_addrb[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2585]), first, "RTL/or1200_ctrl.v", 99, 16, "", "v_toggle/or1200_ctrl", "rf_addrb[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2586]), first, "RTL/or1200_ctrl.v", 99, 16, "", "v_toggle/or1200_ctrl", "rf_addrb[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2587]), first, "RTL/or1200_ctrl.v", 99, 16, "", "v_toggle/or1200_ctrl", "rf_addrb[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2642]), first, "RTL/or1200_ctrl.v", 100, 12, "", "v_toggle/or1200_ctrl", "rf_rda", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2643]), first, "RTL/or1200_ctrl.v", 101, 12, "", "v_toggle/or1200_ctrl", "rf_rdb", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2736]), first, "RTL/or1200_ctrl.v", 102, 17, "", "v_toggle/or1200_ctrl", "alu_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2737]), first, "RTL/or1200_ctrl.v", 102, 17, "", "v_toggle/or1200_ctrl", "alu_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2738]), first, "RTL/or1200_ctrl.v", 102, 17, "", "v_toggle/or1200_ctrl", "alu_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2739]), first, "RTL/or1200_ctrl.v", 102, 17, "", "v_toggle/or1200_ctrl", "alu_op[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2740]), first, "RTL/or1200_ctrl.v", 102, 17, "", "v_toggle/or1200_ctrl", "alu_op[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2741]), first, "RTL/or1200_ctrl.v", 103, 18, "", "v_toggle/or1200_ctrl", "alu_op2[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2742]), first, "RTL/or1200_ctrl.v", 103, 18, "", "v_toggle/or1200_ctrl", "alu_op2[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2743]), first, "RTL/or1200_ctrl.v", 103, 18, "", "v_toggle/or1200_ctrl", "alu_op2[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2744]), first, "RTL/or1200_ctrl.v", 103, 18, "", "v_toggle/or1200_ctrl", "alu_op2[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 104, 17, "", "v_toggle/or1200_ctrl", "mac_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 104, 17, "", "v_toggle/or1200_ctrl", "mac_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 104, 17, "", "v_toggle/or1200_ctrl", "mac_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2745]), first, "RTL/or1200_ctrl.v", 114, 17, "", "v_toggle/or1200_ctrl", "comp_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2746]), first, "RTL/or1200_ctrl.v", 114, 17, "", "v_toggle/or1200_ctrl", "comp_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2747]), first, "RTL/or1200_ctrl.v", 114, 17, "", "v_toggle/or1200_ctrl", "comp_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2748]), first, "RTL/or1200_ctrl.v", 114, 17, "", "v_toggle/or1200_ctrl", "comp_op[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2637]), first, "RTL/or1200_ctrl.v", 97, 16, "", "v_toggle/or1200_ctrl", "rf_addrw[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2638]), first, "RTL/or1200_ctrl.v", 97, 16, "", "v_toggle/or1200_ctrl", "rf_addrw[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2639]), first, "RTL/or1200_ctrl.v", 97, 16, "", "v_toggle/or1200_ctrl", "rf_addrw[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2640]), first, "RTL/or1200_ctrl.v", 97, 16, "", "v_toggle/or1200_ctrl", "rf_addrw[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2641]), first, "RTL/or1200_ctrl.v", 97, 16, "", "v_toggle/or1200_ctrl", "rf_addrw[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2763]), first, "RTL/or1200_ctrl.v", 105, 17, "", "v_toggle/or1200_ctrl", "rfwb_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2764]), first, "RTL/or1200_ctrl.v", 105, 17, "", "v_toggle/or1200_ctrl", "rfwb_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2765]), first, "RTL/or1200_ctrl.v", 105, 17, "", "v_toggle/or1200_ctrl", "rfwb_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2766]), first, "RTL/or1200_ctrl.v", 105, 17, "", "v_toggle/or1200_ctrl", "rfwb_op[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 106, 19, "", "v_toggle/or1200_ctrl", "fpu_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 106, 19, "", "v_toggle/or1200_ctrl", "fpu_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 106, 19, "", "v_toggle/or1200_ctrl", "fpu_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 106, 19, "", "v_toggle/or1200_ctrl", "fpu_op[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 106, 19, "", "v_toggle/or1200_ctrl", "fpu_op[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 106, 19, "", "v_toggle/or1200_ctrl", "fpu_op[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 106, 19, "", "v_toggle/or1200_ctrl", "fpu_op[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 106, 19, "", "v_toggle/or1200_ctrl", "fpu_op[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1202]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1203]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1204]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1205]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1206]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1207]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1208]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1209]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1210]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1211]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1212]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1213]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1214]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1215]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1216]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1217]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1218]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1219]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1220]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1221]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1222]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1223]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1224]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1225]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1226]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1227]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1228]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1229]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1230]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1231]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1232]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1233]), first, "RTL/or1200_ctrl.v", 108, 18, "", "v_toggle/or1200_ctrl", "wb_insn[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2644]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2645]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2646]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2647]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2648]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2649]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2650]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2651]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2652]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2653]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2654]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2655]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2656]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2657]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2658]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2659]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2660]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2661]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2662]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2663]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2664]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2665]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2666]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2667]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2668]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2669]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2670]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2671]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2672]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2673]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2674]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2675]), first, "RTL/or1200_ctrl.v", 121, 18, "", "v_toggle/or1200_ctrl", "id_simm[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3024]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3025]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3026]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3027]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3028]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3029]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3030]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3031]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3032]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3033]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3034]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3035]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3036]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3037]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3038]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3039]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3040]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3041]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3042]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3043]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3044]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3045]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3046]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3047]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3048]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3049]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3050]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3051]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3052]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3053]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3054]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3055]), first, "RTL/or1200_ctrl.v", 122, 18, "", "v_toggle/or1200_ctrl", "ex_simm[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2676]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2677]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2678]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2679]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2680]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2681]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2682]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2683]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2684]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2685]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2686]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2687]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2688]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2689]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2690]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2691]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2692]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2693]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2694]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2695]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2696]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2697]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2698]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2699]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2700]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2701]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2702]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2703]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2704]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2705]), first, "RTL/or1200_ctrl.v", 109, 18, "", "v_toggle/or1200_ctrl", "id_branch_addrtarget[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2706]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2707]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2708]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2709]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2710]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2711]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2712]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2713]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2714]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2715]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2716]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2717]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2718]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2719]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2720]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2721]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2722]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2723]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2724]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2725]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2726]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2727]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2728]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2729]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2730]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2731]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2732]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2733]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2734]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2735]), first, "RTL/or1200_ctrl.v", 110, 18, "", "v_toggle/or1200_ctrl", "ex_branch_addrtarget[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2759]), first, "RTL/or1200_ctrl.v", 111, 17, "", "v_toggle/or1200_ctrl", "sel_a[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2760]), first, "RTL/or1200_ctrl.v", 111, 17, "", "v_toggle/or1200_ctrl", "sel_a[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2761]), first, "RTL/or1200_ctrl.v", 112, 17, "", "v_toggle/or1200_ctrl", "sel_b[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2762]), first, "RTL/or1200_ctrl.v", 112, 17, "", "v_toggle/or1200_ctrl", "sel_b[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2752]), first, "RTL/or1200_ctrl.v", 113, 17, "", "v_toggle/or1200_ctrl", "id_lsu_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2753]), first, "RTL/or1200_ctrl.v", 113, 17, "", "v_toggle/or1200_ctrl", "id_lsu_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2754]), first, "RTL/or1200_ctrl.v", 113, 17, "", "v_toggle/or1200_ctrl", "id_lsu_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2755]), first, "RTL/or1200_ctrl.v", 113, 17, "", "v_toggle/or1200_ctrl", "id_lsu_op[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1170]), first, "RTL/or1200_ctrl.v", 117, 17, "", "v_toggle/or1200_ctrl", "cust5_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1171]), first, "RTL/or1200_ctrl.v", 117, 17, "", "v_toggle/or1200_ctrl", "cust5_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1172]), first, "RTL/or1200_ctrl.v", 117, 17, "", "v_toggle/or1200_ctrl", "cust5_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1173]), first, "RTL/or1200_ctrl.v", 117, 17, "", "v_toggle/or1200_ctrl", "cust5_op[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1174]), first, "RTL/or1200_ctrl.v", 117, 17, "", "v_toggle/or1200_ctrl", "cust5_op[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1175]), first, "RTL/or1200_ctrl.v", 118, 17, "", "v_toggle/or1200_ctrl", "cust5_limm[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1176]), first, "RTL/or1200_ctrl.v", 118, 17, "", "v_toggle/or1200_ctrl", "cust5_limm[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1177]), first, "RTL/or1200_ctrl.v", 118, 17, "", "v_toggle/or1200_ctrl", "cust5_limm[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1178]), first, "RTL/or1200_ctrl.v", 118, 17, "", "v_toggle/or1200_ctrl", "cust5_limm[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1179]), first, "RTL/or1200_ctrl.v", 118, 17, "", "v_toggle/or1200_ctrl", "cust5_limm[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1180]), first, "RTL/or1200_ctrl.v", 118, 17, "", "v_toggle/or1200_ctrl", "cust5_limm[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1234]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1235]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1236]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1237]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1238]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1239]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1240]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1241]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1242]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1243]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1244]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1245]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1246]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1247]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1248]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1249]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1250]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1251]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1252]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1253]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1254]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1255]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1256]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1257]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1258]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1259]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1260]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1261]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1262]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1263]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1264]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1265]), first, "RTL/or1200_ctrl.v", 119, 41, "", "v_toggle/or1200_ctrl", "id_pc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1266]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1267]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1268]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1269]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1270]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1271]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1272]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1273]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1274]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1275]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1276]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1277]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1278]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1279]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1280]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1281]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1282]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1283]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1284]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1285]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1286]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1287]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1288]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1289]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1290]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1291]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1292]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1293]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1294]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1295]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1296]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1297]), first, "RTL/or1200_ctrl.v", 120, 41, "", "v_toggle/or1200_ctrl", "ex_pc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 124, 11, "", "v_toggle/or1200_ctrl", "du_hwbkpt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3056]), first, "RTL/or1200_ctrl.v", 115, 17, "", "v_toggle/or1200_ctrl", "multicycle[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3057]), first, "RTL/or1200_ctrl.v", 115, 17, "", "v_toggle/or1200_ctrl", "multicycle[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3058]), first, "RTL/or1200_ctrl.v", 115, 17, "", "v_toggle/or1200_ctrl", "multicycle[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3059]), first, "RTL/or1200_ctrl.v", 116, 19, "", "v_toggle/or1200_ctrl", "wait_on[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3060]), first, "RTL/or1200_ctrl.v", 116, 19, "", "v_toggle/or1200_ctrl", "wait_on[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2927]), first, "RTL/or1200_ctrl.v", 123, 11, "", "v_toggle/or1200_ctrl", "wbforw_valid", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3207]), first, "RTL/or1200_ctrl.v", 125, 12, "", "v_toggle/or1200_ctrl", "sig_syscall", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3208]), first, "RTL/or1200_ctrl.v", 126, 12, "", "v_toggle/or1200_ctrl", "sig_trap", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 127, 12, "", "v_toggle/or1200_ctrl", "force_dslot_fetch", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3242]), first, "RTL/or1200_ctrl.v", 128, 12, "", "v_toggle/or1200_ctrl", "no_more_dslot", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1136]), first, "RTL/or1200_ctrl.v", 129, 12, "", "v_toggle/or1200_ctrl", "id_void", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1137]), first, "RTL/or1200_ctrl.v", 130, 12, "", "v_toggle/or1200_ctrl", "ex_void", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3243]), first, "RTL/or1200_ctrl.v", 131, 12, "", "v_toggle/or1200_ctrl", "ex_spr_read", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3244]), first, "RTL/or1200_ctrl.v", 132, 12, "", "v_toggle/or1200_ctrl", "ex_spr_write", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1399]), first, "RTL/or1200_ctrl.v", 139, 11, "", "v_toggle/or1200_ctrl", "du_flush_pipe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 133, 16, "", "v_toggle/or1200_ctrl", "id_mac_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 133, 16, "", "v_toggle/or1200_ctrl", "id_mac_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 133, 16, "", "v_toggle/or1200_ctrl", "id_mac_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 134, 12, "", "v_toggle/or1200_ctrl", "id_macrc_op", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 135, 12, "", "v_toggle/or1200_ctrl", "ex_macrc_op", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3280]), first, "RTL/or1200_ctrl.v", 136, 12, "", "v_toggle/or1200_ctrl", "rfe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3284]), first, "RTL/or1200_ctrl.v", 137, 12, "", "v_toggle/or1200_ctrl", "except_illegal", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 138, 13, "", "v_toggle/or1200_ctrl", "dc_no_writethrough", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_ctrl.v", 148, 10, "", "v_toggle/or1200_ctrl", "if_maci_op", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4503]), first, "RTL/or1200_ctrl.v", 162, 13, "", "v_toggle/or1200_ctrl", "wb_rfaddrw[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4504]), first, "RTL/or1200_ctrl.v", 162, 13, "", "v_toggle/or1200_ctrl", "wb_rfaddrw[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4505]), first, "RTL/or1200_ctrl.v", 162, 13, "", "v_toggle/or1200_ctrl", "wb_rfaddrw[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4506]), first, "RTL/or1200_ctrl.v", 162, 13, "", "v_toggle/or1200_ctrl", "wb_rfaddrw[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4507]), first, "RTL/or1200_ctrl.v", 162, 13, "", "v_toggle/or1200_ctrl", "wb_rfaddrw[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4508]), first, "RTL/or1200_ctrl.v", 166, 9, "", "v_toggle/or1200_ctrl", "sel_imm", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4509]), first, "RTL/or1200_ctrl.v", 178, 41, "", "v_toggle/or1200_ctrl", "wb_void", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4510]), first, "RTL/or1200_ctrl.v", 179, 41, "", "v_toggle/or1200_ctrl", "ex_delayslot_dsi", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4511]), first, "RTL/or1200_ctrl.v", 180, 41, "", "v_toggle/or1200_ctrl", "ex_delayslot_nop", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4512]), first, "RTL/or1200_ctrl.v", 181, 9, "", "v_toggle/or1200_ctrl", "spr_read", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4513]), first, "RTL/or1200_ctrl.v", 182, 9, "", "v_toggle/or1200_ctrl", "spr_write", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4514]), first, "RTL/or1200_ctrl.v", 234, 7, "", "v_branch/or1200_ctrl", "if", "234-240");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4515]), first, "RTL/or1200_ctrl.v", 234, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4516]), first, "RTL/or1200_ctrl.v", 230, 7, "", "v_line/or1200_ctrl", "elsif", "230-232");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4517]), first, "RTL/or1200_ctrl.v", 226, 7, "", "v_line/or1200_ctrl", "elsif", "226-228");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4518]), first, "RTL/or1200_ctrl.v", 222, 9, "", "v_line/or1200_ctrl", "elsif", "222-224");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4519]), first, "RTL/or1200_ctrl.v", 221, 1, "", "v_line/or1200_ctrl", "block", "221");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4520]), first, "RTL/or1200_ctrl.v", 258, 7, "", "v_branch/or1200_ctrl", "if", "258-259");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4521]), first, "RTL/or1200_ctrl.v", 258, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4522]), first, "RTL/or1200_ctrl.v", 256, 2, "", "v_line/or1200_ctrl", "elsif", "256-257");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4523]), first, "RTL/or1200_ctrl.v", 255, 1, "", "v_line/or1200_ctrl", "block", "255");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4524]), first, "RTL/or1200_ctrl.v", 270, 11, "", "v_line/or1200_ctrl", "case", "270-271");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4525]), first, "RTL/or1200_ctrl.v", 274, 11, "", "v_line/or1200_ctrl", "case", "274-275");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4526]), first, "RTL/or1200_ctrl.v", 280, 22, "", "v_line/or1200_ctrl", "case", "280-281");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4527]), first, "RTL/or1200_ctrl.v", 285, 11, "", "v_line/or1200_ctrl", "case", "285-286");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4528]), first, "RTL/or1200_ctrl.v", 296, 11, "", "v_line/or1200_ctrl", "case", "296-297");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4529]), first, "RTL/or1200_ctrl.v", 300, 33, "", "v_line/or1200_ctrl", "case", "300-301");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4530]), first, "RTL/or1200_ctrl.v", 304, 11, "", "v_line/or1200_ctrl", "case", "304-305");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4531]), first, "RTL/or1200_ctrl.v", 308, 11, "", "v_line/or1200_ctrl", "case", "308-309");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4532]), first, "RTL/or1200_ctrl.v", 312, 2, "", "v_line/or1200_ctrl", "case", "312-313");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4533]), first, "RTL/or1200_ctrl.v", 266, 1, "", "v_line/or1200_ctrl", "block", "266-267");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4534]), first, "RTL/or1200_ctrl.v", 331, 7, "", "v_branch/or1200_ctrl", "if", "331-332");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4535]), first, "RTL/or1200_ctrl.v", 331, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4536]), first, "RTL/or1200_ctrl.v", 329, 2, "", "v_line/or1200_ctrl", "elsif", "329-330");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4537]), first, "RTL/or1200_ctrl.v", 328, 1, "", "v_line/or1200_ctrl", "block", "328");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4538]), first, "RTL/or1200_ctrl.v", 388, 20, "", "v_line/or1200_ctrl", "block", "388,390");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4539]), first, "RTL/or1200_ctrl.v", 396, 20, "", "v_line/or1200_ctrl", "block", "396,398");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4540]), first, "RTL/or1200_ctrl.v", 404, 20, "", "v_line/or1200_ctrl", "block", "404,406");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4541]), first, "RTL/or1200_ctrl.v", 418, 7, "", "v_line/or1200_ctrl", "if", "418-419");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4542]), first, "RTL/or1200_ctrl.v", 418, 8, "", "v_line/or1200_ctrl", "else", "421");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4543]), first, "RTL/or1200_ctrl.v", 416, 2, "", "v_line/or1200_ctrl", "elsif", "416-417");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4544]), first, "RTL/or1200_ctrl.v", 415, 1, "", "v_line/or1200_ctrl", "block", "415");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4545]), first, "RTL/or1200_ctrl.v", 432, 7, "", "v_line/or1200_ctrl", "if", "432-433");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4546]), first, "RTL/or1200_ctrl.v", 432, 8, "", "v_line/or1200_ctrl", "else", "435");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4547]), first, "RTL/or1200_ctrl.v", 430, 7, "", "v_line/or1200_ctrl", "elsif", "430-431");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4548]), first, "RTL/or1200_ctrl.v", 428, 2, "", "v_line/or1200_ctrl", "elsif", "428-429");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4549]), first, "RTL/or1200_ctrl.v", 426, 1, "", "v_line/or1200_ctrl", "block", "426-427");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4550]), first, "RTL/or1200_ctrl.v", 445, 14, "", "v_line/or1200_ctrl", "case", "445-446");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4551]), first, "RTL/or1200_ctrl.v", 448, 5, "", "v_line/or1200_ctrl", "case", "448-449");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4552]), first, "RTL/or1200_ctrl.v", 440, 1, "", "v_line/or1200_ctrl", "block", "440-441");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4553]), first, "RTL/or1200_ctrl.v", 459, 15, "", "v_line/or1200_ctrl", "case", "459-460,462-463,466-467,469");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4554]), first, "RTL/or1200_ctrl.v", 475, 15, "", "v_line/or1200_ctrl", "case", "475-476");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4555]), first, "RTL/or1200_ctrl.v", 490, 15, "", "v_line/or1200_ctrl", "case", "490-491");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4556]), first, "RTL/or1200_ctrl.v", 494, 6, "", "v_line/or1200_ctrl", "case", "494-495");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4557]), first, "RTL/or1200_ctrl.v", 457, 1, "", "v_line/or1200_ctrl", "block", "457-458");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4558]), first, "RTL/or1200_ctrl.v", 513, 24, "", "v_line/or1200_ctrl", "case", "513-514");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4559]), first, "RTL/or1200_ctrl.v", 515, 4, "", "v_line/or1200_ctrl", "case", "515-516");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4560]), first, "RTL/or1200_ctrl.v", 511, 7, "", "v_branch/or1200_ctrl", "if", "511-512");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4561]), first, "RTL/or1200_ctrl.v", 511, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4562]), first, "RTL/or1200_ctrl.v", 509, 7, "", "v_line/or1200_ctrl", "elsif", "509-510");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4563]), first, "RTL/or1200_ctrl.v", 507, 2, "", "v_line/or1200_ctrl", "elsif", "507-508");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4564]), first, "RTL/or1200_ctrl.v", 506, 1, "", "v_line/or1200_ctrl", "block", "506");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4565]), first, "RTL/or1200_ctrl.v", 526, 7, "", "v_branch/or1200_ctrl", "if", "526-527");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4566]), first, "RTL/or1200_ctrl.v", 526, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4567]), first, "RTL/or1200_ctrl.v", 524, 2, "", "v_line/or1200_ctrl", "elsif", "524-525");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4568]), first, "RTL/or1200_ctrl.v", 523, 1, "", "v_line/or1200_ctrl", "block", "523");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4569]), first, "RTL/or1200_ctrl.v", 538, 7, "", "v_branch/or1200_ctrl", "if", "538-539");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4570]), first, "RTL/or1200_ctrl.v", 538, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4571]), first, "RTL/or1200_ctrl.v", 536, 14, "", "v_line/or1200_ctrl", "elsif", "536-537");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4572]), first, "RTL/or1200_ctrl.v", 534, 2, "", "v_line/or1200_ctrl", "elsif", "534-535");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4573]), first, "RTL/or1200_ctrl.v", 533, 1, "", "v_line/or1200_ctrl", "block", "533");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4574]), first, "RTL/or1200_ctrl.v", 556, 7, "", "v_branch/or1200_ctrl", "if", "556-557");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4575]), first, "RTL/or1200_ctrl.v", 556, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4576]), first, "RTL/or1200_ctrl.v", 554, 7, "", "v_line/or1200_ctrl", "elsif", "554-555");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4577]), first, "RTL/or1200_ctrl.v", 552, 2, "", "v_line/or1200_ctrl", "elsif", "552-553");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4578]), first, "RTL/or1200_ctrl.v", 551, 1, "", "v_line/or1200_ctrl", "block", "551");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4579]), first, "RTL/or1200_ctrl.v", 575, 7, "", "v_branch/or1200_ctrl", "if", "575-576");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4580]), first, "RTL/or1200_ctrl.v", 575, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4581]), first, "RTL/or1200_ctrl.v", 570, 2, "", "v_line/or1200_ctrl", "elsif", "570-571");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4582]), first, "RTL/or1200_ctrl.v", 569, 1, "", "v_line/or1200_ctrl", "block", "569");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4583]), first, "RTL/or1200_ctrl.v", 590, 15, "", "v_line/or1200_ctrl", "case", "590-591");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4584]), first, "RTL/or1200_ctrl.v", 594, 15, "", "v_line/or1200_ctrl", "case", "594-595");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4585]), first, "RTL/or1200_ctrl.v", 598, 15, "", "v_line/or1200_ctrl", "case", "598-599");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4586]), first, "RTL/or1200_ctrl.v", 602, 15, "", "v_line/or1200_ctrl", "case", "602-603");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4587]), first, "RTL/or1200_ctrl.v", 606, 15, "", "v_line/or1200_ctrl", "case", "606-607");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4588]), first, "RTL/or1200_ctrl.v", 610, 15, "", "v_line/or1200_ctrl", "case", "610-611");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4589]), first, "RTL/or1200_ctrl.v", 620, 15, "", "v_line/or1200_ctrl", "case", "620-621");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4590]), first, "RTL/or1200_ctrl.v", 624, 15, "", "v_line/or1200_ctrl", "case", "624-625");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4591]), first, "RTL/or1200_ctrl.v", 628, 15, "", "v_line/or1200_ctrl", "case", "628-629");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4592]), first, "RTL/or1200_ctrl.v", 632, 15, "", "v_line/or1200_ctrl", "case", "632-633");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4593]), first, "RTL/or1200_ctrl.v", 636, 15, "", "v_line/or1200_ctrl", "case", "636-637");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4594]), first, "RTL/or1200_ctrl.v", 650, 15, "", "v_line/or1200_ctrl", "case", "650-651");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4595]), first, "RTL/or1200_ctrl.v", 654, 6, "", "v_line/or1200_ctrl", "case", "654-655");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4596]), first, "RTL/or1200_ctrl.v", 586, 7, "", "v_branch/or1200_ctrl", "if", "586-587");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4597]), first, "RTL/or1200_ctrl.v", 586, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4598]), first, "RTL/or1200_ctrl.v", 584, 2, "", "v_line/or1200_ctrl", "elsif", "584-585");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4599]), first, "RTL/or1200_ctrl.v", 583, 1, "", "v_line/or1200_ctrl", "block", "583");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4600]), first, "RTL/or1200_ctrl.v", 716, 11, "", "v_line/or1200_ctrl", "case", "716-717");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4601]), first, "RTL/or1200_ctrl.v", 724, 11, "", "v_line/or1200_ctrl", "case", "724-725,751-752");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4602]), first, "RTL/or1200_ctrl.v", 767, 2, "", "v_line/or1200_ctrl", "case", "767-768");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4603]), first, "RTL/or1200_ctrl.v", 671, 7, "", "v_branch/or1200_ctrl", "if", "671-672");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4604]), first, "RTL/or1200_ctrl.v", 671, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4605]), first, "RTL/or1200_ctrl.v", 669, 7, "", "v_line/or1200_ctrl", "elsif", "669-670");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4606]), first, "RTL/or1200_ctrl.v", 667, 2, "", "v_line/or1200_ctrl", "elsif", "667-668");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4607]), first, "RTL/or1200_ctrl.v", 666, 1, "", "v_line/or1200_ctrl", "block", "666");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4608]), first, "RTL/or1200_ctrl.v", 787, 15, "", "v_line/or1200_ctrl", "case", "787-788");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4609]), first, "RTL/or1200_ctrl.v", 791, 15, "", "v_line/or1200_ctrl", "case", "791-792");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4610]), first, "RTL/or1200_ctrl.v", 795, 15, "", "v_line/or1200_ctrl", "case", "795-796");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4611]), first, "RTL/or1200_ctrl.v", 799, 15, "", "v_line/or1200_ctrl", "case", "799-800");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4612]), first, "RTL/or1200_ctrl.v", 803, 15, "", "v_line/or1200_ctrl", "case", "803-804");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4613]), first, "RTL/or1200_ctrl.v", 807, 15, "", "v_line/or1200_ctrl", "case", "807-808");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4614]), first, "RTL/or1200_ctrl.v", 812, 15, "", "v_line/or1200_ctrl", "case", "812-813");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4615]), first, "RTL/or1200_ctrl.v", 821, 15, "", "v_line/or1200_ctrl", "case", "821-822");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4616]), first, "RTL/or1200_ctrl.v", 825, 15, "", "v_line/or1200_ctrl", "case", "825-826");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4617]), first, "RTL/or1200_ctrl.v", 829, 15, "", "v_line/or1200_ctrl", "case", "829-830");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4618]), first, "RTL/or1200_ctrl.v", 837, 6, "", "v_line/or1200_ctrl", "case", "837-838");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4619]), first, "RTL/or1200_ctrl.v", 783, 7, "", "v_branch/or1200_ctrl", "if", "783-784");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4620]), first, "RTL/or1200_ctrl.v", 783, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4621]), first, "RTL/or1200_ctrl.v", 781, 7, "", "v_line/or1200_ctrl", "elsif", "781-782");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4622]), first, "RTL/or1200_ctrl.v", 779, 2, "", "v_line/or1200_ctrl", "elsif", "779-780");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4623]), first, "RTL/or1200_ctrl.v", 778, 1, "", "v_line/or1200_ctrl", "block", "778");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4624]), first, "RTL/or1200_ctrl.v", 855, 10, "", "v_branch/or1200_ctrl", "if", "855-856");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4625]), first, "RTL/or1200_ctrl.v", 855, 11, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4626]), first, "RTL/or1200_ctrl.v", 853, 7, "", "v_line/or1200_ctrl", "elsif", "853-854");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4627]), first, "RTL/or1200_ctrl.v", 851, 2, "", "v_line/or1200_ctrl", "elsif", "851-852");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4628]), first, "RTL/or1200_ctrl.v", 850, 1, "", "v_line/or1200_ctrl", "block", "850");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4629]), first, "RTL/or1200_ctrl.v", 876, 12, "", "v_line/or1200_ctrl", "case", "876-878");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4630]), first, "RTL/or1200_ctrl.v", 882, 12, "", "v_line/or1200_ctrl", "case", "882-884");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4631]), first, "RTL/or1200_ctrl.v", 888, 3, "", "v_line/or1200_ctrl", "case", "888-890");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4632]), first, "RTL/or1200_ctrl.v", 872, 7, "", "v_branch/or1200_ctrl", "if", "872-873");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4633]), first, "RTL/or1200_ctrl.v", 872, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4634]), first, "RTL/or1200_ctrl.v", 868, 7, "", "v_line/or1200_ctrl", "elsif", "868-870");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4635]), first, "RTL/or1200_ctrl.v", 864, 2, "", "v_line/or1200_ctrl", "elsif", "864-866");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4636]), first, "RTL/or1200_ctrl.v", 863, 1, "", "v_line/or1200_ctrl", "block", "863");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4637]), first, "RTL/or1200_ctrl.v", 947, 12, "", "v_line/or1200_ctrl", "case", "947-948");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4638]), first, "RTL/or1200_ctrl.v", 951, 12, "", "v_line/or1200_ctrl", "case", "951-952");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4639]), first, "RTL/or1200_ctrl.v", 955, 12, "", "v_line/or1200_ctrl", "case", "955-956");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4640]), first, "RTL/or1200_ctrl.v", 959, 12, "", "v_line/or1200_ctrl", "case", "959-960");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4641]), first, "RTL/or1200_ctrl.v", 963, 12, "", "v_line/or1200_ctrl", "case", "963-964");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4642]), first, "RTL/or1200_ctrl.v", 967, 12, "", "v_line/or1200_ctrl", "case", "967-968");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4643]), first, "RTL/or1200_ctrl.v", 971, 12, "", "v_line/or1200_ctrl", "case", "971-972");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4644]), first, "RTL/or1200_ctrl.v", 975, 12, "", "v_line/or1200_ctrl", "case", "975-976");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4645]), first, "RTL/or1200_ctrl.v", 979, 12, "", "v_line/or1200_ctrl", "case", "979-980");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4646]), first, "RTL/or1200_ctrl.v", 983, 12, "", "v_line/or1200_ctrl", "case", "983-984");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4647]), first, "RTL/or1200_ctrl.v", 987, 12, "", "v_line/or1200_ctrl", "case", "987-988");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4648]), first, "RTL/or1200_ctrl.v", 991, 12, "", "v_line/or1200_ctrl", "case", "991-992");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4649]), first, "RTL/or1200_ctrl.v", 995, 12, "", "v_line/or1200_ctrl", "case", "995-996");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4650]), first, "RTL/or1200_ctrl.v", 999, 12, "", "v_line/or1200_ctrl", "case", "999-1000");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4651]), first, "RTL/or1200_ctrl.v", 1003, 12, "", "v_line/or1200_ctrl", "case", "1003-1004");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4652]), first, "RTL/or1200_ctrl.v", 1008, 12, "", "v_line/or1200_ctrl", "case", "1008-1009");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4653]), first, "RTL/or1200_ctrl.v", 1018, 12, "", "v_line/or1200_ctrl", "case", "1018-1019");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4654]), first, "RTL/or1200_ctrl.v", 1032, 3, "", "v_line/or1200_ctrl", "case", "1032-1033");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4655]), first, "RTL/or1200_ctrl.v", 943, 8, "", "v_branch/or1200_ctrl", "if", "943-944");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4656]), first, "RTL/or1200_ctrl.v", 943, 9, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4657]), first, "RTL/or1200_ctrl.v", 941, 8, "", "v_line/or1200_ctrl", "elsif", "941-942");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4658]), first, "RTL/or1200_ctrl.v", 939, 2, "", "v_line/or1200_ctrl", "elsif", "939-940");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4659]), first, "RTL/or1200_ctrl.v", 938, 1, "", "v_line/or1200_ctrl", "block", "938");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4660]), first, "RTL/or1200_ctrl.v", 1052, 12, "", "v_line/or1200_ctrl", "case", "1052-1053");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4661]), first, "RTL/or1200_ctrl.v", 1056, 12, "", "v_line/or1200_ctrl", "case", "1056-1057");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4662]), first, "RTL/or1200_ctrl.v", 1060, 12, "", "v_line/or1200_ctrl", "case", "1060-1061");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4663]), first, "RTL/or1200_ctrl.v", 1064, 12, "", "v_line/or1200_ctrl", "case", "1064-1065");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4664]), first, "RTL/or1200_ctrl.v", 1068, 12, "", "v_line/or1200_ctrl", "case", "1068-1069");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4665]), first, "RTL/or1200_ctrl.v", 1072, 12, "", "v_line/or1200_ctrl", "case", "1072-1073");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4666]), first, "RTL/or1200_ctrl.v", 1076, 12, "", "v_line/or1200_ctrl", "case", "1076-1077");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4667]), first, "RTL/or1200_ctrl.v", 1080, 3, "", "v_line/or1200_ctrl", "case", "1080-1081");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4668]), first, "RTL/or1200_ctrl.v", 1048, 7, "", "v_branch/or1200_ctrl", "if", "1048-1049");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4669]), first, "RTL/or1200_ctrl.v", 1048, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4670]), first, "RTL/or1200_ctrl.v", 1046, 7, "", "v_line/or1200_ctrl", "elsif", "1046-1047");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4671]), first, "RTL/or1200_ctrl.v", 1044, 2, "", "v_line/or1200_ctrl", "elsif", "1044-1045");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4672]), first, "RTL/or1200_ctrl.v", 1043, 1, "", "v_line/or1200_ctrl", "block", "1043");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4673]), first, "RTL/or1200_ctrl.v", 1095, 7, "", "v_branch/or1200_ctrl", "if", "1095-1096");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4674]), first, "RTL/or1200_ctrl.v", 1095, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4675]), first, "RTL/or1200_ctrl.v", 1093, 7, "", "v_line/or1200_ctrl", "elsif", "1093-1094");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4676]), first, "RTL/or1200_ctrl.v", 1091, 2, "", "v_line/or1200_ctrl", "elsif", "1091-1092");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4677]), first, "RTL/or1200_ctrl.v", 1090, 1, "", "v_line/or1200_ctrl", "block", "1090");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4678]), first, "RTL/or1200_ctrl.v", 1105, 11, "", "v_line/or1200_ctrl", "case", "1105-1106");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4679]), first, "RTL/or1200_ctrl.v", 1109, 11, "", "v_line/or1200_ctrl", "case", "1109-1110");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4680]), first, "RTL/or1200_ctrl.v", 1113, 11, "", "v_line/or1200_ctrl", "case", "1113-1114");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4681]), first, "RTL/or1200_ctrl.v", 1117, 11, "", "v_line/or1200_ctrl", "case", "1117-1118");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4682]), first, "RTL/or1200_ctrl.v", 1121, 11, "", "v_line/or1200_ctrl", "case", "1121-1122");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4683]), first, "RTL/or1200_ctrl.v", 1125, 11, "", "v_line/or1200_ctrl", "case", "1125-1126");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4684]), first, "RTL/or1200_ctrl.v", 1129, 11, "", "v_line/or1200_ctrl", "case", "1129-1130");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4685]), first, "RTL/or1200_ctrl.v", 1133, 11, "", "v_line/or1200_ctrl", "case", "1133-1134");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4686]), first, "RTL/or1200_ctrl.v", 1137, 11, "", "v_line/or1200_ctrl", "case", "1137-1138");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4687]), first, "RTL/or1200_ctrl.v", 1141, 2, "", "v_line/or1200_ctrl", "case", "1141-1142");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4688]), first, "RTL/or1200_ctrl.v", 1101, 1, "", "v_line/or1200_ctrl", "block", "1101-1102");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4689]), first, "RTL/or1200_ctrl.v", 1155, 7, "", "v_branch/or1200_ctrl", "if", "1155-1156");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4690]), first, "RTL/or1200_ctrl.v", 1155, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4691]), first, "RTL/or1200_ctrl.v", 1153, 11, "", "v_line/or1200_ctrl", "elsif", "1153-1154");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4692]), first, "RTL/or1200_ctrl.v", 1151, 2, "", "v_line/or1200_ctrl", "elsif", "1151-1152");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4693]), first, "RTL/or1200_ctrl.v", 1150, 1, "", "v_line/or1200_ctrl", "block", "1150");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4694]), first, "RTL/or1200_ctrl.v", 1178, 7, "", "v_branch/or1200_ctrl", "if", "1178,1185");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4695]), first, "RTL/or1200_ctrl.v", 1178, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4696]), first, "RTL/or1200_ctrl.v", 1176, 7, "", "v_line/or1200_ctrl", "elsif", "1176-1177");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4697]), first, "RTL/or1200_ctrl.v", 1174, 2, "", "v_line/or1200_ctrl", "elsif", "1174-1175");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4698]), first, "RTL/or1200_ctrl.v", 1173, 1, "", "v_line/or1200_ctrl", "block", "1173");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4699]), first, "RTL/or1200_ctrl.v", 1197, 7, "", "v_branch/or1200_ctrl", "if", "1197,1204-1205");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4700]), first, "RTL/or1200_ctrl.v", 1197, 8, "", "v_branch/or1200_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4701]), first, "RTL/or1200_ctrl.v", 1195, 7, "", "v_line/or1200_ctrl", "elsif", "1195-1196");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4702]), first, "RTL/or1200_ctrl.v", 1193, 2, "", "v_line/or1200_ctrl", "elsif", "1193-1194");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4703]), first, "RTL/or1200_ctrl.v", 1192, 1, "", "v_line/or1200_ctrl", "block", "1192");
}
