// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_ctrl.h"

uint32_t Vor1200_top_or1200_ctrl::get_wb_insn() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl::get_wb_insn\n"); );
    VL_OUT(get_wb_insn__Vfuncrtn,31,0);
    // Body
    get_wb_insn__Vfuncrtn = this->wb_insn;
    ++(vlSymsp->__Vcoverage[4538]);
    // Final
    return (get_wb_insn__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_ctrl::get_id_insn() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl::get_id_insn\n"); );
    VL_OUT(get_id_insn__Vfuncrtn,31,0);
    // Body
    get_id_insn__Vfuncrtn = this->id_insn;
    ++(vlSymsp->__Vcoverage[4539]);
    // Final
    return (get_id_insn__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_ctrl::get_ex_insn() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl::get_ex_insn\n"); );
    VL_OUT(get_ex_insn__Vfuncrtn,31,0);
    // Body
    get_ex_insn__Vfuncrtn = this->ex_insn;
    ++(vlSymsp->__Vcoverage[4540]);
    // Final
    return (get_ex_insn__Vfuncrtn);
}

VL_INLINE_OPT void Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__ex_delayslot_nop;
    CData/*0:0*/ __Vdly__ex_delayslot_dsi;
    // Body
    __Vdly__ex_delayslot_dsi = vlSelf->__PVT__ex_delayslot_dsi;
    __Vdly__ex_delayslot_nop = vlSelf->__PVT__ex_delayslot_nop;
    ++(vlSymsp->__Vcoverage[4519]);
    ++(vlSymsp->__Vcoverage[4523]);
    ++(vlSymsp->__Vcoverage[4537]);
    ++(vlSymsp->__Vcoverage[4564]);
    ++(vlSymsp->__Vcoverage[4568]);
    ++(vlSymsp->__Vcoverage[4573]);
    ++(vlSymsp->__Vcoverage[4578]);
    ++(vlSymsp->__Vcoverage[4582]);
    ++(vlSymsp->__Vcoverage[4599]);
    ++(vlSymsp->__Vcoverage[4607]);
    ++(vlSymsp->__Vcoverage[4623]);
    ++(vlSymsp->__Vcoverage[4628]);
    ++(vlSymsp->__Vcoverage[4636]);
    ++(vlSymsp->__Vcoverage[4659]);
    ++(vlSymsp->__Vcoverage[4672]);
    ++(vlSymsp->__Vcoverage[4677]);
    ++(vlSymsp->__Vcoverage[4693]);
    ++(vlSymsp->__Vcoverage[4698]);
    ++(vlSymsp->__Vcoverage[4703]);
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        if (vlSelf->wb_freeze) {
            ++(vlSymsp->__Vcoverage[4566]);
            ++(vlSymsp->__Vcoverage[4580]);
        }
        if ((1U & (~ (IData)(vlSelf->wb_freeze)))) {
            ++(vlSymsp->__Vcoverage[4565]);
            ++(vlSymsp->__Vcoverage[4579]);
        }
        if (vlSelf->ex_freeze) {
            ++(vlSymsp->__Vcoverage[4521]);
            ++(vlSymsp->__Vcoverage[4535]);
        }
        if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
            ++(vlSymsp->__Vcoverage[4520]);
            ++(vlSymsp->__Vcoverage[4534]);
        }
        if ((((~ (IData)(vlSelf->ex_freeze)) & (~ (IData)(vlSelf->__PVT__ex_delayslot_dsi))) 
             & (IData)(vlSelf->__PVT__ex_delayslot_nop))) {
            ++(vlSymsp->__Vcoverage[4517]);
        }
        if ((1U & (~ (((~ (IData)(vlSelf->ex_freeze)) 
                       & (~ (IData)(vlSelf->__PVT__ex_delayslot_dsi))) 
                      & (IData)(vlSelf->__PVT__ex_delayslot_nop))))) {
            if ((1U & (~ (((~ (IData)(vlSelf->ex_freeze)) 
                           & (IData)(vlSelf->__PVT__ex_delayslot_dsi)) 
                          & (~ (IData)(vlSelf->__PVT__ex_delayslot_nop)))))) {
                if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
                    ++(vlSymsp->__Vcoverage[4514]);
                }
                if (vlSelf->ex_freeze) {
                    ++(vlSymsp->__Vcoverage[4515]);
                }
            }
            if ((((~ (IData)(vlSelf->ex_freeze)) & (IData)(vlSelf->__PVT__ex_delayslot_dsi)) 
                 & (~ (IData)(vlSelf->__PVT__ex_delayslot_nop)))) {
                ++(vlSymsp->__Vcoverage[4516]);
            }
        }
        if (vlSelf->__PVT__id_flushpipe) {
            ++(vlSymsp->__Vcoverage[4571]);
            ++(vlSymsp->__Vcoverage[4670]);
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
            ++(vlSymsp->__Vcoverage[4596]);
            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                          >> 0x1fU)))) {
                if ((0x40000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                  >> 0x1dU)))) {
                        if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                            ++(vlSymsp->__Vcoverage[4595]);
                        }
                        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                      >> 0x1cU)))) {
                            if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1aU)))) {
                                    ++(vlSymsp->__Vcoverage[4583]);
                                }
                                if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4595]);
                                }
                            }
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                          >> 0x1bU)))) {
                                if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4584]);
                                }
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1aU)))) {
                                    ++(vlSymsp->__Vcoverage[4595]);
                                }
                            }
                        }
                    }
                    if ((0x20000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                        ++(vlSymsp->__Vcoverage[4595]);
                    }
                }
                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                              >> 0x1eU)))) {
                    if ((0x20000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                        if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                            ++(vlSymsp->__Vcoverage[4595]);
                        }
                        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                      >> 0x1cU)))) {
                            if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                ++(vlSymsp->__Vcoverage[4595]);
                            }
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                          >> 0x1bU)))) {
                                if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4585]);
                                }
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1aU)))) {
                                    ++(vlSymsp->__Vcoverage[4588]);
                                }
                            }
                        }
                    }
                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                  >> 0x1dU)))) {
                        if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                            if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                ++(vlSymsp->__Vcoverage[4595]);
                            }
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                          >> 0x1bU)))) {
                                if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4594]);
                                }
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1aU)))) {
                                    ++(vlSymsp->__Vcoverage[4595]);
                                }
                            }
                        }
                        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                      >> 0x1cU)))) {
                            ++(vlSymsp->__Vcoverage[4595]);
                        }
                    }
                }
            }
            if ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                 >> 0x1fU)) {
                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                              >> 0x1eU)))) {
                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                  >> 0x1dU)))) {
                        ++(vlSymsp->__Vcoverage[4595]);
                    }
                    if ((0x20000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                        if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                          >> 0x1bU)))) {
                                if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4586]);
                                }
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1aU)))) {
                                    ++(vlSymsp->__Vcoverage[4595]);
                                }
                            }
                            if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                ++(vlSymsp->__Vcoverage[4595]);
                            }
                        }
                        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                      >> 0x1cU)))) {
                            ++(vlSymsp->__Vcoverage[4595]);
                        }
                    }
                }
                if ((0x40000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                  >> 0x1dU)))) {
                        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                      >> 0x1cU)))) {
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                          >> 0x1bU)))) {
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1aU)))) {
                                    ++(vlSymsp->__Vcoverage[4587]);
                                }
                                if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4595]);
                                }
                            }
                            if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                ++(vlSymsp->__Vcoverage[4595]);
                            }
                        }
                        if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                          >> 0x1bU)))) {
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1aU)))) {
                                    ++(vlSymsp->__Vcoverage[4595]);
                                }
                                if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4589]);
                                }
                            }
                            if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4591]);
                                }
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1aU)))) {
                                    ++(vlSymsp->__Vcoverage[4590]);
                                }
                            }
                        }
                    }
                    if ((0x20000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                        if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                            ++(vlSymsp->__Vcoverage[4595]);
                        }
                        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                      >> 0x1cU)))) {
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                          >> 0x1bU)))) {
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1aU)))) {
                                    ++(vlSymsp->__Vcoverage[4592]);
                                }
                                if ((0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4593]);
                                }
                            }
                            if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                ++(vlSymsp->__Vcoverage[4595]);
                            }
                        }
                    }
                }
            }
        }
        if (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze) {
            ++(vlSymsp->__Vcoverage[4597]);
        }
        if ((1U & (~ ((~ (IData)(vlSelf->ex_freeze)) 
                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))))) {
            if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
                ++(vlSymsp->__Vcoverage[4560]);
                if ((1U & (~ ((1U == (vlSelf->id_insn 
                                      >> 0x1aU)) | 
                              (0x12U == (vlSelf->id_insn 
                                         >> 0x1aU)))))) {
                    ++(vlSymsp->__Vcoverage[4559]);
                }
                if (((1U == (vlSelf->id_insn >> 0x1aU)) 
                     | (0x12U == (vlSelf->id_insn >> 0x1aU)))) {
                    ++(vlSymsp->__Vcoverage[4558]);
                }
            }
            if (vlSelf->ex_freeze) {
                ++(vlSymsp->__Vcoverage[4561]);
            }
        }
        if (((~ (IData)(vlSelf->ex_freeze)) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))) {
            ++(vlSymsp->__Vcoverage[4562]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__id_flushpipe)))) {
            if (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze) {
                ++(vlSymsp->__Vcoverage[4570]);
                ++(vlSymsp->__Vcoverage[4669]);
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
                ++(vlSymsp->__Vcoverage[4569]);
                ++(vlSymsp->__Vcoverage[4668]);
                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                              >> 0x1fU)))) {
                    if ((0x40000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                      >> 0x1dU)))) {
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                          >> 0x1cU)))) {
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1bU)))) {
                                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4667]);
                                    }
                                    if ((0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                        ++(vlSymsp->__Vcoverage[4663]);
                                    }
                                }
                                if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    if ((0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                        ++(vlSymsp->__Vcoverage[4667]);
                                    }
                                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4662]);
                                    }
                                }
                            }
                            if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                ++(vlSymsp->__Vcoverage[4667]);
                            }
                        }
                        if ((0x20000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                            ++(vlSymsp->__Vcoverage[4667]);
                        }
                    }
                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                  >> 0x1eU)))) {
                        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                      >> 0x1dU)))) {
                            if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1bU)))) {
                                    if ((0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                        ++(vlSymsp->__Vcoverage[4667]);
                                    }
                                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4665]);
                                    }
                                }
                                if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4667]);
                                }
                            }
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                          >> 0x1cU)))) {
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1bU)))) {
                                    if ((0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                        ++(vlSymsp->__Vcoverage[4661]);
                                    }
                                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4660]);
                                    }
                                }
                                if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    if ((0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                        ++(vlSymsp->__Vcoverage[4664]);
                                    }
                                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4667]);
                                    }
                                }
                            }
                        }
                        if ((0x20000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                            if ((0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                ++(vlSymsp->__Vcoverage[4667]);
                            }
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                          >> 0x1cU)))) {
                                if ((0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                    ++(vlSymsp->__Vcoverage[4667]);
                                }
                                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x1bU)))) {
                                    if ((0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn)) {
                                        ++(vlSymsp->__Vcoverage[4666]);
                                    }
                                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4667]);
                                    }
                                }
                            }
                        }
                    }
                }
                if ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                     >> 0x1fU)) {
                    ++(vlSymsp->__Vcoverage[4667]);
                }
            }
        }
        if ((((~ (IData)(vlSelf->ex_freeze)) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)) 
             | (IData)(vlSelf->__PVT__id_flushpipe))) {
            ++(vlSymsp->__Vcoverage[4576]);
            ++(vlSymsp->__Vcoverage[4605]);
            ++(vlSymsp->__Vcoverage[4621]);
            ++(vlSymsp->__Vcoverage[4626]);
            ++(vlSymsp->__Vcoverage[4634]);
            ++(vlSymsp->__Vcoverage[4657]);
            ++(vlSymsp->__Vcoverage[4675]);
            ++(vlSymsp->__Vcoverage[4691]);
            ++(vlSymsp->__Vcoverage[4696]);
            ++(vlSymsp->__Vcoverage[4701]);
        }
        if ((1U & (~ (((~ (IData)(vlSelf->ex_freeze)) 
                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)) 
                      | (IData)(vlSelf->__PVT__id_flushpipe))))) {
            if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
                ++(vlSymsp->__Vcoverage[4574]);
                ++(vlSymsp->__Vcoverage[4603]);
                ++(vlSymsp->__Vcoverage[4619]);
                ++(vlSymsp->__Vcoverage[4624]);
                ++(vlSymsp->__Vcoverage[4632]);
                ++(vlSymsp->__Vcoverage[4655]);
                ++(vlSymsp->__Vcoverage[4673]);
                ++(vlSymsp->__Vcoverage[4689]);
                ++(vlSymsp->__Vcoverage[4694]);
                ++(vlSymsp->__Vcoverage[4699]);
                if ((1U & (~ (vlSelf->id_insn >> 0x1fU)))) {
                    if ((0x40000000U & vlSelf->id_insn)) {
                        if ((0x20000000U & vlSelf->id_insn)) {
                            ++(vlSymsp->__Vcoverage[4602]);
                            ++(vlSymsp->__Vcoverage[4654]);
                        }
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1dU)))) {
                            if ((0x10000000U & vlSelf->id_insn)) {
                                ++(vlSymsp->__Vcoverage[4602]);
                                ++(vlSymsp->__Vcoverage[4654]);
                            }
                            if ((1U & (~ (vlSelf->id_insn 
                                          >> 0x1cU)))) {
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4602]);
                                        ++(vlSymsp->__Vcoverage[4654]);
                                    }
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4600]);
                                        ++(vlSymsp->__Vcoverage[4638]);
                                    }
                                }
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4600]);
                                    }
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4602]);
                                    }
                                    ++(vlSymsp->__Vcoverage[4654]);
                                }
                            }
                        }
                        ++(vlSymsp->__Vcoverage[4618]);
                    }
                    if ((1U & (~ (vlSelf->id_insn >> 0x1eU)))) {
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1dU)))) {
                            if ((1U & (~ (vlSelf->id_insn 
                                          >> 0x1cU)))) {
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4602]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4600]);
                                    }
                                    ++(vlSymsp->__Vcoverage[4654]);
                                }
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    ++(vlSymsp->__Vcoverage[4600]);
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4654]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4637]);
                                    }
                                }
                                ++(vlSymsp->__Vcoverage[4618]);
                            }
                            if ((0x10000000U & vlSelf->id_insn)) {
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4600]);
                                        ++(vlSymsp->__Vcoverage[4608]);
                                        ++(vlSymsp->__Vcoverage[4639]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4602]);
                                        ++(vlSymsp->__Vcoverage[4618]);
                                        ++(vlSymsp->__Vcoverage[4654]);
                                    }
                                }
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    ++(vlSymsp->__Vcoverage[4600]);
                                    ++(vlSymsp->__Vcoverage[4618]);
                                    ++(vlSymsp->__Vcoverage[4654]);
                                }
                            }
                        }
                        if ((0x20000000U & vlSelf->id_insn)) {
                            if ((0x10000000U & vlSelf->id_insn)) {
                                ++(vlSymsp->__Vcoverage[4602]);
                            }
                            if ((1U & (~ (vlSelf->id_insn 
                                          >> 0x1cU)))) {
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    ++(vlSymsp->__Vcoverage[4602]);
                                }
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    ++(vlSymsp->__Vcoverage[4600]);
                                }
                            }
                            ++(vlSymsp->__Vcoverage[4618]);
                            ++(vlSymsp->__Vcoverage[4654]);
                        }
                    }
                }
                if ((vlSelf->id_insn >> 0x1fU)) {
                    if ((1U & (~ (vlSelf->id_insn >> 0x1eU)))) {
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1dU)))) {
                            if ((1U & (~ (vlSelf->id_insn 
                                          >> 0x1cU)))) {
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4600]);
                                        ++(vlSymsp->__Vcoverage[4641]);
                                    }
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4602]);
                                        ++(vlSymsp->__Vcoverage[4654]);
                                    }
                                }
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    ++(vlSymsp->__Vcoverage[4600]);
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4642]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4643]);
                                    }
                                }
                                ++(vlSymsp->__Vcoverage[4618]);
                            }
                            if ((0x10000000U & vlSelf->id_insn)) {
                                ++(vlSymsp->__Vcoverage[4600]);
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4618]);
                                        ++(vlSymsp->__Vcoverage[4646]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4609]);
                                        ++(vlSymsp->__Vcoverage[4647]);
                                    }
                                }
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    ++(vlSymsp->__Vcoverage[4618]);
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4645]);
                                    }
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4644]);
                                    }
                                }
                            }
                        }
                        if ((0x20000000U & vlSelf->id_insn)) {
                            if ((1U & (~ (vlSelf->id_insn 
                                          >> 0x1cU)))) {
                                ++(vlSymsp->__Vcoverage[4600]);
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4610]);
                                        ++(vlSymsp->__Vcoverage[4648]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4611]);
                                        ++(vlSymsp->__Vcoverage[4649]);
                                    }
                                }
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4612]);
                                        ++(vlSymsp->__Vcoverage[4650]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4613]);
                                        ++(vlSymsp->__Vcoverage[4651]);
                                    }
                                }
                            }
                            if ((0x10000000U & vlSelf->id_insn)) {
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    ++(vlSymsp->__Vcoverage[4600]);
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4614]);
                                        ++(vlSymsp->__Vcoverage[4652]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4618]);
                                        ++(vlSymsp->__Vcoverage[4640]);
                                    }
                                }
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4600]);
                                        ++(vlSymsp->__Vcoverage[4615]);
                                    }
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4602]);
                                        ++(vlSymsp->__Vcoverage[4618]);
                                    }
                                    ++(vlSymsp->__Vcoverage[4654]);
                                }
                            }
                        }
                    }
                    if ((0x40000000U & vlSelf->id_insn)) {
                        if ((1U & (~ (vlSelf->id_insn 
                                      >> 0x1dU)))) {
                            if ((1U & (~ (vlSelf->id_insn 
                                          >> 0x1cU)))) {
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4600]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4602]);
                                    }
                                }
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    ++(vlSymsp->__Vcoverage[4602]);
                                }
                            }
                            if ((0x10000000U & vlSelf->id_insn)) {
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4602]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4600]);
                                    }
                                }
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    ++(vlSymsp->__Vcoverage[4600]);
                                }
                            }
                            ++(vlSymsp->__Vcoverage[4618]);
                            ++(vlSymsp->__Vcoverage[4654]);
                        }
                        if ((0x20000000U & vlSelf->id_insn)) {
                            if ((1U & (~ (vlSelf->id_insn 
                                          >> 0x1cU)))) {
                                if ((1U & (~ (vlSelf->id_insn 
                                              >> 0x1bU)))) {
                                    if ((1U & (~ (vlSelf->id_insn 
                                                  >> 0x1aU)))) {
                                        ++(vlSymsp->__Vcoverage[4601]);
                                        ++(vlSymsp->__Vcoverage[4616]);
                                        ++(vlSymsp->__Vcoverage[4653]);
                                    }
                                    if ((0x4000000U 
                                         & vlSelf->id_insn)) {
                                        ++(vlSymsp->__Vcoverage[4600]);
                                        ++(vlSymsp->__Vcoverage[4617]);
                                        ++(vlSymsp->__Vcoverage[4654]);
                                    }
                                }
                                if ((0x8000000U & vlSelf->id_insn)) {
                                    ++(vlSymsp->__Vcoverage[4602]);
                                    ++(vlSymsp->__Vcoverage[4618]);
                                    ++(vlSymsp->__Vcoverage[4654]);
                                }
                            }
                            if ((0x10000000U & vlSelf->id_insn)) {
                                ++(vlSymsp->__Vcoverage[4602]);
                                ++(vlSymsp->__Vcoverage[4618]);
                                ++(vlSymsp->__Vcoverage[4654]);
                            }
                        }
                    }
                }
                if ((0x2dU == (vlSelf->id_insn >> 0x1aU))) {
                    ++(vlSymsp->__Vcoverage[4629]);
                }
                if ((0x2dU != (vlSelf->id_insn >> 0x1aU))) {
                    if ((0x30U == (vlSelf->id_insn 
                                   >> 0x1aU))) {
                        ++(vlSymsp->__Vcoverage[4630]);
                    }
                    if ((0x30U != (vlSelf->id_insn 
                                   >> 0x1aU))) {
                        ++(vlSymsp->__Vcoverage[4631]);
                    }
                }
            }
            if (vlSelf->ex_freeze) {
                ++(vlSymsp->__Vcoverage[4575]);
                ++(vlSymsp->__Vcoverage[4604]);
                ++(vlSymsp->__Vcoverage[4620]);
                ++(vlSymsp->__Vcoverage[4625]);
                ++(vlSymsp->__Vcoverage[4633]);
                ++(vlSymsp->__Vcoverage[4656]);
                ++(vlSymsp->__Vcoverage[4674]);
                ++(vlSymsp->__Vcoverage[4690]);
                ++(vlSymsp->__Vcoverage[4695]);
                ++(vlSymsp->__Vcoverage[4700]);
            }
        }
    }
    if (vlSymsp->TOP.rst_i) {
        ++(vlSymsp->__Vcoverage[4518]);
        ++(vlSymsp->__Vcoverage[4522]);
        ++(vlSymsp->__Vcoverage[4536]);
        ++(vlSymsp->__Vcoverage[4563]);
        ++(vlSymsp->__Vcoverage[4567]);
        ++(vlSymsp->__Vcoverage[4572]);
        ++(vlSymsp->__Vcoverage[4577]);
        ++(vlSymsp->__Vcoverage[4581]);
        ++(vlSymsp->__Vcoverage[4598]);
        ++(vlSymsp->__Vcoverage[4606]);
        ++(vlSymsp->__Vcoverage[4622]);
        ++(vlSymsp->__Vcoverage[4627]);
        ++(vlSymsp->__Vcoverage[4635]);
        ++(vlSymsp->__Vcoverage[4658]);
        ++(vlSymsp->__Vcoverage[4671]);
        ++(vlSymsp->__Vcoverage[4676]);
        ++(vlSymsp->__Vcoverage[4692]);
        ++(vlSymsp->__Vcoverage[4697]);
        ++(vlSymsp->__Vcoverage[4702]);
        vlSelf->__PVT__sel_imm = 0U;
        vlSelf->__PVT__ex_branch_addrtarget = 0U;
        vlSelf->__PVT__wb_rfaddrw = 0U;
        vlSelf->__PVT__rfwb_op = 0U;
        vlSelf->__PVT__sig_trap = 0U;
        vlSelf->__PVT__sig_syscall = 0U;
        vlSelf->__PVT__alu_op2 = 0U;
        vlSelf->__PVT__comp_op = 0U;
        vlSelf->__PVT__alu_op = 4U;
        vlSelf->wb_insn = 0x14410000U;
        __Vdly__ex_delayslot_nop = 0U;
        __Vdly__ex_delayslot_dsi = 0U;
        vlSelf->__PVT__spr_read = 0U;
        vlSelf->__PVT__spr_write = 0U;
        vlSelf->__PVT__except_illegal = 0U;
        vlSelf->__PVT__ex_simm = 0U;
        vlSelf->__PVT__rf_addrw = 0U;
        vlSelf->ex_insn = 0x14410000U;
        vlSelf->__PVT__ex_branch_op = 0U;
        vlSelf->id_insn = 0x14410000U;
        vlSelf->__PVT__id_branch_op = 0U;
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
        if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
            vlSelf->__PVT__ex_branch_addrtarget = vlSelf->__PVT__id_branch_addrtarget;
            vlSelf->__PVT__ex_simm = vlSelf->__PVT__id_simm;
        }
        if ((1U & (~ (IData)(vlSelf->wb_freeze)))) {
            vlSelf->__PVT__wb_rfaddrw = vlSelf->__PVT__rf_addrw;
            vlSelf->wb_insn = vlSelf->ex_insn;
        }
        if ((((~ (IData)(vlSelf->ex_freeze)) & (~ (IData)(vlSelf->__PVT__ex_delayslot_dsi))) 
             & (IData)(vlSelf->__PVT__ex_delayslot_nop))) {
            __Vdly__ex_delayslot_nop = vlSelf->__PVT__id_void;
            __Vdly__ex_delayslot_dsi = (1U & (~ (IData)(vlSelf->__PVT__id_void)));
        } else if ((((~ (IData)(vlSelf->ex_freeze)) 
                     & (IData)(vlSelf->__PVT__ex_delayslot_dsi)) 
                    & (~ (IData)(vlSelf->__PVT__ex_delayslot_nop)))) {
            __Vdly__ex_delayslot_nop = 0U;
            __Vdly__ex_delayslot_dsi = 0U;
        } else if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
            __Vdly__ex_delayslot_nop = ((((IData)(vlSelf->__PVT__id_void) 
                                          & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__ex_branch_taken)) 
                                         & (0U != (IData)(vlSelf->__PVT__ex_branch_op))) 
                                        & (6U != (IData)(vlSelf->__PVT__ex_branch_op)));
            __Vdly__ex_delayslot_dsi = ((((~ (IData)(vlSelf->__PVT__id_void)) 
                                          & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__ex_branch_taken)) 
                                         & (0U != (IData)(vlSelf->__PVT__ex_branch_op))) 
                                        & (6U != (IData)(vlSelf->__PVT__ex_branch_op)));
        }
        if ((((~ (IData)(vlSelf->ex_freeze)) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)) 
             | (IData)(vlSelf->__PVT__id_flushpipe))) {
            vlSelf->__PVT__rfwb_op = 0U;
            vlSelf->__PVT__sig_trap = 0U;
            vlSelf->__PVT__sig_syscall = 0U;
            vlSelf->__PVT__alu_op2 = 0U;
            vlSelf->__PVT__comp_op = 0U;
            vlSelf->__PVT__alu_op = 4U;
            vlSelf->__PVT__spr_read = 0U;
            vlSelf->__PVT__spr_write = 0U;
            vlSelf->__PVT__except_illegal = 0U;
            vlSelf->ex_insn = 0x14410000U;
            vlSelf->__PVT__ex_branch_op = 0U;
        } else if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
            if ((vlSelf->id_insn >> 0x1fU)) {
                if ((0x40000000U & vlSelf->id_insn)) {
                    if ((0x20000000U & vlSelf->id_insn)) {
                        if ((0x10000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__rfwb_op = 0U;
                            vlSelf->__PVT__alu_op = 4U;
                        } else if ((0x8000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__rfwb_op = 0U;
                            vlSelf->__PVT__alu_op = 4U;
                        } else if ((0x4000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__rfwb_op = 0U;
                            vlSelf->__PVT__alu_op = 0x10U;
                        } else {
                            vlSelf->__PVT__rfwb_op = 1U;
                            vlSelf->__PVT__alu_op = 
                                (0xfU & vlSelf->id_insn);
                        }
                        vlSelf->__PVT__except_illegal 
                            = (1U & (IData)(((0U != 
                                              (0x18000000U 
                                               & vlSelf->id_insn)) 
                                             | (0xc8U 
                                                == 
                                                (0x40003dfU 
                                                 & vlSelf->id_insn)))));
                    } else {
                        vlSelf->__PVT__rfwb_op = 0U;
                        vlSelf->__PVT__alu_op = 4U;
                        vlSelf->__PVT__except_illegal 
                            = (1U & ((0x10000000U & vlSelf->id_insn)
                                      ? (IData)((0U 
                                                 == 
                                                 (0xc000000U 
                                                  & vlSelf->id_insn)))
                                      : (IData)((0U 
                                                 != 
                                                 (0xc000000U 
                                                  & vlSelf->id_insn)))));
                    }
                } else if ((0x20000000U & vlSelf->id_insn)) {
                    if ((0x10000000U & vlSelf->id_insn)) {
                        if ((0x8000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__rfwb_op = 0U;
                            vlSelf->__PVT__alu_op = 
                                ((0x4000000U & vlSelf->id_insn)
                                  ? 0x10U : 4U);
                        } else if ((0x4000000U & vlSelf->id_insn)) {
                            vlSelf->__PVT__rfwb_op = 5U;
                            vlSelf->__PVT__alu_op = 4U;
                        } else {
                            vlSelf->__PVT__rfwb_op = 1U;
                            vlSelf->__PVT__alu_op = 6U;
                        }
                    } else {
                        vlSelf->__PVT__rfwb_op = 1U;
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
                                                   : 1U));
                    }
                    vlSelf->__PVT__except_illegal = 
                        (1U & (IData)((0x18000000U 
                                       == (0x1c000000U 
                                           & vlSelf->id_insn))));
                } else {
                    if ((0x10000000U & vlSelf->id_insn)) {
                        if ((0x8000000U & vlSelf->id_insn)) {
                            if ((0x4000000U & vlSelf->id_insn)) {
                                vlSelf->__PVT__rfwb_op = 1U;
                                vlSelf->__PVT__alu_op = 0U;
                            } else {
                                vlSelf->__PVT__rfwb_op = 3U;
                                vlSelf->__PVT__alu_op = 4U;
                            }
                        } else {
                            vlSelf->__PVT__rfwb_op = 3U;
                            vlSelf->__PVT__alu_op = 4U;
                        }
                    } else {
                        vlSelf->__PVT__rfwb_op = ((0x8000000U 
                                                   & vlSelf->id_insn)
                                                   ? 3U
                                                   : 
                                                  ((0x4000000U 
                                                    & vlSelf->id_insn)
                                                    ? 3U
                                                    : 0U));
                        vlSelf->__PVT__alu_op = 4U;
                    }
                    vlSelf->__PVT__except_illegal = 
                        (1U & (IData)((0U == (0x1c000000U 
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
                                                     : 0U)));
                vlSelf->__PVT__alu_op = 4U;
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
                                                            >> 0x1aU))))));
            } else if ((0x20000000U & vlSelf->id_insn)) {
                vlSelf->__PVT__rfwb_op = 0U;
                vlSelf->__PVT__alu_op = 4U;
                vlSelf->__PVT__except_illegal = (1U 
                                                 & (IData)(
                                                           (0U 
                                                            != 
                                                            (0x18000000U 
                                                             & vlSelf->id_insn))));
            } else if ((0x10000000U & vlSelf->id_insn)) {
                if ((0x8000000U & vlSelf->id_insn)) {
                    if ((0x4000000U & vlSelf->id_insn)) {
                        vlSelf->__PVT__rfwb_op = 0U;
                        vlSelf->__PVT__alu_op = 4U;
                    } else {
                        vlSelf->__PVT__rfwb_op = 1U;
                        vlSelf->__PVT__alu_op = 0x11U;
                    }
                } else {
                    vlSelf->__PVT__rfwb_op = 0U;
                    vlSelf->__PVT__alu_op = 4U;
                }
                vlSelf->__PVT__except_illegal = (1U 
                                                 & (IData)(
                                                           (0xc000000U 
                                                            == 
                                                            (0xc000000U 
                                                             & vlSelf->id_insn))));
            } else {
                vlSelf->__PVT__rfwb_op = ((0x8000000U 
                                           & vlSelf->id_insn)
                                           ? 0U : (
                                                   (0x4000000U 
                                                    & vlSelf->id_insn)
                                                    ? 7U
                                                    : 0U));
                vlSelf->__PVT__alu_op = 4U;
                vlSelf->__PVT__except_illegal = (1U 
                                                 & (IData)(
                                                           (0x8000000U 
                                                            == 
                                                            (0xc000000U 
                                                             & vlSelf->id_insn))));
            }
            vlSelf->__PVT__sig_trap = (0x42U == (vlSelf->id_insn 
                                                 >> 0x17U));
            vlSelf->__PVT__sig_syscall = (0x40U == 
                                          (vlSelf->id_insn 
                                           >> 0x17U));
            vlSelf->__PVT__alu_op2 = (0xfU & (vlSelf->id_insn 
                                              >> 6U));
            vlSelf->__PVT__comp_op = (0xfU & (vlSelf->id_insn 
                                              >> 0x15U));
            vlSelf->__PVT__spr_read = (0x2dU == (vlSelf->id_insn 
                                                 >> 0x1aU));
            vlSelf->__PVT__spr_write = ((0x2dU != (vlSelf->id_insn 
                                                   >> 0x1aU)) 
                                        & (0x30U == 
                                           (vlSelf->id_insn 
                                            >> 0x1aU)));
            vlSelf->ex_insn = vlSelf->id_insn;
            vlSelf->__PVT__ex_branch_op = vlSelf->__PVT__id_branch_op;
        }
        if (((~ (IData)(vlSelf->ex_freeze)) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))) {
            vlSelf->__PVT__rf_addrw = 0U;
        } else if ((1U & (~ (IData)(vlSelf->ex_freeze)))) {
            vlSelf->__PVT__rf_addrw = (((1U == (vlSelf->id_insn 
                                                >> 0x1aU)) 
                                        | (0x12U == 
                                           (vlSelf->id_insn 
                                            >> 0x1aU)))
                                        ? 9U : (0x1fU 
                                                & (vlSelf->id_insn 
                                                   >> 0x15U)));
        }
        if (vlSelf->__PVT__id_flushpipe) {
            vlSelf->id_insn = 0x14410000U;
            vlSelf->__PVT__id_branch_op = 0U;
        } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
            vlSelf->id_insn = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn;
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
                                                   : 1U)))));
        }
    }
    vlSelf->__PVT__ex_delayslot_dsi = __Vdly__ex_delayslot_dsi;
    vlSelf->__PVT__ex_delayslot_nop = __Vdly__ex_delayslot_nop;
    if (vlSelf->__PVT__sel_imm) {
        ++(vlSymsp->__Vcoverage[4548]);
    }
    if (((IData)(vlSelf->__PVT__sel_imm) ^ (IData)(vlSelf->__Vtogcov__sel_imm))) {
        ++(vlSymsp->__Vcoverage[4508]);
        vlSelf->__Vtogcov__sel_imm = vlSelf->__PVT__sel_imm;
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
    vlSelf->__PVT__rfe = ((6U == (IData)(vlSelf->__PVT__id_branch_op)) 
                          | (6U == (IData)(vlSelf->__PVT__ex_branch_op)));
}

VL_INLINE_OPT void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__0\n"); );
    // Body
    if (((IData)((0x14010000U == (0xfc010000U & vlSelf->wb_insn))) 
         ^ (IData)(vlSelf->__Vtogcov__wb_void))) {
        ++(vlSymsp->__Vcoverage[4509]);
        vlSelf->__Vtogcov__wb_void = (IData)((0x14010000U 
                                              == (0xfc010000U 
                                                  & vlSelf->wb_insn)));
    }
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
    vlSelf->__PVT__sel_b = ((IData)(vlSelf->__PVT__sel_imm)
                             ? 1U : ((((0x1fU & (vlSelf->id_insn 
                                                 >> 0xbU)) 
                                       == (IData)(vlSelf->__PVT__rf_addrw)) 
                                      & (IData)(vlSelf->__PVT__rfwb_op))
                                      ? 2U : ((((0x1fU 
                                                 & (vlSelf->id_insn 
                                                    >> 0xbU)) 
                                                == (IData)(vlSelf->__PVT__wb_rfaddrw)) 
                                               & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid))
                                               ? 3U
                                               : 0U)));
    vlSelf->__PVT__id_void = (IData)((0x14010000U == 
                                      (0xfc010000U 
                                       & vlSelf->id_insn)));
    vlSelf->__PVT__ex_void = (IData)((0x14010000U == 
                                      (0xfc010000U 
                                       & vlSelf->ex_insn)));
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

VL_INLINE_OPT void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__1(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__1\n"); );
    // Body
    vlSelf->__PVT__ex_spr_read = ((IData)(vlSelf->__PVT__spr_read) 
                                  & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_mvspr)));
    vlSelf->__PVT__ex_spr_write = ((IData)(vlSelf->__PVT__spr_write) 
                                   & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_mvspr)));
}

VL_INLINE_OPT void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__2(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__2\n"); );
    // Body
    vlSelf->__PVT__no_more_dslot = ((((0U != (IData)(vlSelf->__PVT__ex_branch_op)) 
                                      & (~ (IData)(vlSelf->__PVT__id_void))) 
                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__ex_branch_taken)) 
                                    | (6U == (IData)(vlSelf->__PVT__ex_branch_op)));
}

VL_INLINE_OPT void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__3(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__3\n"); );
    // Body
    if (((IData)(vlSelf->wb_freeze) ^ (IData)(vlSelf->__Vtogcov__wb_freeze))) {
        ++(vlSymsp->__Vcoverage[4502]);
        vlSelf->__Vtogcov__wb_freeze = vlSelf->wb_freeze;
    }
    if (((IData)(vlSelf->ex_freeze) ^ (IData)(vlSelf->__Vtogcov__ex_freeze))) {
        ++(vlSymsp->__Vcoverage[4501]);
        vlSelf->__Vtogcov__ex_freeze = vlSelf->ex_freeze;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__4(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__4\n"); );
    // Body
    vlSelf->__PVT__id_flushpipe = ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_flushpipe) 
                                     | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)) 
                                    | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__extend_flush)) 
                                   | (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r));
}
