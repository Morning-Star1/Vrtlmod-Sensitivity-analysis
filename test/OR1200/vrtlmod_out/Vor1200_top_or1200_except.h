// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design internal header*/
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_EXCEPT_H_
#define VERILATED_VOR1200_TOP_OR1200_EXCEPT_H_  // guard

#include "targetdictionary.hpp"
#include "verilated.h"

class Vor1200_top__Syms;

class Vor1200_top_or1200_except final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    /*// Anonymous structures to workaround compiler member-count bugs*/
    struct {
         CData __PVT__clk /*VL_IN8*/ /*(__PVT__clk,0,0)*/;
         CData __PVT__rst /*VL_IN8*/ /*(__PVT__rst,0,0)*/;
         CData __PVT__sig_ibuserr /*VL_IN8*/ /*(__PVT__sig_ibuserr,0,0)*/;
         CData __PVT__sig_dbuserr /*VL_IN8*/ /*(__PVT__sig_dbuserr,0,0)*/;
         CData __PVT__sig_illegal /*VL_IN8*/ /*(__PVT__sig_illegal,0,0)*/;
         CData __PVT__sig_align /*VL_IN8*/ /*(__PVT__sig_align,0,0)*/;
         CData __PVT__sig_range /*VL_IN8*/ /*(__PVT__sig_range,0,0)*/;
         CData __PVT__sig_dtlbmiss /*VL_IN8*/ /*(__PVT__sig_dtlbmiss,0,0)*/;
         CData __PVT__sig_dmmufault /*VL_IN8*/ /*(__PVT__sig_dmmufault,0,0)*/;
         CData __PVT__sig_int /*VL_IN8*/ /*(__PVT__sig_int,0,0)*/;
         CData __PVT__sig_syscall /*VL_IN8*/ /*(__PVT__sig_syscall,0,0)*/;
         CData __PVT__sig_trap /*VL_IN8*/ /*(__PVT__sig_trap,0,0)*/;
         CData __PVT__sig_itlbmiss /*VL_IN8*/ /*(__PVT__sig_itlbmiss,0,0)*/;
         CData __PVT__sig_immufault /*VL_IN8*/ /*(__PVT__sig_immufault,0,0)*/;
         CData __PVT__sig_tick /*VL_IN8*/ /*(__PVT__sig_tick,0,0)*/;
         CData __PVT__ex_branch_taken /*VL_IN8*/ /*(__PVT__ex_branch_taken,0,0)*/;
         CData __PVT__genpc_freeze /*VL_IN8*/ /*(__PVT__genpc_freeze,0,0)*/;
         CData __PVT__id_freeze /*VL_IN8*/ /*(__PVT__id_freeze,0,0)*/;
         CData __PVT__ex_freeze /*VL_IN8*/ /*(__PVT__ex_freeze,0,0)*/;
         CData __PVT__wb_freeze /*VL_IN8*/ /*(__PVT__wb_freeze,0,0)*/;
         CData __PVT__if_stall /*VL_IN8*/ /*(__PVT__if_stall,0,0)*/;
         CData __PVT__id_flushpipe /*VL_IN8*/ /*(__PVT__id_flushpipe,0,0)*/;
         CData __PVT__ex_flushpipe /*VL_IN8*/ /*(__PVT__ex_flushpipe,0,0)*/;
         CData __PVT__extend_flush; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__extend_flush__td_ /*VL_OUT8*/ /*(__PVT__extend_flush,0,0)*/;
         CData except_flushpipe /*VL_OUT8*/ /*(except_flushpipe,0,0)*/;
         CData except_type; vrtlfi::td::ZeroD_TDentry<CData> *except_type__td_ /*VL_OUT8*/ /*(except_type,3,0)*/;
         CData __PVT__except_start /*VL_OUT8*/ /*(__PVT__except_start,0,0)*/;
         CData __PVT__except_started /*VL_OUT8*/ /*(__PVT__except_started,0,0)*/;
         CData __PVT__ex_void /*VL_IN8*/ /*(__PVT__ex_void,0,0)*/;
         CData __PVT__abort_mvspr /*VL_OUT8*/ /*(__PVT__abort_mvspr,0,0)*/;
         CData __PVT__branch_op /*VL_IN8*/ /*(__PVT__branch_op,2,0)*/;
         CData __PVT__epcr_we /*VL_IN8*/ /*(__PVT__epcr_we,0,0)*/;
         CData __PVT__eear_we /*VL_IN8*/ /*(__PVT__eear_we,0,0)*/;
         CData __PVT__esr_we /*VL_IN8*/ /*(__PVT__esr_we,0,0)*/;
         CData __PVT__pc_we /*VL_IN8*/ /*(__PVT__pc_we,0,0)*/;
         CData __PVT__du_hwbkpt /*VL_IN8*/ /*(__PVT__du_hwbkpt,0,0)*/;
         CData __PVT__du_hwbkpt_ls_r /*VL_IN8*/ /*(__PVT__du_hwbkpt_ls_r,0,0)*/;
         CData __PVT__sr_we /*VL_IN8*/ /*(__PVT__sr_we,0,0)*/;
         CData __PVT__abort_ex /*VL_OUT8*/ /*(__PVT__abort_ex,0,0)*/;
         CData __PVT__icpu_ack_i /*VL_IN8*/ /*(__PVT__icpu_ack_i,0,0)*/;
         CData __PVT__icpu_err_i /*VL_IN8*/ /*(__PVT__icpu_err_i,0,0)*/;
         CData __PVT__dcpu_ack_i /*VL_IN8*/ /*(__PVT__dcpu_ack_i,0,0)*/;
         CData __PVT__dcpu_err_i /*VL_IN8*/ /*(__PVT__dcpu_err_i,0,0)*/;
         CData __PVT__sig_fp /*VL_IN8*/ /*(__PVT__sig_fp,0,0)*/;
         CData __PVT__fpcsr_fpee /*VL_IN8*/ /*(__PVT__fpcsr_fpee,0,0)*/;
         CData __PVT__dsx; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__dsx__td_ /*VL_OUT8*/ /*(__PVT__dsx,0,0)*/;
        CData/*0:0*/ __PVT__id_pc_val; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__id_pc_val__td_;
        CData/*0:0*/ __PVT__ex_pc_val; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__ex_pc_val__td_;
        CData/*2:0*/ __PVT__id_exceptflags; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__id_exceptflags__td_;
        CData/*2:0*/ __PVT__ex_exceptflags; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__ex_exceptflags__td_;
        CData/*2:0*/ __PVT__state; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__state__td_;
        CData/*0:0*/ ex_dslot; vrtlfi::td::ZeroD_TDentry<CData> *ex_dslot__td_;
        CData/*0:0*/ __PVT__delayed1_ex_dslot; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__delayed1_ex_dslot__td_;
        CData/*0:0*/ __PVT__delayed2_ex_dslot; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__delayed2_ex_dslot__td_;
        CData/*2:0*/ __PVT__delayed_iee; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__delayed_iee__td_;
        CData/*2:0*/ __PVT__delayed_tee; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__delayed_tee__td_;
        CData/*0:0*/ __PVT__range_pending;
        CData/*0:0*/ __PVT__trace_trap; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__trace_trap__td_;
        CData/*0:0*/ __PVT__ex_freeze_prev; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__ex_freeze_prev__td_;
        CData/*0:0*/ __PVT__sr_ted_prev; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__sr_ted_prev__td_;
        CData/*0:0*/ __PVT__dsr_te_prev; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__dsr_te_prev__td_;
        CData/*0:0*/ __PVT__dmr1_st_prev; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__dmr1_st_prev__td_;
        CData/*0:0*/ __PVT__dmr1_bt_prev; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__dmr1_bt_prev__td_;
        CData/*0:0*/ __PVT__dsr_te; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__dsr_te__td_;
    };
    struct {
        CData/*0:0*/ __PVT__sr_ted;
         SData __PVT__except_stop /*VL_OUT16*/ /*(__PVT__except_stop,13,0)*/;
         SData __PVT__except_trig /*VL_OUT16*/ /*(__PVT__except_trig,13,0)*/;
         SData __PVT__du_dsr /*VL_IN16*/ /*(__PVT__du_dsr,13,0)*/;
         IData __PVT__if_pc /*VL_IN*/ /*(__PVT__if_pc,31,0)*/;
         IData id_pc; vrtlfi::td::ZeroD_TDentry<IData> *id_pc__td_ /*VL_OUT*/ /*(id_pc,31,0)*/;
         IData ex_pc; vrtlfi::td::ZeroD_TDentry<IData> *ex_pc__td_ /*VL_OUT*/ /*(ex_pc,31,0)*/;
         IData wb_pc; vrtlfi::td::ZeroD_TDentry<IData> *wb_pc__td_ /*VL_OUT*/ /*(wb_pc,31,0)*/;
         IData __PVT__spr_dat_ppc /*VL_OUT*/ /*(__PVT__spr_dat_ppc,31,0)*/;
         IData __PVT__spr_dat_npc /*VL_OUT*/ /*(__PVT__spr_dat_npc,31,0)*/;
         IData __PVT__datain /*VL_IN*/ /*(__PVT__datain,31,0)*/;
         IData __PVT__epcr; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__epcr__td_ /*VL_OUT*/ /*(__PVT__epcr,31,0)*/;
         IData __PVT__eear; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__eear__td_ /*VL_OUT*/ /*(__PVT__eear,31,0)*/;
         IData __PVT__du_dmr1 /*VL_IN*/ /*(__PVT__du_dmr1,24,0)*/;
         IData __PVT__esr; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__esr__td_ /*VL_OUT*/ /*(__PVT__esr,16,0)*/;
         IData __PVT__to_sr /*VL_IN*/ /*(__PVT__to_sr,16,0)*/;
         IData __PVT__sr /*VL_IN*/ /*(__PVT__sr,16,0)*/;
         IData __PVT__lsu_addr /*VL_IN*/ /*(__PVT__lsu_addr,31,0)*/;
        IData/*31:0*/ __PVT__dl_pc; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__dl_pc__td_;
    };

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_except(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_except();
     Vor1200_top_or1200_except ( const Vor1200_top_or1200_except & other ) = delete ; Vor1200_top_or1200_except & operator = ( const Vor1200_top_or1200_except & ) = delete /*VL_UNCOPYABLE*/ /*(Vor1200_top_or1200_except)*/;

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    uint32_t get_ex_pc();
    uint32_t get_except_type();
    uint32_t get_id_pc();
    uint32_t get_wb_pc();
}  __attribute__ ( ( aligned ( 64 ) ) ) /*VL_ATTR_ALIGNED*/ /*(VL_CACHE_LINE_BYTES)*/;


#endif  // guard



