// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_rf.h"

VL_ATTR_COLD void Vor1200_top_or1200_rf___settle__TOP__or1200_top__or1200_cpu__or1200_rf__0(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___settle__TOP__or1200_top__or1200_cpu__or1200_rf__0\n"); );
    // Body
    if (((IData)(vlSelf->__PVT__rf_we_allow) ^ (IData)(vlSelf->__Vtogcov__rf_we_allow))) {
        ++(vlSymsp->__Vcoverage[4752]);
        vlSelf->__Vtogcov__rf_we_allow = vlSelf->__PVT__rf_we_allow;
    }
    if (((IData)(vlSelf->__PVT__spr_du_cs) ^ (IData)(vlSelf->__Vtogcov__spr_du_cs))) {
        ++(vlSymsp->__Vcoverage[4753]);
        vlSelf->__Vtogcov__spr_du_cs = vlSelf->__PVT__spr_du_cs;
    }
    if ((1U & ((IData)(vlSelf->__PVT__addra_last) ^ (IData)(vlSelf->__Vtogcov__addra_last)))) {
        ++(vlSymsp->__Vcoverage[4755]);
        vlSelf->__Vtogcov__addra_last = ((0x1eU & (IData)(vlSelf->__Vtogcov__addra_last)) 
                                         | (1U & (IData)(vlSelf->__PVT__addra_last)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__addra_last) ^ (IData)(vlSelf->__Vtogcov__addra_last)))) {
        ++(vlSymsp->__Vcoverage[4756]);
        vlSelf->__Vtogcov__addra_last = ((0x1dU & (IData)(vlSelf->__Vtogcov__addra_last)) 
                                         | (2U & (IData)(vlSelf->__PVT__addra_last)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__addra_last) ^ (IData)(vlSelf->__Vtogcov__addra_last)))) {
        ++(vlSymsp->__Vcoverage[4757]);
        vlSelf->__Vtogcov__addra_last = ((0x1bU & (IData)(vlSelf->__Vtogcov__addra_last)) 
                                         | (4U & (IData)(vlSelf->__PVT__addra_last)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__addra_last) ^ (IData)(vlSelf->__Vtogcov__addra_last)))) {
        ++(vlSymsp->__Vcoverage[4758]);
        vlSelf->__Vtogcov__addra_last = ((0x17U & (IData)(vlSelf->__Vtogcov__addra_last)) 
                                         | (8U & (IData)(vlSelf->__PVT__addra_last)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__addra_last) 
                  ^ (IData)(vlSelf->__Vtogcov__addra_last)))) {
        ++(vlSymsp->__Vcoverage[4759]);
        vlSelf->__Vtogcov__addra_last = ((0xfU & (IData)(vlSelf->__Vtogcov__addra_last)) 
                                         | (0x10U & (IData)(vlSelf->__PVT__addra_last)));
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
               ^ (IData)(vlSelf->__Vtogcov__we)))) {
        ++(vlSymsp->__Vcoverage[4704]);
        vlSelf->__Vtogcov__we = (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op));
    }
}

VL_ATTR_COLD void Vor1200_top_or1200_rf___configure_coverage(Vor1200_top_or1200_rf* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "RTL/or1200_rf.v", 79, 10, "", "v_toggle/or1200_rf", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1]), first, "RTL/or1200_rf.v", 80, 10, "", "v_toggle/or1200_rf", "rst", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3074]), first, "RTL/or1200_rf.v", 85, 10, "", "v_toggle/or1200_rf", "cy_we_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3079]), first, "RTL/or1200_rf.v", 86, 11, "", "v_toggle/or1200_rf", "cy_we_o", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[411]), first, "RTL/or1200_rf.v", 87, 10, "", "v_toggle/or1200_rf", "supv", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1135]), first, "RTL/or1200_rf.v", 88, 10, "", "v_toggle/or1200_rf", "wb_freeze", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2637]), first, "RTL/or1200_rf.v", 89, 17, "", "v_toggle/or1200_rf", "addrw[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2638]), first, "RTL/or1200_rf.v", 89, 17, "", "v_toggle/or1200_rf", "addrw[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2639]), first, "RTL/or1200_rf.v", 89, 17, "", "v_toggle/or1200_rf", "addrw[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2640]), first, "RTL/or1200_rf.v", 89, 17, "", "v_toggle/or1200_rf", "addrw[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2641]), first, "RTL/or1200_rf.v", 89, 17, "", "v_toggle/or1200_rf", "addrw[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1365]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1366]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1367]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1368]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1369]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1370]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1371]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1372]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1373]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1374]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1375]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1376]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1377]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1378]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1379]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1380]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1381]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1382]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1383]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1384]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1385]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1386]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1387]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1388]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1389]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1390]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1391]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1392]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1393]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1394]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1395]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1396]), first, "RTL/or1200_rf.v", 90, 17, "", "v_toggle/or1200_rf", "dataw[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4704]), first, "RTL/or1200_rf.v", 91, 10, "", "v_toggle/or1200_rf", "we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1134]), first, "RTL/or1200_rf.v", 92, 10, "", "v_toggle/or1200_rf", "flushpipe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2758]), first, "RTL/or1200_rf.v", 97, 10, "", "v_toggle/or1200_rf", "id_freeze", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2588]), first, "RTL/or1200_rf.v", 98, 17, "", "v_toggle/or1200_rf", "addra[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2589]), first, "RTL/or1200_rf.v", 98, 17, "", "v_toggle/or1200_rf", "addra[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2590]), first, "RTL/or1200_rf.v", 98, 17, "", "v_toggle/or1200_rf", "addra[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2591]), first, "RTL/or1200_rf.v", 98, 17, "", "v_toggle/or1200_rf", "addra[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2592]), first, "RTL/or1200_rf.v", 98, 17, "", "v_toggle/or1200_rf", "addra[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2583]), first, "RTL/or1200_rf.v", 99, 17, "", "v_toggle/or1200_rf", "addrb[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2584]), first, "RTL/or1200_rf.v", 99, 17, "", "v_toggle/or1200_rf", "addrb[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2585]), first, "RTL/or1200_rf.v", 99, 17, "", "v_toggle/or1200_rf", "addrb[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2586]), first, "RTL/or1200_rf.v", 99, 17, "", "v_toggle/or1200_rf", "addrb[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2587]), first, "RTL/or1200_rf.v", 99, 17, "", "v_toggle/or1200_rf", "addrb[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2767]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2768]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2769]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2770]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2771]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2772]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2773]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2774]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2775]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2776]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2777]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2778]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2779]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2780]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2781]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2782]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2783]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2784]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2785]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2786]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2787]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2788]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2789]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2790]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2791]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2792]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2793]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2794]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2795]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2796]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2797]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2798]), first, "RTL/or1200_rf.v", 100, 18, "", "v_toggle/or1200_rf", "dataa[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2799]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2800]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2801]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2802]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2803]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2804]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2805]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2806]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2807]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2808]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2809]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2810]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2811]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2812]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2813]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2814]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2815]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2816]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2817]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2818]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2819]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2820]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2821]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2822]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2823]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2824]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2825]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2826]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2827]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2828]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2829]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2830]), first, "RTL/or1200_rf.v", 101, 18, "", "v_toggle/or1200_rf", "datab[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2642]), first, "RTL/or1200_rf.v", 102, 10, "", "v_toggle/or1200_rf", "rda", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2643]), first, "RTL/or1200_rf.v", 103, 10, "", "v_toggle/or1200_rf", "rdb", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4705]), first, "RTL/or1200_rf.v", 108, 10, "", "v_toggle/or1200_rf", "spr_cs", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[508]), first, "RTL/or1200_rf.v", 109, 10, "", "v_toggle/or1200_rf", "spr_write", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[412]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[413]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[414]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[415]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[416]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[417]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[418]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[419]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[420]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[421]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[422]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[423]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[424]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[425]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[426]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[427]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[428]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[429]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[430]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[431]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[432]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[433]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[434]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[435]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[436]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[437]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[438]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[439]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[440]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[441]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[442]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[443]), first, "RTL/or1200_rf.v", 110, 16, "", "v_toggle/or1200_rf", "spr_addr[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[444]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[445]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[446]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[447]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[448]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[449]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[450]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[451]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[452]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[453]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[454]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[455]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[456]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[457]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[458]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[459]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[460]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[461]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[462]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[463]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[464]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[465]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[466]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[467]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[468]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[469]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[470]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[471]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[472]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[473]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[474]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[475]), first, "RTL/or1200_rf.v", 111, 16, "", "v_toggle/or1200_rf", "spr_dat_i[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2767]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2768]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2769]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2770]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2771]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2772]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2773]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2774]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2775]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2776]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2777]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2778]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2779]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2780]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2781]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2782]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2783]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2784]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2785]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2786]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2787]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2788]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2789]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2790]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2791]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2792]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2793]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2794]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2795]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2796]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2797]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2798]), first, "RTL/or1200_rf.v", 112, 17, "", "v_toggle/or1200_rf", "spr_dat_o[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[969]), first, "RTL/or1200_rf.v", 113, 13, "", "v_toggle/or1200_rf", "du_read", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2767]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2768]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2769]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2770]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2771]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2772]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2773]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2774]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2775]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2776]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2777]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2778]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2779]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2780]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2781]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2782]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2783]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2784]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2785]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2786]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2787]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2788]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2789]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2790]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2791]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2792]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2793]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2794]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2795]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2796]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2797]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2798]), first, "RTL/or1200_rf.v", 118, 16, "", "v_toggle/or1200_rf", "from_rfa[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2799]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2800]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2801]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2802]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2803]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2804]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2805]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2806]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2807]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2808]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2809]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2810]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2811]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2812]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2813]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2814]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2815]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2816]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2817]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2818]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2819]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2820]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2821]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2822]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2823]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2824]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2825]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2826]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2827]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2828]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2829]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2830]), first, "RTL/or1200_rf.v", 119, 16, "", "v_toggle/or1200_rf", "from_rfb[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4706]), first, "RTL/or1200_rf.v", 120, 16, "", "v_toggle/or1200_rf", "rf_addra[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4707]), first, "RTL/or1200_rf.v", 120, 16, "", "v_toggle/or1200_rf", "rf_addra[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4708]), first, "RTL/or1200_rf.v", 120, 16, "", "v_toggle/or1200_rf", "rf_addra[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4709]), first, "RTL/or1200_rf.v", 120, 16, "", "v_toggle/or1200_rf", "rf_addra[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4710]), first, "RTL/or1200_rf.v", 120, 16, "", "v_toggle/or1200_rf", "rf_addra[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4711]), first, "RTL/or1200_rf.v", 121, 16, "", "v_toggle/or1200_rf", "rf_addrw[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4712]), first, "RTL/or1200_rf.v", 121, 16, "", "v_toggle/or1200_rf", "rf_addrw[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4713]), first, "RTL/or1200_rf.v", 121, 16, "", "v_toggle/or1200_rf", "rf_addrw[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4714]), first, "RTL/or1200_rf.v", 121, 16, "", "v_toggle/or1200_rf", "rf_addrw[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4715]), first, "RTL/or1200_rf.v", 121, 16, "", "v_toggle/or1200_rf", "rf_addrw[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4716]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4717]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4718]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4719]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4720]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4721]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4722]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4723]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4724]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4725]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4726]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4727]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4728]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4729]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4730]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4731]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4732]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4733]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4734]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4735]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4736]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4737]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4738]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4739]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4740]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4741]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4742]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4743]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4744]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4745]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4746]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4747]), first, "RTL/or1200_rf.v", 122, 16, "", "v_toggle/or1200_rf", "rf_dataw[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4748]), first, "RTL/or1200_rf.v", 123, 9, "", "v_toggle/or1200_rf", "rf_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4749]), first, "RTL/or1200_rf.v", 124, 9, "", "v_toggle/or1200_rf", "spr_valid", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4750]), first, "RTL/or1200_rf.v", 125, 9, "", "v_toggle/or1200_rf", "rf_ena", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4751]), first, "RTL/or1200_rf.v", 126, 9, "", "v_toggle/or1200_rf", "rf_enb", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4752]), first, "RTL/or1200_rf.v", 127, 8, "", "v_toggle/or1200_rf", "rf_we_allow", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4753]), first, "RTL/or1200_rf.v", 138, 12, "", "v_toggle/or1200_rf", "spr_du_cs", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4754]), first, "RTL/or1200_rf.v", 139, 12, "", "v_toggle/or1200_rf", "spr_cs_fe", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4755]), first, "RTL/or1200_rf.v", 141, 18, "", "v_toggle/or1200_rf", "addra_last[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4756]), first, "RTL/or1200_rf.v", 141, 18, "", "v_toggle/or1200_rf", "addra_last[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4757]), first, "RTL/or1200_rf.v", 141, 18, "", "v_toggle/or1200_rf", "addra_last[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4758]), first, "RTL/or1200_rf.v", 141, 18, "", "v_toggle/or1200_rf", "addra_last[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4759]), first, "RTL/or1200_rf.v", 141, 18, "", "v_toggle/or1200_rf", "addra_last[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4760]), first, "RTL/or1200_rf.v", 145, 6, "", "v_branch/or1200_rf", "if", "145-146");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4761]), first, "RTL/or1200_rf.v", 145, 7, "", "v_branch/or1200_rf", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4762]), first, "RTL/or1200_rf.v", 144, 4, "", "v_line/or1200_rf", "block", "144");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4763]), first, "RTL/or1200_rf.v", 148, 4, "", "v_line/or1200_rf", "block", "148-149");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4764]), first, "RTL/or1200_rf.v", 197, 7, "", "v_branch/or1200_rf", "if", "197-198");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4765]), first, "RTL/or1200_rf.v", 197, 8, "", "v_branch/or1200_rf", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4766]), first, "RTL/or1200_rf.v", 195, 2, "", "v_line/or1200_rf", "elsif", "195-196");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4767]), first, "RTL/or1200_rf.v", 194, 1, "", "v_line/or1200_rf", "block", "194");
}
