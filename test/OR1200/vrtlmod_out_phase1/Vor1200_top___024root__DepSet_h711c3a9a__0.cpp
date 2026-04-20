// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top___024root.h"

 /*VL_INLINE_OPT*/ void Vor1200_top___024root___sequent__TOP__0(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+    Vor1200_top___024root___sequent__TOP__0\n"); )*/;
    // Body
    vlSelf->iwb_bte_o = vlSymsp->TOP__or1200_top.iwb_bte_o; if (vlSelf->iwb_bte_o__td_) vlSelf->iwb_bte_o__td_->__inject_on_update();
    vlSelf->iwb_sel_o = vlSymsp->TOP__or1200_top.iwb_sel_o; if (vlSelf->iwb_sel_o__td_) vlSelf->iwb_sel_o__td_->__inject_on_update();
    vlSelf->iwb_we_o = vlSymsp->TOP__or1200_top.iwb_we_o; if (vlSelf->iwb_we_o__td_) vlSelf->iwb_we_o__td_->__inject_on_update();
    vlSelf->iwb_adr_o = vlSymsp->TOP__or1200_top.iwb_adr_o; if (vlSelf->iwb_adr_o__td_) vlSelf->iwb_adr_o__td_->__inject_on_update();
    vlSelf->iwb_cyc_o = vlSymsp->TOP__or1200_top.iwb_cyc_o; if (vlSelf->iwb_cyc_o__td_) vlSelf->iwb_cyc_o__td_->__inject_on_update();
    vlSelf->iwb_stb_o = vlSymsp->TOP__or1200_top.iwb_stb_o; if (vlSelf->iwb_stb_o__td_) vlSelf->iwb_stb_o__td_->__inject_on_update();
    vlSelf->iwb_cti_o = vlSymsp->TOP__or1200_top.iwb_cti_o; if (vlSelf->iwb_cti_o__td_) vlSelf->iwb_cti_o__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->iwb_cyc_o__td_) vlSelf->iwb_cyc_o__td_->inject_synchronous();
    if (vlSelf->iwb_adr_o__td_) vlSelf->iwb_adr_o__td_->inject_synchronous();
    if (vlSelf->iwb_bte_o__td_) vlSelf->iwb_bte_o__td_->inject_synchronous();
    if (vlSelf->iwb_sel_o__td_) vlSelf->iwb_sel_o__td_->inject_synchronous();
    if (vlSelf->iwb_we_o__td_) vlSelf->iwb_we_o__td_->inject_synchronous();
    if (vlSelf->iwb_stb_o__td_) vlSelf->iwb_stb_o__td_->inject_synchronous();
    if (vlSelf->iwb_cti_o__td_) vlSelf->iwb_cti_o__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top___024root___sequent__TOP__1(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+    Vor1200_top___024root___sequent__TOP__1\n"); )*/;
    // Body
    vlSelf->dwb_bte_o = vlSymsp->TOP__or1200_top.dwb_bte_o; if (vlSelf->dwb_bte_o__td_) vlSelf->dwb_bte_o__td_->__inject_on_update();
    vlSelf->dwb_sel_o = vlSymsp->TOP__or1200_top.dwb_sel_o; if (vlSelf->dwb_sel_o__td_) vlSelf->dwb_sel_o__td_->__inject_on_update();
    vlSelf->dwb_we_o = vlSymsp->TOP__or1200_top.dwb_we_o; if (vlSelf->dwb_we_o__td_) vlSelf->dwb_we_o__td_->__inject_on_update();
    vlSelf->dwb_adr_o = vlSymsp->TOP__or1200_top.dwb_adr_o; if (vlSelf->dwb_adr_o__td_) vlSelf->dwb_adr_o__td_->__inject_on_update();
    vlSelf->dwb_cyc_o = vlSymsp->TOP__or1200_top.dwb_cyc_o; if (vlSelf->dwb_cyc_o__td_) vlSelf->dwb_cyc_o__td_->__inject_on_update();
    vlSelf->dwb_stb_o = vlSymsp->TOP__or1200_top.dwb_stb_o; if (vlSelf->dwb_stb_o__td_) vlSelf->dwb_stb_o__td_->__inject_on_update();
    vlSelf->dwb_cti_o = vlSymsp->TOP__or1200_top.dwb_cti_o; if (vlSelf->dwb_cti_o__td_) vlSelf->dwb_cti_o__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->dwb_stb_o__td_) vlSelf->dwb_stb_o__td_->inject_synchronous();
    if (vlSelf->dwb_adr_o__td_) vlSelf->dwb_adr_o__td_->inject_synchronous();
    if (vlSelf->dwb_cyc_o__td_) vlSelf->dwb_cyc_o__td_->inject_synchronous();
    if (vlSelf->dwb_bte_o__td_) vlSelf->dwb_bte_o__td_->inject_synchronous();
    if (vlSelf->dwb_cti_o__td_) vlSelf->dwb_cti_o__td_->inject_synchronous();
    if (vlSelf->dwb_we_o__td_) vlSelf->dwb_we_o__td_->inject_synchronous();
    if (vlSelf->dwb_sel_o__td_) vlSelf->dwb_sel_o__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top___024root___sequent__TOP__2(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+    Vor1200_top___024root___sequent__TOP__2\n"); )*/;
    // Body
    vlSelf->dbg_dat_o = vlSymsp->TOP__or1200_top.dbg_dat_o; if (vlSelf->dbg_dat_o__td_) vlSelf->dbg_dat_o__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->dbg_dat_o__td_) vlSelf->dbg_dat_o__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top___024root___sequent__TOP__3(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+    Vor1200_top___024root___sequent__TOP__3\n"); )*/;
    // Body
    vlSelf->dbg_ack_o = vlSymsp->TOP__or1200_top.dbg_ack_o; if (vlSelf->dbg_ack_o__td_) vlSelf->dbg_ack_o__td_->__inject_on_update();
    vlSelf->dbg_is_o = vlSymsp->TOP__or1200_top.dbg_is_o; if (vlSelf->dbg_is_o__td_) vlSelf->dbg_is_o__td_->__inject_on_update();
    vlSelf->sig_tick = (1U & (vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr 
                              >> 0x1cU)); if (vlSelf->sig_tick__td_) vlSelf->sig_tick__td_->__inject_on_update();
    vlSelf->dbg_bp_o = vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r; if (vlSelf->dbg_bp_o__td_) vlSelf->dbg_bp_o__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->dbg_ack_o__td_) vlSelf->dbg_ack_o__td_->inject_synchronous();
    if (vlSelf->dbg_bp_o__td_) vlSelf->dbg_bp_o__td_->inject_synchronous();
    if (vlSelf->dbg_is_o__td_) vlSelf->dbg_is_o__td_->inject_synchronous();
    if (vlSelf->sig_tick__td_) vlSelf->sig_tick__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top___024root___sequent__TOP__4(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+    Vor1200_top___024root___sequent__TOP__4\n"); )*/;
    // Body
    vlSelf->dwb_dat_o = (((2U == (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                          & (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))
                          ? vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram
                          : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o); if (vlSelf->dwb_dat_o__td_) vlSelf->dwb_dat_o__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->dwb_dat_o__td_) vlSelf->dwb_dat_o__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

void Vor1200_top_or1200_top___sequent__TOP__or1200_top__0(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__1(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__0(Vor1200_top_or1200_dpram* vlSelf);
void Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0(Vor1200_top_or1200_dpram* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__2(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__0(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__3(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__0(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__1(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__1(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__5(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__0(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__0(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__0(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__1(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__1(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__1(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__0(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__2(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__6(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__7(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_top___sequent__TOP__or1200_top__8(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__2(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__2(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__3(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__2(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__3(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__1(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__1(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__3(Vor1200_top_or1200_sprs* vlSelf);
void Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__2(Vor1200_top_or1200_except* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf);
void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__3(Vor1200_top_or1200_ctrl* vlSelf);
void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__4(Vor1200_top_or1200_cpu* vlSelf);
void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__2(Vor1200_top_or1200_rf* vlSelf);
void Vor1200_top_or1200_top___combo__TOP__or1200_top__5(Vor1200_top_or1200_top* vlSelf);

void Vor1200_top___024root___eval(Vor1200_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+    Vor1200_top___024root___eval\n"); )*/;
    // Body
    if ((((IData)(vlSelf->iwb_clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__iwb_clk_i))) 
         | ((IData)(vlSelf->iwb_rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__iwb_rst_i))))) {
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__0((&vlSymsp->TOP__or1200_top));
        Vor1200_top___024root___sequent__TOP__0(vlSelf);
    }
    if ((((IData)(vlSelf->dwb_clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__dwb_clk_i))) 
         | ((IData)(vlSelf->dwb_rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__dwb_rst_i))))) {
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__1((&vlSymsp->TOP__or1200_top));
        Vor1200_top___024root___sequent__TOP__1(vlSelf);
    }
    if (((IData)(vlSelf->clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__clk_i)))) {
        Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b));
        Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a));
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__2((&vlSymsp->TOP__or1200_top));
        Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
        Vor1200_top___024root___sequent__TOP__2(vlSelf);
    }
    if ((((IData)(vlSelf->clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__clk_i))) 
         | ((IData)(vlSelf->rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__rst_i))))) {
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__3((&vlSymsp->TOP__or1200_top));
        Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__0((&vlSymsp->TOP__or1200_top__or1200_cpu));
        Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
        Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
        Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
        Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
        Vor1200_top___024root___sequent__TOP__3(vlSelf);
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__4((&vlSymsp->TOP__or1200_top));
        Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__1((&vlSymsp->TOP__or1200_top__or1200_cpu));
        Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
        Vor1200_top_or1200_except___sequent__TOP__or1200_top__or1200_cpu__or1200_except__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__5((&vlSymsp->TOP__or1200_top));
        Vor1200_top___024root___sequent__TOP__4(vlSelf);
    }
    Vor1200_top_or1200_top___combo__TOP__or1200_top__0((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__0((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__1((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__0((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__1((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    if ((((IData)(vlSelf->iwb_clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__iwb_clk_i))) 
         | ((IData)(vlSelf->iwb_rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__iwb_rst_i))))) {
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__6((&vlSymsp->TOP__or1200_top));
    }
    if ((((IData)(vlSelf->dwb_clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__dwb_clk_i))) 
         | ((IData)(vlSelf->dwb_rst_i) & (~ (IData)(vlSelf->__Vclklast__TOP__dwb_rst_i))))) {
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__7((&vlSymsp->TOP__or1200_top));
    }
    if (((IData)(vlSelf->clk_i) & (~ (IData)(vlSelf->__Vclklast__TOP__clk_i)))) {
        Vor1200_top_or1200_top___sequent__TOP__or1200_top__8((&vlSymsp->TOP__or1200_top));
    }
    Vor1200_top_or1200_top___combo__TOP__or1200_top__2((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__2((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__3((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__3((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
    Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__1((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__3((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs));
    Vor1200_top_or1200_except___combo__TOP__or1200_top__or1200_cpu__or1200_except__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__4((&vlSymsp->TOP__or1200_top));
    Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__3((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl));
    Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__4((&vlSymsp->TOP__or1200_top__or1200_cpu));
    Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__2((&vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf));
    Vor1200_top_or1200_top___combo__TOP__or1200_top__5((&vlSymsp->TOP__or1200_top));
    // Final
    vlSelf->__Vclklast__TOP__iwb_clk_i = vlSelf->iwb_clk_i;
    vlSelf->__Vclklast__TOP__iwb_rst_i = vlSelf->iwb_rst_i;
    vlSelf->__Vclklast__TOP__dwb_clk_i = vlSelf->dwb_clk_i;
    vlSelf->__Vclklast__TOP__dwb_rst_i = vlSelf->dwb_rst_i;
    vlSelf->__Vclklast__TOP__clk_i = vlSelf->clk_i;
    vlSelf->__Vclklast__TOP__rst_i = vlSelf->rst_i;
}
