// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_cpu.h"

VL_INLINE_OPT void Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__2(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__2\n"); );
    // Body
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
               ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2799]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffffffeU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
               ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2800]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffffffdU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
               ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2801]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffffffbU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
               ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2802]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffffff7U 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                  ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2803]);
        vlSelf->__Vtogcov__rf_datab = ((0xffffffefU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                  ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2804]);
        vlSelf->__Vtogcov__rf_datab = ((0xffffffdfU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                  ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2805]);
        vlSelf->__Vtogcov__rf_datab = ((0xffffffbfU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                  ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2806]);
        vlSelf->__Vtogcov__rf_datab = ((0xffffff7fU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                   ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2807]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffffeffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                   ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2808]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffffdffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                   ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2809]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffffbffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                   ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2810]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffff7ffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                    ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2811]);
        vlSelf->__Vtogcov__rf_datab = ((0xffffefffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                    ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2812]);
        vlSelf->__Vtogcov__rf_datab = ((0xffffdfffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                    ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2813]);
        vlSelf->__Vtogcov__rf_datab = ((0xffffbfffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                    ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2814]);
        vlSelf->__Vtogcov__rf_datab = ((0xffff7fffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                     ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2815]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffeffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x10000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                     ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2816]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffdffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x20000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                     ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2817]);
        vlSelf->__Vtogcov__rf_datab = ((0xfffbffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x40000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                     ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2818]);
        vlSelf->__Vtogcov__rf_datab = ((0xfff7ffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x80000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                      ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2819]);
        vlSelf->__Vtogcov__rf_datab = ((0xffefffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x100000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                      ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2820]);
        vlSelf->__Vtogcov__rf_datab = ((0xffdfffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x200000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                      ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2821]);
        vlSelf->__Vtogcov__rf_datab = ((0xffbfffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x400000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                      ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2822]);
        vlSelf->__Vtogcov__rf_datab = ((0xff7fffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x800000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                       ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2823]);
        vlSelf->__Vtogcov__rf_datab = ((0xfeffffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x1000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                       ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2824]);
        vlSelf->__Vtogcov__rf_datab = ((0xfdffffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x2000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                       ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2825]);
        vlSelf->__Vtogcov__rf_datab = ((0xfbffffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x4000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                       ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2826]);
        vlSelf->__Vtogcov__rf_datab = ((0xf7ffffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x8000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                        ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2827]);
        vlSelf->__Vtogcov__rf_datab = ((0xefffffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x10000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                        ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2828]);
        vlSelf->__Vtogcov__rf_datab = ((0xdfffffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x20000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
                        ^ vlSelf->__Vtogcov__rf_datab))) {
        ++(vlSymsp->__Vcoverage[2829]);
        vlSelf->__Vtogcov__rf_datab = ((0xbfffffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x40000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a 
          ^ vlSelf->__Vtogcov__rf_datab) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2830]);
        vlSelf->__Vtogcov__rf_datab = ((0x7fffffffU 
                                        & vlSelf->__Vtogcov__rf_datab) 
                                       | (0x80000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
               ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2767]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffffffeU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
               ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2768]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffffffdU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
               ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2769]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffffffbU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
               ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2770]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffffff7U 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                  ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2771]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffffffefU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                  ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2772]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffffffdfU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                  ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2773]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffffffbfU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                  ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2774]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffffff7fU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                   ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2775]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffffeffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                   ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2776]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffffdffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                   ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2777]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffffbffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                   ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2778]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffff7ffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                    ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2779]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffffefffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                    ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2780]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffffdfffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                    ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2781]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffffbfffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                    ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2782]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffff7fffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                     ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2783]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffeffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x10000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                     ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2784]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffdffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x20000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                     ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2785]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfffbffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x40000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                     ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2786]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfff7ffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x80000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                      ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2787]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffefffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x100000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                      ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2788]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffdfffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x200000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                      ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2789]);
        vlSelf->__Vtogcov__rf_dataa = ((0xffbfffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x400000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                      ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2790]);
        vlSelf->__Vtogcov__rf_dataa = ((0xff7fffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x800000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                       ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2791]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfeffffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x1000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                       ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2792]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfdffffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x2000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                       ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2793]);
        vlSelf->__Vtogcov__rf_dataa = ((0xfbffffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x4000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                       ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2794]);
        vlSelf->__Vtogcov__rf_dataa = ((0xf7ffffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x8000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                        ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2795]);
        vlSelf->__Vtogcov__rf_dataa = ((0xefffffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x10000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                        ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2796]);
        vlSelf->__Vtogcov__rf_dataa = ((0xdfffffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x20000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                        ^ vlSelf->__Vtogcov__rf_dataa))) {
        ++(vlSymsp->__Vcoverage[2797]);
        vlSelf->__Vtogcov__rf_dataa = ((0xbfffffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x40000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
          ^ vlSelf->__Vtogcov__rf_dataa) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2798]);
        vlSelf->__Vtogcov__rf_dataa = ((0x7fffffffU 
                                        & vlSelf->__Vtogcov__rf_dataa) 
                                       | (0x80000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__0(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__0\n"); );
    // Body
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type) 
               ^ (IData)(vlSelf->__Vtogcov__except_type)))) {
        ++(vlSymsp->__Vcoverage[3061]);
        vlSelf->__Vtogcov__except_type = ((0xeU & (IData)(vlSelf->__Vtogcov__except_type)) 
                                          | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type) 
               ^ (IData)(vlSelf->__Vtogcov__except_type)))) {
        ++(vlSymsp->__Vcoverage[3062]);
        vlSelf->__Vtogcov__except_type = ((0xdU & (IData)(vlSelf->__Vtogcov__except_type)) 
                                          | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type) 
               ^ (IData)(vlSelf->__Vtogcov__except_type)))) {
        ++(vlSymsp->__Vcoverage[3063]);
        vlSelf->__Vtogcov__except_type = ((0xbU & (IData)(vlSelf->__Vtogcov__except_type)) 
                                          | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type) 
               ^ (IData)(vlSelf->__Vtogcov__except_type)))) {
        ++(vlSymsp->__Vcoverage[3064]);
        vlSelf->__Vtogcov__except_type = ((7U & (IData)(vlSelf->__Vtogcov__except_type)) 
                                          | (8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type)));
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wait_on) 
               ^ (IData)(vlSelf->__Vtogcov__wait_on)))) {
        ++(vlSymsp->__Vcoverage[3059]);
        vlSelf->__Vtogcov__wait_on = ((2U & (IData)(vlSelf->__Vtogcov__wait_on)) 
                                      | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wait_on)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wait_on) 
               ^ (IData)(vlSelf->__Vtogcov__wait_on)))) {
        ++(vlSymsp->__Vcoverage[3060]);
        vlSelf->__Vtogcov__wait_on = ((1U & (IData)(vlSelf->__Vtogcov__wait_on)) 
                                      | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wait_on)));
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__multicycle) 
               ^ (IData)(vlSelf->__Vtogcov__multicycle)))) {
        ++(vlSymsp->__Vcoverage[3056]);
        vlSelf->__Vtogcov__multicycle = ((6U & (IData)(vlSelf->__Vtogcov__multicycle)) 
                                         | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__multicycle)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__multicycle) 
               ^ (IData)(vlSelf->__Vtogcov__multicycle)))) {
        ++(vlSymsp->__Vcoverage[3057]);
        vlSelf->__Vtogcov__multicycle = ((5U & (IData)(vlSelf->__Vtogcov__multicycle)) 
                                         | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__multicycle)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__multicycle) 
               ^ (IData)(vlSelf->__Vtogcov__multicycle)))) {
        ++(vlSymsp->__Vcoverage[3058]);
        vlSelf->__Vtogcov__multicycle = ((3U & (IData)(vlSelf->__Vtogcov__multicycle)) 
                                         | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__multicycle)));
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op) 
               ^ (IData)(vlSelf->__Vtogcov__id_lsu_op)))) {
        ++(vlSymsp->__Vcoverage[2752]);
        vlSelf->__Vtogcov__id_lsu_op = ((0xeU & (IData)(vlSelf->__Vtogcov__id_lsu_op)) 
                                        | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op) 
               ^ (IData)(vlSelf->__Vtogcov__id_lsu_op)))) {
        ++(vlSymsp->__Vcoverage[2753]);
        vlSelf->__Vtogcov__id_lsu_op = ((0xdU & (IData)(vlSelf->__Vtogcov__id_lsu_op)) 
                                        | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op) 
               ^ (IData)(vlSelf->__Vtogcov__id_lsu_op)))) {
        ++(vlSymsp->__Vcoverage[2754]);
        vlSelf->__Vtogcov__id_lsu_op = ((0xbU & (IData)(vlSelf->__Vtogcov__id_lsu_op)) 
                                        | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op) 
               ^ (IData)(vlSelf->__Vtogcov__id_lsu_op)))) {
        ++(vlSymsp->__Vcoverage[2755]);
        vlSelf->__Vtogcov__id_lsu_op = ((7U & (IData)(vlSelf->__Vtogcov__id_lsu_op)) 
                                        | (8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op)));
    }
    if ((1U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b))) {
        if ((2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b))) {
            ++(vlSymsp->__Vcoverage[3534]);
        }
        if ((2U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b))) {
            if ((3U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b))) {
                ++(vlSymsp->__Vcoverage[3536]);
            }
            if ((3U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b))) {
                ++(vlSymsp->__Vcoverage[3535]);
            }
        }
    }
    if ((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b))) {
        ++(vlSymsp->__Vcoverage[3533]);
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b) 
               ^ (IData)(vlSelf->__Vtogcov__sel_b)))) {
        ++(vlSymsp->__Vcoverage[2761]);
        vlSelf->__Vtogcov__sel_b = ((2U & (IData)(vlSelf->__Vtogcov__sel_b)) 
                                    | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b) 
               ^ (IData)(vlSelf->__Vtogcov__sel_b)))) {
        ++(vlSymsp->__Vcoverage[2762]);
        vlSelf->__Vtogcov__sel_b = ((1U & (IData)(vlSelf->__Vtogcov__sel_b)) 
                                    | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b)));
    }
    if ((2U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_a))) {
        if ((3U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_a))) {
            ++(vlSymsp->__Vcoverage[3530]);
        }
        if ((3U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_a))) {
            ++(vlSymsp->__Vcoverage[3531]);
        }
    }
    if ((2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_a))) {
        ++(vlSymsp->__Vcoverage[3529]);
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_a) 
               ^ (IData)(vlSelf->__Vtogcov__sel_a)))) {
        ++(vlSymsp->__Vcoverage[2759]);
        vlSelf->__Vtogcov__sel_a = ((2U & (IData)(vlSelf->__Vtogcov__sel_a)) 
                                    | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_a)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_a) 
               ^ (IData)(vlSelf->__Vtogcov__sel_a)))) {
        ++(vlSymsp->__Vcoverage[2760]);
        vlSelf->__Vtogcov__sel_a = ((1U & (IData)(vlSelf->__Vtogcov__sel_a)) 
                                    | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_a)));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
               ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2644]);
        vlSelf->__Vtogcov__id_simm = ((0xfffffffeU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
               ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2645]);
        vlSelf->__Vtogcov__id_simm = ((0xfffffffdU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
               ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2646]);
        vlSelf->__Vtogcov__id_simm = ((0xfffffffbU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
               ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2647]);
        vlSelf->__Vtogcov__id_simm = ((0xfffffff7U 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                  ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2648]);
        vlSelf->__Vtogcov__id_simm = ((0xffffffefU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                  ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2649]);
        vlSelf->__Vtogcov__id_simm = ((0xffffffdfU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                  ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2650]);
        vlSelf->__Vtogcov__id_simm = ((0xffffffbfU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                  ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2651]);
        vlSelf->__Vtogcov__id_simm = ((0xffffff7fU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                   ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2652]);
        vlSelf->__Vtogcov__id_simm = ((0xfffffeffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                   ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2653]);
        vlSelf->__Vtogcov__id_simm = ((0xfffffdffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                   ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2654]);
        vlSelf->__Vtogcov__id_simm = ((0xfffffbffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                   ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2655]);
        vlSelf->__Vtogcov__id_simm = ((0xfffff7ffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                    ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2656]);
        vlSelf->__Vtogcov__id_simm = ((0xffffefffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                    ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2657]);
        vlSelf->__Vtogcov__id_simm = ((0xffffdfffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                    ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2658]);
        vlSelf->__Vtogcov__id_simm = ((0xffffbfffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                    ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2659]);
        vlSelf->__Vtogcov__id_simm = ((0xffff7fffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                     ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2660]);
        vlSelf->__Vtogcov__id_simm = ((0xfffeffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                     ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2661]);
        vlSelf->__Vtogcov__id_simm = ((0xfffdffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                     ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2662]);
        vlSelf->__Vtogcov__id_simm = ((0xfffbffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                     ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2663]);
        vlSelf->__Vtogcov__id_simm = ((0xfff7ffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                      ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2664]);
        vlSelf->__Vtogcov__id_simm = ((0xffefffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x100000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                      ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2665]);
        vlSelf->__Vtogcov__id_simm = ((0xffdfffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x200000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                      ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2666]);
        vlSelf->__Vtogcov__id_simm = ((0xffbfffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x400000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                      ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2667]);
        vlSelf->__Vtogcov__id_simm = ((0xff7fffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x800000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                       ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2668]);
        vlSelf->__Vtogcov__id_simm = ((0xfeffffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x1000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                       ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2669]);
        vlSelf->__Vtogcov__id_simm = ((0xfdffffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x2000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                       ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2670]);
        vlSelf->__Vtogcov__id_simm = ((0xfbffffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                       ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2671]);
        vlSelf->__Vtogcov__id_simm = ((0xf7ffffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x8000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                        ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2672]);
        vlSelf->__Vtogcov__id_simm = ((0xefffffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x10000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                        ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2673]);
        vlSelf->__Vtogcov__id_simm = ((0xdfffffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x20000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
                        ^ vlSelf->__Vtogcov__id_simm))) {
        ++(vlSymsp->__Vcoverage[2674]);
        vlSelf->__Vtogcov__id_simm = ((0xbfffffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x40000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm 
          ^ vlSelf->__Vtogcov__id_simm) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2675]);
        vlSelf->__Vtogcov__id_simm = ((0x7fffffffU 
                                       & vlSelf->__Vtogcov__id_simm) 
                                      | (0x80000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
               ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2676]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffffffeU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (1U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
               ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2677]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffffffdU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (2U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
               ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2678]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffffffbU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (4U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
               ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2679]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffffff7U 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (8U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                  ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2680]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fffffefU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x10U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                  ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2681]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fffffdfU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x20U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                  ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2682]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fffffbfU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x40U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                  ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2683]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fffff7fU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x80U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                   ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2684]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffffeffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x100U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                   ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2685]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffffdffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x200U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                   ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2686]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffffbffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x400U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                   ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2687]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffff7ffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x800U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                    ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2688]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fffefffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x1000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                    ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2689]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fffdfffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x2000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                    ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2690]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fffbfffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x4000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                    ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2691]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fff7fffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x8000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                     ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2692]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffeffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x10000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                     ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2693]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffdffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x20000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                     ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2694]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ffbffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x40000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                     ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2695]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3ff7ffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x80000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                      ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2696]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fefffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x100000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                      ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2697]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fdfffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x200000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                      ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2698]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3fbfffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x400000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                      ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2699]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3f7fffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x800000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                       ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2700]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3effffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x1000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                       ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2701]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3dffffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x2000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                       ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2702]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x3bffffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x4000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                       ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2703]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x37ffffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x8000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                        ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2704]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x2fffffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x10000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget 
                        ^ vlSelf->__Vtogcov__id_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2705]);
        vlSelf->__Vtogcov__id_branch_addrtarget = (
                                                   (0x1fffffffU 
                                                    & vlSelf->__Vtogcov__id_branch_addrtarget) 
                                                   | (0x20000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_addrtarget));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__1\n"); );
    // Init
    CData/*0:0*/ __PVT__fpu_except_started;
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start) 
         ^ (IData)(vlSelf->__Vtogcov__except_start))) {
        ++(vlSymsp->__Vcoverage[3204]);
        vlSelf->__Vtogcov__except_start = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started) 
         ^ (IData)(vlSelf->__Vtogcov__except_started))) {
        ++(vlSymsp->__Vcoverage[3205]);
        vlSelf->__Vtogcov__except_started = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started;
    }
    __PVT__fpu_except_started = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started) 
                                 & (0xdU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type)));
    if ((1U & (~ (IData)((0U != (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                                 >> 4U)))))) {
        if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                      >> 3U)))) {
            if ((4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) {
                if ((2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) {
                    if ((1U & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
                        ++(vlSymsp->__Vcoverage[4411]);
                    }
                    if ((1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4412]);
                    }
                }
                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                              >> 1U)))) {
                    if ((1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4410]);
                    }
                    if ((1U & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
                        ++(vlSymsp->__Vcoverage[4409]);
                    }
                }
            }
            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                          >> 2U)))) {
                if ((2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) {
                    if ((1U & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
                        ++(vlSymsp->__Vcoverage[4407]);
                    }
                    if ((1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4408]);
                    }
                }
                if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                              >> 1U)))) {
                    if ((1U & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
                        ++(vlSymsp->__Vcoverage[4405]);
                    }
                    if ((1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4406]);
                    }
                }
            }
        }
        ++(vlSymsp->__Vcoverage[4414]);
        if ((8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) {
            ++(vlSymsp->__Vcoverage[4413]);
        }
    }
    if ((0U != (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                >> 4U))) {
        ++(vlSymsp->__Vcoverage[4415]);
        vlSelf->__PVT__spr_dat_cfgr = 0U;
    } else {
        vlSelf->__PVT__spr_dat_cfgr = ((8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)
                                        ? 0U : ((4U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)
                                                 ? 
                                                ((2U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)
                                                  ? 
                                                 ((1U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)
                                                   ? 0U
                                                   : 0x2648U)
                                                  : 
                                                 ((1U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)
                                                   ? 0x2648U
                                                   : 0x18U))
                                                 : 
                                                ((2U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)
                                                  ? 
                                                 ((1U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)
                                                   ? 0x18U
                                                   : 0x20U)
                                                  : 
                                                 ((1U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)
                                                   ? 0x65fU
                                                   : 0x13000008U))));
    }
    if (((IData)(__PVT__fpu_except_started) ^ (IData)(vlSelf->__Vtogcov__fpu_except_started))) {
        ++(vlSymsp->__Vcoverage[3206]);
        vlSelf->__Vtogcov__fpu_except_started = __PVT__fpu_except_started;
    }
    if ((1U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3210]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (1U & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((2U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3211]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (2U & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((4U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3212]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (4U & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((8U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3213]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (8U & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x10U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3214]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x10U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x20U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3215]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x20U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x40U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3216]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x40U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x80U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3217]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x80U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x100U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3218]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x100U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x200U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3219]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x200U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x400U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3220]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x400U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x800U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3221]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x800U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x1000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3222]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x1000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x2000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3223]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x2000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x4000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3224]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x4000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x8000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3225]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x8000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x10000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3226]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x10000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x20000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3227]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x20000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x40000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3228]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x40000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x80000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3229]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x80000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x100000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3230]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x100000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x200000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3231]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x200000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x400000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3232]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x400000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x800000U & (vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3233]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x800000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x1000000U & (vlSelf->__PVT__spr_dat_cfgr 
                       ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3234]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x1000000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x2000000U & (vlSelf->__PVT__spr_dat_cfgr 
                       ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3235]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x2000000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x4000000U & (vlSelf->__PVT__spr_dat_cfgr 
                       ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3236]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x4000000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x8000000U & (vlSelf->__PVT__spr_dat_cfgr 
                       ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3237]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x8000000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x10000000U & (vlSelf->__PVT__spr_dat_cfgr 
                        ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3238]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x10000000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x20000000U & (vlSelf->__PVT__spr_dat_cfgr 
                        ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3239]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x20000000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if ((0x40000000U & (vlSelf->__PVT__spr_dat_cfgr 
                        ^ vlSelf->__Vtogcov__spr_dat_cfgr))) {
        ++(vlSymsp->__Vcoverage[3240]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x40000000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
    if (((vlSelf->__PVT__spr_dat_cfgr ^ vlSelf->__Vtogcov__spr_dat_cfgr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3241]);
        vlSelf->__Vtogcov__spr_dat_cfgr = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_cfgr) 
                                           | (0x80000000U 
                                              & vlSelf->__PVT__spr_dat_cfgr));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__2(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__2\n"); );
    // Init
    CData/*0:0*/ __PVT__ovforw;
    CData/*0:0*/ __PVT__or1200_alu__DOT__flagcomp;
    CData/*0:0*/ __PVT__or1200_alu__DOT__a_lt_b;
    IData/*31:0*/ __PVT__or1200_alu__DOT__result_sum;
    CData/*0:0*/ __PVT__or1200_alu__DOT__cy_sum;
    CData/*0:0*/ __PVT__or1200_alu__DOT__ov_sum;
    IData/*31:0*/ __PVT__or1200_alu__DOT__carry_in;
    IData/*31:0*/ __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned;
    // Body
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                >> 9U) ^ (IData)(vlSelf->__Vtogcov__flag)))) {
        ++(vlSymsp->__Vcoverage[3067]);
        vlSelf->__Vtogcov__flag = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                         >> 9U));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                >> 0xaU) ^ (IData)(vlSelf->__Vtogcov__carry)))) {
        ++(vlSymsp->__Vcoverage[3072]);
        vlSelf->__Vtogcov__carry = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                          >> 0xaU));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                >> 0xbU) ^ (IData)(vlSelf->__Vtogcov__sig_range)))) {
        ++(vlSymsp->__Vcoverage[3209]);
        vlSelf->__Vtogcov__sig_range = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                              >> 0xbU));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                >> 0xeU) ^ (IData)(vlSelf->or1200_genpc__DOT____Vtogcov__except_prefix)))) {
        ++(vlSymsp->__Vcoverage[3289]);
        vlSelf->or1200_genpc__DOT____Vtogcov__except_prefix 
            = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                     >> 0xeU));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
               ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3185]);
        vlSelf->__Vtogcov__sr = ((0x1fffeU & vlSelf->__Vtogcov__sr) 
                                 | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
               ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3186]);
        vlSelf->__Vtogcov__sr = ((0x1fffdU & vlSelf->__Vtogcov__sr) 
                                 | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
               ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3187]);
        vlSelf->__Vtogcov__sr = ((0x1fffbU & vlSelf->__Vtogcov__sr) 
                                 | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
               ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3188]);
        vlSelf->__Vtogcov__sr = ((0x1fff7U & vlSelf->__Vtogcov__sr) 
                                 | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                  ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3189]);
        vlSelf->__Vtogcov__sr = ((0x1ffefU & vlSelf->__Vtogcov__sr) 
                                 | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                  ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3190]);
        vlSelf->__Vtogcov__sr = ((0x1ffdfU & vlSelf->__Vtogcov__sr) 
                                 | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                  ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3191]);
        vlSelf->__Vtogcov__sr = ((0x1ffbfU & vlSelf->__Vtogcov__sr) 
                                 | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                  ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3192]);
        vlSelf->__Vtogcov__sr = ((0x1ff7fU & vlSelf->__Vtogcov__sr) 
                                 | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                   ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3193]);
        vlSelf->__Vtogcov__sr = ((0x1feffU & vlSelf->__Vtogcov__sr) 
                                 | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                   ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3194]);
        vlSelf->__Vtogcov__sr = ((0x1fdffU & vlSelf->__Vtogcov__sr) 
                                 | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                   ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3195]);
        vlSelf->__Vtogcov__sr = ((0x1fbffU & vlSelf->__Vtogcov__sr) 
                                 | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                   ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3196]);
        vlSelf->__Vtogcov__sr = ((0x1f7ffU & vlSelf->__Vtogcov__sr) 
                                 | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                    ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3197]);
        vlSelf->__Vtogcov__sr = ((0x1efffU & vlSelf->__Vtogcov__sr) 
                                 | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                    ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3198]);
        vlSelf->__Vtogcov__sr = ((0x1dfffU & vlSelf->__Vtogcov__sr) 
                                 | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                    ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3199]);
        vlSelf->__Vtogcov__sr = ((0x1bfffU & vlSelf->__Vtogcov__sr) 
                                 | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                    ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3200]);
        vlSelf->__Vtogcov__sr = ((0x17fffU & vlSelf->__Vtogcov__sr) 
                                 | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                     ^ vlSelf->__Vtogcov__sr))) {
        ++(vlSymsp->__Vcoverage[3201]);
        vlSelf->__Vtogcov__sr = ((0xffffU & vlSelf->__Vtogcov__sr) 
                                 | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr));
    }
    vlSelf->__PVT__immu_en = (1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                     >> 6U) & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started))));
    __PVT__or1200_alu__DOT__carry_in = ((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                         ? (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                  >> 0xaU))
                                         : 0U);
    vlSelf->__PVT__genpc_refetch = ((IData)(vlSelf->__PVT__or1200_if__DOT__saved) 
                                    & (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic));
    __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
        = ((2U & vlSelf->__PVT__dcpu_adr_o) ? ((1U 
                                                & vlSelf->__PVT__dcpu_adr_o)
                                                ? (vlSymsp->TOP__or1200_top.__PVT__dcqmem_dat_dc 
                                                   << 0x18U)
                                                : (vlSymsp->TOP__or1200_top.__PVT__dcqmem_dat_dc 
                                                   << 0x10U))
            : ((1U & vlSelf->__PVT__dcpu_adr_o) ? (vlSymsp->TOP__or1200_top.__PVT__dcqmem_dat_dc 
                                                   << 8U)
                : vlSymsp->TOP__or1200_top.__PVT__dcqmem_dat_dc));
    vlSelf->__PVT__dcpu_cycstb_o = ((~ (((IData)(vlSymsp->TOP.dbg_stall_i) 
                                         | (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                        | (IData)(vlSelf->__PVT__except_align))) 
                                    & (0U != (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)));
    if ((1U & (__PVT__or1200_alu__DOT__carry_in ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3734]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffffffeU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (1U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((2U & (__PVT__or1200_alu__DOT__carry_in ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3735]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffffffdU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (2U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((4U & (__PVT__or1200_alu__DOT__carry_in ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3736]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffffffbU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (4U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((8U & (__PVT__or1200_alu__DOT__carry_in ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3737]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffffff7U & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (8U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x10U & (__PVT__or1200_alu__DOT__carry_in 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3738]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffffffefU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x10U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x20U & (__PVT__or1200_alu__DOT__carry_in 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3739]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffffffdfU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x20U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x40U & (__PVT__or1200_alu__DOT__carry_in 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3740]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffffffbfU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x40U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x80U & (__PVT__or1200_alu__DOT__carry_in 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3741]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffffff7fU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x80U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x100U & (__PVT__or1200_alu__DOT__carry_in 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3742]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffffeffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x100U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x200U & (__PVT__or1200_alu__DOT__carry_in 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3743]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffffdffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x200U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x400U & (__PVT__or1200_alu__DOT__carry_in 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3744]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffffbffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x400U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x800U & (__PVT__or1200_alu__DOT__carry_in 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3745]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffff7ffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x800U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x1000U & (__PVT__or1200_alu__DOT__carry_in 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3746]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffffefffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x1000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x2000U & (__PVT__or1200_alu__DOT__carry_in 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3747]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffffdfffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x2000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x4000U & (__PVT__or1200_alu__DOT__carry_in 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3748]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffffbfffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x4000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x8000U & (__PVT__or1200_alu__DOT__carry_in 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3749]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffff7fffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x8000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x10000U & (__PVT__or1200_alu__DOT__carry_in 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3750]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffeffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x10000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x20000U & (__PVT__or1200_alu__DOT__carry_in 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3751]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffdffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x20000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x40000U & (__PVT__or1200_alu__DOT__carry_in 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3752]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfffbffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x40000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x80000U & (__PVT__or1200_alu__DOT__carry_in 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3753]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfff7ffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x80000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x100000U & (__PVT__or1200_alu__DOT__carry_in 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3754]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffefffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x100000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x200000U & (__PVT__or1200_alu__DOT__carry_in 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3755]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffdfffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x200000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x400000U & (__PVT__or1200_alu__DOT__carry_in 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3756]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xffbfffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x400000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x800000U & (__PVT__or1200_alu__DOT__carry_in 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3757]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xff7fffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x800000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x1000000U & (__PVT__or1200_alu__DOT__carry_in 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3758]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfeffffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x1000000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x2000000U & (__PVT__or1200_alu__DOT__carry_in 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3759]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfdffffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x2000000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x4000000U & (__PVT__or1200_alu__DOT__carry_in 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3760]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xfbffffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x4000000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x8000000U & (__PVT__or1200_alu__DOT__carry_in 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3761]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xf7ffffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x8000000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x10000000U & (__PVT__or1200_alu__DOT__carry_in 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3762]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xefffffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x10000000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x20000000U & (__PVT__or1200_alu__DOT__carry_in 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3763]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xdfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x20000000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if ((0x40000000U & (__PVT__or1200_alu__DOT__carry_in 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in))) {
        ++(vlSymsp->__Vcoverage[3764]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0xbfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x40000000U & __PVT__or1200_alu__DOT__carry_in));
    }
    if (((__PVT__or1200_alu__DOT__carry_in ^ vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3765]);
        vlSelf->or1200_alu__DOT____Vtogcov__carry_in 
            = ((0x7fffffffU & vlSelf->or1200_alu__DOT____Vtogcov__carry_in) 
               | (0x80000000U & __PVT__or1200_alu__DOT__carry_in));
    }
    __PVT__or1200_alu__DOT__cy_sum = (1U & (IData)(
                                                   (1ULL 
                                                    & ((((QData)((IData)(vlSelf->__PVT__operand_a)) 
                                                         + (QData)((IData)(vlSelf->__PVT__or1200_alu__DOT__b_mux))) 
                                                        + (QData)((IData)(__PVT__or1200_alu__DOT__carry_in))) 
                                                       >> 0x20U))));
    __PVT__or1200_alu__DOT__result_sum = ((vlSelf->__PVT__operand_a 
                                           + vlSelf->__PVT__or1200_alu__DOT__b_mux) 
                                          + __PVT__or1200_alu__DOT__carry_in);
    if (((IData)(vlSelf->__PVT__genpc_refetch) ^ (IData)(vlSelf->__Vtogcov__genpc_refetch))) {
        ++(vlSymsp->__Vcoverage[3279]);
        vlSelf->__Vtogcov__genpc_refetch = vlSelf->__PVT__genpc_refetch;
    }
    if ((1U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
               ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4293]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffffffeU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (1U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((2U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
               ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4294]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffffffdU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (2U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((4U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
               ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4295]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffffffbU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (4U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((8U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
               ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4296]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffffff7U & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (8U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x10U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                  ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4297]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffffffefU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x10U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x20U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                  ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4298]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffffffdfU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x20U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x40U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                  ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4299]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffffffbfU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x40U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x80U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                  ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4300]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffffff7fU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x80U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x100U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                   ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4301]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffffeffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x100U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x200U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                   ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4302]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffffdffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x200U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x400U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                   ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4303]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffffbffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x400U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x800U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                   ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4304]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffff7ffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x800U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x1000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                    ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4305]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffffefffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x1000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x2000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                    ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4306]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffffdfffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x2000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x4000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                    ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4307]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffffbfffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x4000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x8000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                    ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4308]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffff7fffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x8000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x10000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                     ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4309]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffeffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x10000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x20000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                     ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4310]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffdffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x20000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x40000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                     ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4311]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfffbffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x40000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x80000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                     ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4312]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfff7ffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x80000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x100000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                      ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4313]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffefffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x100000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x200000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                      ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4314]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffdfffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x200000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x400000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                      ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4315]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xffbfffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x400000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x800000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                      ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4316]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xff7fffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x800000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x1000000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                       ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4317]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfeffffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x1000000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x2000000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                       ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4318]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfdffffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x2000000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x4000000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                       ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4319]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xfbffffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x4000000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x8000000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                       ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4320]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xf7ffffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x8000000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x10000000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                        ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4321]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xefffffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x10000000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x20000000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                        ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4322]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xdfffffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x20000000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if ((0x40000000U & (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                        ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned))) {
        ++(vlSymsp->__Vcoverage[4323]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0xbfffffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x40000000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    if (((__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
          ^ vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4324]);
        vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned 
            = ((0x7fffffffU & vlSelf->or1200_lsu__DOT__or1200_mem2reg__DOT____Vtogcov__aligned) 
               | (0x80000000U & __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned));
    }
    vlSelf->__PVT__lsu_dataout = ((8U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                   ? __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned
                                   : ((4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                       ? ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                           ? __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned
                                           : ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                               ? ((
                                                   (- (IData)(
                                                              (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                               >> 0x1fU))) 
                                                   << 0x10U) 
                                                  | (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                     >> 0x10U))
                                               : (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                  >> 0x10U)))
                                       : ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                           ? ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                               ? ((
                                                   (- (IData)(
                                                              (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                               >> 0x1fU))) 
                                                   << 8U) 
                                                  | (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                     >> 0x18U))
                                               : (__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                  >> 0x18U))
                                           : __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned)));
    vlSelf->__PVT__lsu_stall = ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                & (IData)(vlSelf->__PVT__dcpu_cycstb_o));
    if (((IData)(__PVT__or1200_alu__DOT__cy_sum) ^ (IData)(vlSelf->or1200_alu__DOT____Vtogcov__cy_sum))) {
        ++(vlSymsp->__Vcoverage[3732]);
        vlSelf->or1200_alu__DOT____Vtogcov__cy_sum 
            = __PVT__or1200_alu__DOT__cy_sum;
    }
    if ((1U & ((~ (IData)((0U != __PVT__or1200_alu__DOT__result_sum))) 
               ^ (IData)(vlSelf->or1200_alu__DOT____Vtogcov__a_eq_b)))) {
        ++(vlSymsp->__Vcoverage[3666]);
        vlSelf->or1200_alu__DOT____Vtogcov__a_eq_b 
            = (1U & (~ (IData)((0U != __PVT__or1200_alu__DOT__result_sum))));
    }
    if ((1U & (__PVT__or1200_alu__DOT__result_sum ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3668]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffffffeU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (1U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((2U & (__PVT__or1200_alu__DOT__result_sum ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3669]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffffffdU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (2U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((4U & (__PVT__or1200_alu__DOT__result_sum ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3670]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffffffbU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (4U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((8U & (__PVT__or1200_alu__DOT__result_sum ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3671]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffffff7U & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (8U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x10U & (__PVT__or1200_alu__DOT__result_sum 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3672]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffffffefU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x10U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x20U & (__PVT__or1200_alu__DOT__result_sum 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3673]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffffffdfU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x20U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x40U & (__PVT__or1200_alu__DOT__result_sum 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3674]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffffffbfU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x40U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x80U & (__PVT__or1200_alu__DOT__result_sum 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3675]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffffff7fU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x80U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x100U & (__PVT__or1200_alu__DOT__result_sum 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3676]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffffeffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x100U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x200U & (__PVT__or1200_alu__DOT__result_sum 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3677]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffffdffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x200U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x400U & (__PVT__or1200_alu__DOT__result_sum 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3678]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffffbffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x400U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x800U & (__PVT__or1200_alu__DOT__result_sum 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3679]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffff7ffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x800U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x1000U & (__PVT__or1200_alu__DOT__result_sum 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3680]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffffefffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x1000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x2000U & (__PVT__or1200_alu__DOT__result_sum 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3681]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffffdfffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x2000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x4000U & (__PVT__or1200_alu__DOT__result_sum 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3682]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffffbfffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x4000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x8000U & (__PVT__or1200_alu__DOT__result_sum 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3683]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffff7fffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x8000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x10000U & (__PVT__or1200_alu__DOT__result_sum 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3684]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffeffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x10000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x20000U & (__PVT__or1200_alu__DOT__result_sum 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3685]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffdffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x20000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x40000U & (__PVT__or1200_alu__DOT__result_sum 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3686]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfffbffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x40000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x80000U & (__PVT__or1200_alu__DOT__result_sum 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3687]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfff7ffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x80000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x100000U & (__PVT__or1200_alu__DOT__result_sum 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3688]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffefffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x100000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x200000U & (__PVT__or1200_alu__DOT__result_sum 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3689]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffdfffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x200000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x400000U & (__PVT__or1200_alu__DOT__result_sum 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3690]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xffbfffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x400000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x800000U & (__PVT__or1200_alu__DOT__result_sum 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3691]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xff7fffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x800000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x1000000U & (__PVT__or1200_alu__DOT__result_sum 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3692]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfeffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x1000000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x2000000U & (__PVT__or1200_alu__DOT__result_sum 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3693]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfdffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x2000000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x4000000U & (__PVT__or1200_alu__DOT__result_sum 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3694]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xfbffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x4000000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x8000000U & (__PVT__or1200_alu__DOT__result_sum 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3695]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xf7ffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x8000000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x10000000U & (__PVT__or1200_alu__DOT__result_sum 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3696]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xefffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x10000000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x20000000U & (__PVT__or1200_alu__DOT__result_sum 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3697]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xdfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x20000000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if ((0x40000000U & (__PVT__or1200_alu__DOT__result_sum 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum))) {
        ++(vlSymsp->__Vcoverage[3698]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0xbfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x40000000U & __PVT__or1200_alu__DOT__result_sum));
    }
    if (((__PVT__or1200_alu__DOT__result_sum ^ vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3699]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_sum 
            = ((0x7fffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_sum) 
               | (0x80000000U & __PVT__or1200_alu__DOT__result_sum));
    }
    vlSelf->__PVT__alu_dataout = ((0x10U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                   ? ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                       ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                       : ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                           ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                           : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? 
                                                  (vlSelf->__PVT__operand_b 
                                                   << 0x10U)
                                                   : vlSelf->__PVT__or1200_alu__DOT__result_and))))
                                   : ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                       ? ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                           ? ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? 
                                                  ((0U 
                                                    == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                    ? 
                                                   ((1U 
                                                     & vlSelf->__PVT__operand_a)
                                                     ? 1U
                                                     : 
                                                    ((2U 
                                                      & vlSelf->__PVT__operand_a)
                                                      ? 2U
                                                      : 
                                                     ((4U 
                                                       & vlSelf->__PVT__operand_a)
                                                       ? 3U
                                                       : 
                                                      ((8U 
                                                        & vlSelf->__PVT__operand_a)
                                                        ? 4U
                                                        : 
                                                       ((0x10U 
                                                         & vlSelf->__PVT__operand_a)
                                                         ? 5U
                                                         : 
                                                        ((0x20U 
                                                          & vlSelf->__PVT__operand_a)
                                                          ? 6U
                                                          : 
                                                         ((0x40U 
                                                           & vlSelf->__PVT__operand_a)
                                                           ? 7U
                                                           : 
                                                          ((0x80U 
                                                            & vlSelf->__PVT__operand_a)
                                                            ? 8U
                                                            : 
                                                           ((0x100U 
                                                             & vlSelf->__PVT__operand_a)
                                                             ? 9U
                                                             : 
                                                            ((0x200U 
                                                              & vlSelf->__PVT__operand_a)
                                                              ? 0xaU
                                                              : 
                                                             ((0x400U 
                                                               & vlSelf->__PVT__operand_a)
                                                               ? 0xbU
                                                               : 
                                                              ((0x800U 
                                                                & vlSelf->__PVT__operand_a)
                                                                ? 0xcU
                                                                : 
                                                               ((0x1000U 
                                                                 & vlSelf->__PVT__operand_a)
                                                                 ? 0xdU
                                                                 : 
                                                                ((0x2000U 
                                                                  & vlSelf->__PVT__operand_a)
                                                                  ? 0xeU
                                                                  : 
                                                                 ((0x4000U 
                                                                   & vlSelf->__PVT__operand_a)
                                                                   ? 0xfU
                                                                   : 
                                                                  ((0x8000U 
                                                                    & vlSelf->__PVT__operand_a)
                                                                    ? 0x10U
                                                                    : 
                                                                   ((0x10000U 
                                                                     & vlSelf->__PVT__operand_a)
                                                                     ? 0x11U
                                                                     : 
                                                                    ((0x20000U 
                                                                      & vlSelf->__PVT__operand_a)
                                                                      ? 0x12U
                                                                      : 
                                                                     ((0x40000U 
                                                                       & vlSelf->__PVT__operand_a)
                                                                       ? 0x13U
                                                                       : 
                                                                      ((0x80000U 
                                                                        & vlSelf->__PVT__operand_a)
                                                                        ? 0x14U
                                                                        : 
                                                                       ((0x100000U 
                                                                         & vlSelf->__PVT__operand_a)
                                                                         ? 0x15U
                                                                         : 
                                                                        ((0x200000U 
                                                                          & vlSelf->__PVT__operand_a)
                                                                          ? 0x16U
                                                                          : 
                                                                         ((0x400000U 
                                                                           & vlSelf->__PVT__operand_a)
                                                                           ? 0x17U
                                                                           : 
                                                                          ((0x800000U 
                                                                            & vlSelf->__PVT__operand_a)
                                                                            ? 0x18U
                                                                            : 
                                                                           ((0x1000000U 
                                                                             & vlSelf->__PVT__operand_a)
                                                                             ? 0x19U
                                                                             : 
                                                                            ((0x2000000U 
                                                                              & vlSelf->__PVT__operand_a)
                                                                              ? 0x1aU
                                                                              : 
                                                                             ((0x4000000U 
                                                                               & vlSelf->__PVT__operand_a)
                                                                               ? 0x1bU
                                                                               : 
                                                                              ((0x8000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                ? 0x1cU
                                                                                : 
                                                                               ((0x10000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 0x1dU
                                                                                 : 
                                                                                ((0x20000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 0x1eU
                                                                                 : 
                                                                                ((0x40000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 0x1fU
                                                                                 : 
                                                                                ((vlSelf->__PVT__operand_a 
                                                                                >> 0x1fU)
                                                                                 ? 0x20U
                                                                                 : 0U))))))))))))))))))))))))))))))))
                                                    : 
                                                   ((vlSelf->__PVT__operand_a 
                                                     >> 0x1fU)
                                                     ? 0x20U
                                                     : 
                                                    ((0x40000000U 
                                                      & vlSelf->__PVT__operand_a)
                                                      ? 0x1fU
                                                      : 
                                                     ((0x20000000U 
                                                       & vlSelf->__PVT__operand_a)
                                                       ? 0x1eU
                                                       : 
                                                      ((0x10000000U 
                                                        & vlSelf->__PVT__operand_a)
                                                        ? 0x1dU
                                                        : 
                                                       ((0x8000000U 
                                                         & vlSelf->__PVT__operand_a)
                                                         ? 0x1cU
                                                         : 
                                                        ((0x4000000U 
                                                          & vlSelf->__PVT__operand_a)
                                                          ? 0x1bU
                                                          : 
                                                         ((0x2000000U 
                                                           & vlSelf->__PVT__operand_a)
                                                           ? 0x1aU
                                                           : 
                                                          ((0x1000000U 
                                                            & vlSelf->__PVT__operand_a)
                                                            ? 0x19U
                                                            : 
                                                           ((0x800000U 
                                                             & vlSelf->__PVT__operand_a)
                                                             ? 0x18U
                                                             : 
                                                            ((0x400000U 
                                                              & vlSelf->__PVT__operand_a)
                                                              ? 0x17U
                                                              : 
                                                             ((0x200000U 
                                                               & vlSelf->__PVT__operand_a)
                                                               ? 0x16U
                                                               : 
                                                              ((0x100000U 
                                                                & vlSelf->__PVT__operand_a)
                                                                ? 0x15U
                                                                : 
                                                               ((0x80000U 
                                                                 & vlSelf->__PVT__operand_a)
                                                                 ? 0x14U
                                                                 : 
                                                                ((0x40000U 
                                                                  & vlSelf->__PVT__operand_a)
                                                                  ? 0x13U
                                                                  : 
                                                                 ((0x20000U 
                                                                   & vlSelf->__PVT__operand_a)
                                                                   ? 0x12U
                                                                   : 
                                                                  ((0x10000U 
                                                                    & vlSelf->__PVT__operand_a)
                                                                    ? 0x11U
                                                                    : 
                                                                   ((0x8000U 
                                                                     & vlSelf->__PVT__operand_a)
                                                                     ? 0x10U
                                                                     : 
                                                                    ((0x4000U 
                                                                      & vlSelf->__PVT__operand_a)
                                                                      ? 0xfU
                                                                      : 
                                                                     ((0x2000U 
                                                                       & vlSelf->__PVT__operand_a)
                                                                       ? 0xeU
                                                                       : 
                                                                      ((0x1000U 
                                                                        & vlSelf->__PVT__operand_a)
                                                                        ? 0xdU
                                                                        : 
                                                                       ((0x800U 
                                                                         & vlSelf->__PVT__operand_a)
                                                                         ? 0xcU
                                                                         : 
                                                                        ((0x400U 
                                                                          & vlSelf->__PVT__operand_a)
                                                                          ? 0xbU
                                                                          : 
                                                                         ((0x200U 
                                                                           & vlSelf->__PVT__operand_a)
                                                                           ? 0xaU
                                                                           : 
                                                                          ((0x100U 
                                                                            & vlSelf->__PVT__operand_a)
                                                                            ? 9U
                                                                            : 
                                                                           ((0x80U 
                                                                             & vlSelf->__PVT__operand_a)
                                                                             ? 8U
                                                                             : 
                                                                            ((0x40U 
                                                                              & vlSelf->__PVT__operand_a)
                                                                              ? 7U
                                                                              : 
                                                                             ((0x20U 
                                                                               & vlSelf->__PVT__operand_a)
                                                                               ? 6U
                                                                               : 
                                                                              ((0x10U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                ? 5U
                                                                                : 
                                                                               ((8U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 4U
                                                                                 : 
                                                                                ((4U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 3U
                                                                                 : 
                                                                                ((2U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 2U
                                                                                 : 
                                                                                ((1U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 1U
                                                                                 : 0U)))))))))))))))))))))))))))))))))
                                                   : 
                                                  ((0x200U 
                                                    & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                                    ? vlSelf->__PVT__operand_a
                                                    : vlSelf->__PVT__operand_b))
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__operand_a
                                                   : vlSelf->__PVT__or1200_alu__DOT__extended))
                                           : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? vlSelf->__PVT__mult_mac_result
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__mult_mac_result
                                                   : vlSelf->__PVT__or1200_alu__DOT__shifted_rotated)))
                                       : ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                           ? ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                                   : vlSelf->__PVT__mult_mac_result)
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? 
                                                  (vlSelf->__PVT__operand_a 
                                                   ^ vlSelf->__PVT__operand_b)
                                                   : 
                                                  (vlSelf->__PVT__operand_a 
                                                   | vlSelf->__PVT__operand_b)))
                                           : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                                   : __PVT__or1200_alu__DOT__result_sum)
                                               : __PVT__or1200_alu__DOT__result_sum))));
    __PVT__or1200_alu__DOT__ov_sum = (1U & (((((~ (vlSelf->__PVT__operand_a 
                                                   >> 0x1fU)) 
                                               & (~ 
                                                  (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                                                   >> 0x1fU))) 
                                              & (__PVT__or1200_alu__DOT__result_sum 
                                                 >> 0x1fU)) 
                                             | ((((~ 
                                                   (vlSelf->__PVT__operand_a 
                                                    >> 0x1fU)) 
                                                  & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                                                     >> 0x1fU)) 
                                                 & (__PVT__or1200_alu__DOT__result_sum 
                                                    >> 0x1fU)) 
                                                & (2U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) 
                                            | (((vlSelf->__PVT__operand_a 
                                                 & vlSelf->__PVT__or1200_alu__DOT__b_mux) 
                                                >> 0x1fU) 
                                               & (~ 
                                                  (__PVT__or1200_alu__DOT__result_sum 
                                                   >> 0x1fU)))));
    __PVT__or1200_alu__DOT__a_lt_b = (1U & ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))
                                             ? ((((vlSelf->__PVT__operand_a 
                                                   >> 0x1fU) 
                                                  & (~ 
                                                     (vlSelf->__PVT__operand_b 
                                                      >> 0x1fU))) 
                                                 | (((~ 
                                                      (vlSelf->__PVT__operand_a 
                                                       >> 0x1fU)) 
                                                     & (~ 
                                                        (vlSelf->__PVT__operand_b 
                                                         >> 0x1fU))) 
                                                    & (__PVT__or1200_alu__DOT__result_sum 
                                                       >> 0x1fU))) 
                                                | (((vlSelf->__PVT__operand_a 
                                                     & vlSelf->__PVT__operand_b) 
                                                    & __PVT__or1200_alu__DOT__result_sum) 
                                                   >> 0x1fU))
                                             : (vlSelf->__PVT__operand_a 
                                                < vlSelf->__PVT__operand_b)));
    if (((IData)(vlSelf->__PVT__lsu_stall) ^ (IData)(vlSelf->__Vtogcov__lsu_stall))) {
        ++(vlSymsp->__Vcoverage[3080]);
        vlSelf->__Vtogcov__lsu_stall = vlSelf->__PVT__lsu_stall;
    }
    if ((1U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2960]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffffffeU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (1U & vlSelf->__PVT__alu_dataout));
    }
    if ((2U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2961]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffffffdU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (2U & vlSelf->__PVT__alu_dataout));
    }
    if ((4U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2962]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffffffbU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (4U & vlSelf->__PVT__alu_dataout));
    }
    if ((8U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2963]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffffff7U 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (8U & vlSelf->__PVT__alu_dataout));
    }
    if ((0x10U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2964]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffffffefU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x10U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x20U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2965]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffffffdfU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x20U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x40U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2966]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffffffbfU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x40U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x80U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2967]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffffff7fU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x80U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x100U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2968]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffffeffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x100U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x200U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2969]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffffdffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x200U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x400U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2970]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffffbffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x400U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x800U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2971]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffff7ffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x800U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x1000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2972]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffffefffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x1000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x2000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2973]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffffdfffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x2000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x4000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2974]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffffbfffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x4000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x8000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2975]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffff7fffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x8000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x10000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2976]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffeffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x10000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x20000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2977]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffdffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x20000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x40000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2978]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfffbffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x40000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x80000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2979]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfff7ffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x80000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x100000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2980]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffefffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x100000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x200000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2981]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffdfffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x200000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x400000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2982]);
        vlSelf->__Vtogcov__alu_dataout = ((0xffbfffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x400000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x800000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2983]);
        vlSelf->__Vtogcov__alu_dataout = ((0xff7fffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x800000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x1000000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2984]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfeffffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x1000000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x2000000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2985]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfdffffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x2000000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x4000000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2986]);
        vlSelf->__Vtogcov__alu_dataout = ((0xfbffffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x4000000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x8000000U & (vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2987]);
        vlSelf->__Vtogcov__alu_dataout = ((0xf7ffffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x8000000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x10000000U & (vlSelf->__PVT__alu_dataout 
                        ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2988]);
        vlSelf->__Vtogcov__alu_dataout = ((0xefffffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x10000000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x20000000U & (vlSelf->__PVT__alu_dataout 
                        ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2989]);
        vlSelf->__Vtogcov__alu_dataout = ((0xdfffffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x20000000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if ((0x40000000U & (vlSelf->__PVT__alu_dataout 
                        ^ vlSelf->__Vtogcov__alu_dataout))) {
        ++(vlSymsp->__Vcoverage[2990]);
        vlSelf->__Vtogcov__alu_dataout = ((0xbfffffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x40000000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if (((vlSelf->__PVT__alu_dataout ^ vlSelf->__Vtogcov__alu_dataout) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2991]);
        vlSelf->__Vtogcov__alu_dataout = ((0x7fffffffU 
                                           & vlSelf->__Vtogcov__alu_dataout) 
                                          | (0x80000000U 
                                             & vlSelf->__PVT__alu_dataout));
    }
    if (((IData)(__PVT__or1200_alu__DOT__ov_sum) ^ (IData)(vlSelf->or1200_alu__DOT____Vtogcov__ov_sum))) {
        ++(vlSymsp->__Vcoverage[3733]);
        vlSelf->or1200_alu__DOT____Vtogcov__ov_sum 
            = __PVT__or1200_alu__DOT__ov_sum;
    }
    __PVT__ovforw = ((((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                       | (2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                      | (0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                     & (IData)(__PVT__or1200_alu__DOT__ov_sum));
    if (((IData)(__PVT__or1200_alu__DOT__a_lt_b) ^ (IData)(vlSelf->or1200_alu__DOT____Vtogcov__a_lt_b))) {
        ++(vlSymsp->__Vcoverage[3667]);
        vlSelf->or1200_alu__DOT____Vtogcov__a_lt_b 
            = __PVT__or1200_alu__DOT__a_lt_b;
    }
    vlSelf->__PVT__cyforw = (((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                              | (0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))
                              ? (IData)(__PVT__or1200_alu__DOT__cy_sum)
                              : ((2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                 & (IData)(__PVT__or1200_alu__DOT__a_lt_b)));
    __PVT__or1200_alu__DOT__flagcomp = (1U & ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))
                                               ? ((~ 
                                                   ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) 
                                                    >> 1U)) 
                                                  & ((1U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))
                                                      ? 
                                                     ((~ (IData)(
                                                                 (0U 
                                                                  != __PVT__or1200_alu__DOT__result_sum))) 
                                                      | (IData)(__PVT__or1200_alu__DOT__a_lt_b))
                                                      : (IData)(__PVT__or1200_alu__DOT__a_lt_b)))
                                               : ((2U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))
                                                    ? 
                                                   (~ (IData)(__PVT__or1200_alu__DOT__a_lt_b))
                                                    : 
                                                   (~ 
                                                    ((~ (IData)(
                                                                (0U 
                                                                 != __PVT__or1200_alu__DOT__result_sum))) 
                                                     | (IData)(__PVT__or1200_alu__DOT__a_lt_b))))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))
                                                    ? 
                                                   (0U 
                                                    != __PVT__or1200_alu__DOT__result_sum)
                                                    : 
                                                   (~ (IData)(
                                                              (0U 
                                                               != __PVT__or1200_alu__DOT__result_sum)))))));
    if (((IData)(__PVT__ovforw) ^ (IData)(vlSelf->__Vtogcov__ovforw))) {
        ++(vlSymsp->__Vcoverage[3075]);
        vlSelf->__Vtogcov__ovforw = __PVT__ovforw;
    }
    vlSelf->__Vcellinp__or1200_sprs__ovforw = ((IData)(__PVT__ovforw) 
                                               | (IData)(vlSelf->__PVT__ovforw_mult_mac));
    if (((IData)(vlSelf->__PVT__cyforw) ^ (IData)(vlSelf->__Vtogcov__cyforw))) {
        ++(vlSymsp->__Vcoverage[3073]);
        vlSelf->__Vtogcov__cyforw = vlSelf->__PVT__cyforw;
    }
    if (((IData)(__PVT__or1200_alu__DOT__flagcomp) 
         ^ (IData)(vlSelf->__Vtogcov__flagforw_alu))) {
        ++(vlSymsp->__Vcoverage[3070]);
        vlSelf->__Vtogcov__flagforw_alu = __PVT__or1200_alu__DOT__flagcomp;
    }
    vlSelf->__PVT__flagforw = ((0x10U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                               & (IData)(__PVT__or1200_alu__DOT__flagcomp));
    if (((IData)(vlSelf->__PVT__flagforw) ^ (IData)(vlSelf->__Vtogcov__flagforw))) {
        ++(vlSymsp->__Vcoverage[3068]);
        vlSelf->__Vtogcov__flagforw = vlSelf->__PVT__flagforw;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__3(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__3\n"); );
    // Body
    vlSelf->__PVT__flag_we = ((0x10U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                              & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_mvspr)));
    vlSelf->__PVT__except_dtlbmiss = ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_err_dmmu) 
                                      & (0xdU == (IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_tag_dmmu)));
    vlSelf->__PVT__except_dmmufault = ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_err_dmmu) 
                                       & (0xcU == (IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_tag_dmmu)));
    vlSelf->__PVT__except_dbuserr = ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_err_dmmu) 
                                     & (0xbU == (IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_tag_dmmu)));
    if (((IData)(vlSelf->__PVT__flag_we) ^ (IData)(vlSelf->__Vtogcov__flag_we))) {
        ++(vlSymsp->__Vcoverage[3069]);
        vlSelf->__Vtogcov__flag_we = vlSelf->__PVT__flag_we;
    }
    if (((IData)(vlSelf->__PVT__except_dtlbmiss) ^ (IData)(vlSelf->__Vtogcov__except_dtlbmiss))) {
        ++(vlSymsp->__Vcoverage[3282]);
        vlSelf->__Vtogcov__except_dtlbmiss = vlSelf->__PVT__except_dtlbmiss;
    }
    if (((IData)(vlSelf->__PVT__except_dmmufault) ^ (IData)(vlSelf->__Vtogcov__except_dmmufault))) {
        ++(vlSymsp->__Vcoverage[3283]);
        vlSelf->__Vtogcov__except_dmmufault = vlSelf->__PVT__except_dmmufault;
    }
    if (((IData)(vlSelf->__PVT__except_dbuserr) ^ (IData)(vlSelf->__Vtogcov__except_dbuserr))) {
        ++(vlSymsp->__Vcoverage[3288]);
        vlSelf->__Vtogcov__except_dbuserr = vlSelf->__PVT__except_dbuserr;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__4(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__4\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_spr_read) 
         ^ (IData)(vlSelf->__Vtogcov__ex_spr_read))) {
        ++(vlSymsp->__Vcoverage[3243]);
        vlSelf->__Vtogcov__ex_spr_read = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_spr_read;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_spr_write) 
         ^ (IData)(vlSelf->__Vtogcov__ex_spr_write))) {
        ++(vlSymsp->__Vcoverage[3244]);
        vlSelf->__Vtogcov__ex_spr_write = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_spr_write;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__5(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__5\n"); );
    // Body
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                >> 0xbU) ^ (IData)(vlSelf->or1200_fpu__DOT____Vtogcov__spr_cs)))) {
        ++(vlSymsp->__Vcoverage[3842]);
        vlSelf->or1200_fpu__DOT____Vtogcov__spr_cs 
            = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 0xbU));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                >> 5U) ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__spr_cs)))) {
        ++(vlSymsp->__Vcoverage[3843]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__spr_cs 
            = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 5U));
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__fpcsr_we) 
         ^ (IData)(vlSelf->__Vtogcov__fpcsr_we))) {
        ++(vlSymsp->__Vcoverage[3166]);
        vlSelf->__Vtogcov__fpcsr_we = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__fpcsr_we;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__epcr_we) 
         ^ (IData)(vlSelf->__Vtogcov__epcr_we))) {
        ++(vlSymsp->__Vcoverage[3081]);
        vlSelf->__Vtogcov__epcr_we = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__epcr_we;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__eear_we) 
         ^ (IData)(vlSelf->__Vtogcov__eear_we))) {
        ++(vlSymsp->__Vcoverage[3082]);
        vlSelf->__Vtogcov__eear_we = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__eear_we;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__esr_we) 
         ^ (IData)(vlSelf->__Vtogcov__esr_we))) {
        ++(vlSymsp->__Vcoverage[3083]);
        vlSelf->__Vtogcov__esr_we = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__esr_we;
    }
    if (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r) {
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we) {
            ++(vlSymsp->__Vcoverage[3406]);
            vlSelf->__PVT__or1200_genpc__DOT__pc = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o;
        } else {
            vlSelf->__PVT__or1200_genpc__DOT__pc = 
                ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start)
                  ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                  : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc);
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)))) {
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start)))) {
                ++(vlSymsp->__Vcoverage[3404]);
            }
            if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start) {
                ++(vlSymsp->__Vcoverage[3406]);
            }
        }
        vlSelf->__PVT__ex_branch_taken = (1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)) 
                                                & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start))));
    } else {
        vlSelf->__PVT__ex_branch_taken = (1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)) 
                                                & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start) 
                                                   | ((4U 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                       ? 
                                                      ((2U 
                                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                        ? 
                                                       (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                         ? 
                                                        (~ 
                                                         (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                          >> 9U))
                                                         : 
                                                        (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                         >> 9U)))
                                                       : 
                                                      ((2U 
                                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                        ? 
                                                       (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                        : (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))))));
        vlSelf->__PVT__or1200_genpc__DOT__pc = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)
                                                 ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                                 : 
                                                ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start)
                                                  ? 
                                                 ((((0x4000U 
                                                     & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                                     ? 0xf0000U
                                                     : 0U) 
                                                   << 0xcU) 
                                                  | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type) 
                                                     << 8U))
                                                  : 
                                                 ((4U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                     ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                                     : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                     ? 
                                                    ((0x200U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                                      ? 
                                                     (((IData)(1U) 
                                                       + vlSelf->__PVT__or1200_genpc__DOT__pcreg) 
                                                      << 2U)
                                                      : 
                                                     (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                                                      << 2U))
                                                     : 
                                                    ((0x200U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                                      ? 
                                                     (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                                                      << 2U)
                                                      : 
                                                     (((IData)(1U) 
                                                       + vlSelf->__PVT__or1200_genpc__DOT__pcreg) 
                                                      << 2U))))
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                     ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                                     : vlSelf->__PVT__operand_b)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                     ? 
                                                    (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                                                     << 2U)
                                                     : 
                                                    (((IData)(1U) 
                                                      + vlSelf->__PVT__or1200_genpc__DOT__pcreg) 
                                                     << 2U))))));
    }
    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r)))) {
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we) {
            ++(vlSymsp->__Vcoverage[3406]);
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)))) {
            if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start) {
                ++(vlSymsp->__Vcoverage[3405]);
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start)))) {
                if ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) {
                    if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) {
                        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)))) {
                            ++(vlSymsp->__Vcoverage[3403]);
                        }
                        if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) {
                            ++(vlSymsp->__Vcoverage[3406]);
                        }
                    }
                    if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op) 
                                  >> 1U)))) {
                        if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) {
                            ++(vlSymsp->__Vcoverage[3402]);
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                          >> 9U)))) {
                                ++(vlSymsp->__Vcoverage[3401]);
                            }
                            if ((0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
                                ++(vlSymsp->__Vcoverage[3400]);
                            }
                        }
                        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)))) {
                            ++(vlSymsp->__Vcoverage[3399]);
                            if ((0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
                                ++(vlSymsp->__Vcoverage[3397]);
                            }
                            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                          >> 9U)))) {
                                ++(vlSymsp->__Vcoverage[3398]);
                            }
                        }
                    }
                }
                if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op) 
                              >> 2U)))) {
                    if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op) 
                                  >> 1U)))) {
                        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)))) {
                            ++(vlSymsp->__Vcoverage[3394]);
                        }
                        if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) {
                            ++(vlSymsp->__Vcoverage[3395]);
                        }
                    }
                    if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) {
                        if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) {
                            ++(vlSymsp->__Vcoverage[3406]);
                        }
                        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)))) {
                            ++(vlSymsp->__Vcoverage[3396]);
                        }
                    }
                }
            }
        }
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we) 
         ^ (IData)(vlSelf->__Vtogcov__pc_we))) {
        ++(vlSymsp->__Vcoverage[3084]);
        vlSelf->__Vtogcov__pc_we = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we;
    }
    if (((IData)(vlSelf->__PVT__ex_branch_taken) ^ (IData)(vlSelf->__Vtogcov__ex_branch_taken))) {
        ++(vlSymsp->__Vcoverage[3066]);
        vlSelf->__Vtogcov__ex_branch_taken = vlSelf->__PVT__ex_branch_taken;
    }
    if ((1U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3351]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffffffeU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (1U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((2U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3352]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffffffdU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (2U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((4U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3353]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffffffbU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (4U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((8U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3354]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffffff7U & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (8U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3355]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffffffefU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x10U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3356]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffffffdfU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x20U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3357]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffffffbfU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x40U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3358]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffffff7fU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x80U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3359]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffffeffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x100U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3360]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffffdffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x200U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3361]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffffbffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x400U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3362]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffff7ffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x800U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3363]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffffefffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x1000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3364]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffffdfffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x2000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3365]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffffbfffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x4000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3366]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffff7fffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x8000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3367]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffeffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x10000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3368]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffdffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x20000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3369]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfffbffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x40000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3370]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfff7ffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x80000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3371]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffefffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x100000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3372]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffdfffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x200000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3373]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xffbfffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x400000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3374]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xff7fffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x800000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3375]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfeffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x1000000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3376]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfdffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x2000000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3377]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xfbffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x4000000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3378]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xf7ffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x8000000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                        ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3379]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xefffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x10000000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                        ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3380]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xdfffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x20000000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_genpc__DOT__pc 
                        ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc))) {
        ++(vlSymsp->__Vcoverage[3381]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0xbfffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x40000000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
    if (((vlSelf->__PVT__or1200_genpc__DOT__pc ^ vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3382]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pc = 
            ((0x7fffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pc) 
             | (0x80000000U & vlSelf->__PVT__or1200_genpc__DOT__pc));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__6(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__6\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot) 
         ^ (IData)(vlSelf->__Vtogcov__no_more_dslot))) {
        ++(vlSymsp->__Vcoverage[3242]);
        vlSelf->__Vtogcov__no_more_dslot = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot;
    }
    vlSelf->__PVT__icpu_adr_o = ((((((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                                     & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start))) 
                                    & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we))) 
                                   & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r))) 
                                  & ((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_rty_ic) 
                                     | (IData)(vlSelf->__PVT__genpc_refetch)))
                                  ? vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu
                                  : ((0xfffffffcU & vlSelf->__PVT__or1200_genpc__DOT__pc) 
                                     | ((IData)(vlSelf->__PVT__ex_branch_taken) 
                                        | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we))));
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__7(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__7\n"); );
    // Body
    vlSelf->__PVT__except_itlbmiss = (1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                                            & ((IData)(vlSelf->__PVT__or1200_if__DOT__saved)
                                                ? (IData)(vlSelf->__PVT__or1200_if__DOT__err_saved)
                                                : ((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                                                   & (0xdU 
                                                      == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu))))));
    vlSelf->__PVT__except_immufault = (1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                                             & ((IData)(vlSelf->__PVT__or1200_if__DOT__saved)
                                                 ? 
                                                ((IData)(vlSelf->__PVT__or1200_if__DOT__err_saved) 
                                                 >> 1U)
                                                 : 
                                                ((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                                                 & (0xcU 
                                                    == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu))))));
    vlSelf->__PVT__except_ibuserr = (1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                                           & ((IData)(vlSelf->__PVT__or1200_if__DOT__saved)
                                               ? ((IData)(vlSelf->__PVT__or1200_if__DOT__err_saved) 
                                                  >> 2U)
                                               : ((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                                                  & (0xbU 
                                                     == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu))))));
    vlSelf->__PVT__if_stall = (1U & (((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)) 
                                      & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic))) 
                                     & (~ (IData)(vlSelf->__PVT__or1200_if__DOT__saved))));
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
               ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[2992]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
               ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[2993]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
               ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[2994]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
               ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[2995]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                  ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[2996]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x10U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                  ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[2997]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x20U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                  ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[2998]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x40U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                  ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[2999]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x80U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                   ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3000]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x100U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                   ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3001]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x200U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                   ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3002]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x400U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                   ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3003]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x800U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                    ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3004]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x1000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                    ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3005]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x2000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                    ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3006]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x4000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                    ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3007]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x8000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                     ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3008]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x10000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                     ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3009]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x20000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                     ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3010]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x40000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                     ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3011]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x80000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                      ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3012]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x100000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                      ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3013]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x200000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                      ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3014]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x400000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                      ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3015]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x800000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                       ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3016]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x1000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                       ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3017]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x2000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                       ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3018]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x4000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                       ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3019]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x8000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                        ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3020]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x10000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                        ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3021]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x20000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
                        ^ vlSelf->__Vtogcov__sprs_dataout))) {
        ++(vlSymsp->__Vcoverage[3022]);
        vlSelf->__Vtogcov__sprs_dataout = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x40000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux 
          ^ vlSelf->__Vtogcov__sprs_dataout) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3023]);
        vlSelf->__Vtogcov__sprs_dataout = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__sprs_dataout) 
                                           | (0x80000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux));
    }
    vlSelf->__PVT__rf_dataw = ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                ? 0U : ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                         ? ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                             ? ((IData)(8U) 
                                                + vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc)
                                             : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux)
                                         : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                             ? vlSelf->__PVT__lsu_dataout
                                             : vlSelf->__PVT__alu_dataout)));
    if (((IData)(vlSelf->__PVT__except_itlbmiss) ^ (IData)(vlSelf->__Vtogcov__except_itlbmiss))) {
        ++(vlSymsp->__Vcoverage[3285]);
        vlSelf->__Vtogcov__except_itlbmiss = vlSelf->__PVT__except_itlbmiss;
    }
    if (((IData)(vlSelf->__PVT__except_immufault) ^ (IData)(vlSelf->__Vtogcov__except_immufault))) {
        ++(vlSymsp->__Vcoverage[3286]);
        vlSelf->__Vtogcov__except_immufault = vlSelf->__PVT__except_immufault;
    }
    if (((IData)(vlSelf->__PVT__except_ibuserr) ^ (IData)(vlSelf->__Vtogcov__except_ibuserr))) {
        ++(vlSymsp->__Vcoverage[3287]);
        vlSelf->__Vtogcov__except_ibuserr = vlSelf->__PVT__except_ibuserr;
    }
    if (((IData)(vlSelf->__PVT__if_stall) ^ (IData)(vlSelf->__Vtogcov__if_stall))) {
        ++(vlSymsp->__Vcoverage[3245]);
        vlSelf->__Vtogcov__if_stall = vlSelf->__PVT__if_stall;
    }
    vlSelf->__PVT__id_freeze = (((((IData)(vlSelf->__PVT__lsu_stall) 
                                   | ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                      & (IData)(vlSelf->__PVT__if_stall))) 
                                  | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt))) 
                                 | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) 
                                | (IData)(vlSymsp->TOP.dbg_stall_i));
    vlSelf->__PVT__wb_freeze = ((((((IData)(vlSelf->__PVT__lsu_stall) 
                                    | ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                       & (IData)(vlSelf->__PVT__if_stall))) 
                                   | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt))) 
                                  | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) 
                                 | (IData)(vlSymsp->TOP.dbg_stall_i)) 
                                | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_ex));
    vlSelf->__PVT__muxed_b = ((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b))
                               ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm
                               : ((2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b))
                                   ? vlSelf->__PVT__rf_dataw
                                   : ((3U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_b))
                                       ? vlSelf->__PVT__wb_forw
                                       : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__do_a)));
    vlSelf->__PVT__muxed_a = ((2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_a))
                               ? vlSelf->__PVT__rf_dataw
                               : ((3U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_a))
                                   ? vlSelf->__PVT__wb_forw
                                   : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    if (((IData)(vlSelf->__PVT__id_freeze) ^ (IData)(vlSelf->__Vtogcov__id_freeze))) {
        ++(vlSymsp->__Vcoverage[2758]);
        vlSelf->__Vtogcov__id_freeze = vlSelf->__PVT__id_freeze;
    }
    vlSelf->__PVT__if_freeze = ((IData)(vlSelf->__PVT__id_freeze) 
                                | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__extend_flush));
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_freeze 
        = vlSelf->__PVT__wb_freeze;
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_freeze 
        = vlSelf->__PVT__wb_freeze;
    if ((1U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2863]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffffffeU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (1U & vlSelf->__PVT__muxed_b));
    }
    if ((2U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2864]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffffffdU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (2U & vlSelf->__PVT__muxed_b));
    }
    if ((4U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2865]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffffffbU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (4U & vlSelf->__PVT__muxed_b));
    }
    if ((8U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2866]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffffff7U 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (8U & vlSelf->__PVT__muxed_b));
    }
    if ((0x10U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2867]);
        vlSelf->__Vtogcov__muxed_b = ((0xffffffefU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x10U & vlSelf->__PVT__muxed_b));
    }
    if ((0x20U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2868]);
        vlSelf->__Vtogcov__muxed_b = ((0xffffffdfU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x20U & vlSelf->__PVT__muxed_b));
    }
    if ((0x40U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2869]);
        vlSelf->__Vtogcov__muxed_b = ((0xffffffbfU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x40U & vlSelf->__PVT__muxed_b));
    }
    if ((0x80U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2870]);
        vlSelf->__Vtogcov__muxed_b = ((0xffffff7fU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x80U & vlSelf->__PVT__muxed_b));
    }
    if ((0x100U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2871]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffffeffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x100U & vlSelf->__PVT__muxed_b));
    }
    if ((0x200U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2872]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffffdffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x200U & vlSelf->__PVT__muxed_b));
    }
    if ((0x400U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2873]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffffbffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x400U & vlSelf->__PVT__muxed_b));
    }
    if ((0x800U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2874]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffff7ffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x800U & vlSelf->__PVT__muxed_b));
    }
    if ((0x1000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2875]);
        vlSelf->__Vtogcov__muxed_b = ((0xffffefffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x1000U & vlSelf->__PVT__muxed_b));
    }
    if ((0x2000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2876]);
        vlSelf->__Vtogcov__muxed_b = ((0xffffdfffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x2000U & vlSelf->__PVT__muxed_b));
    }
    if ((0x4000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2877]);
        vlSelf->__Vtogcov__muxed_b = ((0xffffbfffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x4000U & vlSelf->__PVT__muxed_b));
    }
    if ((0x8000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2878]);
        vlSelf->__Vtogcov__muxed_b = ((0xffff7fffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x8000U & vlSelf->__PVT__muxed_b));
    }
    if ((0x10000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2879]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffeffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x10000U & vlSelf->__PVT__muxed_b));
    }
    if ((0x20000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2880]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffdffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x20000U & vlSelf->__PVT__muxed_b));
    }
    if ((0x40000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2881]);
        vlSelf->__Vtogcov__muxed_b = ((0xfffbffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x40000U & vlSelf->__PVT__muxed_b));
    }
    if ((0x80000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2882]);
        vlSelf->__Vtogcov__muxed_b = ((0xfff7ffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x80000U & vlSelf->__PVT__muxed_b));
    }
    if ((0x100000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2883]);
        vlSelf->__Vtogcov__muxed_b = ((0xffefffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x100000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if ((0x200000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2884]);
        vlSelf->__Vtogcov__muxed_b = ((0xffdfffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x200000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if ((0x400000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2885]);
        vlSelf->__Vtogcov__muxed_b = ((0xffbfffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x400000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if ((0x800000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2886]);
        vlSelf->__Vtogcov__muxed_b = ((0xff7fffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x800000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if ((0x1000000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2887]);
        vlSelf->__Vtogcov__muxed_b = ((0xfeffffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x1000000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if ((0x2000000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2888]);
        vlSelf->__Vtogcov__muxed_b = ((0xfdffffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x2000000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if ((0x4000000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2889]);
        vlSelf->__Vtogcov__muxed_b = ((0xfbffffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x4000000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if ((0x8000000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2890]);
        vlSelf->__Vtogcov__muxed_b = ((0xf7ffffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x8000000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if ((0x10000000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2891]);
        vlSelf->__Vtogcov__muxed_b = ((0xefffffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x10000000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if ((0x20000000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2892]);
        vlSelf->__Vtogcov__muxed_b = ((0xdfffffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x20000000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if ((0x40000000U & (vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b))) {
        ++(vlSymsp->__Vcoverage[2893]);
        vlSelf->__Vtogcov__muxed_b = ((0xbfffffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x40000000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    if (((vlSelf->__PVT__muxed_b ^ vlSelf->__Vtogcov__muxed_b) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2894]);
        vlSelf->__Vtogcov__muxed_b = ((0x7fffffffU 
                                       & vlSelf->__Vtogcov__muxed_b) 
                                      | (0x80000000U 
                                         & vlSelf->__PVT__muxed_b));
    }
    vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum 
        = (7U & ((3U & vlSelf->__PVT__muxed_a) + (3U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm)));
    if ((1U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2831]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffffffeU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (1U & vlSelf->__PVT__muxed_a));
    }
    if ((2U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2832]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffffffdU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (2U & vlSelf->__PVT__muxed_a));
    }
    if ((4U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2833]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffffffbU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (4U & vlSelf->__PVT__muxed_a));
    }
    if ((8U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2834]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffffff7U 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (8U & vlSelf->__PVT__muxed_a));
    }
    if ((0x10U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2835]);
        vlSelf->__Vtogcov__muxed_a = ((0xffffffefU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x10U & vlSelf->__PVT__muxed_a));
    }
    if ((0x20U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2836]);
        vlSelf->__Vtogcov__muxed_a = ((0xffffffdfU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x20U & vlSelf->__PVT__muxed_a));
    }
    if ((0x40U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2837]);
        vlSelf->__Vtogcov__muxed_a = ((0xffffffbfU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x40U & vlSelf->__PVT__muxed_a));
    }
    if ((0x80U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2838]);
        vlSelf->__Vtogcov__muxed_a = ((0xffffff7fU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x80U & vlSelf->__PVT__muxed_a));
    }
    if ((0x100U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2839]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffffeffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x100U & vlSelf->__PVT__muxed_a));
    }
    if ((0x200U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2840]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffffdffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x200U & vlSelf->__PVT__muxed_a));
    }
    if ((0x400U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2841]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffffbffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x400U & vlSelf->__PVT__muxed_a));
    }
    if ((0x800U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2842]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffff7ffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x800U & vlSelf->__PVT__muxed_a));
    }
    if ((0x1000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2843]);
        vlSelf->__Vtogcov__muxed_a = ((0xffffefffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x1000U & vlSelf->__PVT__muxed_a));
    }
    if ((0x2000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2844]);
        vlSelf->__Vtogcov__muxed_a = ((0xffffdfffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x2000U & vlSelf->__PVT__muxed_a));
    }
    if ((0x4000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2845]);
        vlSelf->__Vtogcov__muxed_a = ((0xffffbfffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x4000U & vlSelf->__PVT__muxed_a));
    }
    if ((0x8000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2846]);
        vlSelf->__Vtogcov__muxed_a = ((0xffff7fffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x8000U & vlSelf->__PVT__muxed_a));
    }
    if ((0x10000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2847]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffeffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x10000U & vlSelf->__PVT__muxed_a));
    }
    if ((0x20000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2848]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffdffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x20000U & vlSelf->__PVT__muxed_a));
    }
    if ((0x40000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2849]);
        vlSelf->__Vtogcov__muxed_a = ((0xfffbffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x40000U & vlSelf->__PVT__muxed_a));
    }
    if ((0x80000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2850]);
        vlSelf->__Vtogcov__muxed_a = ((0xfff7ffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x80000U & vlSelf->__PVT__muxed_a));
    }
    if ((0x100000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2851]);
        vlSelf->__Vtogcov__muxed_a = ((0xffefffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x100000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if ((0x200000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2852]);
        vlSelf->__Vtogcov__muxed_a = ((0xffdfffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x200000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if ((0x400000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2853]);
        vlSelf->__Vtogcov__muxed_a = ((0xffbfffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x400000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if ((0x800000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2854]);
        vlSelf->__Vtogcov__muxed_a = ((0xff7fffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x800000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if ((0x1000000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2855]);
        vlSelf->__Vtogcov__muxed_a = ((0xfeffffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x1000000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if ((0x2000000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2856]);
        vlSelf->__Vtogcov__muxed_a = ((0xfdffffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x2000000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if ((0x4000000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2857]);
        vlSelf->__Vtogcov__muxed_a = ((0xfbffffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x4000000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if ((0x8000000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2858]);
        vlSelf->__Vtogcov__muxed_a = ((0xf7ffffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x8000000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if ((0x10000000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2859]);
        vlSelf->__Vtogcov__muxed_a = ((0xefffffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x10000000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if ((0x20000000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2860]);
        vlSelf->__Vtogcov__muxed_a = ((0xdfffffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x20000000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if ((0x40000000U & (vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a))) {
        ++(vlSymsp->__Vcoverage[2861]);
        vlSelf->__Vtogcov__muxed_a = ((0xbfffffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x40000000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if (((vlSelf->__PVT__muxed_a ^ vlSelf->__Vtogcov__muxed_a) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2862]);
        vlSelf->__Vtogcov__muxed_a = ((0x7fffffffU 
                                       & vlSelf->__Vtogcov__muxed_a) 
                                      | (0x80000000U 
                                         & vlSelf->__PVT__muxed_a));
    }
    if (((IData)(vlSelf->__PVT__if_freeze) ^ (IData)(vlSelf->__Vtogcov__if_freeze))) {
        ++(vlSymsp->__Vcoverage[2757]);
        vlSelf->__Vtogcov__if_freeze = vlSelf->__PVT__if_freeze;
    }
    vlSelf->__PVT__or1200_if__DOT__save_insn = ((((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic) 
                                                  | (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)) 
                                                 & (IData)(vlSelf->__PVT__if_freeze)) 
                                                & (~ (IData)(vlSelf->__PVT__or1200_if__DOT__saved)));
    if ((1U & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum) 
               ^ (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__id_precalc_sum)))) {
        ++(vlSymsp->__Vcoverage[4257]);
        vlSelf->or1200_lsu__DOT____Vtogcov__id_precalc_sum 
            = ((6U & (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__id_precalc_sum)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum) 
               ^ (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__id_precalc_sum)))) {
        ++(vlSymsp->__Vcoverage[4258]);
        vlSelf->or1200_lsu__DOT____Vtogcov__id_precalc_sum 
            = ((5U & (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__id_precalc_sum)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum) 
               ^ (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__id_precalc_sum)))) {
        ++(vlSymsp->__Vcoverage[4259]);
        vlSelf->or1200_lsu__DOT____Vtogcov__id_precalc_sum 
            = ((3U & (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__id_precalc_sum)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum)));
    }
    if (((IData)(vlSelf->__PVT__or1200_if__DOT__save_insn) 
         ^ (IData)(vlSelf->or1200_if__DOT____Vtogcov__save_insn))) {
        ++(vlSymsp->__Vcoverage[3417]);
        vlSelf->or1200_if__DOT____Vtogcov__save_insn 
            = vlSelf->__PVT__or1200_if__DOT__save_insn;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__8(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__8\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__cy_we_o) 
         ^ (IData)(vlSelf->__Vtogcov__cy_we_rf))) {
        ++(vlSymsp->__Vcoverage[3079]);
        vlSelf->__Vtogcov__cy_we_rf = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__cy_we_o;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__9(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__9\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_we) 
         ^ (IData)(vlSelf->__Vtogcov__sr_we))) {
        ++(vlSymsp->__Vcoverage[3167]);
        vlSelf->__Vtogcov__sr_we = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_we;
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
               ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3168]);
        vlSelf->__Vtogcov__to_sr = ((0x1fffeU & vlSelf->__Vtogcov__to_sr) 
                                    | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
               ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3169]);
        vlSelf->__Vtogcov__to_sr = ((0x1fffdU & vlSelf->__Vtogcov__to_sr) 
                                    | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
               ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3170]);
        vlSelf->__Vtogcov__to_sr = ((0x1fffbU & vlSelf->__Vtogcov__to_sr) 
                                    | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
               ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3171]);
        vlSelf->__Vtogcov__to_sr = ((0x1fff7U & vlSelf->__Vtogcov__to_sr) 
                                    | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                  ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3172]);
        vlSelf->__Vtogcov__to_sr = ((0x1ffefU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                  ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3173]);
        vlSelf->__Vtogcov__to_sr = ((0x1ffdfU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                  ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3174]);
        vlSelf->__Vtogcov__to_sr = ((0x1ffbfU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                  ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3175]);
        vlSelf->__Vtogcov__to_sr = ((0x1ff7fU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                   ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3176]);
        vlSelf->__Vtogcov__to_sr = ((0x1feffU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                   ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3177]);
        vlSelf->__Vtogcov__to_sr = ((0x1fdffU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                   ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3178]);
        vlSelf->__Vtogcov__to_sr = ((0x1fbffU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                   ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3179]);
        vlSelf->__Vtogcov__to_sr = ((0x1f7ffU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                    ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3180]);
        vlSelf->__Vtogcov__to_sr = ((0x1efffU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                    ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3181]);
        vlSelf->__Vtogcov__to_sr = ((0x1dfffU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                    ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3182]);
        vlSelf->__Vtogcov__to_sr = ((0x1bfffU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                    ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3183]);
        vlSelf->__Vtogcov__to_sr = ((0x17fffU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr 
                     ^ vlSelf->__Vtogcov__to_sr))) {
        ++(vlSymsp->__Vcoverage[3184]);
        vlSelf->__Vtogcov__to_sr = ((0xffffU & vlSelf->__Vtogcov__to_sr) 
                                    | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_sr));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__10(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__10\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_flushpipe) 
         ^ (IData)(vlSelf->__Vtogcov__except_flushpipe))) {
        ++(vlSymsp->__Vcoverage[3203]);
        vlSelf->__Vtogcov__except_flushpipe = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_flushpipe;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__11(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__11\n"); );
    // Init
    CData/*0:0*/ __PVT__saving_if_insn;
    // Body
    vlSelf->__PVT__or1200_if__DOT__if_bypass = ((~ vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu) 
                                                & ((IData)(vlSelf->__PVT__or1200_if__DOT__if_bypass_reg) 
                                                   | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)));
    __PVT__saving_if_insn = ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)) 
                             & (IData)(vlSelf->__PVT__or1200_if__DOT__save_insn));
    if (((IData)(vlSelf->__PVT__or1200_if__DOT__if_bypass) 
         ^ (IData)(vlSelf->or1200_if__DOT____Vtogcov__if_bypass))) {
        ++(vlSymsp->__Vcoverage[3418]);
        vlSelf->or1200_if__DOT____Vtogcov__if_bypass 
            = vlSelf->__PVT__or1200_if__DOT__if_bypass;
    }
    vlSelf->__PVT__if_insn = ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot) 
                                | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfe)) 
                               | (IData)(vlSelf->__PVT__or1200_if__DOT__if_bypass))
                               ? 0x14410000U : ((IData)(vlSelf->__PVT__or1200_if__DOT__saved)
                                                 ? vlSelf->__PVT__or1200_if__DOT__insn_saved
                                                 : 
                                                ((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic)
                                                  ? vlSymsp->TOP__or1200_top.__PVT__icqmem_dat_ic
                                                  : 0x14610000U)));
    if (((IData)(__PVT__saving_if_insn) ^ (IData)(vlSelf->__Vtogcov__saving_if_insn))) {
        ++(vlSymsp->__Vcoverage[2604]);
        vlSelf->__Vtogcov__saving_if_insn = __PVT__saving_if_insn;
    }
    vlSelf->__PVT__genpc_freeze = (((IData)(vlSymsp->TOP.dbg_stall_i) 
                                    & (~ (IData)(__PVT__saving_if_insn))) 
                                   | (IData)(vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r));
    if (((vlSelf->__PVT__if_insn >> 0x1fU) ^ (IData)(vlSelf->__Vtogcov__rf_rda))) {
        ++(vlSymsp->__Vcoverage[2642]);
        vlSelf->__Vtogcov__rf_rda = (vlSelf->__PVT__if_insn 
                                     >> 0x1fU);
    }
    if ((1U & ((vlSelf->__PVT__if_insn >> 0x1eU) ^ (IData)(vlSelf->__Vtogcov__rf_rdb)))) {
        ++(vlSymsp->__Vcoverage[2643]);
        vlSelf->__Vtogcov__rf_rdb = (1U & (vlSelf->__PVT__if_insn 
                                           >> 0x1eU));
    }
    if ((1U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2572]);
        vlSelf->__Vtogcov__if_insn = ((0xfffffffeU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (1U & vlSelf->__PVT__if_insn));
    }
    if ((2U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2573]);
        vlSelf->__Vtogcov__if_insn = ((0xfffffffdU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (2U & vlSelf->__PVT__if_insn));
    }
    if ((4U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2574]);
        vlSelf->__Vtogcov__if_insn = ((0xfffffffbU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (4U & vlSelf->__PVT__if_insn));
    }
    if ((8U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2575]);
        vlSelf->__Vtogcov__if_insn = ((0xfffffff7U 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (8U & vlSelf->__PVT__if_insn));
    }
    if ((0x10U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2576]);
        vlSelf->__Vtogcov__if_insn = ((0xffffffefU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x10U & vlSelf->__PVT__if_insn));
    }
    if ((0x20U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2577]);
        vlSelf->__Vtogcov__if_insn = ((0xffffffdfU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x20U & vlSelf->__PVT__if_insn));
    }
    if ((0x40U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2578]);
        vlSelf->__Vtogcov__if_insn = ((0xffffffbfU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x40U & vlSelf->__PVT__if_insn));
    }
    if ((0x80U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2579]);
        vlSelf->__Vtogcov__if_insn = ((0xffffff7fU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x80U & vlSelf->__PVT__if_insn));
    }
    if ((0x100U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2580]);
        vlSelf->__Vtogcov__if_insn = ((0xfffffeffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x100U & vlSelf->__PVT__if_insn));
    }
    if ((0x200U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2581]);
        vlSelf->__Vtogcov__if_insn = ((0xfffffdffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x200U & vlSelf->__PVT__if_insn));
    }
    if ((0x400U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2582]);
        vlSelf->__Vtogcov__if_insn = ((0xfffffbffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x400U & vlSelf->__PVT__if_insn));
    }
    if ((0x800U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2583]);
        vlSelf->__Vtogcov__if_insn = ((0xfffff7ffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x800U & vlSelf->__PVT__if_insn));
    }
    if ((0x1000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2584]);
        vlSelf->__Vtogcov__if_insn = ((0xffffefffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x1000U & vlSelf->__PVT__if_insn));
    }
    if ((0x2000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2585]);
        vlSelf->__Vtogcov__if_insn = ((0xffffdfffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x2000U & vlSelf->__PVT__if_insn));
    }
    if ((0x4000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2586]);
        vlSelf->__Vtogcov__if_insn = ((0xffffbfffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x4000U & vlSelf->__PVT__if_insn));
    }
    if ((0x8000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2587]);
        vlSelf->__Vtogcov__if_insn = ((0xffff7fffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x8000U & vlSelf->__PVT__if_insn));
    }
    if ((0x10000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2588]);
        vlSelf->__Vtogcov__if_insn = ((0xfffeffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x10000U & vlSelf->__PVT__if_insn));
    }
    if ((0x20000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2589]);
        vlSelf->__Vtogcov__if_insn = ((0xfffdffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x20000U & vlSelf->__PVT__if_insn));
    }
    if ((0x40000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2590]);
        vlSelf->__Vtogcov__if_insn = ((0xfffbffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x40000U & vlSelf->__PVT__if_insn));
    }
    if ((0x80000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2591]);
        vlSelf->__Vtogcov__if_insn = ((0xfff7ffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x80000U & vlSelf->__PVT__if_insn));
    }
    if ((0x100000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2592]);
        vlSelf->__Vtogcov__if_insn = ((0xffefffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x100000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if ((0x200000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2593]);
        vlSelf->__Vtogcov__if_insn = ((0xffdfffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x200000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if ((0x400000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2594]);
        vlSelf->__Vtogcov__if_insn = ((0xffbfffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x400000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if ((0x800000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2595]);
        vlSelf->__Vtogcov__if_insn = ((0xff7fffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x800000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if ((0x1000000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2596]);
        vlSelf->__Vtogcov__if_insn = ((0xfeffffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x1000000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if ((0x2000000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2597]);
        vlSelf->__Vtogcov__if_insn = ((0xfdffffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x2000000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if ((0x4000000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2598]);
        vlSelf->__Vtogcov__if_insn = ((0xfbffffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x4000000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if ((0x8000000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2599]);
        vlSelf->__Vtogcov__if_insn = ((0xf7ffffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x8000000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if ((0x10000000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2600]);
        vlSelf->__Vtogcov__if_insn = ((0xefffffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x10000000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if ((0x20000000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2601]);
        vlSelf->__Vtogcov__if_insn = ((0xdfffffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x20000000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if ((0x40000000U & (vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn))) {
        ++(vlSymsp->__Vcoverage[2602]);
        vlSelf->__Vtogcov__if_insn = ((0xbfffffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x40000000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if (((vlSelf->__PVT__if_insn ^ vlSelf->__Vtogcov__if_insn) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2603]);
        vlSelf->__Vtogcov__if_insn = ((0x7fffffffU 
                                       & vlSelf->__Vtogcov__if_insn) 
                                      | (0x80000000U 
                                         & vlSelf->__PVT__if_insn));
    }
    if (((IData)(vlSelf->__PVT__genpc_freeze) ^ (IData)(vlSelf->__Vtogcov__genpc_freeze))) {
        ++(vlSymsp->__Vcoverage[2756]);
        vlSelf->__Vtogcov__genpc_freeze = vlSelf->__PVT__genpc_freeze;
    }
    vlSelf->__PVT__icpu_cycstb_o = (1U & (~ (((IData)(vlSelf->__PVT__genpc_freeze) 
                                              | ((0U 
                                                  != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)) 
                                                 & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_rty_ic)))) 
                                             | (IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu))));
}
