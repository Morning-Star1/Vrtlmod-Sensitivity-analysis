// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design internal header*/
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP___024ROOT_H_
#define VERILATED_VOR1200_TOP___024ROOT_H_  // guard

#include "targetdictionary.hpp"
#include "verilated.h"

class Vor1200_top__Syms;
class Vor1200_top_or1200_top;


class Vor1200_top___024root final : public VerilatedModule {
  public:
    // CELLS
    Vor1200_top_or1200_top* or1200_top;

    // DESIGN SPECIFIC STATE
     CData clk_i /*VL_IN8*/ /*(clk_i,0,0)*/;
     CData rst_i /*VL_IN8*/ /*(rst_i,0,0)*/;
     CData iwb_clk_i /*VL_IN8*/ /*(iwb_clk_i,0,0)*/;
     CData iwb_rst_i /*VL_IN8*/ /*(iwb_rst_i,0,0)*/;
     CData dwb_clk_i /*VL_IN8*/ /*(dwb_clk_i,0,0)*/;
     CData dwb_rst_i /*VL_IN8*/ /*(dwb_rst_i,0,0)*/;
     CData clmode_i /*VL_IN8*/ /*(clmode_i,1,0)*/;
     CData iwb_ack_i /*VL_IN8*/ /*(iwb_ack_i,0,0)*/;
     CData iwb_err_i /*VL_IN8*/ /*(iwb_err_i,0,0)*/;
     CData iwb_rty_i /*VL_IN8*/ /*(iwb_rty_i,0,0)*/;
     CData iwb_cyc_o; vrtlfi::td::ZeroD_TDentry<CData> *iwb_cyc_o__td_ /*VL_OUT8*/ /*(iwb_cyc_o,0,0)*/;
     CData iwb_stb_o; vrtlfi::td::ZeroD_TDentry<CData> *iwb_stb_o__td_ /*VL_OUT8*/ /*(iwb_stb_o,0,0)*/;
     CData iwb_we_o; vrtlfi::td::ZeroD_TDentry<CData> *iwb_we_o__td_ /*VL_OUT8*/ /*(iwb_we_o,0,0)*/;
     CData iwb_sel_o; vrtlfi::td::ZeroD_TDentry<CData> *iwb_sel_o__td_ /*VL_OUT8*/ /*(iwb_sel_o,3,0)*/;
     CData iwb_cti_o; vrtlfi::td::ZeroD_TDentry<CData> *iwb_cti_o__td_ /*VL_OUT8*/ /*(iwb_cti_o,2,0)*/;
     CData iwb_bte_o; vrtlfi::td::ZeroD_TDentry<CData> *iwb_bte_o__td_ /*VL_OUT8*/ /*(iwb_bte_o,1,0)*/;
     CData dwb_ack_i /*VL_IN8*/ /*(dwb_ack_i,0,0)*/;
     CData dwb_err_i /*VL_IN8*/ /*(dwb_err_i,0,0)*/;
     CData dwb_rty_i /*VL_IN8*/ /*(dwb_rty_i,0,0)*/;
     CData dwb_cyc_o; vrtlfi::td::ZeroD_TDentry<CData> *dwb_cyc_o__td_ /*VL_OUT8*/ /*(dwb_cyc_o,0,0)*/;
     CData dwb_stb_o; vrtlfi::td::ZeroD_TDentry<CData> *dwb_stb_o__td_ /*VL_OUT8*/ /*(dwb_stb_o,0,0)*/;
     CData dwb_we_o; vrtlfi::td::ZeroD_TDentry<CData> *dwb_we_o__td_ /*VL_OUT8*/ /*(dwb_we_o,0,0)*/;
     CData dwb_sel_o; vrtlfi::td::ZeroD_TDentry<CData> *dwb_sel_o__td_ /*VL_OUT8*/ /*(dwb_sel_o,3,0)*/;
     CData dwb_cti_o; vrtlfi::td::ZeroD_TDentry<CData> *dwb_cti_o__td_ /*VL_OUT8*/ /*(dwb_cti_o,2,0)*/;
     CData dwb_bte_o; vrtlfi::td::ZeroD_TDentry<CData> *dwb_bte_o__td_ /*VL_OUT8*/ /*(dwb_bte_o,1,0)*/;
     CData dbg_stall_i /*VL_IN8*/ /*(dbg_stall_i,0,0)*/;
     CData dbg_ewt_i /*VL_IN8*/ /*(dbg_ewt_i,0,0)*/;
     CData dbg_lss_o /*VL_OUT8*/ /*(dbg_lss_o,3,0)*/;
     CData dbg_is_o; vrtlfi::td::ZeroD_TDentry<CData> *dbg_is_o__td_ /*VL_OUT8*/ /*(dbg_is_o,1,0)*/;
     CData dbg_bp_o; vrtlfi::td::ZeroD_TDentry<CData> *dbg_bp_o__td_ /*VL_OUT8*/ /*(dbg_bp_o,0,0)*/;
     CData dbg_stb_i /*VL_IN8*/ /*(dbg_stb_i,0,0)*/;
     CData dbg_we_i /*VL_IN8*/ /*(dbg_we_i,0,0)*/;
     CData dbg_ack_o; vrtlfi::td::ZeroD_TDentry<CData> *dbg_ack_o__td_ /*VL_OUT8*/ /*(dbg_ack_o,0,0)*/;
     CData pm_cpustall_i /*VL_IN8*/ /*(pm_cpustall_i,0,0)*/;
     CData pm_clksd_o /*VL_OUT8*/ /*(pm_clksd_o,3,0)*/;
     CData pm_dc_gate_o /*VL_OUT8*/ /*(pm_dc_gate_o,0,0)*/;
     CData pm_ic_gate_o /*VL_OUT8*/ /*(pm_ic_gate_o,0,0)*/;
     CData pm_dmmu_gate_o /*VL_OUT8*/ /*(pm_dmmu_gate_o,0,0)*/;
     CData pm_immu_gate_o /*VL_OUT8*/ /*(pm_immu_gate_o,0,0)*/;
     CData pm_tt_gate_o /*VL_OUT8*/ /*(pm_tt_gate_o,0,0)*/;
     CData pm_cpu_gate_o /*VL_OUT8*/ /*(pm_cpu_gate_o,0,0)*/;
     CData pm_wakeup_o /*VL_OUT8*/ /*(pm_wakeup_o,0,0)*/;
     CData pm_lvolt_o /*VL_OUT8*/ /*(pm_lvolt_o,0,0)*/;
     CData sig_tick; vrtlfi::td::ZeroD_TDentry<CData> *sig_tick__td_ /*VL_OUT8*/ /*(sig_tick,0,0)*/;
    CData/*0:0*/ __Vclklast__TOP__iwb_clk_i;
    CData/*0:0*/ __Vclklast__TOP__iwb_rst_i;
    CData/*0:0*/ __Vclklast__TOP__dwb_clk_i;
    CData/*0:0*/ __Vclklast__TOP__dwb_rst_i;
    CData/*0:0*/ __Vclklast__TOP__clk_i;
    CData/*0:0*/ __Vclklast__TOP__rst_i;
     SData dbg_wp_o /*VL_OUT16*/ /*(dbg_wp_o,10,0)*/;
     IData pic_ints_i /*VL_IN*/ /*(pic_ints_i,19,0)*/;
     IData iwb_dat_i /*VL_IN*/ /*(iwb_dat_i,31,0)*/;
     IData iwb_adr_o; vrtlfi::td::ZeroD_TDentry<IData> *iwb_adr_o__td_ /*VL_OUT*/ /*(iwb_adr_o,31,0)*/;
     IData iwb_dat_o /*VL_OUT*/ /*(iwb_dat_o,31,0)*/;
     IData dwb_dat_i /*VL_IN*/ /*(dwb_dat_i,31,0)*/;
     IData dwb_adr_o; vrtlfi::td::ZeroD_TDentry<IData> *dwb_adr_o__td_ /*VL_OUT*/ /*(dwb_adr_o,31,0)*/;
     IData dwb_dat_o; vrtlfi::td::ZeroD_TDentry<IData> *dwb_dat_o__td_ /*VL_OUT*/ /*(dwb_dat_o,31,0)*/;
     IData dbg_adr_i /*VL_IN*/ /*(dbg_adr_i,31,0)*/;
     IData dbg_dat_i /*VL_IN*/ /*(dbg_dat_i,31,0)*/;
     IData dbg_dat_o; vrtlfi::td::ZeroD_TDentry<IData> *dbg_dat_o__td_ /*VL_OUT*/ /*(dbg_dat_o,31,0)*/;

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top___024root(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top___024root();
     Vor1200_top___024root ( const Vor1200_top___024root & other ) = delete ; Vor1200_top___024root & operator = ( const Vor1200_top___024root & ) = delete /*VL_UNCOPYABLE*/ /*(Vor1200_top___024root)*/;

    // INTERNAL METHODS
    void __Vconfigure(bool first);
}  __attribute__ ( ( aligned ( 64 ) ) ) /*VL_ATTR_ALIGNED*/ /*(VL_CACHE_LINE_BYTES)*/;


#endif  // guard



