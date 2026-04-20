// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_sprs.h"

VL_INLINE_OPT void Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__2(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__2\n"); );
    // Body
    vlSelf->sr = ((0x18000U & vlSelf->__PVT__sr_reg) 
                  | (((IData)(vlSelf->__PVT__sr_reg_bit_eph_muxed) 
                      << 0xeU) | (0x3fffU & vlSelf->__PVT__sr_reg)));
}
