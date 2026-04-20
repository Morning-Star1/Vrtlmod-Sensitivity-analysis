// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design internal header*/
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_SPRS_H_
#define VERILATED_VOR1200_TOP_OR1200_SPRS_H_  // guard

#include "targetdictionary.hpp"
#include "verilated.h"

class Vor1200_top__Syms;

class Vor1200_top_or1200_sprs final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
     CData __PVT__clk /*VL_IN8*/ /*(__PVT__clk,0,0)*/;
     CData __PVT__rst /*VL_IN8*/ /*(__PVT__rst,0,0)*/;
     CData __PVT__flagforw /*VL_IN8*/ /*(__PVT__flagforw,0,0)*/;
     CData __PVT__flag_we /*VL_IN8*/ /*(__PVT__flag_we,0,0)*/;
     CData __PVT__flag /*VL_OUT8*/ /*(__PVT__flag,0,0)*/;
     CData __PVT__cyforw /*VL_IN8*/ /*(__PVT__cyforw,0,0)*/;
     CData __PVT__cy_we /*VL_IN8*/ /*(__PVT__cy_we,0,0)*/;
     CData __PVT__carry /*VL_OUT8*/ /*(__PVT__carry,0,0)*/;
     CData __PVT__ovforw /*VL_IN8*/ /*(__PVT__ovforw,0,0)*/;
     CData __PVT__ov_we /*VL_IN8*/ /*(__PVT__ov_we,0,0)*/;
     CData __PVT__dsx /*VL_IN8*/ /*(__PVT__dsx,0,0)*/;
     CData __PVT__branch_op /*VL_IN8*/ /*(__PVT__branch_op,2,0)*/;
     CData __PVT__ex_spr_read /*VL_IN8*/ /*(__PVT__ex_spr_read,0,0)*/;
     CData __PVT__ex_spr_write /*VL_IN8*/ /*(__PVT__ex_spr_write,0,0)*/;
     CData __PVT__except_started /*VL_IN8*/ /*(__PVT__except_started,0,0)*/;
     CData __PVT__epcr_we /*VL_OUT8*/ /*(__PVT__epcr_we,0,0)*/;
     CData __PVT__eear_we /*VL_OUT8*/ /*(__PVT__eear_we,0,0)*/;
     CData __PVT__esr_we /*VL_OUT8*/ /*(__PVT__esr_we,0,0)*/;
     CData __PVT__pc_we /*VL_OUT8*/ /*(__PVT__pc_we,0,0)*/;
     CData __PVT__sr_we /*VL_OUT8*/ /*(__PVT__sr_we,0,0)*/;
     CData __PVT__boot_adr_sel_i /*VL_IN8*/ /*(__PVT__boot_adr_sel_i,0,0)*/;
     CData __PVT__fpcsr_we /*VL_OUT8*/ /*(__PVT__fpcsr_we,0,0)*/;
     CData __PVT__spr_we /*VL_OUT8*/ /*(__PVT__spr_we,0,0)*/;
     CData __PVT__du_read /*VL_IN8*/ /*(__PVT__du_read,0,0)*/;
     CData __PVT__du_write /*VL_IN8*/ /*(__PVT__du_write,0,0)*/;
    CData/*0:0*/ __PVT__sr_reg_bit_eph; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__sr_reg_bit_eph__td_;
    CData/*0:0*/ __PVT__sr_reg_bit_eph_select; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__sr_reg_bit_eph_select__td_;
    CData/*0:0*/ __PVT__sr_sel;
    CData/*0:0*/ __PVT__epcr_sel;
    CData/*0:0*/ __PVT__eear_sel;
    CData/*0:0*/ __PVT__esr_sel;
    CData/*0:0*/ __PVT__du_access;
     SData __PVT__addrofs /*VL_IN16*/ /*(__PVT__addrofs,15,0)*/;
     SData __PVT__fpcsr /*VL_IN16*/ /*(__PVT__fpcsr,11,0)*/;
     IData __PVT__addrbase /*VL_IN*/ /*(__PVT__addrbase,31,0)*/;
     IData __PVT__dat_i /*VL_IN*/ /*(__PVT__dat_i,31,0)*/;
     IData epcr /*VL_IN*/ /*(epcr,31,0)*/;
     IData eear /*VL_IN*/ /*(eear,31,0)*/;
     IData esr /*VL_IN*/ /*(esr,16,0)*/;
     IData __PVT__to_wbmux /*VL_OUT*/ /*(__PVT__to_wbmux,31,0)*/;
     IData __PVT__to_sr /*VL_OUT*/ /*(__PVT__to_sr,16,0)*/;
     IData sr; vrtlfi::td::ZeroD_TDentry<IData> *sr__td_ /*VL_OUT*/ /*(sr,16,0)*/;
     IData __PVT__spr_dat_cfgr /*VL_IN*/ /*(__PVT__spr_dat_cfgr,31,0)*/;
     IData __PVT__spr_dat_rf /*VL_IN*/ /*(__PVT__spr_dat_rf,31,0)*/;
     IData __PVT__spr_dat_npc /*VL_IN*/ /*(__PVT__spr_dat_npc,31,0)*/;
     IData __PVT__spr_dat_ppc /*VL_IN*/ /*(__PVT__spr_dat_ppc,31,0)*/;
     IData __PVT__spr_dat_mac /*VL_IN*/ /*(__PVT__spr_dat_mac,31,0)*/;
     IData __PVT__spr_dat_fpu /*VL_IN*/ /*(__PVT__spr_dat_fpu,31,0)*/;
     IData __PVT__spr_dat_pic /*VL_IN*/ /*(__PVT__spr_dat_pic,31,0)*/;
     IData __PVT__spr_dat_tt /*VL_IN*/ /*(__PVT__spr_dat_tt,31,0)*/;
     IData __PVT__spr_dat_pm /*VL_IN*/ /*(__PVT__spr_dat_pm,31,0)*/;
     IData __PVT__spr_dat_dmmu /*VL_IN*/ /*(__PVT__spr_dat_dmmu,31,0)*/;
     IData __PVT__spr_dat_immu /*VL_IN*/ /*(__PVT__spr_dat_immu,31,0)*/;
     IData __PVT__spr_dat_du /*VL_IN*/ /*(__PVT__spr_dat_du,31,0)*/;
     IData __PVT__spr_addr /*VL_OUT*/ /*(__PVT__spr_addr,31,0)*/;
     IData __PVT__spr_dat_o /*VL_OUT*/ /*(__PVT__spr_dat_o,31,0)*/;
     IData __PVT__spr_cs /*VL_OUT*/ /*(__PVT__spr_cs,31,0)*/;
     IData __PVT__du_addr /*VL_IN*/ /*(__PVT__du_addr,31,0)*/;
     IData __PVT__du_dat_du /*VL_IN*/ /*(__PVT__du_dat_du,31,0)*/;
     IData __PVT__du_dat_cpu /*VL_OUT*/ /*(__PVT__du_dat_cpu,31,0)*/;
    IData/*16:0*/ __PVT__sr_reg; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__sr_reg__td_;
    IData/*31:0*/ __PVT__sys_data;
    IData/*31:0*/ __PVT__unqualified_cs;

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_sprs(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_sprs();
     Vor1200_top_or1200_sprs ( const Vor1200_top_or1200_sprs & other ) = delete ; Vor1200_top_or1200_sprs & operator = ( const Vor1200_top_or1200_sprs & ) = delete /*VL_UNCOPYABLE*/ /*(Vor1200_top_or1200_sprs)*/;

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    uint32_t get_eear();
    uint32_t get_epcr();
    uint32_t get_esr();
    uint32_t get_sr();
}  __attribute__ ( ( aligned ( 64 ) ) ) /*VL_ATTR_ALIGNED*/ /*(VL_CACHE_LINE_BYTES)*/;


#endif  // guard



