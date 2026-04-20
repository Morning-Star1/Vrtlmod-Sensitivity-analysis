// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_dpram.h"

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_dpram___settle__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0(Vor1200_top_or1200_dpram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram___settle__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0\n"); )*/;
    // Body
    vlSelf->__PVT__do_a = vlSelf->__PVT__mem[vlSelf->__PVT__addr_a_reg];
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_dpram___ctor_var_reset(Vor1200_top_or1200_dpram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram___ctor_var_reset\n"); )*/;
    // Body
    vlSelf->__PVT__clk_a = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ce_a = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addr_a = VL_RAND_RESET_I(5);
    vlSelf->__PVT__do_a = VL_RAND_RESET_I(32);
    vlSelf->__PVT__clk_b = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ce_b = VL_RAND_RESET_I(1);
    vlSelf->__PVT__we_b = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addr_b = VL_RAND_RESET_I(5);
    vlSelf->__PVT__di_b = VL_RAND_RESET_I(32);
    for (int __Vi0=0; __Vi0<32; ++__Vi0) {
        vlSelf->__PVT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__addr_a_reg = VL_RAND_RESET_I(5);
}
