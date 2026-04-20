// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_EXCEPT_H_
#define VERILATED_VOR1200_TOP_OR1200_EXCEPT_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"

class Vor1200_top__Syms;

class Vor1200_top_or1200_except final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clk,0,0);
        VL_IN8(__PVT__rst,0,0);
        VL_IN8(__PVT__sig_ibuserr,0,0);
        VL_IN8(__PVT__sig_dbuserr,0,0);
        VL_IN8(__PVT__sig_illegal,0,0);
        VL_IN8(__PVT__sig_align,0,0);
        VL_IN8(__PVT__sig_range,0,0);
        VL_IN8(__PVT__sig_dtlbmiss,0,0);
        VL_IN8(__PVT__sig_dmmufault,0,0);
        VL_IN8(__PVT__sig_int,0,0);
        VL_IN8(__PVT__sig_syscall,0,0);
        VL_IN8(__PVT__sig_trap,0,0);
        VL_IN8(__PVT__sig_itlbmiss,0,0);
        VL_IN8(__PVT__sig_immufault,0,0);
        VL_IN8(__PVT__sig_tick,0,0);
        VL_IN8(__PVT__ex_branch_taken,0,0);
        VL_IN8(__PVT__genpc_freeze,0,0);
        VL_IN8(__PVT__id_freeze,0,0);
        VL_IN8(__PVT__ex_freeze,0,0);
        VL_IN8(__PVT__wb_freeze,0,0);
        VL_IN8(__PVT__if_stall,0,0);
        VL_IN8(__PVT__id_flushpipe,0,0);
        VL_IN8(__PVT__ex_flushpipe,0,0);
        VL_OUT8(__PVT__extend_flush,0,0);
        VL_OUT8(except_flushpipe,0,0);
        VL_OUT8(except_type,3,0);
        VL_OUT8(__PVT__except_start,0,0);
        VL_OUT8(__PVT__except_started,0,0);
        VL_IN8(__PVT__ex_void,0,0);
        VL_OUT8(__PVT__abort_mvspr,0,0);
        VL_IN8(__PVT__branch_op,2,0);
        VL_IN8(__PVT__epcr_we,0,0);
        VL_IN8(__PVT__eear_we,0,0);
        VL_IN8(__PVT__esr_we,0,0);
        VL_IN8(__PVT__pc_we,0,0);
        VL_IN8(__PVT__du_hwbkpt,0,0);
        VL_IN8(__PVT__du_hwbkpt_ls_r,0,0);
        VL_IN8(__PVT__sr_we,0,0);
        VL_OUT8(__PVT__abort_ex,0,0);
        VL_IN8(__PVT__icpu_ack_i,0,0);
        VL_IN8(__PVT__icpu_err_i,0,0);
        VL_IN8(__PVT__dcpu_ack_i,0,0);
        VL_IN8(__PVT__dcpu_err_i,0,0);
        VL_IN8(__PVT__sig_fp,0,0);
        VL_IN8(__PVT__fpcsr_fpee,0,0);
        VL_OUT8(__PVT__dsx,0,0);
        CData/*0:0*/ __PVT__id_pc_val;
        CData/*0:0*/ __PVT__ex_pc_val;
        CData/*2:0*/ __PVT__id_exceptflags;
        CData/*2:0*/ __PVT__ex_exceptflags;
        CData/*2:0*/ __PVT__state;
        CData/*0:0*/ __PVT__extend_flush_last;
        CData/*0:0*/ ex_dslot;
        CData/*0:0*/ __PVT__delayed1_ex_dslot;
        CData/*0:0*/ __PVT__delayed2_ex_dslot;
        CData/*2:0*/ __PVT__delayed_iee;
        CData/*2:0*/ __PVT__delayed_tee;
        CData/*0:0*/ __PVT__range_pending;
        CData/*0:0*/ __PVT__trace_trap;
        CData/*0:0*/ __PVT__ex_freeze_prev;
        CData/*0:0*/ __PVT__sr_ted_prev;
        CData/*0:0*/ __PVT__dsr_te_prev;
        CData/*0:0*/ __PVT__dmr1_st_prev;
        CData/*0:0*/ __PVT__dmr1_bt_prev;
    };
    struct {
        CData/*0:0*/ __PVT__dsr_te;
        CData/*0:0*/ __PVT__sr_ted;
        CData/*0:0*/ __PVT__dmr1_st;
        CData/*0:0*/ __PVT__dmr1_bt;
        CData/*0:0*/ __PVT__trace_cond;
        CData/*0:0*/ __Vtogcov__id_pc_val;
        CData/*0:0*/ __Vtogcov__ex_pc_val;
        CData/*2:0*/ __Vtogcov__id_exceptflags;
        CData/*2:0*/ __Vtogcov__ex_exceptflags;
        CData/*2:0*/ __Vtogcov__state;
        CData/*0:0*/ __Vtogcov__extend_flush_last;
        CData/*0:0*/ __Vtogcov__ex_dslot;
        CData/*0:0*/ __Vtogcov__delayed1_ex_dslot;
        CData/*0:0*/ __Vtogcov__delayed2_ex_dslot;
        CData/*2:0*/ __Vtogcov__delayed_iee;
        CData/*2:0*/ __Vtogcov__delayed_tee;
        CData/*0:0*/ __Vtogcov__int_pending;
        CData/*0:0*/ __Vtogcov__tick_pending;
        CData/*0:0*/ __Vtogcov__range_pending;
        CData/*0:0*/ __Vtogcov__trace_trap;
        CData/*0:0*/ __Vtogcov__ex_freeze_prev;
        CData/*0:0*/ __Vtogcov__sr_ted_prev;
        CData/*0:0*/ __Vtogcov__dsr_te_prev;
        CData/*0:0*/ __Vtogcov__dmr1_st_prev;
        CData/*0:0*/ __Vtogcov__dmr1_bt_prev;
        CData/*0:0*/ __Vtogcov__dsr_te;
        CData/*0:0*/ __Vtogcov__sr_ted;
        CData/*0:0*/ __Vtogcov__dmr1_st;
        CData/*0:0*/ __Vtogcov__dmr1_bt;
        CData/*0:0*/ __Vtogcov__trace_cond;
        VL_OUT16(__PVT__except_stop,13,0);
        VL_OUT16(__PVT__except_trig,13,0);
        VL_IN16(__PVT__du_dsr,13,0);
        VL_IN(__PVT__if_pc,31,0);
        VL_OUT(id_pc,31,0);
        VL_OUT(ex_pc,31,0);
        VL_OUT(wb_pc,31,0);
        VL_OUT(__PVT__spr_dat_ppc,31,0);
        VL_OUT(__PVT__spr_dat_npc,31,0);
        VL_IN(__PVT__datain,31,0);
        VL_OUT(__PVT__epcr,31,0);
        VL_OUT(__PVT__eear,31,0);
        VL_IN(__PVT__du_dmr1,24,0);
        VL_OUT(__PVT__esr,16,0);
        VL_IN(__PVT__to_sr,16,0);
        VL_IN(__PVT__sr,16,0);
        VL_IN(__PVT__lsu_addr,31,0);
        IData/*31:0*/ __PVT__dl_pc;
        IData/*31:0*/ __Vtogcov__dl_pc;
    };

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_except(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_except();
    VL_UNCOPYABLE(Vor1200_top_or1200_except);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
    uint32_t get_ex_pc();
    uint32_t get_except_type();
    uint32_t get_id_pc();
    uint32_t get_wb_pc();
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
