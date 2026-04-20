// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_top.h"

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__1(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__1\n"); );
    // Body
    vlSelf->__PVT__or1200_pic__DOT__um_ints = (vlSymsp->TOP.pic_ints_i 
                                               & (3U 
                                                  | (vlSelf->__PVT__or1200_pic__DOT__picmr 
                                                     << 2U)));
    vlSelf->__PVT__or1200_tt__DOT__stop = ((((IData)(vlSelf->__PVT__or1200_tt__DOT__match) 
                                             & (2U 
                                                == 
                                                (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                                                 >> 0x1eU))) 
                                            | (0U == 
                                               (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                                                >> 0x1eU))) 
                                           | (IData)(vlSymsp->TOP.dbg_stall_i));
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
               ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1202]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffffffeU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
               ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1203]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffffffdU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
               ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1204]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffffffbU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
               ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1205]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffffff7U 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                  ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1206]);
        vlSelf->__Vtogcov__wb_insn = ((0xffffffefU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                  ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1207]);
        vlSelf->__Vtogcov__wb_insn = ((0xffffffdfU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                  ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1208]);
        vlSelf->__Vtogcov__wb_insn = ((0xffffffbfU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                  ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1209]);
        vlSelf->__Vtogcov__wb_insn = ((0xffffff7fU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                   ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1210]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffffeffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                   ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1211]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffffdffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                   ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1212]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffffbffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                   ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1213]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffff7ffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                    ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1214]);
        vlSelf->__Vtogcov__wb_insn = ((0xffffefffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                    ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1215]);
        vlSelf->__Vtogcov__wb_insn = ((0xffffdfffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                    ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1216]);
        vlSelf->__Vtogcov__wb_insn = ((0xffffbfffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                    ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1217]);
        vlSelf->__Vtogcov__wb_insn = ((0xffff7fffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                     ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1218]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffeffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                     ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1219]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffdffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                     ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1220]);
        vlSelf->__Vtogcov__wb_insn = ((0xfffbffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                     ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1221]);
        vlSelf->__Vtogcov__wb_insn = ((0xfff7ffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                      ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1222]);
        vlSelf->__Vtogcov__wb_insn = ((0xffefffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x100000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                      ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1223]);
        vlSelf->__Vtogcov__wb_insn = ((0xffdfffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x200000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                      ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1224]);
        vlSelf->__Vtogcov__wb_insn = ((0xffbfffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x400000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                      ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1225]);
        vlSelf->__Vtogcov__wb_insn = ((0xff7fffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x800000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                       ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1226]);
        vlSelf->__Vtogcov__wb_insn = ((0xfeffffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x1000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                       ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1227]);
        vlSelf->__Vtogcov__wb_insn = ((0xfdffffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x2000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                       ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1228]);
        vlSelf->__Vtogcov__wb_insn = ((0xfbffffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                       ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1229]);
        vlSelf->__Vtogcov__wb_insn = ((0xf7ffffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x8000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                        ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1230]);
        vlSelf->__Vtogcov__wb_insn = ((0xefffffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x10000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                        ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1231]);
        vlSelf->__Vtogcov__wb_insn = ((0xdfffffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x20000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
                        ^ vlSelf->__Vtogcov__wb_insn))) {
        ++(vlSymsp->__Vcoverage[1232]);
        vlSelf->__Vtogcov__wb_insn = ((0xbfffffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x40000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn 
          ^ vlSelf->__Vtogcov__wb_insn) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1233]);
        vlSelf->__Vtogcov__wb_insn = ((0x7fffffffU 
                                       & vlSelf->__Vtogcov__wb_insn) 
                                      | (0x80000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
               ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1170]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffffffeU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
               ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1171]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffffffdU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
               ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1172]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffffffbU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
               ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1173]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffffff7U 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                  ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1174]);
        vlSelf->__Vtogcov__ex_insn = ((0xffffffefU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                  ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1175]);
        vlSelf->__Vtogcov__ex_insn = ((0xffffffdfU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                  ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1176]);
        vlSelf->__Vtogcov__ex_insn = ((0xffffffbfU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                  ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1177]);
        vlSelf->__Vtogcov__ex_insn = ((0xffffff7fU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                   ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1178]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffffeffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                   ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1179]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffffdffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                   ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1180]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffffbffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                   ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1181]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffff7ffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                    ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1182]);
        vlSelf->__Vtogcov__ex_insn = ((0xffffefffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                    ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1183]);
        vlSelf->__Vtogcov__ex_insn = ((0xffffdfffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                    ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1184]);
        vlSelf->__Vtogcov__ex_insn = ((0xffffbfffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                    ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1185]);
        vlSelf->__Vtogcov__ex_insn = ((0xffff7fffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                     ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1186]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffeffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                     ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1187]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffdffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                     ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1188]);
        vlSelf->__Vtogcov__ex_insn = ((0xfffbffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                     ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1189]);
        vlSelf->__Vtogcov__ex_insn = ((0xfff7ffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                      ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1190]);
        vlSelf->__Vtogcov__ex_insn = ((0xffefffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x100000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                      ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1191]);
        vlSelf->__Vtogcov__ex_insn = ((0xffdfffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x200000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                      ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1192]);
        vlSelf->__Vtogcov__ex_insn = ((0xffbfffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x400000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                      ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1193]);
        vlSelf->__Vtogcov__ex_insn = ((0xff7fffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x800000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                       ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1194]);
        vlSelf->__Vtogcov__ex_insn = ((0xfeffffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x1000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                       ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1195]);
        vlSelf->__Vtogcov__ex_insn = ((0xfdffffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x2000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                       ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1196]);
        vlSelf->__Vtogcov__ex_insn = ((0xfbffffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                       ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1197]);
        vlSelf->__Vtogcov__ex_insn = ((0xf7ffffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x8000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                        ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1198]);
        vlSelf->__Vtogcov__ex_insn = ((0xefffffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x10000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                        ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1199]);
        vlSelf->__Vtogcov__ex_insn = ((0xdfffffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x20000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
                        ^ vlSelf->__Vtogcov__ex_insn))) {
        ++(vlSymsp->__Vcoverage[1200]);
        vlSelf->__Vtogcov__ex_insn = ((0xbfffffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x40000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn 
          ^ vlSelf->__Vtogcov__ex_insn) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1201]);
        vlSelf->__Vtogcov__ex_insn = ((0x7fffffffU 
                                       & vlSelf->__Vtogcov__ex_insn) 
                                      | (0x80000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
               ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1138]);
        vlSelf->__Vtogcov__id_insn = ((0xfffffffeU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
               ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1139]);
        vlSelf->__Vtogcov__id_insn = ((0xfffffffdU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
               ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1140]);
        vlSelf->__Vtogcov__id_insn = ((0xfffffffbU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
               ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1141]);
        vlSelf->__Vtogcov__id_insn = ((0xfffffff7U 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                  ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1142]);
        vlSelf->__Vtogcov__id_insn = ((0xffffffefU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                  ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1143]);
        vlSelf->__Vtogcov__id_insn = ((0xffffffdfU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                  ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1144]);
        vlSelf->__Vtogcov__id_insn = ((0xffffffbfU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                  ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1145]);
        vlSelf->__Vtogcov__id_insn = ((0xffffff7fU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                   ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1146]);
        vlSelf->__Vtogcov__id_insn = ((0xfffffeffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                   ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1147]);
        vlSelf->__Vtogcov__id_insn = ((0xfffffdffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                   ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1148]);
        vlSelf->__Vtogcov__id_insn = ((0xfffffbffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                   ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1149]);
        vlSelf->__Vtogcov__id_insn = ((0xfffff7ffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                    ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1150]);
        vlSelf->__Vtogcov__id_insn = ((0xffffefffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                    ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1151]);
        vlSelf->__Vtogcov__id_insn = ((0xffffdfffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                    ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1152]);
        vlSelf->__Vtogcov__id_insn = ((0xffffbfffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                    ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1153]);
        vlSelf->__Vtogcov__id_insn = ((0xffff7fffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                     ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1154]);
        vlSelf->__Vtogcov__id_insn = ((0xfffeffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                     ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1155]);
        vlSelf->__Vtogcov__id_insn = ((0xfffdffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                     ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1156]);
        vlSelf->__Vtogcov__id_insn = ((0xfffbffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                     ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1157]);
        vlSelf->__Vtogcov__id_insn = ((0xfff7ffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                      ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1158]);
        vlSelf->__Vtogcov__id_insn = ((0xffefffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x100000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                      ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1159]);
        vlSelf->__Vtogcov__id_insn = ((0xffdfffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x200000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                      ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1160]);
        vlSelf->__Vtogcov__id_insn = ((0xffbfffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x400000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                      ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1161]);
        vlSelf->__Vtogcov__id_insn = ((0xff7fffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x800000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                       ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1162]);
        vlSelf->__Vtogcov__id_insn = ((0xfeffffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x1000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                       ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1163]);
        vlSelf->__Vtogcov__id_insn = ((0xfdffffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x2000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                       ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1164]);
        vlSelf->__Vtogcov__id_insn = ((0xfbffffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                       ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1165]);
        vlSelf->__Vtogcov__id_insn = ((0xf7ffffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x8000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                        ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1166]);
        vlSelf->__Vtogcov__id_insn = ((0xefffffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x10000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                        ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1167]);
        vlSelf->__Vtogcov__id_insn = ((0xdfffffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x20000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                        ^ vlSelf->__Vtogcov__id_insn))) {
        ++(vlSymsp->__Vcoverage[1168]);
        vlSelf->__Vtogcov__id_insn = ((0xbfffffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x40000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
          ^ vlSelf->__Vtogcov__id_insn) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1169]);
        vlSelf->__Vtogcov__id_insn = ((0x7fffffffU 
                                       & vlSelf->__Vtogcov__id_insn) 
                                      | (0x80000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
               ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1298]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffffffeU & vlSelf->__Vtogcov__wb_pc) 
                                    | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
               ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1299]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffffffdU & vlSelf->__Vtogcov__wb_pc) 
                                    | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
               ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1300]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffffffbU & vlSelf->__Vtogcov__wb_pc) 
                                    | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
               ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1301]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffffff7U & vlSelf->__Vtogcov__wb_pc) 
                                    | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                  ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1302]);
        vlSelf->__Vtogcov__wb_pc = ((0xffffffefU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                  ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1303]);
        vlSelf->__Vtogcov__wb_pc = ((0xffffffdfU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                  ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1304]);
        vlSelf->__Vtogcov__wb_pc = ((0xffffffbfU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                  ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1305]);
        vlSelf->__Vtogcov__wb_pc = ((0xffffff7fU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                   ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1306]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffffeffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                   ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1307]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffffdffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                   ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1308]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffffbffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                   ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1309]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffff7ffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                    ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1310]);
        vlSelf->__Vtogcov__wb_pc = ((0xffffefffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                    ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1311]);
        vlSelf->__Vtogcov__wb_pc = ((0xffffdfffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                    ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1312]);
        vlSelf->__Vtogcov__wb_pc = ((0xffffbfffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                    ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1313]);
        vlSelf->__Vtogcov__wb_pc = ((0xffff7fffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                     ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1314]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffeffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                     ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1315]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffdffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                     ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1316]);
        vlSelf->__Vtogcov__wb_pc = ((0xfffbffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                     ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1317]);
        vlSelf->__Vtogcov__wb_pc = ((0xfff7ffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                      ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1318]);
        vlSelf->__Vtogcov__wb_pc = ((0xffefffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x100000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                      ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1319]);
        vlSelf->__Vtogcov__wb_pc = ((0xffdfffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x200000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                      ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1320]);
        vlSelf->__Vtogcov__wb_pc = ((0xffbfffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x400000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                      ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1321]);
        vlSelf->__Vtogcov__wb_pc = ((0xff7fffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x800000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                       ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1322]);
        vlSelf->__Vtogcov__wb_pc = ((0xfeffffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x1000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                       ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1323]);
        vlSelf->__Vtogcov__wb_pc = ((0xfdffffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x2000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                       ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1324]);
        vlSelf->__Vtogcov__wb_pc = ((0xfbffffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                       ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1325]);
        vlSelf->__Vtogcov__wb_pc = ((0xf7ffffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                        ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1326]);
        vlSelf->__Vtogcov__wb_pc = ((0xefffffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x10000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                        ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1327]);
        vlSelf->__Vtogcov__wb_pc = ((0xdfffffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x20000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                        ^ vlSelf->__Vtogcov__wb_pc))) {
        ++(vlSymsp->__Vcoverage[1328]);
        vlSelf->__Vtogcov__wb_pc = ((0xbfffffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x40000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
          ^ vlSelf->__Vtogcov__wb_pc) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1329]);
        vlSelf->__Vtogcov__wb_pc = ((0x7fffffffU & vlSelf->__Vtogcov__wb_pc) 
                                    | (0x80000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
               ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1266]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffffffeU & vlSelf->__Vtogcov__ex_pc) 
                                    | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
               ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1267]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffffffdU & vlSelf->__Vtogcov__ex_pc) 
                                    | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
               ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1268]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffffffbU & vlSelf->__Vtogcov__ex_pc) 
                                    | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
               ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1269]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffffff7U & vlSelf->__Vtogcov__ex_pc) 
                                    | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                  ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1270]);
        vlSelf->__Vtogcov__ex_pc = ((0xffffffefU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                  ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1271]);
        vlSelf->__Vtogcov__ex_pc = ((0xffffffdfU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                  ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1272]);
        vlSelf->__Vtogcov__ex_pc = ((0xffffffbfU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                  ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1273]);
        vlSelf->__Vtogcov__ex_pc = ((0xffffff7fU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                   ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1274]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffffeffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                   ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1275]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffffdffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                   ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1276]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffffbffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                   ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1277]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffff7ffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                    ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1278]);
        vlSelf->__Vtogcov__ex_pc = ((0xffffefffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                    ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1279]);
        vlSelf->__Vtogcov__ex_pc = ((0xffffdfffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                    ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1280]);
        vlSelf->__Vtogcov__ex_pc = ((0xffffbfffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                    ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1281]);
        vlSelf->__Vtogcov__ex_pc = ((0xffff7fffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                     ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1282]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffeffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                     ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1283]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffdffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                     ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1284]);
        vlSelf->__Vtogcov__ex_pc = ((0xfffbffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                     ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1285]);
        vlSelf->__Vtogcov__ex_pc = ((0xfff7ffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                      ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1286]);
        vlSelf->__Vtogcov__ex_pc = ((0xffefffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x100000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                      ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1287]);
        vlSelf->__Vtogcov__ex_pc = ((0xffdfffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x200000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                      ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1288]);
        vlSelf->__Vtogcov__ex_pc = ((0xffbfffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x400000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                      ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1289]);
        vlSelf->__Vtogcov__ex_pc = ((0xff7fffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x800000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                       ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1290]);
        vlSelf->__Vtogcov__ex_pc = ((0xfeffffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x1000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                       ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1291]);
        vlSelf->__Vtogcov__ex_pc = ((0xfdffffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x2000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                       ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1292]);
        vlSelf->__Vtogcov__ex_pc = ((0xfbffffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                       ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1293]);
        vlSelf->__Vtogcov__ex_pc = ((0xf7ffffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                        ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1294]);
        vlSelf->__Vtogcov__ex_pc = ((0xefffffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x10000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                        ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1295]);
        vlSelf->__Vtogcov__ex_pc = ((0xdfffffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x20000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
                        ^ vlSelf->__Vtogcov__ex_pc))) {
        ++(vlSymsp->__Vcoverage[1296]);
        vlSelf->__Vtogcov__ex_pc = ((0xbfffffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x40000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc 
          ^ vlSelf->__Vtogcov__ex_pc) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1297]);
        vlSelf->__Vtogcov__ex_pc = ((0x7fffffffU & vlSelf->__Vtogcov__ex_pc) 
                                    | (0x80000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
               ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1234]);
        vlSelf->__Vtogcov__id_pc = ((0xfffffffeU & vlSelf->__Vtogcov__id_pc) 
                                    | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
               ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1235]);
        vlSelf->__Vtogcov__id_pc = ((0xfffffffdU & vlSelf->__Vtogcov__id_pc) 
                                    | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
               ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1236]);
        vlSelf->__Vtogcov__id_pc = ((0xfffffffbU & vlSelf->__Vtogcov__id_pc) 
                                    | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
               ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1237]);
        vlSelf->__Vtogcov__id_pc = ((0xfffffff7U & vlSelf->__Vtogcov__id_pc) 
                                    | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                  ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1238]);
        vlSelf->__Vtogcov__id_pc = ((0xffffffefU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                  ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1239]);
        vlSelf->__Vtogcov__id_pc = ((0xffffffdfU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                  ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1240]);
        vlSelf->__Vtogcov__id_pc = ((0xffffffbfU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                  ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1241]);
        vlSelf->__Vtogcov__id_pc = ((0xffffff7fU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                   ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1242]);
        vlSelf->__Vtogcov__id_pc = ((0xfffffeffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                   ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1243]);
        vlSelf->__Vtogcov__id_pc = ((0xfffffdffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                   ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1244]);
        vlSelf->__Vtogcov__id_pc = ((0xfffffbffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                   ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1245]);
        vlSelf->__Vtogcov__id_pc = ((0xfffff7ffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                    ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1246]);
        vlSelf->__Vtogcov__id_pc = ((0xffffefffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                    ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1247]);
        vlSelf->__Vtogcov__id_pc = ((0xffffdfffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                    ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1248]);
        vlSelf->__Vtogcov__id_pc = ((0xffffbfffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                    ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1249]);
        vlSelf->__Vtogcov__id_pc = ((0xffff7fffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                     ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1250]);
        vlSelf->__Vtogcov__id_pc = ((0xfffeffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                     ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1251]);
        vlSelf->__Vtogcov__id_pc = ((0xfffdffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                     ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1252]);
        vlSelf->__Vtogcov__id_pc = ((0xfffbffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                     ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1253]);
        vlSelf->__Vtogcov__id_pc = ((0xfff7ffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                      ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1254]);
        vlSelf->__Vtogcov__id_pc = ((0xffefffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x100000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                      ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1255]);
        vlSelf->__Vtogcov__id_pc = ((0xffdfffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x200000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                      ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1256]);
        vlSelf->__Vtogcov__id_pc = ((0xffbfffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x400000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                      ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1257]);
        vlSelf->__Vtogcov__id_pc = ((0xff7fffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x800000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                       ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1258]);
        vlSelf->__Vtogcov__id_pc = ((0xfeffffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x1000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                       ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1259]);
        vlSelf->__Vtogcov__id_pc = ((0xfdffffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x2000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                       ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1260]);
        vlSelf->__Vtogcov__id_pc = ((0xfbffffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                       ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1261]);
        vlSelf->__Vtogcov__id_pc = ((0xf7ffffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                        ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1262]);
        vlSelf->__Vtogcov__id_pc = ((0xefffffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x10000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                        ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1263]);
        vlSelf->__Vtogcov__id_pc = ((0xdfffffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x20000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
                        ^ vlSelf->__Vtogcov__id_pc))) {
        ++(vlSymsp->__Vcoverage[1264]);
        vlSelf->__Vtogcov__id_pc = ((0xbfffffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x40000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc 
          ^ vlSelf->__Vtogcov__id_pc) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1265]);
        vlSelf->__Vtogcov__id_pc = ((0x7fffffffU & vlSelf->__Vtogcov__id_pc) 
                                    | (0x80000000U 
                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.id_pc));
    }
    vlSelf->__PVT__or1200_dc_top__DOT__to_dcram = ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)
                                                    ? vlSymsp->TOP.dwb_dat_i
                                                    : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o);
    vlSelf->__PVT__du_read = ((IData)(vlSymsp->TOP.dbg_stb_i) 
                              & (~ (IData)(vlSymsp->TOP.dbg_we_i)));
    if (((0U != vlSelf->__PVT__or1200_pic__DOT__um_ints) 
         ^ (IData)(vlSelf->__Vtogcov__pic_wakeup))) {
        ++(vlSymsp->__Vcoverage[904]);
        vlSelf->__Vtogcov__pic_wakeup = (0U != vlSelf->__PVT__or1200_pic__DOT__um_ints);
    }
    if ((1U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2457]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xffffeU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (1U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((2U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2458]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xffffdU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (2U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((4U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2459]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xffffbU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (4U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((8U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2460]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xffff7U & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (8U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2461]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xfffefU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x10U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2462]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xfffdfU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x20U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2463]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xfffbfU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x40U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2464]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xfff7fU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x80U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2465]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xffeffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x100U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2466]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xffdffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x200U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2467]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xffbffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x400U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2468]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xff7ffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x800U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2469]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xfefffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x1000U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2470]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xfdfffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x2000U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2471]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xfbfffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x4000U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2472]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xf7fffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x8000U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                     ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2473]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xeffffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x10000U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                     ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2474]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xdffffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x20000U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                     ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2475]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0xbffffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x40000U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_pic__DOT__um_ints 
                     ^ vlSelf->or1200_pic__DOT____Vtogcov__um_ints))) {
        ++(vlSymsp->__Vcoverage[2476]);
        vlSelf->or1200_pic__DOT____Vtogcov__um_ints 
            = ((0x7ffffU & vlSelf->or1200_pic__DOT____Vtogcov__um_ints) 
               | (0x80000U & vlSelf->__PVT__or1200_pic__DOT__um_ints));
    }
    if (((IData)(vlSelf->__PVT__or1200_tt__DOT__stop) 
         ^ (IData)(vlSelf->or1200_tt__DOT____Vtogcov__stop))) {
        ++(vlSymsp->__Vcoverage[2557]);
        vlSelf->or1200_tt__DOT____Vtogcov__stop = vlSelf->__PVT__or1200_tt__DOT__stop;
    }
    if ((1U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
               ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2045]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffffffeU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (1U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((2U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
               ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2046]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffffffdU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (2U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((4U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
               ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2047]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffffffbU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (4U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((8U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
               ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2048]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffffff7U & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (8U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                  ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2049]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffffffefU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x10U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                  ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2050]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffffffdfU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x20U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                  ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2051]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffffffbfU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x40U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                  ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2052]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffffff7fU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x80U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                   ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2053]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffffeffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x100U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                   ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2054]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffffdffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x200U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                   ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2055]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffffbffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x400U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                   ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2056]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffff7ffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x800U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                    ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2057]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffffefffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x1000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                    ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2058]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffffdfffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x2000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                    ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2059]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffffbfffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x4000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                    ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2060]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffff7fffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x8000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                     ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2061]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffeffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x10000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                     ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2062]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffdffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x20000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                     ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2063]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfffbffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x40000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                     ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2064]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfff7ffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x80000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                      ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2065]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffefffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x100000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                      ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2066]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffdfffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x200000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                      ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2067]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xffbfffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x400000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                      ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2068]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xff7fffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x800000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                       ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2069]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfeffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x1000000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                       ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2070]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfdffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x2000000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                       ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2071]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xfbffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x4000000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                       ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2072]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xf7ffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x8000000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                        ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2073]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xefffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x10000000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                        ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2074]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xdfffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x20000000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                        ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram))) {
        ++(vlSymsp->__Vcoverage[2075]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0xbfffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x40000000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if (((vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
          ^ vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2076]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram 
            = ((0x7fffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__to_dcram) 
               | (0x80000000U & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram));
    }
    if (((IData)(vlSelf->__PVT__du_read) ^ (IData)(vlSelf->__Vtogcov__du_read))) {
        ++(vlSymsp->__Vcoverage[969]);
        vlSelf->__Vtogcov__du_read = vlSelf->__PVT__du_read;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__2(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__2\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_void) 
         ^ (IData)(vlSelf->__Vtogcov__id_void))) {
        ++(vlSymsp->__Vcoverage[1136]);
        vlSelf->__Vtogcov__id_void = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_void;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void) 
         ^ (IData)(vlSelf->__Vtogcov__ex_void))) {
        ++(vlSymsp->__Vcoverage[1137]);
        vlSelf->__Vtogcov__ex_void = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void;
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
               ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1333]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffffffeU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
               ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1334]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffffffdU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
               ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1335]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffffffbU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
               ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1336]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffffff7U 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                  ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1337]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffffffefU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x10U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                  ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1338]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffffffdfU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x20U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                  ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1339]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffffffbfU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x40U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                  ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1340]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffffff7fU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x80U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                   ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1341]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffffeffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x100U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                   ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1342]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffffdffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x200U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                   ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1343]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffffbffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x400U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                   ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1344]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffff7ffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x800U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                    ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1345]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffffefffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x1000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                    ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1346]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffffdfffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x2000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                    ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1347]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffffbfffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x4000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                    ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1348]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffff7fffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x8000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                     ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1349]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffeffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x10000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                     ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1350]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffdffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x20000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                     ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1351]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfffbffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x40000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                     ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1352]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfff7ffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x80000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                      ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1353]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffefffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x100000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                      ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1354]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffdfffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x200000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                      ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1355]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xffbfffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x400000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                      ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1356]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xff7fffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x800000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                       ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1357]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfeffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x1000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                       ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1358]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfdffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x2000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                       ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1359]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xfbffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x4000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                       ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1360]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xf7ffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x8000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                        ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1361]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xefffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x10000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                        ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1362]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xdfffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x20000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                        ^ vlSelf->__Vtogcov__spr_dat_npc))) {
        ++(vlSymsp->__Vcoverage[1363]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0xbfffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x40000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
          ^ vlSelf->__Vtogcov__spr_dat_npc) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1364]);
        vlSelf->__Vtogcov__spr_dat_npc = ((0x7fffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_npc) 
                                          | (0x80000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
               ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[444]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffffffeU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
               ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[445]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffffffdU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
               ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[446]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffffffbU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
               ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[447]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffffff7U 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                  ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[448]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffffffefU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x10U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                  ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[449]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffffffdfU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x20U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                  ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[450]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffffffbfU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x40U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                  ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[451]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffffff7fU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x80U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                   ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[452]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffffeffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x100U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                   ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[453]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffffdffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x200U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                   ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[454]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffffbffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x400U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                   ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[455]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffff7ffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x800U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                    ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[456]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffffefffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x1000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                    ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[457]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffffdfffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x2000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                    ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[458]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffffbfffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x4000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                    ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[459]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffff7fffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x8000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                     ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[460]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffeffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x10000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                     ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[461]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffdffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x20000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                     ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[462]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfffbffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x40000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                     ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[463]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfff7ffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x80000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                      ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[464]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffefffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x100000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                      ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[465]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffdfffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x200000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                      ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[466]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xffbfffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x400000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                      ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[467]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xff7fffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x800000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[468]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfeffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x1000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[469]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfdffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x2000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[470]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xfbffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x4000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[471]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xf7ffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x8000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                        ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[472]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xefffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x10000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                        ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[473]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xdfffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x20000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                        ^ vlSelf->__Vtogcov__spr_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[474]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0xbfffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x40000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
          ^ vlSelf->__Vtogcov__spr_dat_cpu) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[475]);
        vlSelf->__Vtogcov__spr_dat_cpu = ((0x7fffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_cpu) 
                                          | (0x80000000U 
                                             & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    }
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in 
        = ((0x3ffeU & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       >> 0x12U)) | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
        = ((0x3ffff8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                         >> 0xaU)) | ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                             >> 5U)) 
                                      | ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                >> 5U)) 
                                         | (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                  >> 1U)))));
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
        = ((0xffffe0U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                         >> 8U)) | ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                              >> 5U)) 
                                    | ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                              >> 5U)) 
                                       | ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                 >> 5U)) 
                                          | ((2U & 
                                              (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                               >> 5U)) 
                                             | (1U 
                                                & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                   >> 1U)))))));
    if ((0x10U != (0x7ffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
        if ((0x14U == (0x7ffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
            ++(vlSymsp->__Vcoverage[2407]);
        }
        if ((0x14U != (0x7ffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
            if ((0x15U == (0x7ffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
                ++(vlSymsp->__Vcoverage[2408]);
            }
            if ((0x15U != (0x7ffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
                ++(vlSymsp->__Vcoverage[2409]);
            }
        }
    }
    if ((0x10U == (0x7ffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
        ++(vlSymsp->__Vcoverage[2406]);
        vlSelf->__PVT__spr_dat_du = vlSelf->__PVT__or1200_du__DOT__dmr1;
    } else {
        vlSelf->__PVT__spr_dat_du = ((0x14U == (0x7ffU 
                                                & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))
                                      ? (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)
                                      : ((0x15U == 
                                          (0x7ffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))
                                          ? (IData)(vlSelf->__PVT__or1200_du__DOT__drr)
                                          : 0U));
    }
    if ((0U == (3U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
        ++(vlSymsp->__Vcoverage[2485]);
        vlSelf->__PVT__spr_dat_pic = (3U | (vlSelf->__PVT__or1200_pic__DOT__picmr 
                                            << 2U));
    } else {
        vlSelf->__PVT__spr_dat_pic = vlSelf->__PVT__or1200_pic__DOT__picsr;
    }
    if ((0U != (3U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
        ++(vlSymsp->__Vcoverage[2486]);
    }
    if ((1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) {
        ++(vlSymsp->__Vcoverage[2570]);
        vlSelf->__PVT__spr_dat_tt = vlSelf->__PVT__or1200_tt__DOT__ttcr;
    } else {
        vlSelf->__PVT__spr_dat_tt = vlSelf->__PVT__or1200_tt__DOT__ttmr;
    }
    if ((1U & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) {
        ++(vlSymsp->__Vcoverage[2569]);
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
               ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[412]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffffffeU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
               ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[413]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffffffdU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
               ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[414]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffffffbU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
               ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[415]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffffff7U 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                  ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[416]);
        vlSelf->__Vtogcov__spr_addr = ((0xffffffefU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                  ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[417]);
        vlSelf->__Vtogcov__spr_addr = ((0xffffffdfU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                  ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[418]);
        vlSelf->__Vtogcov__spr_addr = ((0xffffffbfU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                  ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[419]);
        vlSelf->__Vtogcov__spr_addr = ((0xffffff7fU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                   ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[420]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffffeffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                   ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[421]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffffdffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                   ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[422]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffffbffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                   ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[423]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffff7ffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                    ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[424]);
        vlSelf->__Vtogcov__spr_addr = ((0xffffefffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                    ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[425]);
        vlSelf->__Vtogcov__spr_addr = ((0xffffdfffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                    ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[426]);
        vlSelf->__Vtogcov__spr_addr = ((0xffffbfffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                    ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[427]);
        vlSelf->__Vtogcov__spr_addr = ((0xffff7fffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                     ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[428]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffeffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x10000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                     ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[429]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffdffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x20000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                     ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[430]);
        vlSelf->__Vtogcov__spr_addr = ((0xfffbffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x40000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                     ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[431]);
        vlSelf->__Vtogcov__spr_addr = ((0xfff7ffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x80000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                      ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[432]);
        vlSelf->__Vtogcov__spr_addr = ((0xffefffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x100000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                      ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[433]);
        vlSelf->__Vtogcov__spr_addr = ((0xffdfffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x200000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                      ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[434]);
        vlSelf->__Vtogcov__spr_addr = ((0xffbfffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x400000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                      ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[435]);
        vlSelf->__Vtogcov__spr_addr = ((0xff7fffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x800000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                       ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[436]);
        vlSelf->__Vtogcov__spr_addr = ((0xfeffffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x1000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                       ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[437]);
        vlSelf->__Vtogcov__spr_addr = ((0xfdffffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x2000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                       ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[438]);
        vlSelf->__Vtogcov__spr_addr = ((0xfbffffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x4000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                       ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[439]);
        vlSelf->__Vtogcov__spr_addr = ((0xf7ffffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x8000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                        ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[440]);
        vlSelf->__Vtogcov__spr_addr = ((0xefffffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x10000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                        ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[441]);
        vlSelf->__Vtogcov__spr_addr = ((0xdfffffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x20000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                        ^ vlSelf->__Vtogcov__spr_addr))) {
        ++(vlSymsp->__Vcoverage[442]);
        vlSelf->__Vtogcov__spr_addr = ((0xbfffffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x40000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
          ^ vlSelf->__Vtogcov__spr_addr) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[443]);
        vlSelf->__Vtogcov__spr_addr = ((0x7fffffffU 
                                        & vlSelf->__Vtogcov__spr_addr) 
                                       | (0x80000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1598]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3ffeU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1599]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3ffdU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1600]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3ffbU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1601]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3ff7U & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
                  ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1602]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3fefU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
                  ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1603]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3fdfU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((0x40U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
                  ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1604]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3fbfU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (0x40U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((0x80U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
                  ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1605]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3f7fU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (0x80U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((0x100U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
                   ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1606]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3effU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (0x100U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((0x200U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
                   ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1607]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3dffU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (0x200U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((0x400U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
                   ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1608]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x3bffU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (0x400U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((0x800U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
                   ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1609]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x37ffU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (0x800U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((0x1000U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
                    ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1610]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x2fffU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (0x1000U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((0x2000U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in) 
                    ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)))) {
        ++(vlSymsp->__Vcoverage[1611]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in 
            = ((0x1fffU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_ram_in)) 
               | (0x2000U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in)));
    }
    if ((1U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
               ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1614]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3ffffeU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (1U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((2U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
               ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1615]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3ffffdU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (2U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((4U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
               ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1616]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3ffffbU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (4U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((8U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
               ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1617]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3ffff7U & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (8U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                  ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1618]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3fffefU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x10U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                  ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1619]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3fffdfU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x20U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                  ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1620]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3fffbfU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x40U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                  ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1621]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3fff7fU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x80U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                   ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1622]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3ffeffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x100U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                   ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1623]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3ffdffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x200U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                   ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1624]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3ffbffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x400U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                   ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1625]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3ff7ffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x800U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                    ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1626]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3fefffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x1000U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                    ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1627]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3fdfffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x2000U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                    ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1628]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3fbfffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x4000U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                    ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1629]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3f7fffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x8000U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                     ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1630]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3effffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x10000U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                     ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1631]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3dffffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x20000U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                     ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1632]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x3bffffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x40000U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                     ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1633]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x37ffffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x80000U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                      ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1634]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x2fffffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x100000U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in 
                      ^ vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1635]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x1fffffU & vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x200000U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((1U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
               ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1975]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfffffeU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (1U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((2U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
               ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1976]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfffffdU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (2U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((4U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
               ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1977]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfffffbU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (4U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((8U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
               ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1978]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfffff7U & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (8U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                  ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1979]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xffffefU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x10U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                  ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1980]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xffffdfU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x20U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                  ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1981]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xffffbfU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x40U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                  ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1982]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xffff7fU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x80U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                   ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1983]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfffeffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x100U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                   ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1984]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfffdffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x200U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                   ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1985]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfffbffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x400U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                   ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1986]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfff7ffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x800U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                    ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1987]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xffefffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x1000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                    ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1988]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xffdfffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x2000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                    ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1989]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xffbfffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x4000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                    ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1990]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xff7fffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x8000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                     ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1991]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfeffffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x10000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                     ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1992]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfdffffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x20000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                     ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1993]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xfbffffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x40000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                     ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1994]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xf7ffffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x80000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                      ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1995]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xefffffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x100000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                      ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1996]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xdfffffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x200000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                      ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1997]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0xbfffffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x400000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in 
                      ^ vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in))) {
        ++(vlSymsp->__Vcoverage[1998]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in 
            = ((0x7fffffU & vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_ram_in) 
               | (0x800000U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in));
    }
    if ((1U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[872]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffffffeU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (1U & vlSelf->__PVT__spr_dat_pic));
    }
    if ((2U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[873]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffffffdU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (2U & vlSelf->__PVT__spr_dat_pic));
    }
    if ((4U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[874]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffffffbU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (4U & vlSelf->__PVT__spr_dat_pic));
    }
    if ((8U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[875]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffffff7U 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (8U & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x10U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[876]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffffffefU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x10U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x20U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[877]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffffffdfU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x20U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x40U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[878]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffffffbfU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x40U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x80U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[879]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffffff7fU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x80U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x100U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[880]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffffeffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x100U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x200U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[881]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffffdffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x200U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x400U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[882]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffffbffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x400U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x800U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[883]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffff7ffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x800U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x1000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[884]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffffefffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x1000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x2000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[885]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffffdfffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x2000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x4000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[886]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffffbfffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x4000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x8000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[887]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffff7fffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x8000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x10000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[888]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffeffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x10000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x20000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[889]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffdffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x20000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x40000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[890]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfffbffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x40000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x80000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[891]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfff7ffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x80000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x100000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[892]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffefffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x100000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x200000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[893]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffdfffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x200000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x400000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[894]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xffbfffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x400000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x800000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[895]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xff7fffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x800000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x1000000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[896]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfeffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x1000000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x2000000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[897]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfdffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x2000000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x4000000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[898]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xfbffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x4000000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x8000000U & (vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[899]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xf7ffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x8000000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x10000000U & (vlSelf->__PVT__spr_dat_pic 
                        ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[900]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xefffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x10000000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x20000000U & (vlSelf->__PVT__spr_dat_pic 
                        ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[901]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xdfffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x20000000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((0x40000000U & (vlSelf->__PVT__spr_dat_pic 
                        ^ vlSelf->__Vtogcov__spr_dat_pic))) {
        ++(vlSymsp->__Vcoverage[902]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0xbfffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x40000000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if (((vlSelf->__PVT__spr_dat_pic ^ vlSelf->__Vtogcov__spr_dat_pic) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[903]);
        vlSelf->__Vtogcov__spr_dat_pic = ((0x7fffffffU 
                                           & vlSelf->__Vtogcov__spr_dat_pic) 
                                          | (0x80000000U 
                                             & vlSelf->__PVT__spr_dat_pic));
    }
    if ((1U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[905]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (1U & vlSelf->__PVT__spr_dat_tt));
    }
    if ((2U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[906]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (2U & vlSelf->__PVT__spr_dat_tt));
    }
    if ((4U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[907]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (4U & vlSelf->__PVT__spr_dat_tt));
    }
    if ((8U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[908]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (8U & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x10U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[909]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x10U & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x20U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[910]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x20U & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x40U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[911]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x40U & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x80U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[912]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x80U & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x100U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[913]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x100U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x200U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[914]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x200U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x400U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[915]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x400U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x800U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[916]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x800U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x1000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[917]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x1000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x2000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[918]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x2000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x4000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[919]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x4000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x8000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[920]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x8000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x10000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[921]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x10000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x20000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[922]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x20000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x40000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[923]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x40000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x80000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[924]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x80000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x100000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[925]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x100000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x200000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[926]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x200000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x400000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[927]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x400000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x800000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[928]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x800000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x1000000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[929]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x1000000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x2000000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[930]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x2000000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x4000000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[931]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x4000000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x8000000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[932]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x8000000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x10000000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[933]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x10000000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x20000000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[934]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x20000000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((0x40000000U & (vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt))) {
        ++(vlSymsp->__Vcoverage[935]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x40000000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if (((vlSelf->__PVT__spr_dat_tt ^ vlSelf->__Vtogcov__spr_dat_tt) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[936]);
        vlSelf->__Vtogcov__spr_dat_tt = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_tt) 
                                         | (0x80000000U 
                                            & vlSelf->__PVT__spr_dat_tt));
    }
    if ((1U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[937]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (1U & vlSelf->__PVT__spr_dat_du));
    }
    if ((2U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[938]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (2U & vlSelf->__PVT__spr_dat_du));
    }
    if ((4U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[939]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (4U & vlSelf->__PVT__spr_dat_du));
    }
    if ((8U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[940]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (8U & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x10U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[941]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x10U & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x20U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[942]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x20U & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x40U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[943]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x40U & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x80U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[944]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x80U & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x100U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[945]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x100U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x200U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[946]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x200U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x400U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[947]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x400U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x800U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[948]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x800U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x1000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[949]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x1000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x2000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[950]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x2000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x4000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[951]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x4000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x8000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[952]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x8000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x10000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[953]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x10000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x20000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[954]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x20000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x40000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[955]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x40000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x80000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[956]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x80000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x100000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[957]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x100000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x200000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[958]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x200000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x400000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[959]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x400000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x800000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[960]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x800000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x1000000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[961]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x1000000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x2000000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[962]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x2000000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x4000000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[963]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x4000000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x8000000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[964]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x8000000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x10000000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[965]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x10000000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x20000000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[966]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x20000000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if ((0x40000000U & (vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du))) {
        ++(vlSymsp->__Vcoverage[967]);
        vlSelf->__Vtogcov__spr_dat_du = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x40000000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
    if (((vlSelf->__PVT__spr_dat_du ^ vlSelf->__Vtogcov__spr_dat_du) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[968]);
        vlSelf->__Vtogcov__spr_dat_du = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__spr_dat_du) 
                                         | (0x80000000U 
                                            & vlSelf->__PVT__spr_dat_du));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___sequent__TOP__or1200_top__6(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__6\n"); );
    // Init
    CData/*0:0*/ __PVT__or1200_dmmu_top__DOT__dtlb_hit;
    // Body
    __PVT__or1200_dmmu_top__DOT__dtlb_hit = (((0x1fffU 
                                               & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                                                  >> 1U)) 
                                              == (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                                                  >> 0x13U)) 
                                             & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out));
    if ((1U & (((0x7ffffU & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                             >> 1U)) != (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                                         >> 0xdU)) 
               | (~ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq)))) {
        ++(vlSymsp->__Vcoverage[1773]);
    }
    if ((1U & (~ (((0x7ffffU & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                                >> 1U)) != (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                                            >> 0xdU)) 
                  | (~ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq))))) {
        ++(vlSymsp->__Vcoverage[1774]);
    }
    vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss 
        = (1U & (((0x7ffffU & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                               >> 1U)) != (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                                           >> 0xdU)) 
                 | (~ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq)));
    vlSelf->__PVT__dcsb_dat_dc = ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_biu_do_sel)
                                   ? vlSelf->__PVT__or1200_dc_top__DOT__from_dcram
                                   : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o);
    if (((IData)(__PVT__or1200_dmmu_top__DOT__dtlb_hit) 
         ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_hit))) {
        ++(vlSymsp->__Vcoverage[1883]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_hit 
            = __PVT__or1200_dmmu_top__DOT__dtlb_hit;
    }
    vlSelf->__PVT__or1200_dmmu_top__DOT__miss = ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done) 
                                                 & (~ (IData)(__PVT__or1200_dmmu_top__DOT__dtlb_hit)));
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__tagcomp_miss))) {
        ++(vlSymsp->__Vcoverage[1751]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tagcomp_miss 
            = vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss;
    }
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_burst 
        = ((((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
             & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)) 
            & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit))) 
           | (2U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)));
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read 
        = (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
            & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)) 
           | ((~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval)) 
              & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load)));
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack 
        = ((((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
             & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval)) 
            & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss))) 
           & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit)));
    if ((1U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[182]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffffffeU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (1U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((2U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[183]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffffffdU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (2U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((4U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[184]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffffffbU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (4U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((8U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[185]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffffff7U 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (8U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x10U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[186]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffffffefU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x10U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x20U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[187]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffffffdfU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x20U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x40U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[188]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffffffbfU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x40U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x80U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[189]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffffff7fU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x80U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x100U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[190]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffffeffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x100U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x200U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[191]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffffdffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x200U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x400U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[192]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffffbffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x400U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x800U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[193]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffff7ffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x800U & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x1000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[194]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffffefffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x1000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x2000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[195]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffffdfffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x2000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x4000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[196]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffffbfffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x4000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x8000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[197]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffff7fffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x8000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x10000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[198]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffeffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x10000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x20000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[199]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffdffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x20000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x40000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[200]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfffbffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x40000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x80000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[201]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfff7ffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x80000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x100000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[202]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffefffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x100000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x200000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[203]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffdfffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x200000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x400000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[204]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xffbfffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x400000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x800000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[205]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xff7fffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x800000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x1000000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[206]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfeffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x1000000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x2000000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[207]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfdffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x2000000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x4000000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[208]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xfbffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x4000000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x8000000U & (vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[209]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xf7ffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x8000000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x10000000U & (vlSelf->__PVT__dcsb_dat_dc 
                        ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[210]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xefffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x10000000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x20000000U & (vlSelf->__PVT__dcsb_dat_dc 
                        ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[211]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xdfffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x20000000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if ((0x40000000U & (vlSelf->__PVT__dcsb_dat_dc 
                        ^ vlSelf->__Vtogcov__dwb_dat_o))) {
        ++(vlSymsp->__Vcoverage[212]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0xbfffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x40000000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if (((vlSelf->__PVT__dcsb_dat_dc ^ vlSelf->__Vtogcov__dwb_dat_o) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[213]);
        vlSelf->__Vtogcov__dwb_dat_o = ((0x7fffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_o) 
                                        | (0x80000000U 
                                           & vlSelf->__PVT__dcsb_dat_dc));
    }
    if (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__miss) 
         ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__miss))) {
        ++(vlSymsp->__Vcoverage[1923]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__miss 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__miss;
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_burst) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_burst))) {
        ++(vlSymsp->__Vcoverage[1767]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_burst 
            = vlSelf->__PVT__or1200_ic_top__DOT__icfsm_burst;
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_biu_read))) {
        ++(vlSymsp->__Vcoverage[1750]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_biu_read 
            = vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read;
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_first_hit_ack))) {
        ++(vlSymsp->__Vcoverage[1764]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_first_hit_ack 
            = vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__3(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__3\n"); );
    // Init
    CData/*0:0*/ __PVT__or1200_ic_top__DOT__icfsm_first_miss_ack;
    CData/*0:0*/ __PVT__or1200_ic_top__DOT__icfsm_first_miss_err;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_hit_ack;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_inhibit_ack;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_miss_writethrough_ack;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_inhibit_ack;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_during_line_load;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop;
    // Body
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
               ^ (IData)(vlSelf->__Vtogcov__supv)))) {
        ++(vlSymsp->__Vcoverage[411]);
        vlSelf->__Vtogcov__supv = (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr);
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                >> 5U) ^ (IData)(vlSelf->__Vtogcov__dmmu_en)))) {
        ++(vlSymsp->__Vcoverage[509]);
        vlSelf->__Vtogcov__dmmu_en = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                            >> 5U));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                >> 3U) ^ (IData)(vlSelf->__Vtogcov__dc_en)))) {
        ++(vlSymsp->__Vcoverage[581]);
        vlSelf->__Vtogcov__dc_en = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                          >> 3U));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                >> 4U) ^ (IData)(vlSelf->__Vtogcov__ic_en)))) {
        ++(vlSymsp->__Vcoverage[728]);
        vlSelf->__Vtogcov__ic_en = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                          >> 4U));
    }
    vlSelf->__PVT__or1200_dmmu_top__DOT__fault = ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done) 
                                                  & ((((((~ 
                                                          ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                           >> 3U)) 
                                                         & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) 
                                                        & (~ 
                                                           (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                            >> 1U))) 
                                                       | (((~ 
                                                            ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                             >> 3U)) 
                                                           & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr) 
                                                          & (~ 
                                                             (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                              >> 3U)))) 
                                                      | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                           >> 3U) 
                                                          & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) 
                                                         & (~ 
                                                            (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                             >> 2U)))) 
                                                     | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                          >> 3U) 
                                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr) 
                                                        & (~ 
                                                           (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                            >> 4U)))));
    if ((0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        vlSelf->__PVT__qmemdmmu_ci_dmmu = (1U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out);
        vlSelf->__PVT__qmemdmmu_adr_dmmu = ((0xffffe000U 
                                             & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                << 8U)) 
                                            | (0x1fffU 
                                               & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    } else {
        vlSelf->__PVT__qmemdmmu_ci_dmmu = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                                                 >> 0x1fU));
        vlSelf->__PVT__qmemdmmu_adr_dmmu = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o;
    }
    vlSelf->__PVT__dcsb_sel_dc = (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 3U) & (2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)))
                                   ? 0xfU : (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o));
    vlSelf->__PVT__icbiu_cab_ic = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 4U) & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_burst));
    if (((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_err_o) 
         ^ (IData)(vlSelf->__Vtogcov__icbiu_err_biu))) {
        ++(vlSymsp->__Vcoverage[406]);
        vlSelf->__Vtogcov__icbiu_err_biu = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_err_o;
    }
    __PVT__or1200_ic_top__DOT__icfsm_first_miss_err 
        = ((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
           & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_err_o));
    if (((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o) 
         ^ (IData)(vlSelf->__Vtogcov__icbiu_ack_biu))) {
        ++(vlSymsp->__Vcoverage[405]);
        vlSelf->__Vtogcov__icbiu_ack_biu = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o;
    }
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_tag_we 
        = (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read) 
            & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o)) 
           & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit)));
    vlSelf->__PVT__or1200_ic_top__DOT__icram_we = (0xfU 
                                                   & (- (IData)(
                                                                (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read) 
                                                                  & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o)) 
                                                                 & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit))))));
    __PVT__or1200_ic_top__DOT__icfsm_first_miss_ack 
        = (((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
            & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o)) 
           & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack)));
    if (((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_err_o) 
         ^ (IData)(vlSelf->__Vtogcov__dcsb_err_sb))) {
        ++(vlSymsp->__Vcoverage[366]);
        vlSelf->__Vtogcov__dcsb_err_sb = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_err_o;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o) 
         ^ (IData)(vlSelf->__Vtogcov__dcsb_ack_sb))) {
        ++(vlSymsp->__Vcoverage[365]);
        vlSelf->__Vtogcov__dcsb_ack_sb = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o;
    }
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_during_line_load 
        = (((2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
            & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)) 
           & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o));
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop 
        = (((2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
            & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o)) 
           & (~ (IData)((0U != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))));
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack 
        = ((((2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
             & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)) 
            & (0xcU == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt))) 
           & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o));
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_inhibit_ack 
        = ((((1U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
             & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)) 
            & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit)) 
           & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o));
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_inhibit_ack 
        = ((((1U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
             & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)) 
            & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit)) 
           & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o));
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_miss_writethrough_ack 
        = (((((1U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
              & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss)) 
             & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit))) 
            & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)) 
           & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o));
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack 
        = (((((1U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
              & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss))) 
             & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit))) 
            & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)) 
           & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o));
    if (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__fault) 
         ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__fault))) {
        ++(vlSymsp->__Vcoverage[1922]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__fault 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__fault;
    }
    if (((IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu) ^ (IData)(vlSelf->__Vtogcov__qmemdmmu_ci_dmmu))) {
        ++(vlSymsp->__Vcoverage[580]);
        vlSelf->__Vtogcov__qmemdmmu_ci_dmmu = vlSelf->__PVT__qmemdmmu_ci_dmmu;
    }
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval 
        = (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
            & (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu)) 
           | ((~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)) 
              & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit)));
    if ((1U & (((0x7ffffU & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                             >> 2U)) != (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                                         >> 0xdU)) 
               | (~ (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                     >> 1U))))) {
        ++(vlSymsp->__Vcoverage[2137]);
    }
    if ((1U & (~ (((0x7ffffU & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                                >> 2U)) != (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                                            >> 0xdU)) 
                  | (~ (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                        >> 1U)))))) {
        ++(vlSymsp->__Vcoverage[2138]);
    }
    if ((1U & (vlSelf->__PVT__qmemdmmu_adr_dmmu ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[547]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffffffeU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (1U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((2U & (vlSelf->__PVT__qmemdmmu_adr_dmmu ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[548]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffffffdU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (2U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((4U & (vlSelf->__PVT__qmemdmmu_adr_dmmu ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[549]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffffffbU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (4U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((8U & (vlSelf->__PVT__qmemdmmu_adr_dmmu ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[550]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffffff7U 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (8U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x10U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                  ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[551]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffffffefU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x20U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                  ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[552]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffffffdfU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x40U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                  ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[553]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffffffbfU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x80U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                  ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[554]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffffff7fU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x100U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                   ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[555]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffffeffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x100U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x200U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                   ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[556]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffffdffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x200U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x400U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                   ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[557]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffffbffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x400U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x800U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                   ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[558]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffff7ffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x800U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x1000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                    ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[559]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffffefffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x1000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x2000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                    ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[560]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffffdfffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x2000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x4000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                    ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[561]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffffbfffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x4000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x8000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                    ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[562]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffff7fffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x8000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x10000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                     ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[563]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffeffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x10000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x20000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                     ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[564]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffdffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x20000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x40000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                     ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[565]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfffbffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x40000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x80000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                     ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[566]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfff7ffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x80000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x100000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                      ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[567]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffefffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x100000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x200000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                      ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[568]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffdfffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x200000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x400000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                      ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[569]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xffbfffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x400000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x800000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                      ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[570]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xff7fffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x800000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x1000000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                       ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[571]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfeffffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x1000000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x2000000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                       ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[572]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfdffffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x2000000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x4000000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                       ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[573]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xfbffffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x4000000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x8000000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                       ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[574]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xf7ffffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x8000000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x10000000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                        ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[575]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xefffffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x10000000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x20000000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                        ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[576]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xdfffffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x20000000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if ((0x40000000U & (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                        ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu))) {
        ++(vlSymsp->__Vcoverage[577]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0xbfffffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x40000000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    if (((vlSelf->__PVT__qmemdmmu_adr_dmmu ^ vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[578]);
        vlSelf->__Vtogcov__qmemdmmu_adr_dmmu = ((0x7fffffffU 
                                                 & vlSelf->__Vtogcov__qmemdmmu_adr_dmmu) 
                                                | (0x80000000U 
                                                   & vlSelf->__PVT__qmemdmmu_adr_dmmu));
    }
    vlSelf->__PVT__or1200_dc_top__DOT__dc_addr = ((5U 
                                                   == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))
                                                   ? vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r
                                                   : 
                                                  (((0U 
                                                     == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                    | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval))
                                                    ? vlSelf->__PVT__qmemdmmu_adr_dmmu
                                                    : 
                                                   ((((2U 
                                                       == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                      & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o)) 
                                                     & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))
                                                     ? 
                                                    ((0xfffffff0U 
                                                      & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r) 
                                                     | (0xcU 
                                                        & (((IData)(1U) 
                                                            + 
                                                            (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                                                             >> 2U)) 
                                                           << 2U)))
                                                     : vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r)));
    vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss 
        = (1U & (((0x7ffffU & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                               >> 2U)) != (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                                           >> 0xdU)) 
                 | (~ (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                       >> 1U))));
    if ((1U & ((IData)(vlSelf->__PVT__dcsb_sel_dc) 
               ^ (IData)(vlSelf->__Vtogcov__dcsb_sel_dc)))) {
        ++(vlSymsp->__Vcoverage[360]);
        vlSelf->__Vtogcov__dcsb_sel_dc = ((0xeU & (IData)(vlSelf->__Vtogcov__dcsb_sel_dc)) 
                                          | (1U & (IData)(vlSelf->__PVT__dcsb_sel_dc)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__dcsb_sel_dc) 
               ^ (IData)(vlSelf->__Vtogcov__dcsb_sel_dc)))) {
        ++(vlSymsp->__Vcoverage[361]);
        vlSelf->__Vtogcov__dcsb_sel_dc = ((0xdU & (IData)(vlSelf->__Vtogcov__dcsb_sel_dc)) 
                                          | (2U & (IData)(vlSelf->__PVT__dcsb_sel_dc)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__dcsb_sel_dc) 
               ^ (IData)(vlSelf->__Vtogcov__dcsb_sel_dc)))) {
        ++(vlSymsp->__Vcoverage[362]);
        vlSelf->__Vtogcov__dcsb_sel_dc = ((0xbU & (IData)(vlSelf->__Vtogcov__dcsb_sel_dc)) 
                                          | (4U & (IData)(vlSelf->__PVT__dcsb_sel_dc)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__dcsb_sel_dc) 
               ^ (IData)(vlSelf->__Vtogcov__dcsb_sel_dc)))) {
        ++(vlSymsp->__Vcoverage[363]);
        vlSelf->__Vtogcov__dcsb_sel_dc = ((7U & (IData)(vlSelf->__Vtogcov__dcsb_sel_dc)) 
                                          | (8U & (IData)(vlSelf->__PVT__dcsb_sel_dc)));
    }
    if (((IData)(vlSelf->__PVT__icbiu_cab_ic) ^ (IData)(vlSelf->__Vtogcov__icbiu_cab_ic))) {
        ++(vlSymsp->__Vcoverage[404]);
        vlSelf->__Vtogcov__icbiu_cab_ic = vlSelf->__PVT__icbiu_cab_ic;
    }
    if (((IData)(__PVT__or1200_ic_top__DOT__icfsm_first_miss_err) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_first_miss_err))) {
        ++(vlSymsp->__Vcoverage[1766]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_first_miss_err 
            = __PVT__or1200_ic_top__DOT__icfsm_first_miss_err;
    }
    if ((0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        vlSelf->__PVT__icqmem_err_ic = __PVT__or1200_ic_top__DOT__icfsm_first_miss_err;
        vlSelf->__PVT__icqmem_ack_ic = ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack) 
                                        | (IData)(__PVT__or1200_ic_top__DOT__icfsm_first_miss_ack));
    } else {
        vlSelf->__PVT__icqmem_err_ic = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_err_o;
        vlSelf->__PVT__icqmem_ack_ic = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o;
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_tag_we) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_tag_we))) {
        ++(vlSymsp->__Vcoverage[1768]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_tag_we 
            = vlSelf->__PVT__or1200_ic_top__DOT__icfsm_tag_we;
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__we)))) {
        ++(vlSymsp->__Vcoverage[1810]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__we 
            = (1U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we)))) {
        ++(vlSymsp->__Vcoverage[1745]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we 
            = ((0xeU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we)))) {
        ++(vlSymsp->__Vcoverage[1746]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we 
            = ((0xdU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we)))) {
        ++(vlSymsp->__Vcoverage[1747]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we 
            = ((0xbU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we)))) {
        ++(vlSymsp->__Vcoverage[1748]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we 
            = ((7U & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icram_we)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we)));
    }
    if (((IData)(__PVT__or1200_ic_top__DOT__icfsm_first_miss_ack) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_first_miss_ack))) {
        ++(vlSymsp->__Vcoverage[1765]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__icfsm_first_miss_ack 
            = __PVT__or1200_ic_top__DOT__icfsm_first_miss_ack;
    }
    vlSelf->__PVT__icqmem_dat_ic = ((1U & ((IData)(__PVT__or1200_ic_top__DOT__icfsm_first_miss_ack) 
                                           | (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                 >> 4U))))
                                     ? vlSymsp->TOP.iwb_dat_i
                                     : vlSelf->__PVT__or1200_ic_top__DOT__from_icram);
    if (((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_during_line_load) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__dcram_we_during_line_load))) {
        ++(vlSymsp->__Vcoverage[2196]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__dcram_we_during_line_load 
            = __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_during_line_load;
    }
    if (((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__tagram_we_end_of_loadstore_loop))) {
        ++(vlSymsp->__Vcoverage[2197]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__tagram_we_end_of_loadstore_loop 
            = __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop;
    }
    vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_tag_we 
        = ((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop) 
           | (6U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)));
    vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_tag_valid 
        = ((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop) 
           & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load) 
              | ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store) 
                 & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback))));
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__load_miss_ack))) {
        ++(vlSymsp->__Vcoverage[2190]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__load_miss_ack 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack;
    }
    if (((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_inhibit_ack) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__load_inhibit_ack))) {
        ++(vlSymsp->__Vcoverage[2191]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__load_inhibit_ack 
            = __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_inhibit_ack;
    }
    if (((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_inhibit_ack) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__store_inhibit_ack))) {
        ++(vlSymsp->__Vcoverage[2194]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__store_inhibit_ack 
            = __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_inhibit_ack;
    }
    if (((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_miss_writethrough_ack) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__store_miss_writethrough_ack))) {
        ++(vlSymsp->__Vcoverage[2193]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__store_miss_writethrough_ack 
            = __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_miss_writethrough_ack;
    }
    if (((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__store_hit_writethrough_ack))) {
        ++(vlSymsp->__Vcoverage[2192]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__store_hit_writethrough_ack 
            = __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack;
    }
    vlSelf->__PVT__or1200_dc_top__DOT__dcram_we = (0xfU 
                                                   & ((((- (IData)((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack))) 
                                                        | (- (IData)((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load)))) 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o)) 
                                                      | (- (IData)((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_during_line_load)))));
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_inhibit_with_eval))) {
        ++(vlSymsp->__Vcoverage[2198]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_inhibit_with_eval 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval;
    }
    if ((1U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
               ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[326]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffffffeU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (1U & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((2U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
               ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[327]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffffffdU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (2U & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((4U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
               ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[328]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffffffbU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (4U & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((8U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
               ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[329]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffffff7U 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (8U & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                  ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[330]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffffffefU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x10U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                  ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[331]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffffffdfU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x20U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                  ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[332]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffffffbfU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x40U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                  ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[333]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffffff7fU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x80U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                   ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[334]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffffeffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x100U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                   ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[335]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffffdffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x200U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                   ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[336]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffffbffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x400U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                   ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[337]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffff7ffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x800U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                    ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[338]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffffefffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x1000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                    ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[339]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffffdfffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x2000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                    ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[340]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffffbfffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x4000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                    ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[341]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffff7fffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x8000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                     ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[342]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffeffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x10000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                     ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[343]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffdffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x20000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                     ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[344]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfffbffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x40000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                     ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[345]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfff7ffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x80000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                      ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[346]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffefffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x100000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                      ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[347]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffdfffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x200000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                      ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[348]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xffbfffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x400000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                      ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[349]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xff7fffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x800000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                       ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[350]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfeffffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x1000000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                       ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[351]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfdffffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x2000000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                       ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[352]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xfbffffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x4000000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                       ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[353]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xf7ffffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x8000000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                        ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[354]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xefffffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x10000000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                        ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[355]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xdfffffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x20000000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                        ^ vlSelf->__Vtogcov__dcsb_adr_dc))) {
        ++(vlSymsp->__Vcoverage[356]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0xbfffffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x40000000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if (((vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
          ^ vlSelf->__Vtogcov__dcsb_adr_dc) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[357]);
        vlSelf->__Vtogcov__dcsb_adr_dc = ((0x7fffffffU 
                                           & vlSelf->__Vtogcov__dcsb_adr_dc) 
                                          | (0x80000000U 
                                             & vlSelf->__PVT__or1200_dc_top__DOT__dc_addr));
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__tagcomp_miss))) {
        ++(vlSymsp->__Vcoverage[2118]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tagcomp_miss 
            = vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss;
    }
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_hit_ack 
        = (((((1U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
              & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)) 
             & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss))) 
            & (~ (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu))) 
           & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load));
    if (((IData)(vlSelf->__PVT__icqmem_err_ic) ^ (IData)(vlSelf->__Vtogcov__qmemimmu_err_qmem))) {
        ++(vlSymsp->__Vcoverage[865]);
        vlSelf->__Vtogcov__qmemimmu_err_qmem = vlSelf->__PVT__icqmem_err_ic;
    }
    if ((1U & (((IData)(vlSelf->__PVT__icqmem_err_ic)
                 ? 0xbU : 1U) ^ (IData)(vlSelf->__Vtogcov__qmemimmu_tag_qmem)))) {
        ++(vlSymsp->__Vcoverage[866]);
        vlSelf->__Vtogcov__qmemimmu_tag_qmem = (1U 
                                                | (0xeU 
                                                   & (IData)(vlSelf->__Vtogcov__qmemimmu_tag_qmem)));
    }
    if ((2U & (((IData)(vlSelf->__PVT__icqmem_err_ic)
                 ? 0xbU : 1U) ^ (IData)(vlSelf->__Vtogcov__qmemimmu_tag_qmem)))) {
        ++(vlSymsp->__Vcoverage[867]);
        vlSelf->__Vtogcov__qmemimmu_tag_qmem = ((0xdU 
                                                 & (IData)(vlSelf->__Vtogcov__qmemimmu_tag_qmem)) 
                                                | ((IData)(vlSelf->__PVT__icqmem_err_ic)
                                                    ? 2U
                                                    : 0U));
    }
    if ((4U & (((IData)(vlSelf->__PVT__icqmem_err_ic)
                 ? 0xbU : 1U) ^ (IData)(vlSelf->__Vtogcov__qmemimmu_tag_qmem)))) {
        ++(vlSymsp->__Vcoverage[868]);
        vlSelf->__Vtogcov__qmemimmu_tag_qmem = (0xbU 
                                                & (IData)(vlSelf->__Vtogcov__qmemimmu_tag_qmem));
    }
    if ((8U & (((IData)(vlSelf->__PVT__icqmem_err_ic)
                 ? 0xbU : 1U) ^ (IData)(vlSelf->__Vtogcov__qmemimmu_tag_qmem)))) {
        ++(vlSymsp->__Vcoverage[869]);
        vlSelf->__Vtogcov__qmemimmu_tag_qmem = ((7U 
                                                 & (IData)(vlSelf->__Vtogcov__qmemimmu_tag_qmem)) 
                                                | ((IData)(vlSelf->__PVT__icqmem_err_ic)
                                                    ? 8U
                                                    : 0U));
    }
    if ((1U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[762]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffffffeU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (1U & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((2U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[763]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffffffdU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (2U & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((4U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[764]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffffffbU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (4U & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((8U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[765]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffffff7U 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (8U & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x10U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[766]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffffffefU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x10U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x20U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[767]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffffffdfU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x20U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x40U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[768]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffffffbfU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x40U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x80U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[769]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffffff7fU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x80U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x100U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[770]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffffeffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x100U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x200U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[771]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffffdffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x200U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x400U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[772]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffffbffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x400U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x800U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[773]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffff7ffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x800U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x1000U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[774]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffffefffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x1000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x2000U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[775]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffffdfffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x2000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x4000U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[776]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffffbfffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x4000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x8000U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[777]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffff7fffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x8000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x10000U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[778]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffeffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x10000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x20000U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[779]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffdffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x20000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x40000U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[780]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfffbffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x40000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x80000U & (vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[781]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfff7ffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x80000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x100000U & (vlSelf->__PVT__icqmem_dat_ic 
                      ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[782]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffefffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x100000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x200000U & (vlSelf->__PVT__icqmem_dat_ic 
                      ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[783]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffdfffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x200000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x400000U & (vlSelf->__PVT__icqmem_dat_ic 
                      ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[784]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xffbfffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x400000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x800000U & (vlSelf->__PVT__icqmem_dat_ic 
                      ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[785]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xff7fffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x800000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x1000000U & (vlSelf->__PVT__icqmem_dat_ic 
                       ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[786]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfeffffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x1000000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x2000000U & (vlSelf->__PVT__icqmem_dat_ic 
                       ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[787]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfdffffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x2000000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x4000000U & (vlSelf->__PVT__icqmem_dat_ic 
                       ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[788]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xfbffffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x4000000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x8000000U & (vlSelf->__PVT__icqmem_dat_ic 
                       ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[789]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xf7ffffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x8000000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x10000000U & (vlSelf->__PVT__icqmem_dat_ic 
                        ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[790]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xefffffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x10000000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x20000000U & (vlSelf->__PVT__icqmem_dat_ic 
                        ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[791]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xdfffffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x20000000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if ((0x40000000U & (vlSelf->__PVT__icqmem_dat_ic 
                        ^ vlSelf->__Vtogcov__icpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[792]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0xbfffffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x40000000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if (((vlSelf->__PVT__icqmem_dat_ic ^ vlSelf->__Vtogcov__icpu_dat_qmem) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[793]);
        vlSelf->__Vtogcov__icpu_dat_qmem = ((0x7fffffffU 
                                             & vlSelf->__Vtogcov__icpu_dat_qmem) 
                                            | (0x80000000U 
                                               & vlSelf->__PVT__icqmem_dat_ic));
    }
    if (((IData)(vlSelf->__PVT__icqmem_ack_ic) ^ (IData)(vlSelf->__Vtogcov__icpu_ack_qmem))) {
        ++(vlSymsp->__Vcoverage[794]);
        vlSelf->__Vtogcov__icpu_ack_qmem = vlSelf->__PVT__icqmem_ack_ic;
    }
    vlSelf->__PVT__icqmem_rty_ic = (1U & ((~ (IData)(vlSelf->__PVT__icqmem_ack_ic)) 
                                          & (~ (IData)(vlSelf->__PVT__icqmem_err_ic))));
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_tag_we) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_tag_we))) {
        ++(vlSymsp->__Vcoverage[2135]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_tag_we 
            = vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_tag_we;
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_tag_valid) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_tag_valid))) {
        ++(vlSymsp->__Vcoverage[2136]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_tag_valid 
            = vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_tag_valid;
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we)))) {
        ++(vlSymsp->__Vcoverage[2109]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we 
            = ((0xeU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we)))) {
        ++(vlSymsp->__Vcoverage[2110]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we 
            = ((0xdU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we)))) {
        ++(vlSymsp->__Vcoverage[2111]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we 
            = ((0xbU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we)))) {
        ++(vlSymsp->__Vcoverage[2112]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we 
            = ((7U & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcram_we)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we)));
    }
    if (((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_hit_ack) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__load_hit_ack))) {
        ++(vlSymsp->__Vcoverage[2189]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__load_hit_ack 
            = __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_hit_ack;
    }
    __PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack 
        = (((((IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_hit_ack) 
              | (IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack)) 
             | (IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_miss_writethrough_ack)) 
            | (IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_inhibit_ack)) 
           | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load));
    if (((IData)(vlSelf->__PVT__icqmem_rty_ic) ^ (IData)(vlSelf->__Vtogcov__icpu_rty_immu))) {
        ++(vlSymsp->__Vcoverage[832]);
        vlSelf->__Vtogcov__icpu_rty_immu = vlSelf->__PVT__icqmem_rty_ic;
    }
    if (((IData)(__PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_first_hit_ack))) {
        ++(vlSymsp->__Vcoverage[2131]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_first_hit_ack 
            = __PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack;
    }
    __PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack 
        = ((~ (IData)(__PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack)) 
           & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack) 
              | (IData)(__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_inhibit_ack)));
    if (((IData)(__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_first_miss_ack))) {
        ++(vlSymsp->__Vcoverage[2132]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_first_miss_ack 
            = __PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack;
    }
    vlSelf->__PVT__dcqmem_dat_dc = ((1U & ((IData)(__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack) 
                                           | (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                 >> 3U))))
                                     ? vlSymsp->TOP.dwb_dat_i
                                     : vlSelf->__PVT__or1200_dc_top__DOT__from_dcram);
    vlSelf->__PVT__dcqmem_ack_dc = ((8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                     ? ((IData)(__PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack) 
                                        | (IData)(__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack))
                                     : (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o));
    if ((1U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[656]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffffffeU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (1U & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((2U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[657]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffffffdU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (2U & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((4U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[658]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffffffbU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (4U & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((8U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[659]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffffff7U 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (8U & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x10U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[660]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffffffefU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x10U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x20U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[661]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffffffdfU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x20U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x40U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[662]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffffffbfU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x40U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x80U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[663]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffffff7fU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x80U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x100U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[664]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffffeffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x100U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x200U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[665]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffffdffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x200U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x400U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[666]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffffbffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x400U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x800U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[667]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffff7ffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x800U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x1000U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[668]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffffefffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x1000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x2000U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[669]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffffdfffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x2000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x4000U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[670]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffffbfffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x4000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x8000U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[671]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffff7fffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x8000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x10000U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[672]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffeffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x10000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x20000U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[673]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffdffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x20000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x40000U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[674]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfffbffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x40000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x80000U & (vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[675]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfff7ffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x80000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x100000U & (vlSelf->__PVT__dcqmem_dat_dc 
                      ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[676]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffefffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x100000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x200000U & (vlSelf->__PVT__dcqmem_dat_dc 
                      ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[677]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffdfffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x200000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x400000U & (vlSelf->__PVT__dcqmem_dat_dc 
                      ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[678]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xffbfffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x400000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x800000U & (vlSelf->__PVT__dcqmem_dat_dc 
                      ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[679]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xff7fffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x800000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x1000000U & (vlSelf->__PVT__dcqmem_dat_dc 
                       ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[680]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfeffffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x1000000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x2000000U & (vlSelf->__PVT__dcqmem_dat_dc 
                       ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[681]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfdffffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x2000000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x4000000U & (vlSelf->__PVT__dcqmem_dat_dc 
                       ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[682]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xfbffffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x4000000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x8000000U & (vlSelf->__PVT__dcqmem_dat_dc 
                       ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[683]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xf7ffffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x8000000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x10000000U & (vlSelf->__PVT__dcqmem_dat_dc 
                        ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[684]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xefffffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x10000000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x20000000U & (vlSelf->__PVT__dcqmem_dat_dc 
                        ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[685]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xdfffffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x20000000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if ((0x40000000U & (vlSelf->__PVT__dcqmem_dat_dc 
                        ^ vlSelf->__Vtogcov__dcpu_dat_qmem))) {
        ++(vlSymsp->__Vcoverage[686]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0xbfffffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x40000000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if (((vlSelf->__PVT__dcqmem_dat_dc ^ vlSelf->__Vtogcov__dcpu_dat_qmem) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[687]);
        vlSelf->__Vtogcov__dcpu_dat_qmem = ((0x7fffffffU 
                                             & vlSelf->__Vtogcov__dcpu_dat_qmem) 
                                            | (0x80000000U 
                                               & vlSelf->__PVT__dcqmem_dat_dc));
    }
    if (((IData)(vlSelf->__PVT__dcqmem_ack_dc) ^ (IData)(vlSelf->__Vtogcov__dcpu_ack_qmem))) {
        ++(vlSymsp->__Vcoverage[688]);
        vlSelf->__Vtogcov__dcpu_ack_qmem = vlSelf->__PVT__dcqmem_ack_dc;
    }
    if ((1U ^ ((IData)(vlSelf->__PVT__dcqmem_ack_dc) 
               ^ (IData)(vlSelf->__Vtogcov__dcpu_rty_qmem)))) {
        ++(vlSymsp->__Vcoverage[689]);
        vlSelf->__Vtogcov__dcpu_rty_qmem = (1U & (~ (IData)(vlSelf->__PVT__dcqmem_ack_dc)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__4\n"); );
    // Init
    CData/*0:0*/ __PVT__dcqmem_err_dc;
    CData/*3:0*/ __PVT__dcqmem_tag_dc;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dcfsm_biu_read;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dcfsm_biu_write;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dcfsm_first_miss_err;
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__immu_en) 
         ^ (IData)(vlSelf->__Vtogcov__immu_en))) {
        ++(vlSymsp->__Vcoverage[695]);
        vlSelf->__Vtogcov__immu_en = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__immu_en;
    }
    vlSelf->__PVT__qmemimmu_ci_immu = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__immu_en) 
                                       & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out);
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o) 
         ^ (IData)(vlSelf->__Vtogcov__dcpu_cycstb_cpu))) {
        ++(vlSymsp->__Vcoverage[614]);
        vlSelf->__Vtogcov__dcpu_cycstb_cpu = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o;
    }
    if ((1U & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o)
                 ? 1U : 0U) ^ (IData)(vlSelf->__Vtogcov__dcpu_tag_cpu)))) {
        ++(vlSymsp->__Vcoverage[620]);
        vlSelf->__Vtogcov__dcpu_tag_cpu = ((0xeU & (IData)(vlSelf->__Vtogcov__dcpu_tag_cpu)) 
                                           | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o)
                                               ? 1U
                                               : 0U));
    }
    if ((2U & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o)
                 ? 1U : 0U) ^ (IData)(vlSelf->__Vtogcov__dcpu_tag_cpu)))) {
        ++(vlSymsp->__Vcoverage[621]);
        vlSelf->__Vtogcov__dcpu_tag_cpu = (0xdU & (IData)(vlSelf->__Vtogcov__dcpu_tag_cpu));
    }
    if ((4U & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o)
                 ? 1U : 0U) ^ (IData)(vlSelf->__Vtogcov__dcpu_tag_cpu)))) {
        ++(vlSymsp->__Vcoverage[622]);
        vlSelf->__Vtogcov__dcpu_tag_cpu = (0xbU & (IData)(vlSelf->__Vtogcov__dcpu_tag_cpu));
    }
    if ((8U & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o)
                 ? 1U : 0U) ^ (IData)(vlSelf->__Vtogcov__dcpu_tag_cpu)))) {
        ++(vlSymsp->__Vcoverage[623]);
        vlSelf->__Vtogcov__dcpu_tag_cpu = (7U & (IData)(vlSelf->__Vtogcov__dcpu_tag_cpu));
    }
    vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en = 
        ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
          >> 5U) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o));
    vlSelf->__PVT__qmemdmmu_cycstb_dmmu = ((IData)(
                                                   (0x28U 
                                                    == 
                                                    (0x28U 
                                                     & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)))
                                            ? (((~ 
                                                 ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__miss) 
                                                  | (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__fault))) 
                                                & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done)) 
                                               & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o))
                                            : ((~ ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__miss) 
                                                   | (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__fault))) 
                                               & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o)));
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
               ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1102]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffffffeU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (1U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
               ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1103]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffffffdU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (2U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
               ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1104]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffffffbU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (4U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
               ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1105]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffffff7U 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (8U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                  ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1106]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffffffefU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x10U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                  ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1107]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffffffdfU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x20U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                  ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1108]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffffffbfU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x40U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                  ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1109]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffffff7fU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x80U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                   ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1110]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffffeffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x100U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                   ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1111]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffffdffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x200U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                   ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1112]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffffbffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x400U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                   ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1113]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffff7ffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x800U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                    ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1114]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffffefffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x1000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                    ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1115]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffffdfffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x2000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                    ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1116]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffffbfffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x4000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                    ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1117]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffff7fffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x8000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                     ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1118]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffeffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x10000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                     ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1119]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffdffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x20000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                     ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1120]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfffbffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x40000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                     ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1121]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfff7ffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x80000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                      ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1122]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffefffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x100000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                      ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1123]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffdfffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x200000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                      ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1124]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xffbfffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x400000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                      ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1125]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xff7fffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x800000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                       ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1126]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfeffffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x1000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                       ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1127]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfdffffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x2000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                       ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1128]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xfbffffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x4000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                       ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1129]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xf7ffffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x8000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                        ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1130]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xefffffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x10000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                        ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1131]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xdfffffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x20000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
                        ^ vlSelf->__Vtogcov__du_lsu_load_dat))) {
        ++(vlSymsp->__Vcoverage[1132]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0xbfffffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x40000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout 
          ^ vlSelf->__Vtogcov__du_lsu_load_dat) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1133]);
        vlSelf->__Vtogcov__du_lsu_load_dat = ((0x7fffffffU 
                                               & vlSelf->__Vtogcov__du_lsu_load_dat) 
                                              | (0x80000000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__lsu_dataout));
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_mvspr) 
         ^ (IData)(vlSelf->__Vtogcov__abort_mvspr))) {
        ++(vlSymsp->__Vcoverage[1398]);
        vlSelf->__Vtogcov__abort_mvspr = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_mvspr;
    }
    if (((IData)(vlSelf->__PVT__qmemimmu_ci_immu) ^ (IData)(vlSelf->__Vtogcov__qmemimmu_ci_immu))) {
        ++(vlSymsp->__Vcoverage[871]);
        vlSelf->__Vtogcov__qmemimmu_ci_immu = vlSelf->__PVT__qmemimmu_ci_immu;
    }
    if (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en) 
         ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_en))) {
        ++(vlSymsp->__Vcoverage[1920]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_en 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en;
    }
    if (((IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu) 
         ^ (IData)(vlSelf->__Vtogcov__qmemdmmu_cycstb_dmmu))) {
        ++(vlSymsp->__Vcoverage[579]);
        vlSelf->__Vtogcov__qmemdmmu_cycstb_dmmu = vlSelf->__PVT__qmemdmmu_cycstb_dmmu;
    }
    __PVT__or1200_dc_top__DOT__dcfsm_biu_read = (((1U 
                                                   == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                  & ((((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                                         & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss)) 
                                                        & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq)) 
                                                       & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))) 
                                                      | ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load) 
                                                         & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval))) 
                                                     & (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu))) 
                                                 | ((2U 
                                                     == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                    & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)));
    __PVT__or1200_dc_top__DOT__dcfsm_biu_write = ((
                                                   ((1U 
                                                     == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                    & (((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                                          & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss)) 
                                                         & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq) 
                                                        | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)) 
                                                       | ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store) 
                                                          & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval)))) 
                                                   & (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu)) 
                                                  | ((2U 
                                                      == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                     & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)));
    __PVT__or1200_dc_top__DOT__dcfsm_first_miss_err 
        = ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_err_o) 
           & (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu));
    if (((IData)(__PVT__or1200_dc_top__DOT__dcfsm_biu_read) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_biu_read))) {
        ++(vlSymsp->__Vcoverage[2114]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_biu_read 
            = __PVT__or1200_dc_top__DOT__dcfsm_biu_read;
    }
    if (((IData)(__PVT__or1200_dc_top__DOT__dcfsm_biu_write) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_biu_write))) {
        ++(vlSymsp->__Vcoverage[2115]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_biu_write 
            = __PVT__or1200_dc_top__DOT__dcfsm_biu_write;
    }
    if ((8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        vlSelf->__PVT__dcsb_we_dc = (1U & (IData)(__PVT__or1200_dc_top__DOT__dcfsm_biu_write));
        vlSelf->__PVT__dcsb_cyc_dc = ((IData)(__PVT__or1200_dc_top__DOT__dcfsm_biu_read) 
                                      | (IData)(__PVT__or1200_dc_top__DOT__dcfsm_biu_write));
        __PVT__dcqmem_err_dc = __PVT__or1200_dc_top__DOT__dcfsm_first_miss_err;
    } else {
        vlSelf->__PVT__dcsb_we_dc = (1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                           >> 3U));
        vlSelf->__PVT__dcsb_cyc_dc = vlSelf->__PVT__qmemdmmu_cycstb_dmmu;
        __PVT__dcqmem_err_dc = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_err_o;
    }
    if (((IData)(__PVT__or1200_dc_top__DOT__dcfsm_first_miss_err) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_first_miss_err))) {
        ++(vlSymsp->__Vcoverage[2133]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_first_miss_err 
            = __PVT__or1200_dc_top__DOT__dcfsm_first_miss_err;
    }
    if (((IData)(vlSelf->__PVT__dcsb_we_dc) ^ (IData)(vlSelf->__Vtogcov__dcsb_we_dc))) {
        ++(vlSymsp->__Vcoverage[359]);
        vlSelf->__Vtogcov__dcsb_we_dc = vlSelf->__PVT__dcsb_we_dc;
    }
    if (((IData)(vlSelf->__PVT__dcsb_cyc_dc) ^ (IData)(vlSelf->__Vtogcov__dcsb_cyc_dc))) {
        ++(vlSymsp->__Vcoverage[358]);
        vlSelf->__Vtogcov__dcsb_cyc_dc = vlSelf->__PVT__dcsb_cyc_dc;
    }
    vlSelf->__PVT__dcsb_cab_dc = (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 3U) & (2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) 
                                  & (IData)(vlSelf->__PVT__dcsb_cyc_dc));
    if (((IData)(__PVT__dcqmem_err_dc) ^ (IData)(vlSelf->__Vtogcov__qmemdmmu_err_qmem))) {
        ++(vlSymsp->__Vcoverage[542]);
        vlSelf->__Vtogcov__qmemdmmu_err_qmem = __PVT__dcqmem_err_dc;
    }
    vlSelf->__PVT__dcpu_err_dmmu = (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__miss) 
                                     | (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__fault)) 
                                    | (IData)(__PVT__dcqmem_err_dc));
    __PVT__dcqmem_tag_dc = ((IData)(__PVT__dcqmem_err_dc)
                             ? 0xbU : ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o)
                                        ? 1U : 0U));
    if (((IData)(vlSelf->__PVT__dcsb_cab_dc) ^ (IData)(vlSelf->__Vtogcov__dcsb_cab_dc))) {
        ++(vlSymsp->__Vcoverage[364]);
        vlSelf->__Vtogcov__dcsb_cab_dc = vlSelf->__PVT__dcsb_cab_dc;
    }
    if (((IData)(vlSelf->__PVT__dcpu_err_dmmu) ^ (IData)(vlSelf->__Vtogcov__dcpu_err_dmmu))) {
        ++(vlSymsp->__Vcoverage[690]);
        vlSelf->__Vtogcov__dcpu_err_dmmu = vlSelf->__PVT__dcpu_err_dmmu;
    }
    if ((1U & ((IData)(__PVT__dcqmem_tag_dc) ^ (IData)(vlSelf->__Vtogcov__qmemdmmu_tag_qmem)))) {
        ++(vlSymsp->__Vcoverage[543]);
        vlSelf->__Vtogcov__qmemdmmu_tag_qmem = ((0xeU 
                                                 & (IData)(vlSelf->__Vtogcov__qmemdmmu_tag_qmem)) 
                                                | (1U 
                                                   & (IData)(__PVT__dcqmem_tag_dc)));
    }
    if ((2U & ((IData)(__PVT__dcqmem_tag_dc) ^ (IData)(vlSelf->__Vtogcov__qmemdmmu_tag_qmem)))) {
        ++(vlSymsp->__Vcoverage[544]);
        vlSelf->__Vtogcov__qmemdmmu_tag_qmem = ((0xdU 
                                                 & (IData)(vlSelf->__Vtogcov__qmemdmmu_tag_qmem)) 
                                                | (2U 
                                                   & (IData)(__PVT__dcqmem_tag_dc)));
    }
    if ((4U & ((IData)(__PVT__dcqmem_tag_dc) ^ (IData)(vlSelf->__Vtogcov__qmemdmmu_tag_qmem)))) {
        ++(vlSymsp->__Vcoverage[545]);
        vlSelf->__Vtogcov__qmemdmmu_tag_qmem = ((0xbU 
                                                 & (IData)(vlSelf->__Vtogcov__qmemdmmu_tag_qmem)) 
                                                | (4U 
                                                   & (IData)(__PVT__dcqmem_tag_dc)));
    }
    if ((8U & ((IData)(__PVT__dcqmem_tag_dc) ^ (IData)(vlSelf->__Vtogcov__qmemdmmu_tag_qmem)))) {
        ++(vlSymsp->__Vcoverage[546]);
        vlSelf->__Vtogcov__qmemdmmu_tag_qmem = ((7U 
                                                 & (IData)(vlSelf->__Vtogcov__qmemdmmu_tag_qmem)) 
                                                | (8U 
                                                   & (IData)(__PVT__dcqmem_tag_dc)));
    }
    vlSelf->__PVT__dcpu_tag_dmmu = ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__miss)
                                     ? 0xdU : ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__fault)
                                                ? 0xcU
                                                : (IData)(__PVT__dcqmem_tag_dc)));
    if ((1U & ((IData)(vlSelf->__PVT__dcpu_tag_dmmu) 
               ^ (IData)(vlSelf->__Vtogcov__dcpu_tag_dmmu)))) {
        ++(vlSymsp->__Vcoverage[691]);
        vlSelf->__Vtogcov__dcpu_tag_dmmu = ((0xeU & (IData)(vlSelf->__Vtogcov__dcpu_tag_dmmu)) 
                                            | (1U & (IData)(vlSelf->__PVT__dcpu_tag_dmmu)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__dcpu_tag_dmmu) 
               ^ (IData)(vlSelf->__Vtogcov__dcpu_tag_dmmu)))) {
        ++(vlSymsp->__Vcoverage[692]);
        vlSelf->__Vtogcov__dcpu_tag_dmmu = ((0xdU & (IData)(vlSelf->__Vtogcov__dcpu_tag_dmmu)) 
                                            | (2U & (IData)(vlSelf->__PVT__dcpu_tag_dmmu)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__dcpu_tag_dmmu) 
               ^ (IData)(vlSelf->__Vtogcov__dcpu_tag_dmmu)))) {
        ++(vlSymsp->__Vcoverage[693]);
        vlSelf->__Vtogcov__dcpu_tag_dmmu = ((0xbU & (IData)(vlSelf->__Vtogcov__dcpu_tag_dmmu)) 
                                            | (4U & (IData)(vlSelf->__PVT__dcpu_tag_dmmu)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__dcpu_tag_dmmu) 
               ^ (IData)(vlSelf->__Vtogcov__dcpu_tag_dmmu)))) {
        ++(vlSymsp->__Vcoverage[694]);
        vlSelf->__Vtogcov__dcpu_tag_dmmu = ((7U & (IData)(vlSelf->__Vtogcov__dcpu_tag_dmmu)) 
                                            | (8U & (IData)(vlSelf->__PVT__dcpu_tag_dmmu)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__5(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__5\n"); );
    // Init
    IData/*31:0*/ __PVT__or1200_dmmu_top__DOT__dtlb_dat_o;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dctag_v;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dc_block_invalidate;
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_ex) 
         ^ (IData)(vlSelf->__Vtogcov__abort_ex))) {
        ++(vlSymsp->__Vcoverage[1397]);
        vlSelf->__Vtogcov__abort_ex = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_ex;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we) 
         ^ (IData)(vlSelf->__Vtogcov__spr_we))) {
        ++(vlSymsp->__Vcoverage[508]);
        vlSelf->__Vtogcov__spr_we = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we;
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                >> 2U) ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__spr_cs)))) {
        ++(vlSymsp->__Vcoverage[1400]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_cs 
            = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 2U));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                >> 4U) ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__spr_cs)))) {
        ++(vlSymsp->__Vcoverage[1660]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__spr_cs 
            = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 4U));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                >> 1U) ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__spr_cs)))) {
        ++(vlSymsp->__Vcoverage[1863]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__spr_cs 
            = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 1U));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                >> 3U) ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__spr_cs)))) {
        ++(vlSymsp->__Vcoverage[2023]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__spr_cs 
            = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 3U));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                >> 6U) ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__spr_cs)))) {
        ++(vlSymsp->__Vcoverage[2304]);
        vlSelf->or1200_du__DOT____Vtogcov__spr_cs = 
            (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                   >> 6U));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                >> 9U) ^ (IData)(vlSelf->or1200_pic__DOT____Vtogcov__spr_cs)))) {
        ++(vlSymsp->__Vcoverage[2416]);
        vlSelf->or1200_pic__DOT____Vtogcov__spr_cs 
            = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 9U));
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                >> 0xaU) ^ (IData)(vlSelf->or1200_tt__DOT____Vtogcov__spr_cs)))) {
        ++(vlSymsp->__Vcoverage[2488]);
        vlSelf->or1200_tt__DOT____Vtogcov__spr_cs = 
            (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                   >> 0xaU));
    }
    vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe 
        = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
            >> 3U) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we));
    vlSelf->__PVT__or1200_du__DOT__dmr1_sel = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                >> 6U) 
                                               & (0x10U 
                                                  == 
                                                  (0x7ffU 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)));
    vlSelf->__PVT__or1200_du__DOT__dsr_sel = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                               >> 6U) 
                                              & (0x14U 
                                                 == 
                                                 (0x7ffU 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)));
    vlSelf->__PVT__or1200_du__DOT__drr_sel = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                               >> 6U) 
                                              & (0x15U 
                                                 == 
                                                 (0x7ffU 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)));
    vlSelf->__PVT__or1200_pic__DOT__picmr_sel = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                  >> 9U) 
                                                 & (0U 
                                                    == 
                                                    (3U 
                                                     & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)));
    vlSelf->__PVT__or1200_pic__DOT__picsr_sel = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                  >> 9U) 
                                                 & (2U 
                                                    == 
                                                    (3U 
                                                     & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)));
    vlSelf->__PVT__or1200_tt__DOT__ttmr_sel = (1U & 
                                               ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                 >> 0xaU) 
                                                & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)));
    vlSelf->__PVT__or1200_tt__DOT__ttcr_sel = (1U & 
                                               ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                 >> 0xaU) 
                                                & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr));
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_we 
        = (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
             >> 1U) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
           & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                 >> 7U)));
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_we 
        = (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
             >> 1U) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
           & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
              >> 7U));
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
               ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[476]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffffffeU & vlSelf->__Vtogcov__spr_cs) 
                                     | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
               ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[477]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffffffdU & vlSelf->__Vtogcov__spr_cs) 
                                     | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
               ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[478]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffffffbU & vlSelf->__Vtogcov__spr_cs) 
                                     | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
               ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[479]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffffff7U & vlSelf->__Vtogcov__spr_cs) 
                                     | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                  ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[480]);
        vlSelf->__Vtogcov__spr_cs = ((0xffffffefU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                  ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[481]);
        vlSelf->__Vtogcov__spr_cs = ((0xffffffdfU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                  ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[482]);
        vlSelf->__Vtogcov__spr_cs = ((0xffffffbfU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                  ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[483]);
        vlSelf->__Vtogcov__spr_cs = ((0xffffff7fU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                   ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[484]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffffeffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                   ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[485]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffffdffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                   ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[486]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffffbffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                   ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[487]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffff7ffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                    ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[488]);
        vlSelf->__Vtogcov__spr_cs = ((0xffffefffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                    ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[489]);
        vlSelf->__Vtogcov__spr_cs = ((0xffffdfffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                    ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[490]);
        vlSelf->__Vtogcov__spr_cs = ((0xffffbfffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                    ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[491]);
        vlSelf->__Vtogcov__spr_cs = ((0xffff7fffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[492]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffeffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[493]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffdffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[494]);
        vlSelf->__Vtogcov__spr_cs = ((0xfffbffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[495]);
        vlSelf->__Vtogcov__spr_cs = ((0xfff7ffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                      ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[496]);
        vlSelf->__Vtogcov__spr_cs = ((0xffefffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x100000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                      ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[497]);
        vlSelf->__Vtogcov__spr_cs = ((0xffdfffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x200000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                      ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[498]);
        vlSelf->__Vtogcov__spr_cs = ((0xffbfffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x400000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                      ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[499]);
        vlSelf->__Vtogcov__spr_cs = ((0xff7fffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x800000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                       ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[500]);
        vlSelf->__Vtogcov__spr_cs = ((0xfeffffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x1000000U 
                                        & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                       ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[501]);
        vlSelf->__Vtogcov__spr_cs = ((0xfdffffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x2000000U 
                                        & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                       ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[502]);
        vlSelf->__Vtogcov__spr_cs = ((0xfbffffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x4000000U 
                                        & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                       ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[503]);
        vlSelf->__Vtogcov__spr_cs = ((0xf7ffffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x8000000U 
                                        & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                        ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[504]);
        vlSelf->__Vtogcov__spr_cs = ((0xefffffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x10000000U 
                                        & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                        ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[505]);
        vlSelf->__Vtogcov__spr_cs = ((0xdfffffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x20000000U 
                                        & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                        ^ vlSelf->__Vtogcov__spr_cs))) {
        ++(vlSymsp->__Vcoverage[506]);
        vlSelf->__Vtogcov__spr_cs = ((0xbfffffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x40000000U 
                                        & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
          ^ vlSelf->__Vtogcov__spr_cs) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[507]);
        vlSelf->__Vtogcov__spr_cs = ((0x7fffffffU & vlSelf->__Vtogcov__spr_cs) 
                                     | (0x80000000U 
                                        & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs));
    }
    vlSelf->__PVT__or1200_ic_top__DOT__ic_inv = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                  >> 4U) 
                                                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we));
    __PVT__or1200_dc_top__DOT__dc_block_invalidate 
        = (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
             >> 3U) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
           & ((3U == (7U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) 
              | (2U == (7U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))));
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access 
        = (1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                  >> 2U) & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk))));
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en 
        = (1U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en) 
                 | ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 1U) & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                                  >> 7U)))));
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en 
        = (1U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en) 
                 | ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 1U) & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                               >> 7U))));
    if (((IData)(vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__spr_cswe))) {
        ++(vlSymsp->__Vcoverage[2140]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__spr_cswe 
            = vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe;
    }
    if (((IData)(vlSelf->__PVT__or1200_du__DOT__dmr1_sel) 
         ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__dmr1_sel))) {
        ++(vlSymsp->__Vcoverage[2335]);
        vlSelf->or1200_du__DOT____Vtogcov__dmr1_sel 
            = vlSelf->__PVT__or1200_du__DOT__dmr1_sel;
    }
    if (((IData)(vlSelf->__PVT__or1200_du__DOT__dsr_sel) 
         ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__dsr_sel))) {
        ++(vlSymsp->__Vcoverage[2337]);
        vlSelf->or1200_du__DOT____Vtogcov__dsr_sel 
            = vlSelf->__PVT__or1200_du__DOT__dsr_sel;
    }
    if (((IData)(vlSelf->__PVT__or1200_du__DOT__drr_sel) 
         ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr_sel))) {
        ++(vlSymsp->__Vcoverage[2338]);
        vlSelf->or1200_du__DOT____Vtogcov__drr_sel 
            = vlSelf->__PVT__or1200_du__DOT__drr_sel;
    }
    if (((IData)(vlSelf->__PVT__or1200_pic__DOT__picmr_sel) 
         ^ (IData)(vlSelf->or1200_pic__DOT____Vtogcov__picmr_sel))) {
        ++(vlSymsp->__Vcoverage[2455]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr_sel 
            = vlSelf->__PVT__or1200_pic__DOT__picmr_sel;
    }
    if (((IData)(vlSelf->__PVT__or1200_pic__DOT__picsr_sel) 
         ^ (IData)(vlSelf->or1200_pic__DOT____Vtogcov__picsr_sel))) {
        ++(vlSymsp->__Vcoverage[2456]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr_sel 
            = vlSelf->__PVT__or1200_pic__DOT__picsr_sel;
    }
    if (((IData)(vlSelf->__PVT__or1200_tt__DOT__ttmr_sel) 
         ^ (IData)(vlSelf->or1200_tt__DOT____Vtogcov__ttmr_sel))) {
        ++(vlSymsp->__Vcoverage[2553]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr_sel 
            = vlSelf->__PVT__or1200_tt__DOT__ttmr_sel;
    }
    if (((IData)(vlSelf->__PVT__or1200_tt__DOT__ttcr_sel) 
         ^ (IData)(vlSelf->or1200_tt__DOT____Vtogcov__ttcr_sel))) {
        ++(vlSymsp->__Vcoverage[2554]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr_sel 
            = vlSelf->__PVT__or1200_tt__DOT__ttcr_sel;
    }
    if (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_we) 
         ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_mr_we))) {
        ++(vlSymsp->__Vcoverage[1972]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_mr_we 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_we;
    }
    if (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_we) 
         ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_we))) {
        ++(vlSymsp->__Vcoverage[1974]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_we 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_we;
    }
    if ((1U ^ ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_v)))) {
        ++(vlSymsp->__Vcoverage[1762]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_v 
            = (1U & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv)));
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ic_inv))) {
        ++(vlSymsp->__Vcoverage[1763]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ic_inv 
            = vlSelf->__PVT__or1200_ic_top__DOT__ic_inv;
    }
    vlSelf->__PVT__or1200_ic_top__DOT__ictag_we = ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_tag_we) 
                                                   | (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv));
    vlSelf->__PVT__or1200_ic_top__DOT__ictag_en = (1U 
                                                   & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv) 
                                                      | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                         >> 4U)));
    if (((IData)(__PVT__or1200_dc_top__DOT__dc_block_invalidate) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dc_block_invalidate))) {
        ++(vlSymsp->__Vcoverage[2130]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dc_block_invalidate 
            = __PVT__or1200_dc_top__DOT__dc_block_invalidate;
    }
    vlSelf->__PVT__or1200_dc_top__DOT__dctag_we = ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_tag_we) 
                                                   | (IData)(__PVT__or1200_dc_top__DOT__dc_block_invalidate));
    vlSelf->__PVT__or1200_dc_top__DOT__dctag_en = (1U 
                                                   & ((IData)(__PVT__or1200_dc_top__DOT__dc_block_invalidate) 
                                                      | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                         >> 3U)));
    vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr = 
        (0x1ffU & ((IData)(__PVT__or1200_dc_top__DOT__dc_block_invalidate)
                    ? (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       >> 4U) : (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                                 >> 4U)));
    __PVT__or1200_dc_top__DOT__dctag_v = ((~ (IData)(__PVT__or1200_dc_top__DOT__dc_block_invalidate)) 
                                          & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_tag_valid));
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index 
        = (0x3fU & ((2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs)
                     ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr
                     : (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                        >> 0xdU)));
    if ((1U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1965]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x3eU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1966]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x3dU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1967]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x3bU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1968]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x37U & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index) 
                  ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1969]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x2fU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index) 
                  ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1970]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x1fU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_index)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index)));
    }
    __PVT__or1200_dmmu_top__DOT__dtlb_dat_o = ((1U 
                                                & (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) 
                                                   & (~ 
                                                      (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                                                       >> 7U))))
                                                ? (
                                                   (0xfff80000U 
                                                    & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                                                       << 0x12U)) 
                                                   | (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index) 
                                                       << 0xdU) 
                                                      | (1U 
                                                         & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out))))
                                                : (
                                                   (1U 
                                                    & (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                         >> 1U) 
                                                        & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) 
                                                       & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                                                          >> 7U)))
                                                    ? 
                                                   ((0xffffe000U 
                                                     & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                        << 8U)) 
                                                    | ((0x200U 
                                                        & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                           << 5U)) 
                                                       | ((0x100U 
                                                           & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                              << 5U)) 
                                                          | ((0x80U 
                                                              & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                                 << 5U)) 
                                                             | ((0x40U 
                                                                 & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                                    << 5U)) 
                                                                | (2U 
                                                                   & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                                      << 1U)))))))
                                                    : 0U));
    vlSelf->__PVT__spr_dat_dmmu = ((2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs)
                                    ? __PVT__or1200_dmmu_top__DOT__dtlb_dat_o
                                    : 0U);
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_spr_access))) {
        ++(vlSymsp->__Vcoverage[1401]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_spr_access 
            = vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access;
    }
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_we 
        = (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access) 
            & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
           & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                 >> 7U)));
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_we 
        = (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access) 
            & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
           & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
              >> 7U));
    if (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en) 
         ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_mr_en))) {
        ++(vlSymsp->__Vcoverage[1971]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_mr_en 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en;
    }
    if (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en) 
         ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_en))) {
        ++(vlSymsp->__Vcoverage[1973]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__tlb_tr_en 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en;
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_we) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_we))) {
        ++(vlSymsp->__Vcoverage[1749]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_we 
            = vlSelf->__PVT__or1200_ic_top__DOT__ictag_we;
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_en) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_en))) {
        ++(vlSymsp->__Vcoverage[1761]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_en 
            = vlSelf->__PVT__or1200_ic_top__DOT__ictag_en;
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_we) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_we))) {
        ++(vlSymsp->__Vcoverage[2113]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_we 
            = vlSelf->__PVT__or1200_dc_top__DOT__dctag_we;
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_en) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_en))) {
        ++(vlSymsp->__Vcoverage[2128]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_en 
            = vlSelf->__PVT__or1200_dc_top__DOT__dctag_en;
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)))) {
        ++(vlSymsp->__Vcoverage[2119]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr 
            = ((0x1feU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)))) {
        ++(vlSymsp->__Vcoverage[2120]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr 
            = ((0x1fdU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)))) {
        ++(vlSymsp->__Vcoverage[2121]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr 
            = ((0x1fbU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)))) {
        ++(vlSymsp->__Vcoverage[2122]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr 
            = ((0x1f7U & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)))) {
        ++(vlSymsp->__Vcoverage[2123]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr 
            = ((0x1efU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)))) {
        ++(vlSymsp->__Vcoverage[2124]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr 
            = ((0x1dfU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr)));
    }
    if ((0x40U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)))) {
        ++(vlSymsp->__Vcoverage[2125]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr 
            = ((0x1bfU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)) 
               | (0x40U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr)));
    }
    if ((0x80U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)))) {
        ++(vlSymsp->__Vcoverage[2126]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr 
            = ((0x17fU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)) 
               | (0x80U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr)));
    }
    if ((0x100U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr) 
                   ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)))) {
        ++(vlSymsp->__Vcoverage[2127]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr 
            = ((0xffU & (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_addr)) 
               | (0x100U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr)));
    }
    if (((IData)(__PVT__or1200_dc_top__DOT__dctag_v) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_v))) {
        ++(vlSymsp->__Vcoverage[2129]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dctag_v 
            = __PVT__or1200_dc_top__DOT__dctag_v;
    }
    vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
        = ((0x1ffffcU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                         >> 0xbU)) | ((IData)(__PVT__or1200_dc_top__DOT__dctag_v) 
                                      << 1U));
    if ((1U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
               ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1888]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffffffeU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (1U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((2U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
               ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1889]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffffffdU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (2U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((4U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
               ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1890]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffffffbU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (4U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((8U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
               ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1891]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffffff7U & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (8U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x10U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                  ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1892]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffffffefU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x10U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x20U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                  ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1893]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffffffdfU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x20U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x40U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                  ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1894]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffffffbfU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x40U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x80U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                  ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1895]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffffff7fU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x80U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x100U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                   ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1896]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffffeffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x100U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x200U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                   ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1897]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffffdffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x200U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x400U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                   ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1898]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffffbffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x400U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x800U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                   ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1899]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffff7ffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x800U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x1000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                    ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1900]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffffefffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x1000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x2000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                    ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1901]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffffdfffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x2000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x4000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                    ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1902]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffffbfffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x4000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x8000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                    ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1903]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffff7fffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x8000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x10000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                     ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1904]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffeffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x10000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x20000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                     ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1905]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffdffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x20000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x40000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                     ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1906]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfffbffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x40000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x80000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                     ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1907]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfff7ffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x80000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x100000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                      ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1908]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffefffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x100000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x200000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                      ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1909]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffdfffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x200000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x400000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                      ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1910]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xffbfffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x400000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x800000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                      ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1911]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xff7fffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x800000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x1000000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                       ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1912]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfeffffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x1000000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x2000000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                       ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1913]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfdffffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x2000000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x4000000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                       ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1914]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xfbffffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x4000000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x8000000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                       ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1915]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xf7ffffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x8000000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x10000000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                        ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1916]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xefffffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x10000000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x20000000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                        ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1917]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xdfffffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x20000000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if ((0x40000000U & (__PVT__or1200_dmmu_top__DOT__dtlb_dat_o 
                        ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1918]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0xbfffffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x40000000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if (((__PVT__or1200_dmmu_top__DOT__dtlb_dat_o ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1919]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o 
            = ((0x7fffffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_dat_o) 
               | (0x80000000U & __PVT__or1200_dmmu_top__DOT__dtlb_dat_o));
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_we) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_we))) {
        ++(vlSymsp->__Vcoverage[1597]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_mr_we 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_we;
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_we) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_we))) {
        ++(vlSymsp->__Vcoverage[1613]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_tr_we 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_we;
    }
    if ((1U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
               ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2268]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1ffffeU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (1U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((2U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
               ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2269]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1ffffdU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (2U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((4U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
               ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2270]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1ffffbU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (4U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((8U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
               ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2271]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1ffff7U & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (8U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x10U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                  ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2272]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1fffefU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x10U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x20U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                  ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2273]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1fffdfU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x20U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x40U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                  ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2274]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1fffbfU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x40U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x80U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                  ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2275]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1fff7fU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x80U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x100U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                   ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2276]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1ffeffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x100U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x200U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                   ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2277]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1ffdffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x200U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x400U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                   ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2278]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1ffbffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x400U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x800U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                   ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2279]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1ff7ffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x800U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x1000U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                    ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2280]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1fefffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x1000U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x2000U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                    ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2281]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1fdfffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x2000U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x4000U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                    ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2282]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1fbfffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x4000U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x8000U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                    ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2283]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1f7fffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x8000U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x10000U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                     ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2284]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1effffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x10000U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x20000U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                     ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2285]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1dffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x20000U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x40000U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                     ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2286]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x1bffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x40000U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x80000U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                     ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2287]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0x17ffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x80000U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((0x100000U & (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain 
                      ^ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[2288]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain 
            = ((0xfffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vtogcov__datain) 
               | (0x100000U & vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain));
    }
    if ((1U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[510]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (1U & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((2U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[511]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (2U & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((4U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[512]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (4U & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((8U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[513]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (8U & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x10U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[514]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x10U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x20U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[515]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x20U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x40U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[516]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x40U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x80U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[517]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x80U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x100U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[518]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x100U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x200U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[519]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x200U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x400U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[520]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x400U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x800U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[521]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x800U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x1000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[522]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x1000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x2000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[523]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x2000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x4000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[524]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x4000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x8000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[525]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x8000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x10000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[526]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x10000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x20000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[527]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x20000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x40000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[528]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x40000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x80000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[529]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x80000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x100000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[530]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x100000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x200000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[531]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x200000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x400000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[532]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x400000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x800000U & (vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[533]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x800000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x1000000U & (vlSelf->__PVT__spr_dat_dmmu 
                       ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[534]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x1000000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x2000000U & (vlSelf->__PVT__spr_dat_dmmu 
                       ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[535]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x2000000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x4000000U & (vlSelf->__PVT__spr_dat_dmmu 
                       ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[536]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x4000000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x8000000U & (vlSelf->__PVT__spr_dat_dmmu 
                       ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[537]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x8000000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x10000000U & (vlSelf->__PVT__spr_dat_dmmu 
                        ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[538]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x10000000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x20000000U & (vlSelf->__PVT__spr_dat_dmmu 
                        ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[539]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x20000000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if ((0x40000000U & (vlSelf->__PVT__spr_dat_dmmu 
                        ^ vlSelf->__Vtogcov__spr_dat_dmmu))) {
        ++(vlSymsp->__Vcoverage[540]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x40000000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
    if (((vlSelf->__PVT__spr_dat_dmmu ^ vlSelf->__Vtogcov__spr_dat_dmmu) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[541]);
        vlSelf->__Vtogcov__spr_dat_dmmu = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_dmmu) 
                                           | (0x80000000U 
                                              & vlSelf->__PVT__spr_dat_dmmu));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__6(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__6\n"); );
    // Init
    CData/*0:0*/ __PVT__or1200_immu_top__DOT__itlb_hit;
    // Body
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
               ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[729]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (1U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
               ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[730]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (2U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
               ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[731]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (4U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
               ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[732]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (8U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                  ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[733]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x10U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                  ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[734]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x20U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                  ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[735]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x40U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                  ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[736]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x80U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                   ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[737]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x100U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                   ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[738]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x200U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                   ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[739]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x400U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                   ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[740]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x800U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                    ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[741]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x1000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                    ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[742]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x2000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                    ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[743]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x4000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                    ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[744]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x8000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                     ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[745]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x10000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                     ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[746]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x20000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                     ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[747]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x40000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                     ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[748]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x80000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                      ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[749]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x100000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                      ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[750]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x200000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                      ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[751]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x400000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                      ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[752]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x800000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                       ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[753]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x1000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                       ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[754]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x2000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                       ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[755]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x4000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                       ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[756]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x8000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                        ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[757]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x10000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                        ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[758]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x20000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                        ^ vlSelf->__Vtogcov__icpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[759]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x40000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
          ^ vlSelf->__Vtogcov__icpu_adr_cpu) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[760]);
        vlSelf->__Vtogcov__icpu_adr_cpu = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__icpu_adr_cpu) 
                                           | (0x80000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o));
    }
    __PVT__or1200_immu_top__DOT__itlb_hit = (((0x1fffU 
                                               & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                                                  >> 1U)) 
                                              == (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                                                  >> 0x13U)) 
                                             & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out));
    vlSelf->__PVT__or1200_immu_top__DOT__page_cross 
        = ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
            >> 0xdU) != vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r);
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index 
        = (0x3fU & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access)
                     ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr
                     : (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                        >> 0xdU)));
    if ((1U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1590]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x3eU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1591]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x3dU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1592]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x3bU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1593]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x37U & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index) 
                  ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1594]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x2fU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index) 
                  ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)))) {
        ++(vlSymsp->__Vcoverage[1595]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index 
            = ((0x1fU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__tlb_index)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index)));
    }
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
        = ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
                  & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                        >> 7U)))) ? ((0xfff80000U & 
                                      ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                                       << 0x12U)) | 
                                     (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index) 
                                       << 0xdU) | (1U 
                                                   & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out))))
            : ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
                      & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                         >> 7U))) ? ((0xffffe000U & 
                                      (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                       << 0xaU)) | 
                                     ((0x80U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                << 5U)) 
                                      | ((0x40U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                   << 5U)) 
                                         | (2U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                  << 1U)))))
                : 0U));
    vlSelf->__PVT__spr_dat_immu = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access)
                                    ? vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o
                                    : vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg);
    if (((IData)(__PVT__or1200_immu_top__DOT__itlb_hit) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_hit))) {
        ++(vlSymsp->__Vcoverage[1421]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_hit 
            = __PVT__or1200_immu_top__DOT__itlb_hit;
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__page_cross) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__page_cross))) {
        ++(vlSymsp->__Vcoverage[1461]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__page_cross 
            = vlSelf->__PVT__or1200_immu_top__DOT__page_cross;
    }
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_done 
        = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r) 
           & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__page_cross)));
    if ((1U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1424]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffffffeU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (1U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((2U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1425]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffffffdU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (2U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((4U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1426]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffffffbU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (4U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((8U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1427]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffffff7U & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (8U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1428]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffffffefU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x10U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1429]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffffffdfU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x20U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1430]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffffffbfU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x40U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1431]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffffff7fU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x80U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1432]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffffeffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x100U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1433]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffffdffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x200U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1434]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffffbffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x400U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1435]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffff7ffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x800U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1436]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffffefffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x1000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1437]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffffdfffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x2000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1438]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffffbfffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x4000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1439]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffff7fffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x8000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1440]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffeffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x10000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1441]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffdffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x20000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1442]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfffbffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x40000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1443]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfff7ffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x80000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1444]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffefffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x100000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1445]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffdfffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x200000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1446]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xffbfffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x400000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1447]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xff7fffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x800000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1448]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfeffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x1000000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1449]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfdffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x2000000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1450]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xfbffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x4000000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1451]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xf7ffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x8000000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                        ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1452]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xefffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x10000000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                        ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1453]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xdfffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x20000000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
                        ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o))) {
        ++(vlSymsp->__Vcoverage[1454]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0xbfffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x40000000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if (((vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
          ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1455]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o 
            = ((0x7fffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_dat_o) 
               | (0x80000000U & vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o));
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_done) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_done))) {
        ++(vlSymsp->__Vcoverage[1458]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_done 
            = vlSelf->__PVT__or1200_immu_top__DOT__itlb_done;
    }
    vlSelf->__PVT__qmemimmu_adr_immu = (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__immu_en) 
                                         & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_done))
                                         ? ((0xffffe000U 
                                             & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                << 0xaU)) 
                                            | (0x1ffcU 
                                               & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o))
                                         : ((vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                                             << 0xdU) 
                                            | (0x1ffcU 
                                               & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o)));
    vlSelf->__PVT__or1200_immu_top__DOT__miss = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_done) 
                                                 & (~ (IData)(__PVT__or1200_immu_top__DOT__itlb_hit)));
    vlSelf->__PVT__or1200_immu_top__DOT__fault = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_done) 
                                                  & (((~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr) 
                                                      & (~ 
                                                         (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                          >> 2U))) 
                                                     | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                        & (~ 
                                                           (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                            >> 1U)))));
    if ((1U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[696]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (1U & vlSelf->__PVT__spr_dat_immu));
    }
    if ((2U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[697]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (2U & vlSelf->__PVT__spr_dat_immu));
    }
    if ((4U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[698]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (4U & vlSelf->__PVT__spr_dat_immu));
    }
    if ((8U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[699]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (8U & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x10U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[700]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x10U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x20U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[701]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x20U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x40U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[702]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x40U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x80U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[703]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x80U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x100U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[704]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x100U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x200U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[705]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x200U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x400U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[706]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x400U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x800U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[707]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x800U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x1000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[708]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x1000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x2000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[709]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x2000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x4000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[710]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x4000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x8000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[711]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x8000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x10000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[712]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x10000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x20000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[713]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x20000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x40000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[714]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x40000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x80000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[715]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x80000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x100000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[716]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x100000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x200000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[717]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x200000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x400000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[718]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x400000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x800000U & (vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[719]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x800000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x1000000U & (vlSelf->__PVT__spr_dat_immu 
                       ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[720]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x1000000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x2000000U & (vlSelf->__PVT__spr_dat_immu 
                       ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[721]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x2000000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x4000000U & (vlSelf->__PVT__spr_dat_immu 
                       ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[722]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x4000000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x8000000U & (vlSelf->__PVT__spr_dat_immu 
                       ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[723]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x8000000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x10000000U & (vlSelf->__PVT__spr_dat_immu 
                        ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[724]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x10000000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x20000000U & (vlSelf->__PVT__spr_dat_immu 
                        ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[725]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x20000000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((0x40000000U & (vlSelf->__PVT__spr_dat_immu 
                        ^ vlSelf->__Vtogcov__spr_dat_immu))) {
        ++(vlSymsp->__Vcoverage[726]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x40000000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if (((vlSelf->__PVT__spr_dat_immu ^ vlSelf->__Vtogcov__spr_dat_immu) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[727]);
        vlSelf->__Vtogcov__spr_dat_immu = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__spr_dat_immu) 
                                           | (0x80000000U 
                                              & vlSelf->__PVT__spr_dat_immu));
    }
    if ((1U & (vlSelf->__PVT__qmemimmu_adr_immu ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[833]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffffffeU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (1U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((2U & (vlSelf->__PVT__qmemimmu_adr_immu ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[834]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffffffdU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (2U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((4U & (vlSelf->__PVT__qmemimmu_adr_immu ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[835]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffffffbU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (4U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((8U & (vlSelf->__PVT__qmemimmu_adr_immu ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[836]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffffff7U 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (8U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x10U & (vlSelf->__PVT__qmemimmu_adr_immu 
                  ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[837]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffffffefU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x20U & (vlSelf->__PVT__qmemimmu_adr_immu 
                  ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[838]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffffffdfU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x40U & (vlSelf->__PVT__qmemimmu_adr_immu 
                  ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[839]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffffffbfU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x80U & (vlSelf->__PVT__qmemimmu_adr_immu 
                  ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[840]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffffff7fU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x100U & (vlSelf->__PVT__qmemimmu_adr_immu 
                   ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[841]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffffeffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x100U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x200U & (vlSelf->__PVT__qmemimmu_adr_immu 
                   ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[842]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffffdffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x200U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x400U & (vlSelf->__PVT__qmemimmu_adr_immu 
                   ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[843]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffffbffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x400U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x800U & (vlSelf->__PVT__qmemimmu_adr_immu 
                   ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[844]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffff7ffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x800U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x1000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                    ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[845]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffffefffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x1000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x2000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                    ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[846]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffffdfffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x2000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x4000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                    ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[847]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffffbfffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x4000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x8000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                    ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[848]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffff7fffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x8000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x10000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                     ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[849]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffeffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x10000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x20000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                     ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[850]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffdffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x20000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x40000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                     ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[851]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfffbffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x40000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x80000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                     ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[852]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfff7ffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x80000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x100000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                      ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[853]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffefffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x100000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x200000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                      ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[854]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffdfffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x200000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x400000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                      ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[855]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xffbfffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x400000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x800000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                      ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[856]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xff7fffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x800000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x1000000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                       ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[857]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfeffffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x1000000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x2000000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                       ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[858]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfdffffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x2000000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x4000000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                       ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[859]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xfbffffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x4000000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x8000000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                       ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[860]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xf7ffffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x8000000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x10000000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                        ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[861]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xefffffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x10000000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x20000000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                        ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[862]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xdfffffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x20000000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if ((0x40000000U & (vlSelf->__PVT__qmemimmu_adr_immu 
                        ^ vlSelf->__Vtogcov__qmemimmu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[863]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0xbfffffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x40000000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    if (((vlSelf->__PVT__qmemimmu_adr_immu ^ vlSelf->__Vtogcov__qmemimmu_adr_immu) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[864]);
        vlSelf->__Vtogcov__qmemimmu_adr_immu = ((0x7fffffffU 
                                                 & vlSelf->__Vtogcov__qmemimmu_adr_immu) 
                                                | (0x80000000U 
                                                   & vlSelf->__PVT__qmemimmu_adr_immu));
    }
    vlSelf->__PVT__or1200_ic_top__DOT__ic_addr = ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read)
                                                   ? vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r
                                                   : vlSelf->__PVT__qmemimmu_adr_immu);
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__miss) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__miss))) {
        ++(vlSymsp->__Vcoverage[1460]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__miss 
            = vlSelf->__PVT__or1200_immu_top__DOT__miss;
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__fault) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__fault))) {
        ++(vlSymsp->__Vcoverage[1459]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__fault 
            = vlSelf->__PVT__or1200_immu_top__DOT__fault;
    }
    vlSelf->__PVT__icpu_tag_immu = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__miss)
                                     ? 0xdU : ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__fault)
                                                ? 0xcU
                                                : ((IData)(vlSelf->__PVT__icqmem_err_ic)
                                                    ? 0xbU
                                                    : 1U)));
    vlSelf->__PVT__icpu_err_immu = (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__miss) 
                                     | (IData)(vlSelf->__PVT__or1200_immu_top__DOT__fault)) 
                                    | (IData)(vlSelf->__PVT__icqmem_err_ic));
    if ((1U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
               ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[367]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (1U & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((2U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
               ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[368]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (2U & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((4U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
               ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[369]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (4U & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((8U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
               ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[370]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (8U & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                  ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[371]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x10U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                  ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[372]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x20U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                  ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[373]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x40U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                  ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[374]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x80U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                   ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[375]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x100U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                   ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[376]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x200U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                   ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[377]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x400U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                   ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[378]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x800U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                    ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[379]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x1000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                    ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[380]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x2000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                    ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[381]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x4000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                    ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[382]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x8000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                     ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[383]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x10000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                     ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[384]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x20000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                     ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[385]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x40000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                     ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[386]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x80000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                      ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[387]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x100000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                      ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[388]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x200000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                      ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[389]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x400000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                      ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[390]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x800000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                       ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[391]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x1000000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                       ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[392]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x2000000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                       ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[393]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x4000000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                       ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[394]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x8000000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                        ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[395]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x10000000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                        ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[396]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x20000000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                        ^ vlSelf->__Vtogcov__icbiu_adr_ic))) {
        ++(vlSymsp->__Vcoverage[397]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x40000000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    if (((vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
          ^ vlSelf->__Vtogcov__icbiu_adr_ic) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[398]);
        vlSelf->__Vtogcov__icbiu_adr_ic = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__icbiu_adr_ic) 
                                           | (0x80000000U 
                                              & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr));
    }
    vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr = 
        (0x1ffU & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv)
                    ? (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       >> 4U) : (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                                 >> 4U)));
    vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
        = ((0xffffeU & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                        >> 0xcU)) | (1U & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv))));
    if ((1U & ((IData)(vlSelf->__PVT__icpu_tag_immu) 
               ^ (IData)(vlSelf->__Vtogcov__icpu_tag_immu)))) {
        ++(vlSymsp->__Vcoverage[828]);
        vlSelf->__Vtogcov__icpu_tag_immu = ((0xeU & (IData)(vlSelf->__Vtogcov__icpu_tag_immu)) 
                                            | (1U & (IData)(vlSelf->__PVT__icpu_tag_immu)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__icpu_tag_immu) 
               ^ (IData)(vlSelf->__Vtogcov__icpu_tag_immu)))) {
        ++(vlSymsp->__Vcoverage[829]);
        vlSelf->__Vtogcov__icpu_tag_immu = ((0xdU & (IData)(vlSelf->__Vtogcov__icpu_tag_immu)) 
                                            | (2U & (IData)(vlSelf->__PVT__icpu_tag_immu)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__icpu_tag_immu) 
               ^ (IData)(vlSelf->__Vtogcov__icpu_tag_immu)))) {
        ++(vlSymsp->__Vcoverage[830]);
        vlSelf->__Vtogcov__icpu_tag_immu = ((0xbU & (IData)(vlSelf->__Vtogcov__icpu_tag_immu)) 
                                            | (4U & (IData)(vlSelf->__PVT__icpu_tag_immu)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__icpu_tag_immu) 
               ^ (IData)(vlSelf->__Vtogcov__icpu_tag_immu)))) {
        ++(vlSymsp->__Vcoverage[831]);
        vlSelf->__Vtogcov__icpu_tag_immu = ((7U & (IData)(vlSelf->__Vtogcov__icpu_tag_immu)) 
                                            | (8U & (IData)(vlSelf->__PVT__icpu_tag_immu)));
    }
    if (((IData)(vlSelf->__PVT__icpu_err_immu) ^ (IData)(vlSelf->__Vtogcov__icpu_err_immu))) {
        ++(vlSymsp->__Vcoverage[827]);
        vlSelf->__Vtogcov__icpu_err_immu = vlSelf->__PVT__icpu_err_immu;
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)))) {
        ++(vlSymsp->__Vcoverage[1752]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr 
            = ((0x1feU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)))) {
        ++(vlSymsp->__Vcoverage[1753]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr 
            = ((0x1fdU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)))) {
        ++(vlSymsp->__Vcoverage[1754]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr 
            = ((0x1fbU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)))) {
        ++(vlSymsp->__Vcoverage[1755]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr 
            = ((0x1f7U & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)))) {
        ++(vlSymsp->__Vcoverage[1756]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr 
            = ((0x1efU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)))) {
        ++(vlSymsp->__Vcoverage[1757]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr 
            = ((0x1dfU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr)));
    }
    if ((0x40U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)))) {
        ++(vlSymsp->__Vcoverage[1758]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr 
            = ((0x1bfU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)) 
               | (0x40U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr)));
    }
    if ((0x80U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)))) {
        ++(vlSymsp->__Vcoverage[1759]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr 
            = ((0x17fU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)) 
               | (0x80U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr)));
    }
    if ((0x100U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr) 
                   ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)))) {
        ++(vlSymsp->__Vcoverage[1760]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr 
            = ((0xffU & (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ictag_addr)) 
               | (0x100U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr)));
    }
    if ((1U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
               ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1828]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xffffeU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (1U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((2U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
               ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1829]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xffffdU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (2U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((4U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
               ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1830]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xffffbU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (4U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((8U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
               ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1831]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xffff7U & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (8U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x10U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                  ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1832]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xfffefU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x10U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x20U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                  ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1833]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xfffdfU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x20U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x40U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                  ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1834]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xfffbfU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x40U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x80U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                  ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1835]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xfff7fU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x80U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x100U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                   ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1836]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xffeffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x100U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x200U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                   ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1837]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xffdffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x200U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x400U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                   ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1838]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xffbffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x400U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x800U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                   ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1839]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xff7ffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x800U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x1000U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                    ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1840]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xfefffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x1000U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x2000U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                    ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1841]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xfdfffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x2000U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x4000U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                    ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1842]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xfbfffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x4000U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x8000U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                    ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1843]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xf7fffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x8000U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x10000U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                     ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1844]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xeffffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x10000U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x20000U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                     ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1845]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xdffffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x20000U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x40000U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                     ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1846]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0xbffffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x40000U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
    if ((0x80000U & (vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain 
                     ^ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain))) {
        ++(vlSymsp->__Vcoverage[1847]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain 
            = ((0x7ffffU & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vtogcov__datain) 
               | (0x80000U & vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__7(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__7\n"); );
    // Body
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
               ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1038]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
               ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1039]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
               ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1040]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
               ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1041]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                  ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1042]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                  ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1043]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                  ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1044]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                  ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1045]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                   ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1046]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x100U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                   ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1047]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x200U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                   ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1048]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x400U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                   ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1049]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x800U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                    ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1050]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x1000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                    ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1051]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x2000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                    ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1052]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x4000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                    ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1053]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x8000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                     ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1054]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x10000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                     ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1055]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x20000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                     ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1056]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x40000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                     ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1057]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x80000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                      ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1058]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x100000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                      ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1059]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x200000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                      ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1060]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x400000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                      ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1061]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x800000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                       ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1062]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x1000000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                       ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1063]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x2000000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                       ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1064]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x4000000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                       ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1065]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x8000000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                        ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1066]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x10000000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                        ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1067]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x20000000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
                        ^ vlSelf->__Vtogcov__du_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[1068]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x40000000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu 
          ^ vlSelf->__Vtogcov__du_dat_cpu) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1069]);
        vlSelf->__Vtogcov__du_dat_cpu = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__du_dat_cpu) 
                                         | (0x80000000U 
                                            & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
               ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1365]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffffeU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (1U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
               ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1366]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffffdU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (2U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
               ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1367]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffffbU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (4U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
               ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1368]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffff7U 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (8U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                  ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1369]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffffefU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                  ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1370]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffffdfU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                  ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1371]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffffbfU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                  ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1372]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffff7fU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                   ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1373]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffeffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                   ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1374]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffdffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                   ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1375]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffbffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                   ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1376]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffff7ffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                    ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1377]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffefffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                    ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1378]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffdfffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                    ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1379]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffbfffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                    ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1380]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffff7fffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                     ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1381]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffeffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x10000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                     ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1382]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffdffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x20000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                     ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1383]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffbffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x40000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                     ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1384]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfff7ffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x80000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                      ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1385]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffefffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x100000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                      ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1386]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffdfffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x200000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                      ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1387]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffbfffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x400000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                      ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1388]);
        vlSelf->__Vtogcov__rf_dataw = ((0xff7fffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x800000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                       ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1389]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfeffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x1000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                       ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1390]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfdffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x2000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                       ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1391]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfbffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x4000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                       ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1392]);
        vlSelf->__Vtogcov__rf_dataw = ((0xf7ffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x8000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                        ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1393]);
        vlSelf->__Vtogcov__rf_dataw = ((0xefffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x10000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                        ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1394]);
        vlSelf->__Vtogcov__rf_dataw = ((0xdfffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x20000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
                        ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[1395]);
        vlSelf->__Vtogcov__rf_dataw = ((0xbfffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x40000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw 
          ^ vlSelf->__Vtogcov__rf_dataw) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1396]);
        vlSelf->__Vtogcov__rf_dataw = ((0x7fffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x80000000U 
                                          & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw));
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze) 
         ^ (IData)(vlSelf->__Vtogcov__ex_freeze))) {
        ++(vlSymsp->__Vcoverage[1135]);
        vlSelf->__Vtogcov__ex_freeze = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze;
    }
}
