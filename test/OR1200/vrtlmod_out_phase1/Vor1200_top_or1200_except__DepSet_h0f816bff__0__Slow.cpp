// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_except.h"

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_except___settle__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except___settle__TOP__or1200_top__or1200_cpu__or1200_except__0\n"); )*/;
    // Body
    vlSelf->__PVT__except_start = ((0U != (IData)(vlSelf->except_type)) 
                                   & (IData)(vlSelf->__PVT__extend_flush));
    vlSelf->__PVT__dsr_te = (1U & ((IData)(vlSelf->__PVT__ex_freeze_prev)
                                    ? (IData)(vlSelf->__PVT__dsr_te_prev)
                                    : ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                       >> 0xdU)));
    vlSelf->__PVT__except_started = ((IData)(vlSelf->__PVT__extend_flush) 
                                     & (IData)(vlSelf->__PVT__except_start));
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_except___settle__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except___settle__TOP__or1200_top__or1200_cpu__or1200_except__1\n"); )*/;
    // Body
    vlSelf->__PVT__sr_ted = (1U & ((IData)(vlSelf->__PVT__ex_freeze_prev)
                                    ? (IData)(vlSelf->__PVT__sr_ted_prev)
                                    : (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                       >> 0x10U)));
    vlSelf->__PVT__spr_dat_npc = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void)
                                   ? vlSelf->id_pc : vlSelf->ex_pc);
    vlSelf->__PVT__abort_mvspr = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal) 
                                  | ((((IData)(vlSelf->__PVT__trace_trap) 
                                       & (IData)(vlSelf->__PVT__ex_pc_val)) 
                                      & (~ (IData)(vlSelf->__PVT__sr_ted))) 
                                     & (~ (IData)(vlSelf->__PVT__dsr_te))));
}
