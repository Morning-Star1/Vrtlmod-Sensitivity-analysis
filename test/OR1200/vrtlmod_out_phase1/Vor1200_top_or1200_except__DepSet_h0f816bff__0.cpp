// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_except.h"

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__0\n"); )*/;
    // Init
    CData/*0:0*/ __Vdly__trace_trap;
    CData/*2:0*/ __Vdly__state;
    CData/*3:0*/ __Vdly__except_type;
    // Body
    __Vdly__state = vlSelf->__PVT__state;
    __Vdly__except_type = vlSelf->except_type;
    __Vdly__trace_trap = vlSelf->__PVT__trace_trap;
    if (vlSymsp->TOP.rst_i) {
        vlSelf->__PVT__ex_exceptflags = 0U; if (vlSelf->__PVT__ex_exceptflags__td_) vlSelf->__PVT__ex_exceptflags__td_->__inject_on_update();
        vlSelf->__PVT__delayed_tee = 0U; if (vlSelf->__PVT__delayed_tee__td_) vlSelf->__PVT__delayed_tee__td_->__inject_on_update();
        vlSelf->__PVT__delayed_iee = 0U; if (vlSelf->__PVT__delayed_iee__td_) vlSelf->__PVT__delayed_iee__td_->__inject_on_update();
        __Vdly__state = 0U;
        __Vdly__except_type = 0U;
        vlSelf->__PVT__extend_flush = 0U; if (vlSelf->__PVT__extend_flush__td_) vlSelf->__PVT__extend_flush__td_->__inject_on_update();
        vlSelf->__PVT__epcr = 0U; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
        vlSelf->__PVT__eear = 0U; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
        vlSelf->__PVT__esr = 0x8001U; if (vlSelf->__PVT__esr__td_) vlSelf->__PVT__esr__td_->__inject_on_update();
        vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
        __Vdly__trace_trap = 0U;
        vlSelf->__PVT__id_exceptflags = 0U; if (vlSelf->__PVT__id_exceptflags__td_) vlSelf->__PVT__id_exceptflags__td_->__inject_on_update();
        vlSelf->__PVT__delayed2_ex_dslot = 0U; if (vlSelf->__PVT__delayed2_ex_dslot__td_) vlSelf->__PVT__delayed2_ex_dslot__td_->__inject_on_update();
        vlSelf->__PVT__dl_pc = 0U; if (vlSelf->__PVT__dl_pc__td_) vlSelf->__PVT__dl_pc__td_->__inject_on_update();
        vlSelf->__PVT__ex_pc_val = 0U; if (vlSelf->__PVT__ex_pc_val__td_) vlSelf->__PVT__ex_pc_val__td_->__inject_on_update();
        vlSelf->__PVT__sr_ted_prev = 0U; if (vlSelf->__PVT__sr_ted_prev__td_) vlSelf->__PVT__sr_ted_prev__td_->__inject_on_update();
        vlSelf->__PVT__dsr_te_prev = 0U; if (vlSelf->__PVT__dsr_te_prev__td_) vlSelf->__PVT__dsr_te_prev__td_->__inject_on_update();
        vlSelf->__PVT__dmr1_st_prev = 0U; if (vlSelf->__PVT__dmr1_st_prev__td_) vlSelf->__PVT__dmr1_st_prev__td_->__inject_on_update();
        vlSelf->__PVT__dmr1_bt_prev = 0U; if (vlSelf->__PVT__dmr1_bt_prev__td_) vlSelf->__PVT__dmr1_bt_prev__td_->__inject_on_update();
        vlSelf->__PVT__delayed1_ex_dslot = 0U; if (vlSelf->__PVT__delayed1_ex_dslot__td_) vlSelf->__PVT__delayed1_ex_dslot__td_->__inject_on_update();
        vlSelf->wb_pc = 0U; if (vlSelf->wb_pc__td_) vlSelf->wb_pc__td_->__inject_on_update();
        vlSelf->__PVT__id_pc_val = 0U; if (vlSelf->__PVT__id_pc_val__td_) vlSelf->__PVT__id_pc_val__td_->__inject_on_update();
        vlSelf->ex_dslot = 0U; if (vlSelf->ex_dslot__td_) vlSelf->ex_dslot__td_->__inject_on_update();
        vlSelf->ex_pc = 0U; if (vlSelf->ex_pc__td_) vlSelf->ex_pc__td_->__inject_on_update();
        vlSelf->id_pc = 0U; if (vlSelf->id_pc__td_) vlSelf->id_pc__td_->__inject_on_update();
    } else {
        vlSelf->__PVT__delayed_tee = ((2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                       ? (1U | (6U 
                                                & ((IData)(vlSelf->__PVT__delayed_tee) 
                                                   << 1U)))
                                       : 0U); if (vlSelf->__PVT__delayed_tee__td_) vlSelf->__PVT__delayed_tee__td_->__inject_on_update();
        vlSelf->__PVT__delayed_iee = ((4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                       ? (1U | (6U 
                                                & ((IData)(vlSelf->__PVT__delayed_iee) 
                                                   << 1U)))
                                       : 0U); if (vlSelf->__PVT__delayed_iee__td_) vlSelf->__PVT__delayed_iee__td_->__inject_on_update();
        if ((4U & (IData)(vlSelf->__PVT__state))) {
            if ((2U & (IData)(vlSelf->__PVT__state))) {
                if ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_stall)) 
                           & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))))) {
                    __Vdly__state = 0U;
                    __Vdly__except_type = 0U;
                }
            } else if ((1U & (IData)(vlSelf->__PVT__state))) {
                if ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_stall)) 
                           & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))))) {
                    __Vdly__state = 0U;
                    __Vdly__except_type = 0U;
                }
            } else {
                __Vdly__state = 5U;
                vlSelf->__PVT__extend_flush = 0U; if (vlSelf->__PVT__extend_flush__td_) vlSelf->__PVT__extend_flush__td_->__inject_on_update();
            }
        } else if ((2U & (IData)(vlSelf->__PVT__state))) {
            if ((1U & (IData)(vlSelf->__PVT__state))) {
                __Vdly__state = 4U;
            } else if ((0xeU == (IData)(vlSelf->except_type))) {
                __Vdly__state = 0U;
                vlSelf->__PVT__extend_flush = 0U; if (vlSelf->__PVT__extend_flush__td_) vlSelf->__PVT__extend_flush__td_->__inject_on_update();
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
            vlSelf->__PVT__extend_flush = 1U; if (vlSelf->__PVT__extend_flush__td_) vlSelf->__PVT__extend_flush__td_->__inject_on_update();
            vlSelf->__PVT__esr = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_we)
                                   ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr
                                   : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr); if (vlSelf->__PVT__esr__td_) vlSelf->__PVT__esr__td_->__inject_on_update();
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
                    vlSelf->__PVT__eear = vlSelf->ex_pc; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    } else {
                        vlSelf->__PVT__epcr = vlSelf->ex_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    }
                } else if ((0x1000U == (0x3000U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 4U;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__eear = vlSelf->ex_pc; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
                        vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    } else {
                        vlSelf->__PVT__eear = vlSelf->id_pc; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
                        vlSelf->__PVT__epcr = vlSelf->id_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    }
                } else if ((0x800U == (0x3800U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 2U;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__eear = vlSelf->wb_pc; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
                        vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    } else {
                        vlSelf->__PVT__eear = vlSelf->ex_pc; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
                        vlSelf->__PVT__epcr = vlSelf->ex_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    }
                } else if ((0x400U == (0x3c00U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 7U;
                    vlSelf->__PVT__eear = vlSelf->ex_pc; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    } else {
                        vlSelf->__PVT__epcr = vlSelf->ex_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    }
                } else if ((0x200U == (0x3e00U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 6U;
                    vlSelf->__PVT__eear = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    } else {
                        vlSelf->__PVT__epcr = vlSelf->ex_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    }
                } else if ((0x100U == (0x3f00U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 9U;
                    vlSelf->__PVT__eear = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    } else {
                        vlSelf->__PVT__epcr = ((IData)(vlSelf->__PVT__delayed1_ex_dslot)
                                                ? vlSelf->__PVT__dl_pc
                                                : vlSelf->ex_pc); if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    }
                } else if ((0x80U == (0x3f80U & (IData)(vlSelf->__PVT__except_trig)))) {
                    __Vdly__except_type = 0xeU;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    } else {
                        vlSelf->__PVT__epcr = ((IData)(vlSelf->__PVT__delayed1_ex_dslot)
                                                ? vlSelf->id_pc
                                                : vlSelf->ex_pc); if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    }
                } else {
                    __Vdly__except_type = 0xcU;
                    if (vlSelf->ex_dslot) {
                        vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    } else {
                        vlSelf->__PVT__epcr = vlSelf->id_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                        vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                    }
                }
            } else if ((0x20U == (0x3fe0U & (IData)(vlSelf->__PVT__except_trig)))) {
                __Vdly__except_type = 3U;
                vlSelf->__PVT__eear = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
                if (vlSelf->ex_dslot) {
                    vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                    vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                } else {
                    vlSelf->__PVT__epcr = ((IData)(vlSelf->__PVT__delayed1_ex_dslot)
                                            ? vlSelf->__PVT__dl_pc
                                            : vlSelf->ex_pc); if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                    vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                }
            } else if ((0x10U == (0x3ff0U & (IData)(vlSelf->__PVT__except_trig)))) {
                __Vdly__except_type = 2U;
                vlSelf->__PVT__eear = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
                if (vlSelf->ex_dslot) {
                    vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                    vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                } else {
                    vlSelf->__PVT__epcr = ((IData)(vlSelf->__PVT__delayed1_ex_dslot)
                                            ? vlSelf->__PVT__dl_pc
                                            : vlSelf->ex_pc); if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                    vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                }
            } else if ((8U == (0x3ff8U & (IData)(vlSelf->__PVT__except_trig)))) {
                __Vdly__except_type = 0xbU;
                if (vlSelf->ex_dslot) {
                    vlSelf->__PVT__epcr = vlSelf->wb_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                    vlSelf->__PVT__dsx = 1U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                } else {
                    vlSelf->__PVT__epcr = ((IData)(vlSelf->__PVT__delayed1_ex_dslot)
                                            ? vlSelf->__PVT__dl_pc
                                            : ((IData)(vlSelf->__PVT__delayed2_ex_dslot)
                                                ? vlSelf->id_pc
                                                : vlSelf->ex_pc)); if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                    vlSelf->__PVT__dsx = 0U; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
                }
            } else if ((4U == (0x3ffcU & (IData)(vlSelf->__PVT__except_trig)))) {
                __Vdly__except_type = 0xdU;
                vlSelf->__PVT__epcr = vlSelf->id_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                vlSelf->__PVT__dsx = vlSelf->ex_dslot; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
            } else if ((2U == (0x3ffeU & (IData)(vlSelf->__PVT__except_trig)))) {
                __Vdly__except_type = 8U;
                vlSelf->__PVT__epcr = vlSelf->id_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                vlSelf->__PVT__dsx = vlSelf->ex_dslot; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
            } else if ((1U == (IData)(vlSelf->__PVT__except_trig))) {
                __Vdly__except_type = 5U;
                vlSelf->__PVT__epcr = vlSelf->id_pc; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
                vlSelf->__PVT__dsx = vlSelf->ex_dslot; if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->__inject_on_update();
            } else {
                __Vdly__except_type = 0U;
            }
        } else if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we) {
            __Vdly__state = 1U;
            vlSelf->__PVT__extend_flush = 1U; if (vlSelf->__PVT__extend_flush__td_) vlSelf->__PVT__extend_flush__td_->__inject_on_update();
        } else {
            if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we) 
                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__epcr_sel))) {
                vlSelf->__PVT__epcr = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o; if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->__inject_on_update();
            }
            if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we) 
                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__eear_sel))) {
                vlSelf->__PVT__eear = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o; if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->__inject_on_update();
            }
            if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we) 
                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__esr_sel))) {
                vlSelf->__PVT__esr = (0x8000U | (0x17fffU 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o)); if (vlSelf->__PVT__esr__td_) vlSelf->__PVT__esr__td_->__inject_on_update();
            }
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__trace_trap) 
                      & (~ (IData)(vlSelf->__PVT__ex_pc_val)))))) {
            __Vdly__trace_trap = (1U & (((((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                                           & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void))) 
                                          & (((IData)(vlSelf->__PVT__ex_freeze_prev)
                                               ? (IData)(vlSelf->__PVT__dmr1_st_prev)
                                               : (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 
                                                  >> 0x16U)) 
                                             | (((0U 
                                                  != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)) 
                                                 & (6U 
                                                    != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) 
                                                & ((IData)(vlSelf->__PVT__ex_freeze_prev)
                                                    ? (IData)(vlSelf->__PVT__dmr1_bt_prev)
                                                    : 
                                                   (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 
                                                    >> 0x17U))))) 
                                         & (~ (IData)(vlSelf->__PVT__dsr_te))) 
                                        & (~ (IData)(vlSelf->__PVT__sr_ted))));
        }
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe) {
            vlSelf->__PVT__ex_exceptflags = 0U; if (vlSelf->__PVT__ex_exceptflags__td_) vlSelf->__PVT__ex_exceptflags__td_->__inject_on_update();
            vlSelf->__PVT__id_exceptflags = 0U; if (vlSelf->__PVT__id_exceptflags__td_) vlSelf->__PVT__id_exceptflags__td_->__inject_on_update();
            vlSelf->__PVT__delayed2_ex_dslot = 0U; if (vlSelf->__PVT__delayed2_ex_dslot__td_) vlSelf->__PVT__delayed2_ex_dslot__td_->__inject_on_update();
            vlSelf->__PVT__ex_pc_val = 0U; if (vlSelf->__PVT__ex_pc_val__td_) vlSelf->__PVT__ex_pc_val__td_->__inject_on_update();
            vlSelf->__PVT__delayed1_ex_dslot = 0U; if (vlSelf->__PVT__delayed1_ex_dslot__td_) vlSelf->__PVT__delayed1_ex_dslot__td_->__inject_on_update();
            vlSelf->__PVT__id_pc_val = 0U; if (vlSelf->__PVT__id_pc_val__td_) vlSelf->__PVT__id_pc_val__td_->__inject_on_update();
            vlSelf->ex_dslot = 0U; if (vlSelf->ex_dslot__td_) vlSelf->ex_dslot__td_->__inject_on_update();
        } else {
            if (((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))) {
                vlSelf->__PVT__ex_exceptflags = 0U; if (vlSelf->__PVT__ex_exceptflags__td_) vlSelf->__PVT__ex_exceptflags__td_->__inject_on_update();
                vlSelf->__PVT__delayed2_ex_dslot = vlSelf->__PVT__delayed1_ex_dslot; if (vlSelf->__PVT__delayed2_ex_dslot__td_) vlSelf->__PVT__delayed2_ex_dslot__td_->__inject_on_update();
                vlSelf->__PVT__ex_pc_val = vlSelf->__PVT__id_pc_val; if (vlSelf->__PVT__ex_pc_val__td_) vlSelf->__PVT__ex_pc_val__td_->__inject_on_update();
                vlSelf->__PVT__delayed1_ex_dslot = vlSelf->ex_dslot; if (vlSelf->__PVT__delayed1_ex_dslot__td_) vlSelf->__PVT__delayed1_ex_dslot__td_->__inject_on_update();
                vlSelf->ex_dslot = 0U; if (vlSelf->ex_dslot__td_) vlSelf->ex_dslot__td_->__inject_on_update();
            } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
                vlSelf->__PVT__ex_exceptflags = vlSelf->__PVT__id_exceptflags; if (vlSelf->__PVT__ex_exceptflags__td_) vlSelf->__PVT__ex_exceptflags__td_->__inject_on_update();
                vlSelf->__PVT__delayed2_ex_dslot = vlSelf->__PVT__delayed1_ex_dslot; if (vlSelf->__PVT__delayed2_ex_dslot__td_) vlSelf->__PVT__delayed2_ex_dslot__td_->__inject_on_update();
                vlSelf->__PVT__ex_pc_val = vlSelf->__PVT__id_pc_val; if (vlSelf->__PVT__ex_pc_val__td_) vlSelf->__PVT__ex_pc_val__td_->__inject_on_update();
                vlSelf->__PVT__delayed1_ex_dslot = vlSelf->ex_dslot; if (vlSelf->__PVT__delayed1_ex_dslot__td_) vlSelf->__PVT__delayed1_ex_dslot__td_->__inject_on_update();
                vlSelf->ex_dslot = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__ex_branch_taken; if (vlSelf->ex_dslot__td_) vlSelf->ex_dslot__td_->__inject_on_update();
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
                vlSelf->__PVT__id_exceptflags = ((4U 
                                                  & (((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                                                      & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved)
                                                          ? 
                                                         ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved) 
                                                          >> 2U)
                                                          : 
                                                         ((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                                                          & (0xbU 
                                                             == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu))))) 
                                                     << 2U)) 
                                                 | ((2U 
                                                     & (((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                                                         & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved)
                                                             ? (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved)
                                                             : 
                                                            ((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                                                             & (0xdU 
                                                                == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu))))) 
                                                        << 1U)) 
                                                    | (1U 
                                                       & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                                                          & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved)
                                                              ? 
                                                             ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved) 
                                                              >> 1U)
                                                              : 
                                                             ((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                                                              & (0xcU 
                                                                 == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu)))))))); if (vlSelf->__PVT__id_exceptflags__td_) vlSelf->__PVT__id_exceptflags__td_->__inject_on_update();
                vlSelf->__PVT__id_pc_val = 1U; if (vlSelf->__PVT__id_pc_val__td_) vlSelf->__PVT__id_pc_val__td_->__inject_on_update();
            }
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
            vlSelf->__PVT__dl_pc = vlSelf->wb_pc; if (vlSelf->__PVT__dl_pc__td_) vlSelf->__PVT__dl_pc__td_->__inject_on_update();
            vlSelf->wb_pc = vlSelf->ex_pc; if (vlSelf->wb_pc__td_) vlSelf->wb_pc__td_->__inject_on_update();
        }
        if ((1U & ((~ (IData)(vlSelf->__PVT__ex_freeze_prev)) 
                   | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void)))) {
            vlSelf->__PVT__sr_ted_prev = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                >> 0x10U)); if (vlSelf->__PVT__sr_ted_prev__td_) vlSelf->__PVT__sr_ted_prev__td_->__inject_on_update();
            vlSelf->__PVT__dsr_te_prev = (1U & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                                >> 0xdU)); if (vlSelf->__PVT__dsr_te_prev__td_) vlSelf->__PVT__dsr_te_prev__td_->__inject_on_update();
            vlSelf->__PVT__dmr1_st_prev = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 
                                                 >> 0x16U)); if (vlSelf->__PVT__dmr1_st_prev__td_) vlSelf->__PVT__dmr1_st_prev__td_->__inject_on_update();
            vlSelf->__PVT__dmr1_bt_prev = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 
                                                 >> 0x17U)); if (vlSelf->__PVT__dmr1_bt_prev__td_) vlSelf->__PVT__dmr1_bt_prev__td_->__inject_on_update();
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)))) {
            if (((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))) {
                vlSelf->ex_pc = vlSelf->id_pc; if (vlSelf->ex_pc__td_) vlSelf->ex_pc__td_->__inject_on_update();
            } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
                vlSelf->ex_pc = vlSelf->id_pc; if (vlSelf->ex_pc__td_) vlSelf->ex_pc__td_->__inject_on_update();
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze)))) {
                vlSelf->id_pc = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved)
                                  ? vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved
                                  : (0xfffffffcU & vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu)); if (vlSelf->id_pc__td_) vlSelf->id_pc__td_->__inject_on_update();
            }
        }
    }
    vlSelf->__PVT__state = __Vdly__state; if (vlSelf->__PVT__state__td_) vlSelf->__PVT__state__td_->__inject_on_update();
    vlSelf->except_type = __Vdly__except_type; if (vlSelf->except_type__td_) vlSelf->except_type__td_->__inject_on_update();
    vlSelf->__PVT__trace_trap = __Vdly__trace_trap; if (vlSelf->__PVT__trace_trap__td_) vlSelf->__PVT__trace_trap__td_->__inject_on_update();
    vlSelf->__PVT__ex_freeze_prev = ((~ (IData)(vlSymsp->TOP.rst_i)) 
                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)); if (vlSelf->__PVT__ex_freeze_prev__td_) vlSelf->__PVT__ex_freeze_prev__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__ex_pc_val__td_) vlSelf->__PVT__ex_pc_val__td_->inject_synchronous();
    if (vlSelf->__PVT__trace_trap__td_) vlSelf->__PVT__trace_trap__td_->inject_synchronous();
    if (vlSelf->__PVT__dmr1_bt_prev__td_) vlSelf->__PVT__dmr1_bt_prev__td_->inject_synchronous();
    if (vlSelf->__PVT__ex_freeze_prev__td_) vlSelf->__PVT__ex_freeze_prev__td_->inject_synchronous();
    if (vlSelf->__PVT__sr_ted_prev__td_) vlSelf->__PVT__sr_ted_prev__td_->inject_synchronous();
    if (vlSelf->__PVT__id_pc_val__td_) vlSelf->__PVT__id_pc_val__td_->inject_synchronous();
    if (vlSelf->__PVT__state__td_) vlSelf->__PVT__state__td_->inject_synchronous();
    if (vlSelf->__PVT__epcr__td_) vlSelf->__PVT__epcr__td_->inject_synchronous();
    if (vlSelf->__PVT__ex_exceptflags__td_) vlSelf->__PVT__ex_exceptflags__td_->inject_synchronous();
    if (vlSelf->__PVT__dmr1_st_prev__td_) vlSelf->__PVT__dmr1_st_prev__td_->inject_synchronous();
    if (vlSelf->ex_pc__td_) vlSelf->ex_pc__td_->inject_synchronous();
    if (vlSelf->__PVT__delayed_tee__td_) vlSelf->__PVT__delayed_tee__td_->inject_synchronous();
    if (vlSelf->__PVT__dl_pc__td_) vlSelf->__PVT__dl_pc__td_->inject_synchronous();
    if (vlSelf->wb_pc__td_) vlSelf->wb_pc__td_->inject_synchronous();
    if (vlSelf->id_pc__td_) vlSelf->id_pc__td_->inject_synchronous();
    if (vlSelf->__PVT__delayed2_ex_dslot__td_) vlSelf->__PVT__delayed2_ex_dslot__td_->inject_synchronous();
    if (vlSelf->__PVT__extend_flush__td_) vlSelf->__PVT__extend_flush__td_->inject_synchronous();
    if (vlSelf->__PVT__id_exceptflags__td_) vlSelf->__PVT__id_exceptflags__td_->inject_synchronous();
    if (vlSelf->ex_dslot__td_) vlSelf->ex_dslot__td_->inject_synchronous();
    if (vlSelf->__PVT__dsr_te_prev__td_) vlSelf->__PVT__dsr_te_prev__td_->inject_synchronous();
    if (vlSelf->__PVT__eear__td_) vlSelf->__PVT__eear__td_->inject_synchronous();
    if (vlSelf->except_type__td_) vlSelf->except_type__td_->inject_synchronous();
    if (vlSelf->__PVT__dsx__td_) vlSelf->__PVT__dsx__td_->inject_synchronous();
    if (vlSelf->__PVT__esr__td_) vlSelf->__PVT__esr__td_->inject_synchronous();
    if (vlSelf->__PVT__delayed_iee__td_) vlSelf->__PVT__delayed_iee__td_->inject_synchronous();
    if (vlSelf->__PVT__delayed1_ex_dslot__td_) vlSelf->__PVT__delayed1_ex_dslot__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__1\n"); )*/;
    // Body
    vlSelf->__PVT__dsr_te = (1U & ((IData)(vlSelf->__PVT__ex_freeze_prev)
                                    ? (IData)(vlSelf->__PVT__dsr_te_prev)
                                    : ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                       >> 0xdU))); if (vlSelf->__PVT__dsr_te__td_) vlSelf->__PVT__dsr_te__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__dsr_te__td_) vlSelf->__PVT__dsr_te__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__0\n"); )*/;
    // Body
    vlSelf->__PVT__except_start = ((0U != (IData)(vlSelf->except_type)) 
                                   & (IData)(vlSelf->__PVT__extend_flush));
    vlSelf->__PVT__sr_ted = (1U & ((IData)(vlSelf->__PVT__ex_freeze_prev)
                                    ? (IData)(vlSelf->__PVT__sr_ted_prev)
                                    : (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                       >> 0x10U)));
    vlSelf->__PVT__spr_dat_npc = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void)
                                   ? vlSelf->id_pc : vlSelf->ex_pc);
    vlSelf->__PVT__except_started = ((IData)(vlSelf->__PVT__extend_flush) 
                                     & (IData)(vlSelf->__PVT__except_start));
    vlSelf->__PVT__abort_mvspr = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal) 
                                  | ((((IData)(vlSelf->__PVT__trace_trap) 
                                       & (IData)(vlSelf->__PVT__ex_pc_val)) 
                                      & (~ (IData)(vlSelf->__PVT__sr_ted))) 
                                     & (~ (IData)(vlSelf->__PVT__dsr_te))));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__1\n"); )*/;
    // Body
    vlSelf->__PVT__range_pending = (IData)(((((0x1800U 
                                               == (0x1800U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) 
                                              & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze))) 
                                             & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__ex_branch_taken))) 
                                            & (~ (IData)(vlSelf->ex_dslot))));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__2(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__2\n"); )*/;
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
