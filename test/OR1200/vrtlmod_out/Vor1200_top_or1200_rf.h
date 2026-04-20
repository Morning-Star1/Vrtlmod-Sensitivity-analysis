// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design internal header*/
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_RF_H_
#define VERILATED_VOR1200_TOP_OR1200_RF_H_  // guard

#include "targetdictionary.hpp"
#include "verilated.h"

class Vor1200_top__Syms;
class Vor1200_top_or1200_dpram;


class Vor1200_top_or1200_rf final : public VerilatedModule {
  public:
    // CELLS
    Vor1200_top_or1200_dpram* rf_a;
    Vor1200_top_or1200_dpram* rf_b;

    // DESIGN SPECIFIC STATE
     CData __PVT__clk /*VL_IN8*/ /*(__PVT__clk,0,0)*/;
     CData __PVT__rst /*VL_IN8*/ /*(__PVT__rst,0,0)*/;
     CData __PVT__cy_we_i /*VL_IN8*/ /*(__PVT__cy_we_i,0,0)*/;
     CData __PVT__cy_we_o /*VL_OUT8*/ /*(__PVT__cy_we_o,0,0)*/;
     CData __PVT__supv /*VL_IN8*/ /*(__PVT__supv,0,0)*/;
     CData __PVT__wb_freeze /*VL_IN8*/ /*(__PVT__wb_freeze,0,0)*/;
     CData __PVT__addrw /*VL_IN8*/ /*(__PVT__addrw,4,0)*/;
     CData __PVT__we /*VL_IN8*/ /*(__PVT__we,0,0)*/;
     CData __PVT__flushpipe /*VL_IN8*/ /*(__PVT__flushpipe,0,0)*/;
     CData __PVT__id_freeze /*VL_IN8*/ /*(__PVT__id_freeze,0,0)*/;
     CData __PVT__addra /*VL_IN8*/ /*(__PVT__addra,4,0)*/;
     CData __PVT__addrb /*VL_IN8*/ /*(__PVT__addrb,4,0)*/;
     CData __PVT__rda /*VL_IN8*/ /*(__PVT__rda,0,0)*/;
     CData __PVT__rdb /*VL_IN8*/ /*(__PVT__rdb,0,0)*/;
     CData __PVT__spr_cs /*VL_IN8*/ /*(__PVT__spr_cs,0,0)*/;
     CData __PVT__spr_write /*VL_IN8*/ /*(__PVT__spr_write,0,0)*/;
     CData __PVT__du_read /*VL_IN8*/ /*(__PVT__du_read,0,0)*/;
    CData/*4:0*/ __PVT__rf_addrw;
    CData/*0:0*/ __PVT__rf_we;
    CData/*0:0*/ __PVT__spr_valid;
    CData/*0:0*/ __PVT__rf_ena;
    CData/*0:0*/ __PVT__rf_we_allow; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__rf_we_allow__td_;
    CData/*0:0*/ __PVT__spr_du_cs; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__spr_du_cs__td_;
    CData/*0:0*/ __PVT__spr_cs_fe;
    CData/*4:0*/ __PVT__addra_last; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__addra_last__td_;
     IData __PVT__dataw /*VL_IN*/ /*(__PVT__dataw,31,0)*/;
     IData __PVT__dataa /*VL_OUT*/ /*(__PVT__dataa,31,0)*/;
     IData __PVT__datab /*VL_OUT*/ /*(__PVT__datab,31,0)*/;
     IData __PVT__spr_addr /*VL_IN*/ /*(__PVT__spr_addr,31,0)*/;
     IData __PVT__spr_dat_i /*VL_IN*/ /*(__PVT__spr_dat_i,31,0)*/;
     IData __PVT__spr_dat_o /*VL_OUT*/ /*(__PVT__spr_dat_o,31,0)*/;
    IData/*31:0*/ __PVT__rf_dataw;

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_rf(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_rf();
     Vor1200_top_or1200_rf ( const Vor1200_top_or1200_rf & other ) = delete ; Vor1200_top_or1200_rf & operator = ( const Vor1200_top_or1200_rf & ) = delete /*VL_UNCOPYABLE*/ /*(Vor1200_top_or1200_rf)*/;

    // INTERNAL METHODS
    void __Vconfigure(bool first);
}  __attribute__ ( ( aligned ( 64 ) ) ) /*VL_ATTR_ALIGNED*/ /*(VL_CACHE_LINE_BYTES)*/;


#endif  // guard



