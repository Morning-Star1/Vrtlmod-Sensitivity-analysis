// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_top.h"

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___sequent__TOP__or1200_top__8(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__8\n"); )*/;
    // Body
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
        = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem
        [vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg]; if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out__td_->__inject_on_update();
    vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem
        [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg];

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}
