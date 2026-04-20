// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top___024root.h"

VL_INLINE_OPT void Vor1200_top___024root___sequent__TOP__0(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vor1200_top___024root___sequent__TOP__0\n"); );
    // Body
    vlSelf->iwb_bte_o = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_bte_o;
    vlSelf->iwb_cyc_o = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_cyc_o;
    vlSelf->iwb_we_o = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_we_o;
    vlSelf->iwb_sel_o = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_sel_o;
    vlSelf->iwb_adr_o = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o;
    vlSelf->iwb_stb_o = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_stb_o;
    vlSelf->iwb_cti_o = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_cti_o;
}

VL_INLINE_OPT void Vor1200_top___024root___sequent__TOP__1(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vor1200_top___024root___sequent__TOP__1\n"); );
    // Body
    vlSelf->dwb_bte_o = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_bte_o;
    vlSelf->dwb_cyc_o = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_cyc_o;
    vlSelf->dwb_we_o = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_we_o;
    vlSelf->dwb_sel_o = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_sel_o;
    vlSelf->dwb_adr_o = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o;
    vlSelf->dwb_stb_o = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_stb_o;
    vlSelf->dwb_cti_o = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_cti_o;
}

VL_INLINE_OPT void Vor1200_top___024root___sequent__TOP__2(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vor1200_top___024root___sequent__TOP__2\n"); );
    // Body
    vlSelf->dbg_ack_o = vlSymsp->TOP__or1200_top.dbg_ack_o;
    vlSelf->sig_tick = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr 
                              >> 0x1cU));
    vlSelf->dbg_is_o = vlSymsp->TOP__or1200_top.dbg_is_o;
    vlSelf->dbg_bp_o = vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r;
}

VL_INLINE_OPT void Vor1200_top___024root___sequent__TOP__3(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vor1200_top___024root___sequent__TOP__3\n"); );
    // Body
    vlSelf->dbg_dat_o = vlSymsp->TOP__or1200_top.dbg_dat_o;
}

VL_INLINE_OPT void Vor1200_top___024root___sequent__TOP__4(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vor1200_top___024root___sequent__TOP__4\n"); );
    // Body
    vlSelf->dwb_dat_o = vlSymsp->TOP__or1200_top.__PVT__dcsb_dat_dc;
}

void Vor1200_top_or1200_top___combo__TOP__or1200_top__0(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__0(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__0(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__0(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__1(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__2(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__0(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__0(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__1(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__1(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__3(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__1(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__5(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__0(Vor1200_top_or1200_dpram* vlSelf);
void Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0(Vor1200_top_or1200_dpram* vlSelf);
void Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__1(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__2(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__0(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__0(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__1(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__0(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__2(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__2(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__2(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__2(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__6(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__1(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__1(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__3(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__2(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__2(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__1(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__3(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__1(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__2(Vor1200_top_or1200_wb_biu__B4* vlSelf);
void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__2(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__4(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__2(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__5(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__5(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__0(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__2(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__6(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__6(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__3(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__7(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__7(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__1(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__3(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__3(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__8(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__4(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__9(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__4(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__8(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__10(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__4(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__9(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__11(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__2(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__10(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__3(Vor1200_top_or1200_wb_biu__B4* vlSelf);

void Vor1200_top___024root___eval(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vor1200_top___024root___eval\n"); );
    // Body
    Vor1200_top_or1200_top___combo__TOP__or1200_top__0((&vlSymsp->TOP__or1200_top));
    if ((((IData)(vlSelf->iwb_clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__iwb_clk_i))) 
         | ((IData)(vlSelf->iwb_rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__iwb_rst_i))))) {
        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__0((&vlSymsp->TOP__or1200_top__iwb_biu));
        Vor1200_top___024root___sequent__TOP__0(vlSelf);
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__0((&vlSymsp->TOP__or1200_top));
    }
    if ((((IData)(vlSelf->dwb_clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__dwb_clk_i))) 
         | ((IData)(vlSelf->dwb_rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__dwb_rst_i))))) {
        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__0((&vlSymsp->TOP__or1200_top__dwb_biu));
        Vor1200_top___024root___sequent__TOP__1(vlSelf);
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__1((&vlSymsp->TOP__or1200_top));
    }
    if ((((IData)(vlSelf->clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__clk_i))) 
         | ((IData)(vlSelf->rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__rst_i))))) {
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__2((&vlSymsp->TOP__or1200_top));
        Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__0((&vlSymsp->TOP__or1200_top__or1200_cpu));
        Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
        Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
        Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__1((&vlSymsp->TOP__or1200_top__iwb_biu));
        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__1((&vlSymsp->TOP__or1200_top__dwb_biu));
        Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
        Vor1200_top___024root___sequent__TOP__2(vlSelf);
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__3((&vlSymsp->TOP__or1200_top));
        Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__1((&vlSymsp->TOP__or1200_top__or1200_cpu));
        Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__4((&vlSymsp->TOP__or1200_top));
        Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    }
    if (((IData)(vlSelf->clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__clk_i)))) {
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__5((&vlSymsp->TOP__or1200_top));
        Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b));
        Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a));
        Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
        Vor1200_top___024root___sequent__TOP__3(vlSelf);
        Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__2((&vlSymsp->TOP__or1200_top__or1200_cpu));
    }
    Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__0((&vlSymsp->TOP__or1200_top__iwb_biu));
    Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__0((&vlSymsp->TOP__or1200_top__dwb_biu));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__1((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__0((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__2((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__1((&vlSymsp->TOP__or1200_top__or1200_cpu));
    if ((((IData)(vlSelf->iwb_clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__iwb_clk_i))) 
         | ((IData)(vlSelf->iwb_rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__iwb_rst_i))))) {
        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__2((&vlSymsp->TOP__or1200_top__iwb_biu));
    }
    if ((((IData)(vlSelf->dwb_clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__dwb_clk_i))) 
         | ((IData)(vlSelf->dwb_rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__dwb_rst_i))))) {
        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__2((&vlSymsp->TOP__or1200_top__dwb_biu));
    }
    if ((((IData)(vlSelf->clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__clk_i))) 
         | ((IData)(vlSelf->rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__rst_i))))) {
        Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__6((&vlSymsp->TOP__or1200_top));
        Vor1200_top___024root___sequent__TOP__4(vlSelf);
    }
    Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__1((&vlSymsp->TOP__or1200_top__iwb_biu));
    Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__1((&vlSymsp->TOP__or1200_top__dwb_biu));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__3((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__2((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__2((&vlSymsp->TOP__or1200_top__iwb_biu));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__4((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__3((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__2((&vlSymsp->TOP__or1200_top__dwb_biu));
    Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__4((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__5((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__5((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__6((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__6((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__3((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__7((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__7((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
    Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__3((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__3((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__8((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__4((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__9((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__4((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__8((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__10((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__4((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__9((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__11((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__10((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__3((&vlSymsp->TOP__or1200_top__iwb_biu));
    // Final
    vlSelf->__Vclklast__TOP__iwb_clk_i = vlSelf->iwb_clk_i;
    vlSelf->__Vclklast__TOP__iwb_rst_i = vlSelf->iwb_rst_i;
    vlSelf->__Vclklast__TOP__dwb_clk_i = vlSelf->dwb_clk_i;
    vlSelf->__Vclklast__TOP__dwb_rst_i = vlSelf->dwb_rst_i;
    vlSelf->__Vclklast__TOP__clk_i = vlSelf->clk_i;
    vlSelf->__Vclklast__TOP__rst_i = vlSelf->rst_i;
}
