// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_RF_H_
#define VERILATED_VOR1200_TOP_OR1200_RF_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"

class Vor1200_top__Syms;
class Vor1200_top_or1200_dpram;


class Vor1200_top_or1200_rf final : public VerilatedModule {
  public:
    // CELLS
    Vor1200_top_or1200_dpram* rf_a;
    Vor1200_top_or1200_dpram* rf_b;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__cy_we_i,0,0);
    VL_OUT8(__PVT__cy_we_o,0,0);
    VL_IN8(__PVT__supv,0,0);
    VL_IN8(__PVT__wb_freeze,0,0);
    VL_IN8(__PVT__addrw,4,0);
    VL_IN8(__PVT__we,0,0);
    VL_IN8(__PVT__flushpipe,0,0);
    VL_IN8(__PVT__id_freeze,0,0);
    VL_IN8(__PVT__addra,4,0);
    VL_IN8(__PVT__addrb,4,0);
    VL_IN8(__PVT__rda,0,0);
    VL_IN8(__PVT__rdb,0,0);
    VL_IN8(__PVT__spr_cs,0,0);
    VL_IN8(__PVT__spr_write,0,0);
    VL_IN8(__PVT__du_read,0,0);
    CData/*4:0*/ __PVT__rf_addra;
    CData/*4:0*/ __PVT__rf_addrw;
    CData/*0:0*/ __PVT__rf_we;
    CData/*0:0*/ __PVT__spr_valid;
    CData/*0:0*/ __PVT__rf_ena;
    CData/*0:0*/ __PVT__rf_enb;
    CData/*0:0*/ __PVT__rf_we_allow;
    CData/*0:0*/ __PVT__spr_du_cs;
    CData/*0:0*/ __PVT__spr_cs_fe;
    CData/*4:0*/ __PVT__addra_last;
    CData/*0:0*/ __Vtogcov__we;
    CData/*0:0*/ __Vtogcov__spr_cs;
    CData/*4:0*/ __Vtogcov__rf_addra;
    CData/*4:0*/ __Vtogcov__rf_addrw;
    CData/*0:0*/ __Vtogcov__rf_we;
    CData/*0:0*/ __Vtogcov__spr_valid;
    CData/*0:0*/ __Vtogcov__rf_ena;
    CData/*0:0*/ __Vtogcov__rf_enb;
    CData/*0:0*/ __Vtogcov__rf_we_allow;
    CData/*0:0*/ __Vtogcov__spr_du_cs;
    CData/*0:0*/ __Vtogcov__spr_cs_fe;
    CData/*4:0*/ __Vtogcov__addra_last;
    VL_IN(__PVT__dataw,31,0);
    VL_OUT(__PVT__dataa,31,0);
    VL_OUT(__PVT__datab,31,0);
    VL_IN(__PVT__spr_addr,31,0);
    VL_IN(__PVT__spr_dat_i,31,0);
    VL_OUT(__PVT__spr_dat_o,31,0);
    IData/*31:0*/ __PVT__rf_dataw;
    IData/*31:0*/ __Vtogcov__rf_dataw;

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_rf(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_rf();
    VL_UNCOPYABLE(Vor1200_top_or1200_rf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
