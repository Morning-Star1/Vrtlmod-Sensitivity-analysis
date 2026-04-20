// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top___024root.h"

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top___024root___settle__TOP__0(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+    Vor1200_top___024root___settle__TOP__0\n"); )*/;
    // Body
    vlSelf->pm_lvolt_o = 0U;
    vlSelf->pm_wakeup_o = 1U;
    vlSelf->pm_cpu_gate_o = 0U;
    vlSelf->pm_tt_gate_o = 0U;
    vlSelf->pm_immu_gate_o = 0U;
    vlSelf->pm_dmmu_gate_o = 0U;
    vlSelf->pm_ic_gate_o = 0U;
    vlSelf->pm_dc_gate_o = 0U;
    vlSelf->pm_clksd_o = 0U;
    vlSelf->dbg_wp_o = 0U;
    vlSelf->dbg_lss_o = 0U;
    vlSelf->iwb_dat_o = 0U;
    vlSelf->sig_tick = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr 
                              >> 0x1cU));
    vlSelf->dbg_ack_o = vlSymsp->TOP__or1200_top.dbg_ack_o;
    vlSelf->dbg_dat_o = vlSymsp->TOP__or1200_top.dbg_dat_o;
    vlSelf->dbg_bp_o = vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r;
    vlSelf->dbg_is_o = vlSymsp->TOP__or1200_top.dbg_is_o;
    vlSelf->dwb_bte_o = vlSymsp->TOP__or1200_top.dwb_bte_o;
    vlSelf->dwb_sel_o = vlSymsp->TOP__or1200_top.dwb_sel_o;
    vlSelf->dwb_we_o = vlSymsp->TOP__or1200_top.dwb_we_o;
    vlSelf->dwb_adr_o = vlSymsp->TOP__or1200_top.dwb_adr_o;
    vlSelf->dwb_cyc_o = vlSymsp->TOP__or1200_top.dwb_cyc_o;
    vlSelf->iwb_bte_o = vlSymsp->TOP__or1200_top.iwb_bte_o;
    vlSelf->iwb_sel_o = vlSymsp->TOP__or1200_top.iwb_sel_o;
    vlSelf->iwb_we_o = vlSymsp->TOP__or1200_top.iwb_we_o;
    vlSelf->iwb_adr_o = vlSymsp->TOP__or1200_top.iwb_adr_o;
    vlSelf->iwb_cyc_o = vlSymsp->TOP__or1200_top.iwb_cyc_o;
    vlSelf->dwb_stb_o = vlSymsp->TOP__or1200_top.dwb_stb_o;
    vlSelf->iwb_stb_o = vlSymsp->TOP__or1200_top.iwb_stb_o;
    vlSelf->dwb_cti_o = vlSymsp->TOP__or1200_top.dwb_cti_o;
    vlSelf->iwb_cti_o = vlSymsp->TOP__or1200_top.iwb_cti_o;
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___settle__TOP__or1200_top__0(Vor1200_top_or1200_top* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__0(Vor1200_top_or1200_cpu* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_dpram___settle__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0(Vor1200_top_or1200_dpram* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_ctrl___settle__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_except___settle__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_sprs___settle__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___settle__TOP__or1200_top__1(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top___024root___sequent__TOP__4(Vor1200_top___024root* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_except___settle__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___settle__TOP__or1200_top__2(Vor1200_top_or1200_top* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__2(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__1(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__1(Vor1200_top_or1200_sprs* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___settle__TOP__or1200_top__3(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__0(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__2(Vor1200_top_or1200_ctrl* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__4(Vor1200_top_or1200_cpu* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___settle__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__2(Vor1200_top_or1200_sprs* vlSelf);
 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__5(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__1(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__3(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__2(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__3(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__4(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__2(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__5(Vor1200_top_or1200_top* vlSelf);

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top___024root___eval_settle(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+    Vor1200_top___024root___eval_settle\n"); )*/;
    // Body
    Vor1200_top___024root___settle__TOP__0(vlSelf);
    Vor1200_top_or1200_top___settle__TOP__or1200_top__0((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__0((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_dpram___settle__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a));
    Vor1200_top_or1200_ctrl___settle__TOP__or1200_top__or1200_cpu__or1200_ctrl__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_except___settle__TOP__or1200_top__or1200_cpu__or1200_except__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_sprs___settle__TOP__or1200_top__or1200_cpu__or1200_sprs__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_top___settle__TOP__or1200_top__1((&vlSymsp->TOP__or1200_top));
    Vor1200_top___024root___sequent__TOP__4(vlSelf);
    Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__1((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_except___settle__TOP__or1200_top__or1200_cpu__or1200_except__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_top___settle__TOP__or1200_top__2((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__2((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_top___settle__TOP__or1200_top__3((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__1((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__4((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_top___settle__TOP__or1200_top__4((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__5((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
    Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__3((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__4((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__3((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__4((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__5((&vlSymsp->TOP__or1200_top));
}
