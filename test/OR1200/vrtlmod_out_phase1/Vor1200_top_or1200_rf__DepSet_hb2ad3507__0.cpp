// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_rf.h"

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__0(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__0\n"); )*/;
    // Body
    vlSelf->__PVT__spr_du_cs = (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                & (IData)(vlSymsp->TOP__or1200_top.__PVT__du_read)); if (vlSelf->__PVT__spr_du_cs__td_) vlSelf->__PVT__spr_du_cs__td_->__inject_on_update();
    if (((IData)(vlSelf->__PVT__rf_ena) & (~ ((IData)(vlSelf->__PVT__spr_cs_fe) 
                                              | ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_read) 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs))))) {
        vlSelf->__PVT__addra_last = (0x1fU & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x10U)); if (vlSelf->__PVT__addra_last__td_) vlSelf->__PVT__addra_last__td_->__inject_on_update();
    }

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__spr_du_cs__td_) vlSelf->__PVT__spr_du_cs__td_->inject_synchronous();
    if (vlSelf->__PVT__addra_last__td_) vlSelf->__PVT__addra_last__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__1(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__1\n"); )*/;
    // Body
    if (vlSymsp->TOP.rst_i) {
        vlSelf->__PVT__rf_we_allow = 1U; if (vlSelf->__PVT__rf_we_allow__td_) vlSelf->__PVT__rf_we_allow__td_->__inject_on_update();
    } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
        vlSelf->__PVT__rf_we_allow = (1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_flushpipe))); if (vlSelf->__PVT__rf_we_allow__td_) vlSelf->__PVT__rf_we_allow__td_->__inject_on_update();
    }

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__rf_we_allow__td_) vlSelf->__PVT__rf_we_allow__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__0(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__0\n"); )*/;
    // Body
    vlSelf->__PVT__spr_cs_fe = ((IData)(vlSelf->__PVT__spr_du_cs) 
                                & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                      & (IData)(vlSymsp->TOP__or1200_top.__PVT__du_read))));
    vlSelf->__PVT__spr_valid = (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                & (0x400U == (0x7e0U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)));
    vlSelf->__PVT__rf_addrw = (0x1fU & (((IData)(vlSelf->__PVT__spr_valid) 
                                         & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))
                                         ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr
                                         : (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__1(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__1\n"); )*/;
    // Body
    vlSelf->__PVT__rf_dataw = (((IData)(vlSelf->__PVT__spr_valid) 
                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))
                                ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw);
    vlSelf->__PVT__rf_we = ((((IData)(vlSelf->__PVT__spr_valid) 
                              & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
                             | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
                                & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) 
                            & (IData)(vlSelf->__PVT__rf_we_allow));
    vlSelf->__PVT__cy_we_o = (((((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                 | (0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                | (2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                               & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze))) 
                              & (IData)(vlSelf->__PVT__rf_we_allow));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__2(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__2\n"); )*/;
    // Body
    vlSelf->__PVT__rf_ena = (1U & ((((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                      >> 0x1fU) & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))) 
                                    | ((IData)(vlSelf->__PVT__spr_valid) 
                                       & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)))) 
                                   | (IData)(vlSelf->__PVT__spr_cs_fe)));
}
