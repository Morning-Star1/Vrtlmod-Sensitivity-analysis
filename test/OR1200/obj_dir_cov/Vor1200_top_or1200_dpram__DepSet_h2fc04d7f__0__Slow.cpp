// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_dpram.h"

VL_ATTR_COLD void Vor1200_top_or1200_dpram___settle__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0(Vor1200_top_or1200_dpram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram___settle__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0\n"); );
    // Body
    if ((1U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5145]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x1eU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (1U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5146]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x1dU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (2U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5147]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x1bU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (4U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5148]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x17U & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (8U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__addr_a_reg) 
                  ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5149]);
        vlSelf->__Vtogcov__addr_a_reg = ((0xfU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (0x10U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    vlSelf->__PVT__do_a = vlSelf->__PVT__mem[vlSelf->__PVT__addr_a_reg];
}

VL_ATTR_COLD void Vor1200_top_or1200_dpram___configure_coverage(Vor1200_top_or1200_dpram* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "RTL/or1200_dpram.v", 76, 12, "", "v_toggle/or1200_dpram", "clk_a", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4751]), first, "RTL/or1200_dpram.v", 77, 12, "", "v_toggle/or1200_dpram", "ce_a", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4706]), first, "RTL/or1200_dpram.v", 78, 21, "", "v_toggle/or1200_dpram", "addr_a[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4707]), first, "RTL/or1200_dpram.v", 78, 21, "", "v_toggle/or1200_dpram", "addr_a[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4708]), first, "RTL/or1200_dpram.v", 78, 21, "", "v_toggle/or1200_dpram", "addr_a[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4709]), first, "RTL/or1200_dpram.v", 78, 21, "", "v_toggle/or1200_dpram", "addr_a[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4710]), first, "RTL/or1200_dpram.v", 78, 21, "", "v_toggle/or1200_dpram", "addr_a[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2799]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2800]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2801]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2802]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2803]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2804]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2805]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2806]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2807]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2808]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2809]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2810]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2811]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2812]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2813]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2814]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2815]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2816]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2817]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2818]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2819]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2820]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2821]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2822]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2823]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2824]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2825]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2826]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2827]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2828]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2829]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2830]), first, "RTL/or1200_dpram.v", 79, 22, "", "v_toggle/or1200_dpram", "do_a[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "RTL/or1200_dpram.v", 80, 12, "", "v_toggle/or1200_dpram", "clk_b", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4748]), first, "RTL/or1200_dpram.v", 81, 12, "", "v_toggle/or1200_dpram", "ce_b", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4748]), first, "RTL/or1200_dpram.v", 82, 12, "", "v_toggle/or1200_dpram", "we_b", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4711]), first, "RTL/or1200_dpram.v", 83, 21, "", "v_toggle/or1200_dpram", "addr_b[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4712]), first, "RTL/or1200_dpram.v", 83, 21, "", "v_toggle/or1200_dpram", "addr_b[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4713]), first, "RTL/or1200_dpram.v", 83, 21, "", "v_toggle/or1200_dpram", "addr_b[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4714]), first, "RTL/or1200_dpram.v", 83, 21, "", "v_toggle/or1200_dpram", "addr_b[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4715]), first, "RTL/or1200_dpram.v", 83, 21, "", "v_toggle/or1200_dpram", "addr_b[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4716]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4717]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4718]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4719]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4720]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4721]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4722]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4723]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4724]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4725]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4726]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4727]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4728]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4729]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4730]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4731]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4732]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4733]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4734]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4735]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4736]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4737]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4738]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4739]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4740]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4741]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4742]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4743]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4744]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4745]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4746]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4747]), first, "RTL/or1200_dpram.v", 84, 21, "", "v_toggle/or1200_dpram", "di_b[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5145]), first, "RTL/or1200_dpram.v", 98, 19, "", "v_toggle/or1200_dpram", "addr_a_reg[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5146]), first, "RTL/or1200_dpram.v", 98, 19, "", "v_toggle/or1200_dpram", "addr_a_reg[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5147]), first, "RTL/or1200_dpram.v", 98, 19, "", "v_toggle/or1200_dpram", "addr_a_reg[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5148]), first, "RTL/or1200_dpram.v", 98, 19, "", "v_toggle/or1200_dpram", "addr_a_reg[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5149]), first, "RTL/or1200_dpram.v", 98, 19, "", "v_toggle/or1200_dpram", "addr_a_reg[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5150]), first, "RTL/or1200_dpram.v", 103, 20, "", "v_line/or1200_dpram", "block", "103,107");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5151]), first, "RTL/or1200_dpram.v", 111, 20, "", "v_line/or1200_dpram", "block", "111,115-117");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5152]), first, "RTL/or1200_dpram.v", 132, 6, "", "v_branch/or1200_dpram", "if", "132-133");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5153]), first, "RTL/or1200_dpram.v", 132, 7, "", "v_branch/or1200_dpram", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5154]), first, "RTL/or1200_dpram.v", 131, 4, "", "v_line/or1200_dpram", "block", "131");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5155]), first, "RTL/or1200_dpram.v", 139, 6, "", "v_branch/or1200_dpram", "if", "139-140");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5156]), first, "RTL/or1200_dpram.v", 139, 7, "", "v_branch/or1200_dpram", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5157]), first, "RTL/or1200_dpram.v", 138, 4, "", "v_line/or1200_dpram", "block", "138");
}
