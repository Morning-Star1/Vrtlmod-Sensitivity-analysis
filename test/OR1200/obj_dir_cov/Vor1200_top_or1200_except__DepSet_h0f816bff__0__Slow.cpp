// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_except.h"

VL_ATTR_COLD void Vor1200_top_or1200_except___settle__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except___settle__TOP__or1200_top__or1200_cpu__or1200_except__0\n"); );
    // Body
    if (((IData)(vlSelf->__PVT__extend_flush_last) 
         ^ (IData)(vlSelf->__Vtogcov__extend_flush_last))) {
        ++(vlSymsp->__Vcoverage[5046]);
        vlSelf->__Vtogcov__extend_flush_last = vlSelf->__PVT__extend_flush_last;
    }
    if (((IData)(vlSelf->__PVT__trace_trap) ^ (IData)(vlSelf->__Vtogcov__trace_trap))) {
        ++(vlSymsp->__Vcoverage[5059]);
        vlSelf->__Vtogcov__trace_trap = vlSelf->__PVT__trace_trap;
    }
    if (((IData)(vlSelf->__PVT__sr_ted_prev) ^ (IData)(vlSelf->__Vtogcov__sr_ted_prev))) {
        ++(vlSymsp->__Vcoverage[5061]);
        vlSelf->__Vtogcov__sr_ted_prev = vlSelf->__PVT__sr_ted_prev;
    }
    if (((IData)(vlSelf->__PVT__dsr_te_prev) ^ (IData)(vlSelf->__Vtogcov__dsr_te_prev))) {
        ++(vlSymsp->__Vcoverage[5062]);
        vlSelf->__Vtogcov__dsr_te_prev = vlSelf->__PVT__dsr_te_prev;
    }
    if (((IData)(vlSelf->__PVT__dmr1_st_prev) ^ (IData)(vlSelf->__Vtogcov__dmr1_st_prev))) {
        ++(vlSymsp->__Vcoverage[5063]);
        vlSelf->__Vtogcov__dmr1_st_prev = vlSelf->__PVT__dmr1_st_prev;
    }
    if (((IData)(vlSelf->__PVT__dmr1_bt_prev) ^ (IData)(vlSelf->__Vtogcov__dmr1_bt_prev))) {
        ++(vlSymsp->__Vcoverage[5064]);
        vlSelf->__Vtogcov__dmr1_bt_prev = vlSelf->__PVT__dmr1_bt_prev;
    }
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
    vlSelf->__PVT__except_start = ((0U != (IData)(vlSelf->except_type)) 
                                   & (IData)(vlSelf->__PVT__extend_flush));
    if (((IData)(vlSelf->__PVT__ex_pc_val) ^ (IData)(vlSelf->__Vtogcov__ex_pc_val))) {
        ++(vlSymsp->__Vcoverage[5004]);
        vlSelf->__Vtogcov__ex_pc_val = vlSelf->__PVT__ex_pc_val;
    }
    if (((IData)(vlSelf->__PVT__delayed2_ex_dslot) 
         ^ (IData)(vlSelf->__Vtogcov__delayed2_ex_dslot))) {
        ++(vlSymsp->__Vcoverage[5049]);
        vlSelf->__Vtogcov__delayed2_ex_dslot = vlSelf->__PVT__delayed2_ex_dslot;
    }
    if (((IData)(vlSelf->__PVT__ex_freeze_prev) ^ (IData)(vlSelf->__Vtogcov__ex_freeze_prev))) {
        ++(vlSymsp->__Vcoverage[5060]);
        vlSelf->__Vtogcov__ex_freeze_prev = vlSelf->__PVT__ex_freeze_prev;
    }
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
    if (vlSelf->__PVT__ex_freeze_prev) {
        vlSelf->__PVT__dmr1_st = (1U & (IData)(vlSelf->__PVT__dmr1_st_prev));
        vlSelf->__PVT__dmr1_bt = (1U & (IData)(vlSelf->__PVT__dmr1_bt_prev));
        vlSelf->__PVT__dsr_te = (1U & (IData)(vlSelf->__PVT__dsr_te_prev));
        vlSelf->__PVT__sr_ted = (1U & (IData)(vlSelf->__PVT__sr_ted_prev));
    } else {
        vlSelf->__PVT__dmr1_st = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 
                                        >> 0x16U));
        vlSelf->__PVT__dmr1_bt = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 
                                        >> 0x17U));
        vlSelf->__PVT__dsr_te = (1U & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) 
                                       >> 0xdU));
        vlSelf->__PVT__sr_ted = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                       >> 0x10U));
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
    if (((IData)(vlSelf->__PVT__id_pc_val) ^ (IData)(vlSelf->__Vtogcov__id_pc_val))) {
        ++(vlSymsp->__Vcoverage[5003]);
        vlSelf->__Vtogcov__id_pc_val = vlSelf->__PVT__id_pc_val;
    }
    if (((IData)(vlSelf->__PVT__delayed1_ex_dslot) 
         ^ (IData)(vlSelf->__Vtogcov__delayed1_ex_dslot))) {
        ++(vlSymsp->__Vcoverage[5048]);
        vlSelf->__Vtogcov__delayed1_ex_dslot = vlSelf->__PVT__delayed1_ex_dslot;
    }
    if (((IData)(vlSelf->ex_dslot) ^ (IData)(vlSelf->__Vtogcov__ex_dslot))) {
        ++(vlSymsp->__Vcoverage[5047]);
        vlSelf->__Vtogcov__ex_dslot = vlSelf->ex_dslot;
    }
    vlSelf->__PVT__spr_dat_npc = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_void)
                                   ? vlSelf->id_pc : vlSelf->ex_pc);
    vlSelf->__PVT__except_started = ((IData)(vlSelf->__PVT__extend_flush) 
                                     & (IData)(vlSelf->__PVT__except_start));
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

VL_ATTR_COLD void Vor1200_top_or1200_except___configure_coverage(Vor1200_top_or1200_except* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_except___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "RTL/or1200_except.v", 89, 10, "", "v_toggle/or1200_except", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1]), first, "RTL/or1200_except.v", 90, 10, "", "v_toggle/or1200_except", "rst", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3287]), first, "RTL/or1200_except.v", 91, 10, "", "v_toggle/or1200_except", "sig_ibuserr", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3288]), first, "RTL/or1200_except.v", 92, 10, "", "v_toggle/or1200_except", "sig_dbuserr", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3284]), first, "RTL/or1200_except.v", 93, 10, "", "v_toggle/or1200_except", "sig_illegal", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3281]), first, "RTL/or1200_except.v", 94, 10, "", "v_toggle/or1200_except", "sig_align", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3209]), first, "RTL/or1200_except.v", 95, 10, "", "v_toggle/or1200_except", "sig_range", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3282]), first, "RTL/or1200_except.v", 96, 10, "", "v_toggle/or1200_except", "sig_dtlbmiss", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3283]), first, "RTL/or1200_except.v", 97, 10, "", "v_toggle/or1200_except", "sig_dmmufault", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[904]), first, "RTL/or1200_except.v", 98, 10, "", "v_toggle/or1200_except", "sig_int", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3207]), first, "RTL/or1200_except.v", 99, 10, "", "v_toggle/or1200_except", "sig_syscall", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3208]), first, "RTL/or1200_except.v", 100, 10, "", "v_toggle/or1200_except", "sig_trap", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3285]), first, "RTL/or1200_except.v", 101, 10, "", "v_toggle/or1200_except", "sig_itlbmiss", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3286]), first, "RTL/or1200_except.v", 102, 10, "", "v_toggle/or1200_except", "sig_immufault", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[325]), first, "RTL/or1200_except.v", 103, 10, "", "v_toggle/or1200_except", "sig_tick", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3066]), first, "RTL/or1200_except.v", 106, 10, "", "v_toggle/or1200_except", "ex_branch_taken", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2756]), first, "RTL/or1200_except.v", 107, 10, "", "v_toggle/or1200_except", "genpc_freeze", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2758]), first, "RTL/or1200_except.v", 108, 10, "", "v_toggle/or1200_except", "id_freeze", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1135]), first, "RTL/or1200_except.v", 109, 10, "", "v_toggle/or1200_except", "ex_freeze", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1135]), first, "RTL/or1200_except.v", 110, 10, "", "v_toggle/or1200_except", "wb_freeze", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3245]), first, "RTL/or1200_except.v", 111, 10, "", "v_toggle/or1200_except", "if_stall", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2605]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2606]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2607]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2608]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2609]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2610]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2611]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2612]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2613]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2614]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2615]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2616]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2617]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2618]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2619]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2620]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2621]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2622]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2623]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2624]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2625]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2626]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2627]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2628]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2629]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2630]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2631]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2632]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2633]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2634]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2635]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2636]), first, "RTL/or1200_except.v", 112, 15, "", "v_toggle/or1200_except", "if_pc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1234]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1235]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1236]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1237]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1238]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1239]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1240]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1241]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1242]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1243]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1244]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1245]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1246]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1247]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1248]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1249]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1250]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1251]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1252]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1253]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1254]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1255]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1256]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1257]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1258]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1259]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1260]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1261]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1262]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1263]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1264]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1265]), first, "RTL/or1200_except.v", 113, 16, "", "v_toggle/or1200_except", "id_pc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1266]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1267]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1268]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1269]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1270]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1271]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1272]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1273]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1274]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1275]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1276]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1277]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1278]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1279]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1280]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1281]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1282]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1283]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1284]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1285]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1286]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1287]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1288]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1289]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1290]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1291]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1292]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1293]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1294]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1295]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1296]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1297]), first, "RTL/or1200_except.v", 114, 21, "", "v_toggle/or1200_except", "ex_pc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1298]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1299]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1300]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1301]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1302]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1303]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1304]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1305]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1306]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1307]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1308]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1309]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1310]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1311]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1312]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1313]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1314]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1315]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1316]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1317]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1318]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1319]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1320]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1321]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1322]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1323]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1324]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1325]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1326]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1327]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1328]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1329]), first, "RTL/or1200_except.v", 115, 21, "", "v_toggle/or1200_except", "wb_pc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1134]), first, "RTL/or1200_except.v", 132, 21, "", "v_toggle/or1200_except", "id_flushpipe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1134]), first, "RTL/or1200_except.v", 133, 21, "", "v_toggle/or1200_except", "ex_flushpipe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3065]), first, "RTL/or1200_except.v", 135, 11, "", "v_toggle/or1200_except", "extend_flush", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3203]), first, "RTL/or1200_except.v", 134, 11, "", "v_toggle/or1200_except", "except_flushpipe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3061]), first, "RTL/or1200_except.v", 136, 16, "", "v_toggle/or1200_except", "except_type[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3062]), first, "RTL/or1200_except.v", 136, 16, "", "v_toggle/or1200_except", "except_type[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3063]), first, "RTL/or1200_except.v", 136, 16, "", "v_toggle/or1200_except", "except_type[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3064]), first, "RTL/or1200_except.v", 136, 16, "", "v_toggle/or1200_except", "except_type[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3204]), first, "RTL/or1200_except.v", 137, 11, "", "v_toggle/or1200_except", "except_start", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3205]), first, "RTL/or1200_except.v", 138, 11, "", "v_toggle/or1200_except", "except_started", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[985]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[986]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[987]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[988]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[989]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[990]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[991]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[992]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[993]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[994]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[995]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[996]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[997]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[998]), first, "RTL/or1200_except.v", 139, 16, "", "v_toggle/or1200_except", "except_stop[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[971]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[972]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[973]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[974]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[975]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[976]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[977]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[978]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[979]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[980]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[981]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[982]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[983]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[984]), first, "RTL/or1200_except.v", 140, 16, "", "v_toggle/or1200_except", "except_trig[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1137]), first, "RTL/or1200_except.v", 141, 10, "", "v_toggle/or1200_except", "ex_void", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1398]), first, "RTL/or1200_except.v", 146, 21, "", "v_toggle/or1200_except", "abort_mvspr", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1330]), first, "RTL/or1200_except.v", 142, 20, "", "v_toggle/or1200_except", "branch_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1331]), first, "RTL/or1200_except.v", 142, 20, "", "v_toggle/or1200_except", "branch_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1332]), first, "RTL/or1200_except.v", 142, 20, "", "v_toggle/or1200_except", "branch_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1298]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1299]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1300]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1301]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1302]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1303]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1304]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1305]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1306]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1307]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1308]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1309]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1310]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1311]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1312]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1313]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1314]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1315]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1316]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1317]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1318]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1319]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1320]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1321]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1322]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1323]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1324]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1325]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1326]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1327]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1328]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1329]), first, "RTL/or1200_except.v", 143, 17, "", "v_toggle/or1200_except", "spr_dat_ppc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1333]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1334]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1335]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1336]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1337]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1338]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1339]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1340]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1341]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1342]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1343]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1344]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1345]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1346]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1347]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1348]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1349]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1350]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1351]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1352]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1353]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1354]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1355]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1356]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1357]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1358]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1359]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1360]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1361]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1362]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1363]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1364]), first, "RTL/or1200_except.v", 144, 17, "", "v_toggle/or1200_except", "spr_dat_npc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[444]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[445]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[446]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[447]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[448]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[449]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[450]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[451]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[452]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[453]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[454]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[455]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[456]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[457]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[458]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[459]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[460]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[461]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[462]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[463]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[464]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[465]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[466]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[467]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[468]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[469]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[470]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[471]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[472]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[473]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[474]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[475]), first, "RTL/or1200_except.v", 116, 15, "", "v_toggle/or1200_except", "datain[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[999]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1000]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1001]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1002]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1003]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1004]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1005]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1006]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1007]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1008]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1009]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1010]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1011]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1012]), first, "RTL/or1200_except.v", 117, 22, "", "v_toggle/or1200_except", "du_dsr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3081]), first, "RTL/or1200_except.v", 121, 10, "", "v_toggle/or1200_except", "epcr_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3082]), first, "RTL/or1200_except.v", 122, 10, "", "v_toggle/or1200_except", "eear_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3083]), first, "RTL/or1200_except.v", 123, 10, "", "v_toggle/or1200_except", "esr_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3084]), first, "RTL/or1200_except.v", 124, 10, "", "v_toggle/or1200_except", "pc_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3085]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3086]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3087]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3088]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3089]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3090]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3091]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3092]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3093]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3094]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3095]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3096]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3097]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3098]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3099]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3100]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3101]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3102]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3103]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3104]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3105]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3106]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3107]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3108]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3109]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3110]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3111]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3112]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3113]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3114]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3115]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3116]), first, "RTL/or1200_except.v", 125, 17, "", "v_toggle/or1200_except", "epcr[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3117]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3118]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3119]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3120]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3121]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3122]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3123]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3124]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3125]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3126]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3127]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3128]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3129]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3130]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3131]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3132]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3133]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3134]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3135]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3136]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3137]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3138]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3139]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3140]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3141]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3142]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3143]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3144]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3145]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3146]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3147]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3148]), first, "RTL/or1200_except.v", 126, 17, "", "v_toggle/or1200_except", "eear[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1013]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1014]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1015]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1016]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1017]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1018]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1019]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1020]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1021]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1022]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1023]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1024]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1025]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1026]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1027]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1028]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1029]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1030]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1031]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1032]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1033]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1034]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1035]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1036]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1037]), first, "RTL/or1200_except.v", 118, 38, "", "v_toggle/or1200_except", "du_dmr1[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_except.v", 119, 9, "", "v_toggle/or1200_except", "du_hwbkpt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_except.v", 120, 9, "", "v_toggle/or1200_except", "du_hwbkpt_ls_r", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3149]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3150]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3151]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3152]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3153]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3154]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3155]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3156]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3157]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3158]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3159]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3160]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3161]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3162]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3163]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3164]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3165]), first, "RTL/or1200_except.v", 127, 17, "", "v_toggle/or1200_except", "esr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3167]), first, "RTL/or1200_except.v", 129, 10, "", "v_toggle/or1200_except", "sr_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3168]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3169]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3170]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3171]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3172]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3173]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3174]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3175]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3176]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3177]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3178]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3179]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3180]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3181]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3182]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3183]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3184]), first, "RTL/or1200_except.v", 128, 16, "", "v_toggle/or1200_except", "to_sr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3185]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3186]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3187]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3188]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3189]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3190]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3191]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3192]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3193]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3194]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3195]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3196]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3197]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3198]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3199]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3200]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3201]), first, "RTL/or1200_except.v", 130, 16, "", "v_toggle/or1200_except", "sr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[582]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[583]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[584]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[585]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[586]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[587]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[588]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[589]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[590]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[591]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[592]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[593]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[594]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[595]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[596]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[597]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[598]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[599]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[600]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[601]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[602]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[603]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[604]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[605]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[606]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[607]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[608]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[609]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[610]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[611]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[612]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[613]), first, "RTL/or1200_except.v", 131, 16, "", "v_toggle/or1200_except", "lsu_addr[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1397]), first, "RTL/or1200_except.v", 145, 11, "", "v_toggle/or1200_except", "abort_ex", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[794]), first, "RTL/or1200_except.v", 147, 10, "", "v_toggle/or1200_except", "icpu_ack_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[827]), first, "RTL/or1200_except.v", 148, 10, "", "v_toggle/or1200_except", "icpu_err_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[688]), first, "RTL/or1200_except.v", 149, 10, "", "v_toggle/or1200_except", "dcpu_ack_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[690]), first, "RTL/or1200_except.v", 150, 10, "", "v_toggle/or1200_except", "dcpu_err_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_except.v", 104, 12, "", "v_toggle/or1200_except", "sig_fp", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_except.v", 105, 13, "", "v_toggle/or1200_except", "fpcsr_fpee", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3202]), first, "RTL/or1200_except.v", 151, 19, "", "v_toggle/or1200_except", "dsx", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5003]), first, "RTL/or1200_except.v", 158, 21, "", "v_toggle/or1200_except", "id_pc_val", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5004]), first, "RTL/or1200_except.v", 160, 21, "", "v_toggle/or1200_except", "ex_pc_val", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5005]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5006]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5007]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5008]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5009]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5010]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5011]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5012]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5013]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5014]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5015]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5016]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5017]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5018]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5019]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5020]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5021]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5022]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5023]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5024]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5025]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5026]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5027]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5028]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5029]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5030]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5031]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5032]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5033]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5034]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5035]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5036]), first, "RTL/or1200_except.v", 162, 21, "", "v_toggle/or1200_except", "dl_pc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5037]), first, "RTL/or1200_except.v", 166, 13, "", "v_toggle/or1200_except", "id_exceptflags[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5038]), first, "RTL/or1200_except.v", 166, 13, "", "v_toggle/or1200_except", "id_exceptflags[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5039]), first, "RTL/or1200_except.v", 166, 13, "", "v_toggle/or1200_except", "id_exceptflags[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5040]), first, "RTL/or1200_except.v", 167, 13, "", "v_toggle/or1200_except", "ex_exceptflags[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5041]), first, "RTL/or1200_except.v", 167, 13, "", "v_toggle/or1200_except", "ex_exceptflags[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5042]), first, "RTL/or1200_except.v", 167, 13, "", "v_toggle/or1200_except", "ex_exceptflags[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5043]), first, "RTL/or1200_except.v", 168, 13, "", "v_toggle/or1200_except", "state[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5044]), first, "RTL/or1200_except.v", 168, 13, "", "v_toggle/or1200_except", "state[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5045]), first, "RTL/or1200_except.v", 168, 13, "", "v_toggle/or1200_except", "state[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5046]), first, "RTL/or1200_except.v", 170, 8, "", "v_toggle/or1200_except", "extend_flush_last", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5047]), first, "RTL/or1200_except.v", 171, 8, "", "v_toggle/or1200_except", "ex_dslot", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5048]), first, "RTL/or1200_except.v", 172, 8, "", "v_toggle/or1200_except", "delayed1_ex_dslot", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5049]), first, "RTL/or1200_except.v", 173, 8, "", "v_toggle/or1200_except", "delayed2_ex_dslot", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5050]), first, "RTL/or1200_except.v", 176, 13, "", "v_toggle/or1200_except", "delayed_iee[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5051]), first, "RTL/or1200_except.v", 176, 13, "", "v_toggle/or1200_except", "delayed_iee[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5052]), first, "RTL/or1200_except.v", 176, 13, "", "v_toggle/or1200_except", "delayed_iee[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5053]), first, "RTL/or1200_except.v", 177, 13, "", "v_toggle/or1200_except", "delayed_tee[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5054]), first, "RTL/or1200_except.v", 177, 13, "", "v_toggle/or1200_except", "delayed_tee[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5055]), first, "RTL/or1200_except.v", 177, 13, "", "v_toggle/or1200_except", "delayed_tee[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5056]), first, "RTL/or1200_except.v", 178, 9, "", "v_toggle/or1200_except", "int_pending", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5057]), first, "RTL/or1200_except.v", 179, 9, "", "v_toggle/or1200_except", "tick_pending", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_except.v", 180, 12, "", "v_toggle/or1200_except", "fp_pending", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5058]), first, "RTL/or1200_except.v", 181, 12, "", "v_toggle/or1200_except", "range_pending", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5059]), first, "RTL/or1200_except.v", 184, 5, "", "v_toggle/or1200_except", "trace_trap", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5060]), first, "RTL/or1200_except.v", 185, 5, "", "v_toggle/or1200_except", "ex_freeze_prev", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5061]), first, "RTL/or1200_except.v", 186, 5, "", "v_toggle/or1200_except", "sr_ted_prev", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5062]), first, "RTL/or1200_except.v", 187, 5, "", "v_toggle/or1200_except", "dsr_te_prev", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5063]), first, "RTL/or1200_except.v", 188, 5, "", "v_toggle/or1200_except", "dmr1_st_prev", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5064]), first, "RTL/or1200_except.v", 189, 5, "", "v_toggle/or1200_except", "dmr1_bt_prev", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5065]), first, "RTL/or1200_except.v", 190, 6, "", "v_toggle/or1200_except", "dsr_te", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5066]), first, "RTL/or1200_except.v", 191, 6, "", "v_toggle/or1200_except", "sr_ted", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5067]), first, "RTL/or1200_except.v", 192, 6, "", "v_toggle/or1200_except", "dmr1_st", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5068]), first, "RTL/or1200_except.v", 193, 6, "", "v_toggle/or1200_except", "dmr1_bt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5069]), first, "RTL/or1200_except.v", 254, 9, "", "v_toggle/or1200_except", "trace_cond", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5070]), first, "RTL/or1200_except.v", 284, 7, "", "v_branch/or1200_except", "if", "284-285");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5071]), first, "RTL/or1200_except.v", 284, 8, "", "v_branch/or1200_except", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5072]), first, "RTL/or1200_except.v", 281, 2, "", "v_line/or1200_except", "elsif", "281-282");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5073]), first, "RTL/or1200_except.v", 280, 1, "", "v_line/or1200_except", "block", "280");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5074]), first, "RTL/or1200_except.v", 299, 9, "", "v_branch/or1200_except", "if", "299-303");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5075]), first, "RTL/or1200_except.v", 299, 10, "", "v_branch/or1200_except", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5076]), first, "RTL/or1200_except.v", 290, 2, "", "v_branch/or1200_except", "if", "290-295");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5077]), first, "RTL/or1200_except.v", 290, 3, "", "v_branch/or1200_except", "else", "297-298");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5078]), first, "RTL/or1200_except.v", 289, 1, "", "v_line/or1200_except", "block", "289");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5079]), first, "RTL/or1200_except.v", 312, 20, "", "v_line/or1200_except", "block", "312,314");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5080]), first, "RTL/or1200_except.v", 320, 20, "", "v_line/or1200_except", "block", "320,322");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5081]), first, "RTL/or1200_except.v", 328, 20, "", "v_line/or1200_except", "block", "328,330");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5082]), first, "RTL/or1200_except.v", 335, 19, "", "v_line/or1200_except", "block", "335,337");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5083]), first, "RTL/or1200_except.v", 356, 7, "", "v_branch/or1200_except", "if", "356-359");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5084]), first, "RTL/or1200_except.v", 356, 8, "", "v_branch/or1200_except", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5085]), first, "RTL/or1200_except.v", 352, 7, "", "v_line/or1200_except", "elsif", "352-354");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5086]), first, "RTL/or1200_except.v", 347, 2, "", "v_line/or1200_except", "elsif", "347-350");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5087]), first, "RTL/or1200_except.v", 346, 1, "", "v_line/or1200_except", "block", "346");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5088]), first, "RTL/or1200_except.v", 374, 7, "", "v_line/or1200_except", "if", "374-375");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5089]), first, "RTL/or1200_except.v", 374, 8, "", "v_line/or1200_except", "else", "377");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5090]), first, "RTL/or1200_except.v", 372, 2, "", "v_line/or1200_except", "elsif", "372-373");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5091]), first, "RTL/or1200_except.v", 371, 1, "", "v_line/or1200_except", "block", "371");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5092]), first, "RTL/or1200_except.v", 390, 7, "", "v_line/or1200_except", "if", "390-391");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5093]), first, "RTL/or1200_except.v", 390, 8, "", "v_line/or1200_except", "else", "393");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5094]), first, "RTL/or1200_except.v", 388, 2, "", "v_line/or1200_except", "elsif", "388-389");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5095]), first, "RTL/or1200_except.v", 387, 1, "", "v_line/or1200_except", "block", "387");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5096]), first, "RTL/or1200_except.v", 422, 7, "", "v_branch/or1200_except", "if", "422-428");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5097]), first, "RTL/or1200_except.v", 422, 8, "", "v_branch/or1200_except", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5098]), first, "RTL/or1200_except.v", 414, 7, "", "v_line/or1200_except", "elsif", "414-420");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5099]), first, "RTL/or1200_except.v", 407, 7, "", "v_line/or1200_except", "elsif", "407-412");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5100]), first, "RTL/or1200_except.v", 399, 2, "", "v_line/or1200_except", "elsif", "399-405");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5101]), first, "RTL/or1200_except.v", 398, 1, "", "v_line/or1200_except", "block", "398");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5102]), first, "RTL/or1200_except.v", 440, 7, "", "v_branch/or1200_except", "if", "440-442");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5103]), first, "RTL/or1200_except.v", 440, 8, "", "v_branch/or1200_except", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5104]), first, "RTL/or1200_except.v", 436, 2, "", "v_line/or1200_except", "elsif", "436-438");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5105]), first, "RTL/or1200_except.v", 435, 1, "", "v_line/or1200_except", "block", "435");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5106]), first, "RTL/or1200_except.v", 483, 28, "", "v_line/or1200_except", "case", "483-489");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5107]), first, "RTL/or1200_except.v", 493, 28, "", "v_line/or1200_except", "case", "493-503");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5108]), first, "RTL/or1200_except.v", 507, 28, "", "v_line/or1200_except", "case", "507-513");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5109]), first, "RTL/or1200_except.v", 517, 28, "", "v_line/or1200_except", "case", "517-522");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5110]), first, "RTL/or1200_except.v", 526, 28, "", "v_line/or1200_except", "case", "526-531");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5111]), first, "RTL/or1200_except.v", 535, 28, "", "v_line/or1200_except", "case", "535-541");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5112]), first, "RTL/or1200_except.v", 545, 28, "", "v_line/or1200_except", "case", "545-550");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5113]), first, "RTL/or1200_except.v", 554, 28, "", "v_line/or1200_except", "case", "554-560");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5114]), first, "RTL/or1200_except.v", 564, 28, "", "v_line/or1200_except", "case", "564-570");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5115]), first, "RTL/or1200_except.v", 574, 28, "", "v_line/or1200_except", "case", "574-580");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5116]), first, "RTL/or1200_except.v", 584, 28, "", "v_line/or1200_except", "case", "584-590");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5117]), first, "RTL/or1200_except.v", 594, 28, "", "v_line/or1200_except", "case", "594-597");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5118]), first, "RTL/or1200_except.v", 601, 28, "", "v_line/or1200_except", "case", "601-604");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5119]), first, "RTL/or1200_except.v", 608, 28, "", "v_line/or1200_except", "case", "608-611");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5120]), first, "RTL/or1200_except.v", 614, 7, "", "v_line/or1200_except", "case", "614-615");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5121]), first, "RTL/or1200_except.v", 623, 5, "", "v_branch/or1200_except", "if", "623-624");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5122]), first, "RTL/or1200_except.v", 623, 6, "", "v_branch/or1200_except", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5123]), first, "RTL/or1200_except.v", 625, 5, "", "v_branch/or1200_except", "if", "625-626");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5124]), first, "RTL/or1200_except.v", 625, 6, "", "v_branch/or1200_except", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5125]), first, "RTL/or1200_except.v", 627, 5, "", "v_branch/or1200_except", "if", "627-628");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5126]), first, "RTL/or1200_except.v", 627, 6, "", "v_branch/or1200_except", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5127]), first, "RTL/or1200_except.v", 618, 14, "", "v_line/or1200_except", "if", "618-620");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5128]), first, "RTL/or1200_except.v", 618, 15, "", "v_line/or1200_except", "else", "622");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5129]), first, "RTL/or1200_except.v", 477, 9, "", "v_line/or1200_except", "elsif", "477-481");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5130]), first, "RTL/or1200_except.v", 476, 11, "", "v_line/or1200_except", "case", "476");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5131]), first, "RTL/or1200_except.v", 631, 9, "", "v_branch/or1200_except", "if", "631-632");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5132]), first, "RTL/or1200_except.v", 631, 10, "", "v_branch/or1200_except", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5133]), first, "RTL/or1200_except.v", 630, 11, "", "v_line/or1200_except", "case", "630");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5134]), first, "RTL/or1200_except.v", 635, 9, "", "v_branch/or1200_except", "if", "635-639");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5135]), first, "RTL/or1200_except.v", 635, 10, "", "v_branch/or1200_except", "else", "643");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5136]), first, "RTL/or1200_except.v", 633, 11, "", "v_line/or1200_except", "case", "633");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5137]), first, "RTL/or1200_except.v", 644, 11, "", "v_line/or1200_except", "case", "644-646");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5138]), first, "RTL/or1200_except.v", 648, 11, "", "v_line/or1200_except", "case", "648-651");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5139]), first, "RTL/or1200_except.v", 658, 6, "", "v_branch/or1200_except", "if", "658-661");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5140]), first, "RTL/or1200_except.v", 658, 7, "", "v_branch/or1200_except", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5141]), first, "RTL/or1200_except.v", 654, 7, "", "v_line/or1200_except", "case", "654");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5142]), first, "RTL/or1200_except.v", 460, 7, "", "v_branch/or1200_except", "if", "460-468");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5143]), first, "RTL/or1200_except.v", 460, 8, "", "v_branch/or1200_except", "else", "470,472");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5144]), first, "RTL/or1200_except.v", 459, 4, "", "v_line/or1200_except", "block", "459");
}
