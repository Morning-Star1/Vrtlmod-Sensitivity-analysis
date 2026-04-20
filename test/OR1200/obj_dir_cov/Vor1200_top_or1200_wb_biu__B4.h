// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_WB_BIU__B4_H_
#define VERILATED_VOR1200_TOP_OR1200_WB_BIU__B4_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"

class Vor1200_top__Syms;

class Vor1200_top_or1200_wb_biu__B4 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__wb_clk_i,0,0);
    VL_IN8(__PVT__wb_rst_i,0,0);
    VL_IN8(__PVT__clmode,1,0);
    VL_IN8(__PVT__wb_ack_i,0,0);
    VL_IN8(__PVT__wb_err_i,0,0);
    VL_IN8(__PVT__wb_rty_i,0,0);
    VL_OUT8(__PVT__wb_cyc_o,0,0);
    VL_OUT8(__PVT__wb_stb_o,0,0);
    VL_OUT8(__PVT__wb_we_o,0,0);
    VL_OUT8(__PVT__wb_sel_o,3,0);
    VL_OUT8(__PVT__wb_cti_o,2,0);
    VL_OUT8(__PVT__wb_bte_o,1,0);
    VL_IN8(__PVT__biu_cyc_i,0,0);
    VL_IN8(__PVT__biu_stb_i,0,0);
    VL_IN8(__PVT__biu_we_i,0,0);
    VL_IN8(__PVT__biu_sel_i,3,0);
    VL_IN8(__PVT__biu_cab_i,0,0);
    VL_OUT8(__PVT__biu_ack_o,0,0);
    VL_OUT8(__PVT__biu_err_o,0,0);
    CData/*0:0*/ __PVT__wb_ack;
    CData/*3:0*/ __PVT__burst_len;
    CData/*0:0*/ __PVT__biu_stb_reg;
    CData/*0:0*/ __PVT__wb_cyc_nxt;
    CData/*0:0*/ __PVT__wb_stb_nxt;
    CData/*2:0*/ __PVT__wb_cti_nxt;
    CData/*0:0*/ __PVT__wb_ack_cnt;
    CData/*0:0*/ __PVT__wb_err_cnt;
    CData/*0:0*/ __PVT__wb_rty_cnt;
    CData/*0:0*/ __PVT__biu_ack_cnt;
    CData/*0:0*/ __PVT__biu_err_cnt;
    CData/*0:0*/ __PVT__biu_rty_cnt;
    CData/*0:0*/ __PVT__biu_rty;
    CData/*1:0*/ __PVT__wb_fsm_state_cur;
    CData/*1:0*/ __PVT__wb_fsm_state_nxt;
    CData/*0:0*/ __Vtogcov__wb_ack;
    CData/*3:0*/ __Vtogcov__burst_len;
    CData/*0:0*/ __Vtogcov__biu_stb_reg;
    CData/*0:0*/ __Vtogcov__biu_stb;
    CData/*0:0*/ __Vtogcov__wb_cyc_nxt;
    CData/*0:0*/ __Vtogcov__wb_stb_nxt;
    CData/*2:0*/ __Vtogcov__wb_cti_nxt;
    CData/*0:0*/ __Vtogcov__wb_ack_cnt;
    CData/*0:0*/ __Vtogcov__wb_err_cnt;
    CData/*0:0*/ __Vtogcov__wb_rty_cnt;
    CData/*0:0*/ __Vtogcov__biu_ack_cnt;
    CData/*0:0*/ __Vtogcov__biu_err_cnt;
    CData/*0:0*/ __Vtogcov__biu_rty_cnt;
    CData/*0:0*/ __Vtogcov__biu_rty;
    CData/*1:0*/ __Vtogcov__wb_fsm_state_cur;
    CData/*1:0*/ __Vtogcov__wb_fsm_state_nxt;
    VL_IN(__PVT__wb_dat_i,31,0);
    VL_OUT(__PVT__wb_adr_o,31,0);
    VL_OUT(__PVT__wb_dat_o,31,0);
    VL_IN(__PVT__biu_dat_i,31,0);
    VL_IN(__PVT__biu_adr_i,31,0);
    VL_OUT(__PVT__biu_dat_o,31,0);

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_wb_biu__B4(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_wb_biu__B4();
    VL_UNCOPYABLE(Vor1200_top_or1200_wb_biu__B4);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
