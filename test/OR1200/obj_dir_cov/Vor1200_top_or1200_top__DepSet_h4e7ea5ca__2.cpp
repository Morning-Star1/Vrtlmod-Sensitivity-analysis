// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_top.h"

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__8(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__8\n"); );
    // Body
    if ((1U & (~ ((((((((0x2000U == (0x2000U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))) 
                        | (0x1000U == (0x3000U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                       | (0x800U == (0x3800U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                      | (0x400U == (0x3c00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                     | (0x200U == (0x3e00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                    | (0x100U == (0x3f00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                   | (0x80U == (0x3f80U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                  | (0x40U == (0x3fc0U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))))))) {
        if ((0x20U == (0x3fe0U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
            ++(vlSymsp->__Vcoverage[2382]);
        }
        if ((0x20U != (0x3fe0U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
            if ((0x10U != (0x3ff0U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                if ((8U != (0x3ff8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                    if ((4U != (0x3ffcU & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                        if ((2U != (0x3ffeU & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                            if ((1U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))) {
                                ++(vlSymsp->__Vcoverage[2388]);
                            }
                            if ((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))) {
                                ++(vlSymsp->__Vcoverage[2387]);
                            }
                        }
                        if ((2U == (0x3ffeU & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                            ++(vlSymsp->__Vcoverage[2386]);
                        }
                    }
                    if ((4U == (0x3ffcU & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                        ++(vlSymsp->__Vcoverage[2385]);
                    }
                }
                if ((8U == (0x3ff8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                    ++(vlSymsp->__Vcoverage[2384]);
                }
            }
            if ((0x10U == (0x3ff0U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                ++(vlSymsp->__Vcoverage[2383]);
            }
        }
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
               ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[985]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3ffeU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (1U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
               ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[986]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3ffdU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (2U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
               ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[987]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3ffbU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (4U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
               ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[988]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3ff7U 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (8U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((0x10U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
                  ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[989]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3fefU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (0x10U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((0x20U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
                  ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[990]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3fdfU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (0x20U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((0x40U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
                  ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[991]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3fbfU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (0x40U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((0x80U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
                  ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[992]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3f7fU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (0x80U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((0x100U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
                   ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[993]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3effU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (0x100U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((0x200U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
                   ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[994]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3dffU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (0x200U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((0x400U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
                   ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[995]);
        vlSelf->__Vtogcov__du_except_stop = ((0x3bffU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (0x400U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((0x800U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
                   ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[996]);
        vlSelf->__Vtogcov__du_except_stop = ((0x37ffU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (0x800U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((0x1000U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
                    ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[997]);
        vlSelf->__Vtogcov__du_except_stop = ((0x2fffU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (0x1000U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    if ((0x2000U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop) 
                    ^ (IData)(vlSelf->__Vtogcov__du_except_stop)))) {
        ++(vlSymsp->__Vcoverage[998]);
        vlSelf->__Vtogcov__du_except_stop = ((0x1fffU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_stop)) 
                                             | (0x2000U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)));
    }
    vlSelf->__PVT__or1200_du__DOT__except_stop = 0U;
    if (((((((((0x2000U == (0x2000U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))) 
               | (0x1000U == (0x3000U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
              | (0x800U == (0x3800U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
             | (0x400U == (0x3c00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
            | (0x200U == (0x3e00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
           | (0x100U == (0x3f00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
          | (0x80U == (0x3f80U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
         | (0x40U == (0x3fc0U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))))) {
        if ((0x2000U != (0x2000U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
            if ((0x1000U != (0x3000U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                if ((0x800U != (0x3800U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                    if ((0x400U != (0x3c00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                        if ((0x200U != (0x3e00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                            if ((0x100U != (0x3f00U 
                                            & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                                if ((0x80U != (0x3f80U 
                                               & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                                    ++(vlSymsp->__Vcoverage[2381]);
                                }
                                if ((0x80U == (0x3f80U 
                                               & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                                    ++(vlSymsp->__Vcoverage[2380]);
                                }
                            }
                            if ((0x100U == (0x3f00U 
                                            & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                                ++(vlSymsp->__Vcoverage[2379]);
                            }
                        }
                        if ((0x200U == (0x3e00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                            ++(vlSymsp->__Vcoverage[2378]);
                        }
                    }
                    if ((0x400U == (0x3c00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                        ++(vlSymsp->__Vcoverage[2377]);
                    }
                }
                if ((0x800U == (0x3800U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                    ++(vlSymsp->__Vcoverage[2376]);
                }
            }
            if ((0x1000U == (0x3000U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
                ++(vlSymsp->__Vcoverage[2375]);
            }
        }
        if ((0x2000U == (0x2000U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) {
            ++(vlSymsp->__Vcoverage[2374]);
            vlSelf->__PVT__or1200_du__DOT__except_stop 
                = (0x10U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop));
        } else {
            vlSelf->__PVT__or1200_du__DOT__except_stop 
                = ((0x1000U == (0x3000U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                    ? (0x80U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                    : ((0x800U == (0x3800U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                        ? (0x200U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                        : ((0x400U == (0x3c00U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                            ? (8U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                            : ((0x200U == (0x3e00U 
                                           & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                ? (2U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                : ((0x100U == (0x3f00U 
                                               & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                    ? (0x40U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                    : ((0x80U == (0x3f80U 
                                                  & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                        ? (0x20U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                        : (0x100U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))))))));
        }
    } else {
        vlSelf->__PVT__or1200_du__DOT__except_stop 
            = ((0x20U == (0x3fe0U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                ? (4U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                : ((0x10U == (0x3ff0U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                    ? (2U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                    : ((8U == (0x3ff8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                        ? (0x400U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                        : ((4U == (0x3ffcU & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                            ? ((0x1fffU & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)) 
                               | (0x2000U & ((~ (IData)(vlSelf->__PVT__or1200_du__DOT__ex_freeze_q)) 
                                             << 0xdU)))
                            : ((2U == (0x3ffeU & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                ? (0x1000U | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                : ((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))
                                    ? ((0x37ffU & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)) 
                                       | (0x800U & 
                                          ((~ (IData)(vlSelf->__PVT__or1200_du__DOT__ex_freeze_q)) 
                                           << 0xbU)))
                                    : 0U))))));
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
               ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[971]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3ffeU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (1U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
               ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[972]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3ffdU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (2U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
               ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[973]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3ffbU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (4U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
               ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[974]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3ff7U 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (8U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((0x10U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
                  ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[975]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3fefU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (0x10U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((0x20U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
                  ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[976]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3fdfU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (0x20U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((0x40U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
                  ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[977]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3fbfU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (0x40U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((0x80U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
                  ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[978]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3f7fU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (0x80U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((0x100U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
                   ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[979]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3effU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (0x100U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((0x200U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
                   ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[980]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3dffU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (0x200U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((0x400U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
                   ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[981]);
        vlSelf->__Vtogcov__du_except_trig = ((0x3bffU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (0x400U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((0x800U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
                   ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[982]);
        vlSelf->__Vtogcov__du_except_trig = ((0x37ffU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (0x800U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((0x1000U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
                    ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[983]);
        vlSelf->__Vtogcov__du_except_trig = ((0x2fffU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (0x1000U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((0x2000U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig) 
                    ^ (IData)(vlSelf->__Vtogcov__du_except_trig)))) {
        ++(vlSymsp->__Vcoverage[984]);
        vlSelf->__Vtogcov__du_except_trig = ((0x1fffU 
                                              & (IData)(vlSelf->__Vtogcov__du_except_trig)) 
                                             | (0x2000U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_trig)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
               ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2359]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3ffeU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
               ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2360]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3ffdU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
               ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2361]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3ffbU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
               ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2362]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3ff7U & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
                  ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2363]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3fefU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
                  ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2364]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3fdfU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((0x40U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
                  ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2365]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3fbfU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (0x40U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((0x80U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
                  ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2366]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3f7fU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (0x80U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((0x100U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
                   ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2367]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3effU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (0x100U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((0x200U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
                   ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2368]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3dffU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (0x200U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((0x400U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
                   ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2369]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x3bffU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (0x400U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((0x800U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
                   ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2370]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x37ffU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (0x800U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((0x1000U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
                    ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2371]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x2fffU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (0x1000U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
    if ((0x2000U & ((IData)(vlSelf->__PVT__or1200_du__DOT__except_stop) 
                    ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)))) {
        ++(vlSymsp->__Vcoverage[2372]);
        vlSelf->or1200_du__DOT____Vtogcov__except_stop 
            = ((0x1fffU & (IData)(vlSelf->or1200_du__DOT____Vtogcov__except_stop)) 
               | (0x2000U & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__9(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__9\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe) 
         ^ (IData)(vlSelf->__Vtogcov__flushpipe))) {
        ++(vlSymsp->__Vcoverage[1134]);
        vlSelf->__Vtogcov__flushpipe = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__10(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__10\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_cycstb_o) 
         ^ (IData)(vlSelf->__Vtogcov__icpu_cycstb_cpu))) {
        ++(vlSymsp->__Vcoverage[761]);
        vlSelf->__Vtogcov__icpu_cycstb_cpu = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_cycstb_o;
    }
    if (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__immu_en) {
        vlSelf->__PVT__or1200_immu_top__DOT__itlb_en 
            = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_cycstb_o;
        vlSelf->__PVT__qmemimmu_cycstb_immu = (((((~ 
                                                   ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__miss) 
                                                    | (IData)(vlSelf->__PVT__or1200_immu_top__DOT__fault))) 
                                                  & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_cycstb_o)) 
                                                 & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__page_cross))) 
                                                & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_done)) 
                                               & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access)));
    } else {
        vlSelf->__PVT__or1200_immu_top__DOT__itlb_en = 0U;
        vlSelf->__PVT__qmemimmu_cycstb_immu = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_cycstb_o) 
                                               & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__page_cross)));
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_en))) {
        ++(vlSymsp->__Vcoverage[1456]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_en 
            = vlSelf->__PVT__or1200_immu_top__DOT__itlb_en;
    }
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en 
        = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en) 
           | ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access) 
              & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                    >> 7U))));
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en 
        = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en) 
           | ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access) 
              & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                 >> 7U)));
    if (((IData)(vlSelf->__PVT__qmemimmu_cycstb_immu) 
         ^ (IData)(vlSelf->__Vtogcov__qmemimmu_cycstb_immu))) {
        ++(vlSymsp->__Vcoverage[870]);
        vlSelf->__Vtogcov__qmemimmu_cycstb_immu = vlSelf->__PVT__qmemimmu_cycstb_immu;
    }
    vlSelf->__PVT__icbiu_stb_ic = ((0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                    ? (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read)
                                    : (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu));
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_en))) {
        ++(vlSymsp->__Vcoverage[1596]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_en 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en;
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_en))) {
        ++(vlSymsp->__Vcoverage[1612]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_en 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en;
    }
    if (((IData)(vlSelf->__PVT__icbiu_stb_ic) ^ (IData)(vlSelf->__Vtogcov__icbiu_cyc_ic))) {
        ++(vlSymsp->__Vcoverage[399]);
        vlSelf->__Vtogcov__icbiu_cyc_ic = vlSelf->__PVT__icbiu_stb_ic;
    }
}
