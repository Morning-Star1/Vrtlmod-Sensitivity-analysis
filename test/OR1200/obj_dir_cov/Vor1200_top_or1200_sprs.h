// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_SPRS_H_
#define VERILATED_VOR1200_TOP_OR1200_SPRS_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"

class Vor1200_top__Syms;

class Vor1200_top_or1200_sprs final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clk,0,0);
        VL_IN8(__PVT__rst,0,0);
        VL_IN8(__PVT__flagforw,0,0);
        VL_IN8(__PVT__flag_we,0,0);
        VL_OUT8(__PVT__flag,0,0);
        VL_IN8(__PVT__cyforw,0,0);
        VL_IN8(__PVT__cy_we,0,0);
        VL_OUT8(__PVT__carry,0,0);
        VL_IN8(__PVT__ovforw,0,0);
        VL_IN8(__PVT__ov_we,0,0);
        VL_IN8(__PVT__dsx,0,0);
        VL_IN8(__PVT__branch_op,2,0);
        VL_IN8(__PVT__ex_spr_read,0,0);
        VL_IN8(__PVT__ex_spr_write,0,0);
        VL_IN8(__PVT__except_started,0,0);
        VL_OUT8(__PVT__epcr_we,0,0);
        VL_OUT8(__PVT__eear_we,0,0);
        VL_OUT8(__PVT__esr_we,0,0);
        VL_OUT8(__PVT__pc_we,0,0);
        VL_OUT8(__PVT__sr_we,0,0);
        VL_IN8(__PVT__boot_adr_sel_i,0,0);
        VL_OUT8(__PVT__fpcsr_we,0,0);
        VL_OUT8(__PVT__spr_we,0,0);
        VL_IN8(__PVT__du_read,0,0);
        VL_IN8(__PVT__du_write,0,0);
        CData/*0:0*/ __PVT__sr_reg_bit_eph;
        CData/*0:0*/ __PVT__sr_reg_bit_eph_select;
        CData/*0:0*/ __PVT__sr_reg_bit_eph_muxed;
        CData/*0:0*/ __PVT__sr_sel;
        CData/*0:0*/ __PVT__du_access;
        CData/*0:0*/ __Vtogcov__ovforw;
        CData/*0:0*/ __Vtogcov__ov_we;
        CData/*0:0*/ __Vtogcov__sr_reg_bit_eph;
        CData/*0:0*/ __Vtogcov__sr_reg_bit_eph_select;
        CData/*0:0*/ __Vtogcov__sr_reg_bit_eph_muxed;
        CData/*0:0*/ __Vtogcov__cfgr_sel;
        CData/*0:0*/ __Vtogcov__rf_sel;
        CData/*0:0*/ __Vtogcov__npc_sel;
        CData/*0:0*/ __Vtogcov__ppc_sel;
        CData/*0:0*/ __Vtogcov__sr_sel;
        CData/*0:0*/ __Vtogcov__epcr_sel;
        CData/*0:0*/ __Vtogcov__eear_sel;
        CData/*0:0*/ __Vtogcov__esr_sel;
        CData/*0:0*/ __Vtogcov__fpcsr_sel;
        CData/*0:0*/ __Vtogcov__du_access;
        VL_IN16(__PVT__addrofs,15,0);
        VL_IN16(__PVT__fpcsr,11,0);
        VL_IN(__PVT__addrbase,31,0);
        VL_IN(__PVT__dat_i,31,0);
        VL_IN(epcr,31,0);
        VL_IN(eear,31,0);
        VL_IN(esr,16,0);
        VL_OUT(__PVT__to_wbmux,31,0);
        VL_OUT(__PVT__to_sr,16,0);
        VL_OUT(sr,16,0);
        VL_IN(__PVT__spr_dat_cfgr,31,0);
        VL_IN(__PVT__spr_dat_rf,31,0);
        VL_IN(__PVT__spr_dat_npc,31,0);
        VL_IN(__PVT__spr_dat_ppc,31,0);
        VL_IN(__PVT__spr_dat_mac,31,0);
        VL_IN(__PVT__spr_dat_fpu,31,0);
        VL_IN(__PVT__spr_dat_pic,31,0);
        VL_IN(__PVT__spr_dat_tt,31,0);
        VL_IN(__PVT__spr_dat_pm,31,0);
    };
    struct {
        VL_IN(__PVT__spr_dat_dmmu,31,0);
        VL_IN(__PVT__spr_dat_immu,31,0);
        VL_IN(__PVT__spr_dat_du,31,0);
        VL_OUT(__PVT__spr_addr,31,0);
        VL_OUT(__PVT__spr_dat_o,31,0);
        VL_OUT(__PVT__spr_cs,31,0);
        VL_IN(__PVT__du_addr,31,0);
        VL_IN(__PVT__du_dat_du,31,0);
        VL_OUT(__PVT__du_dat_cpu,31,0);
        IData/*16:0*/ __PVT__sr_reg;
        IData/*31:0*/ __PVT__sys_data;
        IData/*31:0*/ __PVT__unqualified_cs;
        IData/*31:0*/ __Vtogcov__epcr;
        IData/*31:0*/ __Vtogcov__eear;
        IData/*16:0*/ __Vtogcov__esr;
        IData/*16:0*/ __Vtogcov__sr_reg;
        IData/*31:0*/ __Vtogcov__sys_data;
        IData/*31:0*/ __Vtogcov__unqualified_cs;
    };

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_sprs(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_sprs();
    VL_UNCOPYABLE(Vor1200_top_or1200_sprs);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
    uint32_t get_eear();
    uint32_t get_epcr();
    uint32_t get_esr();
    uint32_t get_sr();
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
