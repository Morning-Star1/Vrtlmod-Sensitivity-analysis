// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_except.h"

uint32_t Vor1200_top_or1200_except::get_wb_pc() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except::get_wb_pc\n"); );
    VL_OUT(get_wb_pc__Vfuncrtn,31,0);
    // Body
    get_wb_pc__Vfuncrtn = this->wb_pc;
    ++(vlSymsp->__Vcoverage[5079]);
    // Final
    return (get_wb_pc__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_except::get_id_pc() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except::get_id_pc\n"); );
    VL_OUT(get_id_pc__Vfuncrtn,31,0);
    // Body
    get_id_pc__Vfuncrtn = this->id_pc;
    ++(vlSymsp->__Vcoverage[5080]);
    // Final
    return (get_id_pc__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_except::get_ex_pc() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except::get_ex_pc\n"); );
    VL_OUT(get_ex_pc__Vfuncrtn,31,0);
    // Body
    get_ex_pc__Vfuncrtn = this->ex_pc;
    ++(vlSymsp->__Vcoverage[5081]);
    // Final
    return (get_ex_pc__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_except::get_except_type() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except::get_except_type\n"); );
    VL_OUT8(get_except_type__Vfuncrtn,3,0);
    // Body
    get_except_type__Vfuncrtn = this->except_type;
    ++(vlSymsp->__Vcoverage[5082]);
    // Final
    return (get_except_type__Vfuncrtn);
}

VL_INLINE_OPT void Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__trace_trap;
    CData/*2:0*/ __Vdly__state;
    CData/*3:0*/ __Vdly__except_type;
    // Body
    __Vdly__state = vlSelf->__PVT__state;
    __Vdly__except_type = vlSelf->except_type;
    __Vdly__trace_trap = vlSelf->__PVT__trace_trap;
    ++(vlSymsp->__Vcoverage[5073]);
    ++(vlSymsp->__Vcoverage[5078]);
    ++(vlSymsp->__Vcoverage[5087]);
    ++(vlSymsp->__Vcoverage[5091]);
    ++(vlSymsp->__Vcoverage[5095]);
    ++(vlSymsp->__Vcoverage[5101]);
    ++(vlSymsp->__Vcoverage[5105]);
    ++(vlSymsp->__Vcoverage[5144]);
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        ++(vlSymsp->__Vcoverage[5077]);
        ++(vlSymsp->__Vcoverage[5143]);
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe) {
            ++(vlSymsp->__Vcoverage[5085]);
            ++(vlSymsp->__Vcoverage[5099]);
        }
        if ((4U & (IData)(vlSelf->__PVT__state))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
                    ++(vlSymsp->__Vcoverage[5138]);
                }
                if ((1U & (IData)(vlSelf->__PVT__state))) {
                    ++(vlSymsp->__Vcoverage[5141]);
                    if ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_stall)) 
                               & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))))) {
                        ++(vlSymsp->__Vcoverage[5139]);
                    }
                    if ((1U & (~ ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_stall)) 
                                  & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))))) {
                        ++(vlSymsp->__Vcoverage[5140]);
                    }
                }
            }
            if ((2U & (IData)(vlSelf->__PVT__state))) {
                ++(vlSymsp->__Vcoverage[5141]);
                if ((1U & (~ ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_stall)) 
                              & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))))) {
                    ++(vlSymsp->__Vcoverage[5140]);
                }
                if ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_stall)) 
                           & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))))) {
                    ++(vlSymsp->__Vcoverage[5139]);
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
                    ++(vlSymsp->__Vcoverage[5136]);
                    if ((0xeU == (IData)(vlSelf->except_type))) {
                        ++(vlSymsp->__Vcoverage[5134]);
                    }
                    if ((0xeU != (IData)(vlSelf->except_type))) {
                        ++(vlSymsp->__Vcoverage[5135]);
                    }
                }
                if ((1U & (IData)(vlSelf->__PVT__state))) {
                    ++(vlSymsp->__Vcoverage[5137]);
                }
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__state) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelf->__PVT__state))) {
                    ++(vlSymsp->__Vcoverage[5133]);
                    if ((((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic) 
                          | (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)) 
                         | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__genpc_freeze))) {
                        ++(vlSymsp->__Vcoverage[5131]);
                    }
                    if ((1U & (~ (((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic) 
                                   | (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)) 
                                  | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__genpc_freeze))))) {
                        ++(vlSymsp->__Vcoverage[5132]);
                    }
                }
                if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
                    ++(vlSymsp->__Vcoverage[5130]);
                    if (vlSelf->except_flushpipe) {
                        ++(vlSymsp->__Vcoverage[5129]);
                        if ((1U & (~ ((((((((0x2000U 
                                             == (0x2000U 
                                                 & (IData)(vlSelf->__PVT__except_trig))) 
                                            | (0x1000U 
                                               == (0x3000U 
                                                   & (IData)(vlSelf->__PVT__except_trig)))) 
                                           | (0x800U 
                                              == (0x3800U 
                                                  & (IData)(vlSelf->__PVT__except_trig)))) 
                                          | (0x400U 
                                             == (0x3c00U 
                                                 & (IData)(vlSelf->__PVT__except_trig)))) 
                                         | (0x200U 
                                            == (0x3e00U 
                                                & (IData)(vlSelf->__PVT__except_trig)))) 
                                        | (0x100U == 
                                           (0x3f00U 
                                            & (IData)(vlSelf->__PVT__except_trig)))) 
                                       | (0x80U == 
                                          (0x3f80U 
                                           & (IData)(vlSelf->__PVT__except_trig)))) 
                                      | (0x40U == (0x3fc0U 
                                                   & (IData)(vlSelf->__PVT__except_trig))))))) {
                            if ((0x20U != (0x3fe0U 
                                           & (IData)(vlSelf->__PVT__except_trig)))) {
                                if ((0x10U != (0x3ff0U 
                                               & (IData)(vlSelf->__PVT__except_trig)))) {
                                    if ((8U != (0x3ff8U 
                                                & (IData)(vlSelf->__PVT__except_trig)))) {
                                        if ((4U != 
                                             (0x3ffcU 
                                              & (IData)(vlSelf->__PVT__except_trig)))) {
                                            if ((2U 
                                                 == 
                                                 (0x3ffeU 
                                                  & (IData)(vlSelf->__PVT__except_trig)))) {
                                                ++(vlSymsp->__Vcoverage[5118]);
                                            }
                                            if ((2U 
                                                 != 
                                                 (0x3ffeU 
                                                  & (IData)(vlSelf->__PVT__except_trig)))) {
                                                if (
                                                    (1U 
                                                     == (IData)(vlSelf->__PVT__except_trig))) {
                                                    ++(vlSymsp->__Vcoverage[5119]);
                                                }
                                                if (
                                                    (1U 
                                                     != (IData)(vlSelf->__PVT__except_trig))) {
                                                    ++(vlSymsp->__Vcoverage[5120]);
                                                }
                                            }
                                        }
                                        if ((4U == 
                                             (0x3ffcU 
                                              & (IData)(vlSelf->__PVT__except_trig)))) {
                                            ++(vlSymsp->__Vcoverage[5117]);
                                        }
                                    }
                                    if ((8U == (0x3ff8U 
                                                & (IData)(vlSelf->__PVT__except_trig)))) {
                                        ++(vlSymsp->__Vcoverage[5116]);
                                    }
                                }
                                if ((0x10U == (0x3ff0U 
                                               & (IData)(vlSelf->__PVT__except_trig)))) {
                                    ++(vlSymsp->__Vcoverage[5115]);
                                }
                            }
                            if ((0x20U == (0x3fe0U 
                                           & (IData)(vlSelf->__PVT__except_trig)))) {
                                ++(vlSymsp->__Vcoverage[5114]);
                            }
                        }
                        if (((((((((0x2000U == (0x2000U 
                                                & (IData)(vlSelf->__PVT__except_trig))) 
                                   | (0x1000U == (0x3000U 
                                                  & (IData)(vlSelf->__PVT__except_trig)))) 
                                  | (0x800U == (0x3800U 
                                                & (IData)(vlSelf->__PVT__except_trig)))) 
                                 | (0x400U == (0x3c00U 
                                               & (IData)(vlSelf->__PVT__except_trig)))) 
                                | (0x200U == (0x3e00U 
                                              & (IData)(vlSelf->__PVT__except_trig)))) 
                               | (0x100U == (0x3f00U 
                                             & (IData)(vlSelf->__PVT__except_trig)))) 
                              | (0x80U == (0x3f80U 
                                           & (IData)(vlSelf->__PVT__except_trig)))) 
                             | (0x40U == (0x3fc0U & (IData)(vlSelf->__PVT__except_trig))))) {
                            if ((0x2000U != (0x2000U 
                                             & (IData)(vlSelf->__PVT__except_trig)))) {
                                if ((0x1000U != (0x3000U 
                                                 & (IData)(vlSelf->__PVT__except_trig)))) {
                                    if ((0x800U != 
                                         (0x3800U & (IData)(vlSelf->__PVT__except_trig)))) {
                                        if ((0x400U 
                                             != (0x3c00U 
                                                 & (IData)(vlSelf->__PVT__except_trig)))) {
                                            if ((0x200U 
                                                 != 
                                                 (0x3e00U 
                                                  & (IData)(vlSelf->__PVT__except_trig)))) {
                                                if (
                                                    (0x100U 
                                                     == 
                                                     (0x3f00U 
                                                      & (IData)(vlSelf->__PVT__except_trig)))) {
                                                    ++(vlSymsp->__Vcoverage[5111]);
                                                }
                                                if (
                                                    (0x100U 
                                                     != 
                                                     (0x3f00U 
                                                      & (IData)(vlSelf->__PVT__except_trig)))) {
                                                    if (
                                                        (0x80U 
                                                         != 
                                                         (0x3f80U 
                                                          & (IData)(vlSelf->__PVT__except_trig)))) {
                                                        ++(vlSymsp->__Vcoverage[5113]);
                                                    }
                                                    if (
                                                        (0x80U 
                                                         == 
                                                         (0x3f80U 
                                                          & (IData)(vlSelf->__PVT__except_trig)))) {
                                                        ++(vlSymsp->__Vcoverage[5112]);
                                                    }
                                                }
                                            }
                                            if ((0x200U 
                                                 == 
                                                 (0x3e00U 
                                                  & (IData)(vlSelf->__PVT__except_trig)))) {
                                                ++(vlSymsp->__Vcoverage[5110]);
                                            }
                                        }
                                        if ((0x400U 
                                             == (0x3c00U 
                                                 & (IData)(vlSelf->__PVT__except_trig)))) {
                                            ++(vlSymsp->__Vcoverage[5109]);
                                        }
                                    }
                                    if ((0x800U == 
                                         (0x3800U & (IData)(vlSelf->__PVT__except_trig)))) {
                                        ++(vlSymsp->__Vcoverage[5108]);
                                    }
                                }
                                if ((0x1000U == (0x3000U 
                                                 & (IData)(vlSelf->__PVT__except_trig)))) {
                                    ++(vlSymsp->__Vcoverage[5107]);
                                }
                            }
                            if ((0x2000U == (0x2000U 
                                             & (IData)(vlSelf->__PVT__except_trig)))) {
                                ++(vlSymsp->__Vcoverage[5106]);
                            }
                        }
                    }
                    if ((1U & (~ (IData)(vlSelf->except_flushpipe)))) {
                        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we) {
                            ++(vlSymsp->__Vcoverage[5127]);
                        }
                        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)))) {
                            ++(vlSymsp->__Vcoverage[5128]);
                            if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__epcr_we) {
                                ++(vlSymsp->__Vcoverage[5121]);
                            }
                            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__epcr_we)))) {
                                ++(vlSymsp->__Vcoverage[5122]);
                            }
                            if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__eear_we) {
                                ++(vlSymsp->__Vcoverage[5123]);
                            }
                            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__eear_we)))) {
                                ++(vlSymsp->__Vcoverage[5124]);
                            }
                            if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__esr_we) {
                                ++(vlSymsp->__Vcoverage[5125]);
                            }
                            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__esr_we)))) {
                                ++(vlSymsp->__Vcoverage[5126]);
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)))) {
            if (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze) {
                ++(vlSymsp->__Vcoverage[5084]);
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
                ++(vlSymsp->__Vcoverage[5083]);
            }
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                          & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))))) {
                if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
                    ++(vlSymsp->__Vcoverage[5096]);
                }
                if (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze) {
                    ++(vlSymsp->__Vcoverage[5097]);
                }
            }
            if (((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))) {
                ++(vlSymsp->__Vcoverage[5098]);
            }
        }
        if (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze) {
            ++(vlSymsp->__Vcoverage[5103]);
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
            ++(vlSymsp->__Vcoverage[5102]);
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__trace_trap) 
                      & (~ (IData)(vlSelf->__PVT__ex_pc_val)))))) {
            ++(vlSymsp->__Vcoverage[5070]);
        }
        if (((IData)(vlSelf->__PVT__trace_trap) & (~ (IData)(vlSelf->__PVT__ex_pc_val)))) {
            ++(vlSymsp->__Vcoverage[5071]);
        }
    }
    if (vlSymsp->TOP.rst_i) {
        ++(vlSymsp->__Vcoverage[5072]);
        ++(vlSymsp->__Vcoverage[5076]);
        ++(vlSymsp->__Vcoverage[5086]);
        ++(vlSymsp->__Vcoverage[5090]);
        ++(vlSymsp->__Vcoverage[5094]);
        ++(vlSymsp->__Vcoverage[5100]);
        ++(vlSymsp->__Vcoverage[5104]);
        ++(vlSymsp->__Vcoverage[5142]);
        vlSelf->__PVT__ex_exceptflags = 0U;
        vlSelf->__PVT__delayed_tee = 0U;
        vlSelf->__PVT__delayed_iee = 0U;
        __Vdly__state = 0U;
        __Vdly__except_type = 0U;
        vlSelf->__PVT__extend_flush = 0U;
        vlSelf->__PVT__epcr = 0U;
        vlSelf->__PVT__eear = 0U;
        vlSelf->__PVT__esr = 0x8001U;
        vlSelf->__PVT__extend_flush_last = 0U;
        vlSelf->__PVT__dsx = 0U;
        __Vdly__trace_trap = 0U;
        vlSelf->__PVT__sr_ted_prev = 0U;
        vlSelf->__PVT__dsr_te_prev = 0U;
        vlSelf->__PVT__dmr1_st_prev = 0U;
        vlSelf->__PVT__dmr1_bt_prev = 0U;
        vlSelf->__PVT__id_exceptflags = 0U;
        vlSelf->__PVT__delayed2_ex_dslot = 0U;
        vlSelf->__PVT__dl_pc = 0U;
        vlSelf->__PVT__ex_pc_val = 0U;
        vlSelf->__PVT__delayed1_ex_dslot = 0U;
        vlSelf->wb_pc = 0U;
        vlSelf->__PVT__id_pc_val = 0U;
        vlSelf->ex_dslot = 0U;
        vlSelf->ex_pc = 0U;
        vlSelf->id_pc = 0U;
    } else {
        vlSelf->__PVT__delayed_tee = ((2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                       ? (1U | (6U 
                                                & ((IData)(vlSelf->__PVT__delayed_tee) 
                                                   << 1U)))
                                       : 0U);
        vlSelf->__PVT__delayed_iee = ((4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                       ? (1U | (6U 
                                                & ((IData)(vlSelf->__PVT__delayed_iee) 
                                                   << 1U)))
                                       : 0U);
        if ((4U & (IData)(vlSelf->__PVT__state))) {
            if ((2U & (IData)(vlSelf->__PVT__state))) {
                if ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_stall)) 
                           & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))))) {
                    __Vdly__state = 0U;
                    __Vdly__except_type = 0U;
                    vlSelf->__PVT__extend_flush_last = 0U;
                }
            } else if ((1U & (IData)(vlSelf->__PVT__state))) {
                if ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_stall)) 
                           & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))))) {
                    __Vdly__state = 0U;
                    __Vdly__except_type = 0U;
                    vlSelf->__PVT__extend_flush_last = 0U;
                }
            } else {
                __Vdly__state = 5U;
                vlSelf->__PVT__extend_flush = 0U;
                vlSelf->__PVT__extend_flush_last = 0U;
            }
        } else if ((2U & (IData)(vlSelf->__PVT__state))) {
            if ((1U & (IData)(vlSelf->__PVT__state))) {
                __Vdly__state = 4U;
            } else if ((0xeU == (IData)(vlSelf->except_type))) {
                __Vdly__state = 0U;
                vlSelf->__PVT__extend_flush = 0U;
                vlSelf->__PVT__extend_flush_last = 0U;
                __Vdly__except_type = 0U;
            } else {
                __Vdly__state = 3U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__state))) {
            if ((((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic) 
                  | (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)) 
                 | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__genpc_freeze))) {
                __Vdly__state = 2U;
            }
        } else if (vlSelf->except_flushpipe) {
            __Vdly__state = 1U;
            vlSelf->__PVT__extend_flush = 1U;
            vlSelf->__PVT__esr = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_we)
                                   ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr
                                   : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr);
            if (((((((((0x2000U == (0x2000U & (IData)(vlSelf->__PVT__except_trig))) 
                       | (0x1000U == (0x3000U & (IData)(vlSelf->__PVT__except_trig)))) 
                      | (0x800U == (0x3800U & (IData)(vlSelf->__PVT__except_trig)))) 
                     | (0x400U == (0x3c00U & (IData)(vlSelf->__PVT__except_trig)))) 
                    | (0x200U == (0x3e00U & (IData)(vlSelf->__PVT__except_trig)))) 
                   | (0x100U == (0x3f00U & (IData)(vlSelf->__PVT__except_trig)))) 
                  | (0x80U == (0x3f80U & (IData)(vlSelf->__PVT__except_trig)))) 
                 | (0x40U == (0x3fc0U & (IData)(vlSelf->__PVT__except_trig))))) {
                if ((0x2000U == (0x2000U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 0xaU;
                    vlSelf->__PVT__eear = vlSelf->ex_pc;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc;
                        vlSelf->__PVT__dsx = 1U;
                    } else {
                        vlSelf->__PVT__epcr = vlSelf->ex_pc;
                        vlSelf->__PVT__dsx = 0U;
                    }
                } else if ((0x1000U == (0x3000U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 4U;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__eear = vlSelf->ex_pc;
                        vlSelf->__PVT__epcr = vlSelf->wb_pc;
                        vlSelf->__PVT__dsx = 1U;
                    } else {
                        vlSelf->__PVT__eear = vlSelf->id_pc;
                        vlSelf->__PVT__epcr = vlSelf->id_pc;
                        vlSelf->__PVT__dsx = 0U;
                    }
                } else if ((0x800U == (0x3800U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 2U;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__eear = vlSelf->wb_pc;
                        vlSelf->__PVT__epcr = vlSelf->wb_pc;
                        vlSelf->__PVT__dsx = 1U;
                    } else {
                        vlSelf->__PVT__eear = vlSelf->ex_pc;
                        vlSelf->__PVT__epcr = vlSelf->ex_pc;
                        vlSelf->__PVT__dsx = 0U;
                    }
                } else if ((0x400U == (0x3c00U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 7U;
                    vlSelf->__PVT__eear = vlSelf->ex_pc;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc;
                        vlSelf->__PVT__dsx = 1U;
                    } else {
                        vlSelf->__PVT__epcr = vlSelf->ex_pc;
                        vlSelf->__PVT__dsx = 0U;
                    }
                } else if ((0x200U == (0x3e00U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 6U;
                    vlSelf->__PVT__eear = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc;
                        vlSelf->__PVT__dsx = 1U;
                    } else {
                        vlSelf->__PVT__epcr = vlSelf->ex_pc;
                        vlSelf->__PVT__dsx = 0U;
                    }
                } else if ((0x100U == (0x3f00U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 9U;
                    vlSelf->__PVT__eear = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc;
                        vlSelf->__PVT__dsx = 1U;
                    } else {
                        vlSelf->__PVT__epcr = ((IData)(vlSelf->__PVT__delayed1_ex_dslot)
                                                ? vlSelf->__PVT__dl_pc
                                                : vlSelf->ex_pc);
                        vlSelf->__PVT__dsx = 0U;
                    }
                } else if ((0x80U == (0x3f80U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 0xeU;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc;
                        vlSelf->__PVT__dsx = 1U;
                    } else {
                        vlSelf->__PVT__epcr = ((IData)(vlSelf->__PVT__delayed1_ex_dslot)
                                                ? vlSelf->id_pc
                                                : vlSelf->ex_pc);
                        vlSelf->__PVT__dsx = 0U;
                    }
                } else {
                    __Vdly__except_type = 0xcU;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc;
                        vlSelf->__PVT__dsx = 1U;
                    } else {
                        vlSelf->__PVT__epcr = vlSelf->id_pc;
                        vlSelf->__PVT__dsx = 0U;
                    }
                }
            } else if ((0x20U == (0x3fe0U & (IData)(vlSelf->__PVT__except_trig)))) {
                __Vdly__except_type = 3U;
                vlSelf->__PVT__eear = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o;
                if (vlSelf->ex_dslot) {
                    vlSelf->__PVT__epcr = vlSelf->wb_pc;
                    vlSelf->__PVT__dsx = 1U;
                } else {
                    vlSelf->__PVT__epcr = ((IData)(vlSelf->__PVT__delayed1_ex_dslot)
                                            ? vlSelf->__PVT__dl_pc
                                            : vlSelf->ex_pc);
                    vlSelf->__PVT__dsx = 0U;
                }
            } else if ((0x10U == (0x3ff0U & (IData)(vlSelf->__PVT__except_trig)))) {
                __Vdly__except_type = 2U;
                vlSelf->__PVT__eear = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o;
                if (vlSelf->ex_dslot) {
                    vlSelf->__PVT__epcr = vlSelf->wb_pc;
                    vlSelf->__PVT__dsx = 1U;
                } else {
                    vlSelf->__PVT__epcr = ((IData)(vlSelf->__PVT__delayed1_ex_dslot)
                                            ? vlSelf->__PVT__dl_pc
                                            : vlSelf->ex_pc);
                    vlSelf->__PVT__dsx = 0U;
                }
            } else if ((8U == (0x3ff8U & (IData)(vlSelf->__PVT__except_trig)))) {
                __Vdly__except_type = 0xbU;
                if (vlSelf->ex_dslot) {
                    vlSelf->__PVT__epcr = vlSelf->wb_pc;
                    vlSelf->__PVT__dsx = 1U;
                } else {
                    vlSelf->__PVT__epcr = ((IData)(vlSelf->__PVT__delayed1_ex_dslot)
                                            ? vlSelf->__PVT__dl_pc
                                            : ((IData)(vlSelf->__PVT__delayed2_ex_dslot)
                                                ? vlSelf->id_pc
                                                : vlSelf->ex_pc));
                    vlSelf->__PVT__dsx = 0U;
                }
            } else if ((4U == (0x3ffcU & (IData)(vlSelf->__PVT__except_trig)))) {
                __Vdly__except_type = 0xdU;
                vlSelf->__PVT__epcr = vlSelf->id_pc;
                vlSelf->__PVT__dsx = vlSelf->ex_dslot;
            } else if ((2U == (0x3ffeU & (IData)(vlSelf->__PVT__except_trig)))) {
                __Vdly__except_type = 8U;
                vlSelf->__PVT__epcr = vlSelf->id_pc;
                vlSelf->__PVT__dsx = vlSelf->ex_dslot;
            } else if ((1U == (IData)(vlSelf->__PVT__except_trig))) {
                __Vdly__except_type = 5U;
                vlSelf->__PVT__epcr = vlSelf->id_pc;
                vlSelf->__PVT__dsx = vlSelf->ex_dslot;
            } else {
                __Vdly__except_type = 0U;
            }
        } else if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we) {
            __Vdly__state = 1U;
            vlSelf->__PVT__extend_flush = 1U;
        } else {
            if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__epcr_we) {
                vlSelf->__PVT__epcr = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o;
            }
            if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__eear_we) {
                vlSelf->__PVT__eear = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o;
            }
            if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__esr_we) {
                vlSelf->__PVT__esr = (0x8000U | (0x17fffU 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
            }
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__trace_trap) 
                      & (~ (IData)(vlSelf->__PVT__ex_pc_val)))))) {
            __Vdly__trace_trap = (((IData)(vlSelf->__PVT__trace_cond) 
                                   & (~ (IData)(vlSelf->__PVT__dsr_te))) 
                                  & (~ (IData)(vlSelf->__PVT__sr_ted)));
        }
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe) {
            vlSelf->__PVT__ex_exceptflags = 0U;
            vlSelf->__PVT__id_exceptflags = 0U;
            vlSelf->__PVT__delayed2_ex_dslot = 0U;
            vlSelf->__PVT__ex_pc_val = 0U;
            vlSelf->__PVT__delayed1_ex_dslot = 0U;
            vlSelf->__PVT__id_pc_val = 0U;
            vlSelf->ex_dslot = 0U;
        } else {
            if (((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))) {
                vlSelf->__PVT__ex_exceptflags = 0U;
                vlSelf->__PVT__delayed2_ex_dslot = vlSelf->__PVT__delayed1_ex_dslot;
                vlSelf->__PVT__ex_pc_val = vlSelf->__PVT__id_pc_val;
                vlSelf->__PVT__delayed1_ex_dslot = vlSelf->ex_dslot;
                vlSelf->ex_dslot = 0U;
            } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
                vlSelf->__PVT__ex_exceptflags = vlSelf->__PVT__id_exceptflags;
                vlSelf->__PVT__delayed2_ex_dslot = vlSelf->__PVT__delayed1_ex_dslot;
                vlSelf->__PVT__ex_pc_val = vlSelf->__PVT__id_pc_val;
                vlSelf->__PVT__delayed1_ex_dslot = vlSelf->ex_dslot;
                vlSelf->ex_dslot = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__ex_branch_taken;
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
                vlSelf->__PVT__id_exceptflags = (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_ibuserr) 
                                                  << 2U) 
                                                 | (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_itlbmiss) 
                                                     << 1U) 
                                                    | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_immufault)));
                vlSelf->__PVT__id_pc_val = 1U;
            }
        }
        if ((1U & ((~ (IData)(vlSelf->__PVT__ex_freeze_prev)) 
                   | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void)))) {
            vlSelf->__PVT__sr_ted_prev = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                >> 0x10U));
            vlSelf->__PVT__dsr_te_prev = (1U & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                >> 0xdU));
            vlSelf->__PVT__dmr1_st_prev = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 
                                                 >> 0x16U));
            vlSelf->__PVT__dmr1_bt_prev = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 
                                                 >> 0x17U));
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
            vlSelf->__PVT__dl_pc = vlSelf->wb_pc;
            vlSelf->wb_pc = vlSelf->ex_pc;
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)))) {
            if (((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))) {
                vlSelf->ex_pc = vlSelf->id_pc;
            } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
                vlSelf->ex_pc = vlSelf->id_pc;
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
                vlSelf->id_pc = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_pc;
            }
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        if ((4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
            ++(vlSymsp->__Vcoverage[5089]);
        }
        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                      >> 2U)))) {
            ++(vlSymsp->__Vcoverage[5088]);
        }
        if ((2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
            ++(vlSymsp->__Vcoverage[5093]);
        }
        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                      >> 1U)))) {
            ++(vlSymsp->__Vcoverage[5092]);
        }
        if ((1U & ((~ (IData)(vlSelf->__PVT__ex_freeze_prev)) 
                   | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void)))) {
            ++(vlSymsp->__Vcoverage[5074]);
        }
        if ((1U & (~ ((~ (IData)(vlSelf->__PVT__ex_freeze_prev)) 
                      | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void))))) {
            ++(vlSymsp->__Vcoverage[5075]);
        }
    }
    vlSelf->__PVT__state = __Vdly__state;
    vlSelf->except_type = __Vdly__except_type;
    vlSelf->__PVT__trace_trap = __Vdly__trace_trap;
    if ((1U & ((IData)(vlSelf->__PVT__ex_exceptflags) 
               ^ (IData)(vlSelf->__Vtogcov__ex_exceptflags)))) {
        ++(vlSymsp->__Vcoverage[5040]);
        vlSelf->__Vtogcov__ex_exceptflags = ((6U & (IData)(vlSelf->__Vtogcov__ex_exceptflags)) 
                                             | (1U 
                                                & (IData)(vlSelf->__PVT__ex_exceptflags)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__ex_exceptflags) 
               ^ (IData)(vlSelf->__Vtogcov__ex_exceptflags)))) {
        ++(vlSymsp->__Vcoverage[5041]);
        vlSelf->__Vtogcov__ex_exceptflags = ((5U & (IData)(vlSelf->__Vtogcov__ex_exceptflags)) 
                                             | (2U 
                                                & (IData)(vlSelf->__PVT__ex_exceptflags)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__ex_exceptflags) 
               ^ (IData)(vlSelf->__Vtogcov__ex_exceptflags)))) {
        ++(vlSymsp->__Vcoverage[5042]);
        vlSelf->__Vtogcov__ex_exceptflags = ((3U & (IData)(vlSelf->__Vtogcov__ex_exceptflags)) 
                                             | (4U 
                                                & (IData)(vlSelf->__PVT__ex_exceptflags)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__delayed_tee) 
               ^ (IData)(vlSelf->__Vtogcov__delayed_tee)))) {
        ++(vlSymsp->__Vcoverage[5053]);
        vlSelf->__Vtogcov__delayed_tee = ((6U & (IData)(vlSelf->__Vtogcov__delayed_tee)) 
                                          | (1U & (IData)(vlSelf->__PVT__delayed_tee)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__delayed_tee) 
               ^ (IData)(vlSelf->__Vtogcov__delayed_tee)))) {
        ++(vlSymsp->__Vcoverage[5054]);
        vlSelf->__Vtogcov__delayed_tee = ((5U & (IData)(vlSelf->__Vtogcov__delayed_tee)) 
                                          | (2U & (IData)(vlSelf->__PVT__delayed_tee)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__delayed_tee) 
               ^ (IData)(vlSelf->__Vtogcov__delayed_tee)))) {
        ++(vlSymsp->__Vcoverage[5055]);
        vlSelf->__Vtogcov__delayed_tee = ((3U & (IData)(vlSelf->__Vtogcov__delayed_tee)) 
                                          | (4U & (IData)(vlSelf->__PVT__delayed_tee)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__delayed_iee) 
               ^ (IData)(vlSelf->__Vtogcov__delayed_iee)))) {
        ++(vlSymsp->__Vcoverage[5050]);
        vlSelf->__Vtogcov__delayed_iee = ((6U & (IData)(vlSelf->__Vtogcov__delayed_iee)) 
                                          | (1U & (IData)(vlSelf->__PVT__delayed_iee)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__delayed_iee) 
               ^ (IData)(vlSelf->__Vtogcov__delayed_iee)))) {
        ++(vlSymsp->__Vcoverage[5051]);
        vlSelf->__Vtogcov__delayed_iee = ((5U & (IData)(vlSelf->__Vtogcov__delayed_iee)) 
                                          | (2U & (IData)(vlSelf->__PVT__delayed_iee)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__delayed_iee) 
               ^ (IData)(vlSelf->__Vtogcov__delayed_iee)))) {
        ++(vlSymsp->__Vcoverage[5052]);
        vlSelf->__Vtogcov__delayed_iee = ((3U & (IData)(vlSelf->__Vtogcov__delayed_iee)) 
                                          | (4U & (IData)(vlSelf->__PVT__delayed_iee)));
    }
    if (((IData)(vlSelf->__PVT__extend_flush_last) 
         ^ (IData)(vlSelf->__Vtogcov__extend_flush_last))) {
        ++(vlSymsp->__Vcoverage[5046]);
        vlSelf->__Vtogcov__extend_flush_last = vlSelf->__PVT__extend_flush_last;
    }
    if ((1U & ((IData)(vlSelf->__PVT__state) ^ (IData)(vlSelf->__Vtogcov__state)))) {
        ++(vlSymsp->__Vcoverage[5043]);
        vlSelf->__Vtogcov__state = ((6U & (IData)(vlSelf->__Vtogcov__state)) 
                                    | (1U & (IData)(vlSelf->__PVT__state)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__state) ^ (IData)(vlSelf->__Vtogcov__state)))) {
        ++(vlSymsp->__Vcoverage[5044]);
        vlSelf->__Vtogcov__state = ((5U & (IData)(vlSelf->__Vtogcov__state)) 
                                    | (2U & (IData)(vlSelf->__PVT__state)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__state) ^ (IData)(vlSelf->__Vtogcov__state)))) {
        ++(vlSymsp->__Vcoverage[5045]);
        vlSelf->__Vtogcov__state = ((3U & (IData)(vlSelf->__Vtogcov__state)) 
                                    | (4U & (IData)(vlSelf->__PVT__state)));
    }
    if (((IData)(vlSelf->__PVT__trace_trap) ^ (IData)(vlSelf->__Vtogcov__trace_trap))) {
        ++(vlSymsp->__Vcoverage[5059]);
        vlSelf->__Vtogcov__trace_trap = vlSelf->__PVT__trace_trap;
    }
    if (((IData)(vlSelf->__PVT__dmr1_st_prev) ^ (IData)(vlSelf->__Vtogcov__dmr1_st_prev))) {
        ++(vlSymsp->__Vcoverage[5063]);
        vlSelf->__Vtogcov__dmr1_st_prev = vlSelf->__PVT__dmr1_st_prev;
    }
    if (((IData)(vlSelf->__PVT__dmr1_bt_prev) ^ (IData)(vlSelf->__Vtogcov__dmr1_bt_prev))) {
        ++(vlSymsp->__Vcoverage[5064]);
        vlSelf->__Vtogcov__dmr1_bt_prev = vlSelf->__PVT__dmr1_bt_prev;
    }
    if (((IData)(vlSelf->__PVT__sr_ted_prev) ^ (IData)(vlSelf->__Vtogcov__sr_ted_prev))) {
        ++(vlSymsp->__Vcoverage[5061]);
        vlSelf->__Vtogcov__sr_ted_prev = vlSelf->__PVT__sr_ted_prev;
    }
    if (((IData)(vlSelf->__PVT__dsr_te_prev) ^ (IData)(vlSelf->__Vtogcov__dsr_te_prev))) {
        ++(vlSymsp->__Vcoverage[5062]);
        vlSelf->__Vtogcov__dsr_te_prev = vlSelf->__PVT__dsr_te_prev;
    }
    vlSelf->__PVT__ex_freeze_prev = ((~ (IData)(vlSymsp->TOP.rst_i)) 
                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze));
    if ((1U & ((IData)(vlSelf->__PVT__id_exceptflags) 
               ^ (IData)(vlSelf->__Vtogcov__id_exceptflags)))) {
        ++(vlSymsp->__Vcoverage[5037]);
        vlSelf->__Vtogcov__id_exceptflags = ((6U & (IData)(vlSelf->__Vtogcov__id_exceptflags)) 
                                             | (1U 
                                                & (IData)(vlSelf->__PVT__id_exceptflags)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__id_exceptflags) 
               ^ (IData)(vlSelf->__Vtogcov__id_exceptflags)))) {
        ++(vlSymsp->__Vcoverage[5038]);
        vlSelf->__Vtogcov__id_exceptflags = ((5U & (IData)(vlSelf->__Vtogcov__id_exceptflags)) 
                                             | (2U 
                                                & (IData)(vlSelf->__PVT__id_exceptflags)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__id_exceptflags) 
               ^ (IData)(vlSelf->__Vtogcov__id_exceptflags)))) {
        ++(vlSymsp->__Vcoverage[5039]);
        vlSelf->__Vtogcov__id_exceptflags = ((3U & (IData)(vlSelf->__Vtogcov__id_exceptflags)) 
                                             | (4U 
                                                & (IData)(vlSelf->__PVT__id_exceptflags)));
    }
    if (((IData)(vlSelf->__PVT__delayed2_ex_dslot) 
         ^ (IData)(vlSelf->__Vtogcov__delayed2_ex_dslot))) {
        ++(vlSymsp->__Vcoverage[5049]);
        vlSelf->__Vtogcov__delayed2_ex_dslot = vlSelf->__PVT__delayed2_ex_dslot;
    }
    if ((1U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5005]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffffffeU & vlSelf->__Vtogcov__dl_pc) 
                                    | (1U & vlSelf->__PVT__dl_pc));
    }
    if ((2U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5006]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffffffdU & vlSelf->__Vtogcov__dl_pc) 
                                    | (2U & vlSelf->__PVT__dl_pc));
    }
    if ((4U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5007]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffffffbU & vlSelf->__Vtogcov__dl_pc) 
                                    | (4U & vlSelf->__PVT__dl_pc));
    }
    if ((8U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5008]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffffff7U & vlSelf->__Vtogcov__dl_pc) 
                                    | (8U & vlSelf->__PVT__dl_pc));
    }
    if ((0x10U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5009]);
        vlSelf->__Vtogcov__dl_pc = ((0xffffffefU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x10U & vlSelf->__PVT__dl_pc));
    }
    if ((0x20U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5010]);
        vlSelf->__Vtogcov__dl_pc = ((0xffffffdfU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x20U & vlSelf->__PVT__dl_pc));
    }
    if ((0x40U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5011]);
        vlSelf->__Vtogcov__dl_pc = ((0xffffffbfU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x40U & vlSelf->__PVT__dl_pc));
    }
    if ((0x80U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5012]);
        vlSelf->__Vtogcov__dl_pc = ((0xffffff7fU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x80U & vlSelf->__PVT__dl_pc));
    }
    if ((0x100U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5013]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffffeffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x100U & vlSelf->__PVT__dl_pc));
    }
    if ((0x200U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5014]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffffdffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x200U & vlSelf->__PVT__dl_pc));
    }
    if ((0x400U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5015]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffffbffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x400U & vlSelf->__PVT__dl_pc));
    }
    if ((0x800U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5016]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffff7ffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x800U & vlSelf->__PVT__dl_pc));
    }
    if ((0x1000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5017]);
        vlSelf->__Vtogcov__dl_pc = ((0xffffefffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x1000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x2000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5018]);
        vlSelf->__Vtogcov__dl_pc = ((0xffffdfffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x2000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x4000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5019]);
        vlSelf->__Vtogcov__dl_pc = ((0xffffbfffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x4000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x8000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5020]);
        vlSelf->__Vtogcov__dl_pc = ((0xffff7fffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x8000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x10000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5021]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffeffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x10000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x20000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5022]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffdffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x20000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x40000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5023]);
        vlSelf->__Vtogcov__dl_pc = ((0xfffbffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x40000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x80000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5024]);
        vlSelf->__Vtogcov__dl_pc = ((0xfff7ffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x80000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x100000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5025]);
        vlSelf->__Vtogcov__dl_pc = ((0xffefffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x100000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x200000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5026]);
        vlSelf->__Vtogcov__dl_pc = ((0xffdfffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x200000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x400000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5027]);
        vlSelf->__Vtogcov__dl_pc = ((0xffbfffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x400000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x800000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5028]);
        vlSelf->__Vtogcov__dl_pc = ((0xff7fffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x800000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x1000000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5029]);
        vlSelf->__Vtogcov__dl_pc = ((0xfeffffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x1000000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x2000000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5030]);
        vlSelf->__Vtogcov__dl_pc = ((0xfdffffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x2000000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x4000000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5031]);
        vlSelf->__Vtogcov__dl_pc = ((0xfbffffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x4000000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x8000000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5032]);
        vlSelf->__Vtogcov__dl_pc = ((0xf7ffffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x8000000U & vlSelf->__PVT__dl_pc));
    }
    if ((0x10000000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5033]);
        vlSelf->__Vtogcov__dl_pc = ((0xefffffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x10000000U 
                                       & vlSelf->__PVT__dl_pc));
    }
    if ((0x20000000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5034]);
        vlSelf->__Vtogcov__dl_pc = ((0xdfffffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x20000000U 
                                       & vlSelf->__PVT__dl_pc));
    }
    if ((0x40000000U & (vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc))) {
        ++(vlSymsp->__Vcoverage[5035]);
        vlSelf->__Vtogcov__dl_pc = ((0xbfffffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x40000000U 
                                       & vlSelf->__PVT__dl_pc));
    }
    if (((vlSelf->__PVT__dl_pc ^ vlSelf->__Vtogcov__dl_pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5036]);
        vlSelf->__Vtogcov__dl_pc = ((0x7fffffffU & vlSelf->__Vtogcov__dl_pc) 
                                    | (0x80000000U 
                                       & vlSelf->__PVT__dl_pc));
    }
    if (((IData)(vlSelf->__PVT__ex_pc_val) ^ (IData)(vlSelf->__Vtogcov__ex_pc_val))) {
        ++(vlSymsp->__Vcoverage[5004]);
        vlSelf->__Vtogcov__ex_pc_val = vlSelf->__PVT__ex_pc_val;
    }
    if (((IData)(vlSelf->__PVT__ex_freeze_prev) ^ (IData)(vlSelf->__Vtogcov__ex_freeze_prev))) {
        ++(vlSymsp->__Vcoverage[5060]);
        vlSelf->__Vtogcov__ex_freeze_prev = vlSelf->__PVT__ex_freeze_prev;
    }
    if (((IData)(vlSelf->__PVT__delayed1_ex_dslot) 
         ^ (IData)(vlSelf->__Vtogcov__delayed1_ex_dslot))) {
        ++(vlSymsp->__Vcoverage[5048]);
        vlSelf->__Vtogcov__delayed1_ex_dslot = vlSelf->__PVT__delayed1_ex_dslot;
    }
    if (((IData)(vlSelf->__PVT__id_pc_val) ^ (IData)(vlSelf->__Vtogcov__id_pc_val))) {
        ++(vlSymsp->__Vcoverage[5003]);
        vlSelf->__Vtogcov__id_pc_val = vlSelf->__PVT__id_pc_val;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__1\n"); );
    // Body
    if (vlSelf->__PVT__ex_freeze_prev) {
        vlSelf->__PVT__dmr1_st = (1U & (IData)(vlSelf->__PVT__dmr1_st_prev));
        vlSelf->__PVT__dmr1_bt = (1U & (IData)(vlSelf->__PVT__dmr1_bt_prev));
        vlSelf->__PVT__dsr_te = (1U & (IData)(vlSelf->__PVT__dsr_te_prev));
    } else {
        vlSelf->__PVT__dmr1_st = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 
                                        >> 0x16U));
        vlSelf->__PVT__dmr1_bt = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 
                                        >> 0x17U));
        vlSelf->__PVT__dsr_te = (1U & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                       >> 0xdU));
    }
    if (((IData)(vlSelf->__PVT__dmr1_st) ^ (IData)(vlSelf->__Vtogcov__dmr1_st))) {
        ++(vlSymsp->__Vcoverage[5067]);
        vlSelf->__Vtogcov__dmr1_st = vlSelf->__PVT__dmr1_st;
    }
    if (((IData)(vlSelf->__PVT__dmr1_bt) ^ (IData)(vlSelf->__Vtogcov__dmr1_bt))) {
        ++(vlSymsp->__Vcoverage[5068]);
        vlSelf->__Vtogcov__dmr1_bt = vlSelf->__PVT__dmr1_bt;
    }
    if (((IData)(vlSelf->__PVT__dsr_te) ^ (IData)(vlSelf->__Vtogcov__dsr_te))) {
        ++(vlSymsp->__Vcoverage[5065]);
        vlSelf->__Vtogcov__dsr_te = vlSelf->__PVT__dsr_te;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__0\n"); );
    // Body
    vlSelf->__PVT__except_start = ((0U != (IData)(vlSelf->except_type)) 
                                   & (IData)(vlSelf->__PVT__extend_flush));
    if (((IData)(vlSelf->ex_dslot) ^ (IData)(vlSelf->__Vtogcov__ex_dslot))) {
        ++(vlSymsp->__Vcoverage[5047]);
        vlSelf->__Vtogcov__ex_dslot = vlSelf->ex_dslot;
    }
    vlSelf->__PVT__spr_dat_npc = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void)
                                   ? vlSelf->id_pc : vlSelf->ex_pc);
    vlSelf->__PVT__except_started = ((IData)(vlSelf->__PVT__extend_flush) 
                                     & (IData)(vlSelf->__PVT__except_start));
}

VL_INLINE_OPT void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__1\n"); );
    // Body
    vlSelf->__PVT__sr_ted = (1U & ((IData)(vlSelf->__PVT__ex_freeze_prev)
                                    ? (IData)(vlSelf->__PVT__sr_ted_prev)
                                    : (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                       >> 0x10U)));
    if (((IData)(vlSelf->__PVT__sr_ted) ^ (IData)(vlSelf->__Vtogcov__sr_ted))) {
        ++(vlSymsp->__Vcoverage[5066]);
        vlSelf->__Vtogcov__sr_ted = vlSelf->__PVT__sr_ted;
    }
    vlSelf->__PVT__abort_mvspr = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal) 
                                  | ((((IData)(vlSelf->__PVT__trace_trap) 
                                       & (IData)(vlSelf->__PVT__ex_pc_val)) 
                                      & (~ (IData)(vlSelf->__PVT__sr_ted))) 
                                     & (~ (IData)(vlSelf->__PVT__dsr_te))));
}

VL_INLINE_OPT void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__2(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__2\n"); );
    // Body
    vlSelf->__PVT__abort_ex = ((((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_dbuserr) 
                                   | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_dmmufault)) 
                                  | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_dtlbmiss)) 
                                 | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align)) 
                                | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal)) 
                               | ((((IData)(vlSelf->__PVT__trace_trap) 
                                    & (IData)(vlSelf->__PVT__ex_pc_val)) 
                                   & (~ (IData)(vlSelf->__PVT__sr_ted))) 
                                  & (~ (IData)(vlSelf->__PVT__dsr_te))));
}

VL_INLINE_OPT void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__3(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__3\n"); );
    // Body
    vlSelf->__PVT__trace_cond = (((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                                  & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void))) 
                                 & ((IData)(vlSelf->__PVT__dmr1_st) 
                                    | (((0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)) 
                                        & (6U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) 
                                       & (IData)(vlSelf->__PVT__dmr1_bt))));
    vlSelf->__PVT__range_pending = (IData)(((((0x1800U 
                                               == (0x1800U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) 
                                              & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze))) 
                                             & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__ex_branch_taken))) 
                                            & (~ (IData)(vlSelf->ex_dslot))));
    if (((IData)(vlSelf->__PVT__trace_cond) ^ (IData)(vlSelf->__Vtogcov__trace_cond))) {
        ++(vlSymsp->__Vcoverage[5069]);
        vlSelf->__Vtogcov__trace_cond = vlSelf->__PVT__trace_cond;
    }
    if (((IData)(vlSelf->__PVT__range_pending) ^ (IData)(vlSelf->__Vtogcov__range_pending))) {
        ++(vlSymsp->__Vcoverage[5058]);
        vlSelf->__Vtogcov__range_pending = vlSelf->__PVT__range_pending;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__4(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__4\n"); );
    // Init
    CData/*0:0*/ __PVT__int_pending;
    CData/*0:0*/ __PVT__tick_pending;
    // Body
    __PVT__int_pending = ((((((((0U != vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__um_ints) 
                                & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 2U) | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_we) 
                                              & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                                                 >> 2U)))) 
                               & (IData)(vlSelf->__PVT__id_pc_val)) 
                              & ((IData)(vlSelf->__PVT__delayed_iee) 
                                 >> 2U)) & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze))) 
                            & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__ex_branch_taken))) 
                           & (~ (IData)(vlSelf->ex_dslot))) 
                          & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_we) 
                                & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                                      >> 2U)))));
    __PVT__tick_pending = ((((((((vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr 
                                  >> 0x1cU) & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                >> 1U) 
                                               | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_we) 
                                                  & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                                                     >> 1U)))) 
                                & (IData)(vlSelf->__PVT__id_pc_val)) 
                               & ((IData)(vlSelf->__PVT__delayed_tee) 
                                  >> 2U)) & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze))) 
                             & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__ex_branch_taken))) 
                            & (~ (IData)(vlSelf->ex_dslot))) 
                           & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_we) 
                                 & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                                       >> 1U)))));
    if (((IData)(__PVT__int_pending) ^ (IData)(vlSelf->__Vtogcov__int_pending))) {
        ++(vlSymsp->__Vcoverage[5056]);
        vlSelf->__Vtogcov__int_pending = __PVT__int_pending;
    }
    if (((IData)(__PVT__tick_pending) ^ (IData)(vlSelf->__Vtogcov__tick_pending))) {
        ++(vlSymsp->__Vcoverage[5057]);
        vlSelf->__Vtogcov__tick_pending = __PVT__tick_pending;
    }
    vlSelf->__PVT__except_stop = ((0xffffe000U & (((IData)(__PVT__tick_pending) 
                                                   << 0xdU) 
                                                  & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                     << 9U))) 
                                  | ((0xfffff000U & 
                                      (((IData)(__PVT__int_pending) 
                                        << 0xcU) & 
                                       ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                        << 5U))) | 
                                     ((0x800U & (((IData)(vlSelf->__PVT__ex_exceptflags) 
                                                  << 0xaU) 
                                                 & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                    << 2U))) 
                                      | ((0x400U & 
                                          (((IData)(vlSelf->__PVT__ex_exceptflags) 
                                            << 0xaU) 
                                           & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                              << 7U))) 
                                         | (((IData)(
                                                     (((IData)(vlSelf->__PVT__ex_exceptflags) 
                                                       >> 2U) 
                                                      & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                         >> 1U))) 
                                             << 9U) 
                                            | ((0xffffff00U 
                                                & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal) 
                                                    << 8U) 
                                                   & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                      << 2U))) 
                                               | ((0xffffff80U 
                                                   & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align) 
                                                       << 7U) 
                                                      & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                         << 2U))) 
                                                  | ((0x3fffffc0U 
                                                      & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_dtlbmiss) 
                                                          << 6U) 
                                                         & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                            >> 2U))) 
                                                     | ((0xffffffe0U 
                                                         & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_dmmufault) 
                                                             << 5U) 
                                                            & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                               << 3U))) 
                                                        | ((0xfffffff0U 
                                                            & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_dbuserr) 
                                                                << 4U) 
                                                               & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                                  << 3U))) 
                                                           | ((0x1fffff8U 
                                                               & (((IData)(vlSelf->__PVT__range_pending) 
                                                                   << 3U) 
                                                                  & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                                     >> 7U))) 
                                                              | ((0x1ffffcU 
                                                                  & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap) 
                                                                      << 2U) 
                                                                     & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                                        >> 0xbU))) 
                                                                 | (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall) 
                                                                     & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                                        >> 0xbU)) 
                                                                    & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))))))))))))));
    vlSelf->__PVT__except_trig = ((0x2000U & (((IData)(vlSelf->__PVT__ex_exceptflags) 
                                               << 0xcU) 
                                              & ((~ 
                                                  ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                   >> 9U)) 
                                                 << 0xdU))) 
                                  | ((0x1000U & (((IData)(vlSelf->__PVT__ex_exceptflags) 
                                                  & (~ 
                                                     ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                      >> 3U))) 
                                                 << 0xcU)) 
                                     | (((IData)((((IData)(vlSelf->__PVT__ex_exceptflags) 
                                                   >> 2U) 
                                                  & (~ 
                                                     ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                      >> 1U)))) 
                                         << 0xbU) | 
                                        ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal) 
                                           & (~ ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                 >> 6U))) 
                                          << 0xaU) 
                                         | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align) 
                                              & (~ 
                                                 ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                  >> 5U))) 
                                             << 9U) 
                                            | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_dtlbmiss) 
                                                 & (~ 
                                                    ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                     >> 8U))) 
                                                << 8U) 
                                               | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap) 
                                                    & (~ 
                                                       ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                        >> 0xdU))) 
                                                   << 7U) 
                                                  | (((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall) 
                                                        & (~ 
                                                           ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                            >> 0xbU))) 
                                                       & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze))) 
                                                      << 6U) 
                                                     | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_dmmufault) 
                                                          & (~ 
                                                             ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                              >> 2U))) 
                                                         << 5U) 
                                                        | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_dbuserr) 
                                                             & (~ 
                                                                ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                                 >> 1U))) 
                                                            << 4U) 
                                                           | ((((IData)(vlSelf->__PVT__range_pending) 
                                                                & (~ 
                                                                   ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                                    >> 0xaU))) 
                                                               << 3U) 
                                                              | ((((IData)(__PVT__int_pending) 
                                                                   & (~ 
                                                                      ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                                       >> 7U))) 
                                                                  << 1U) 
                                                                 | ((IData)(__PVT__tick_pending) 
                                                                    & (~ 
                                                                       ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                                        >> 4U)))))))))))))));
    vlSelf->except_flushpipe = ((0U != (IData)(vlSelf->__PVT__except_trig)) 
                                & (~ (IData)((0U != (IData)(vlSelf->__PVT__state)))));
}
