// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design internal header*/
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_CPU_H_
#define VERILATED_VOR1200_TOP_OR1200_CPU_H_  // guard

#include "targetdictionary.hpp"
#include "verilated.h"

class Vor1200_top__Syms;
class Vor1200_top_or1200_ctrl;
class Vor1200_top_or1200_rf;
class Vor1200_top_or1200_sprs;
class Vor1200_top_or1200_except;


class Vor1200_top_or1200_cpu final : public VerilatedModule {
  public:
    // CELLS
    Vor1200_top_or1200_ctrl* or1200_ctrl;
    Vor1200_top_or1200_rf* or1200_rf;
    Vor1200_top_or1200_sprs* or1200_sprs;
    Vor1200_top_or1200_except* or1200_except;

    // DESIGN SPECIFIC STATE
    /*// Anonymous structures to workaround compiler member-count bugs*/
    struct {
         CData __PVT__clk /*VL_IN8*/ /*(__PVT__clk,0,0)*/;
         CData __PVT__rst /*VL_IN8*/ /*(__PVT__rst,0,0)*/;
         CData __PVT__ic_en /*VL_OUT8*/ /*(__PVT__ic_en,0,0)*/;
         CData __PVT__icpu_cycstb_o /*VL_OUT8*/ /*(__PVT__icpu_cycstb_o,0,0)*/;
         CData __PVT__icpu_sel_o /*VL_OUT8*/ /*(__PVT__icpu_sel_o,3,0)*/;
         CData __PVT__icpu_tag_o /*VL_OUT8*/ /*(__PVT__icpu_tag_o,3,0)*/;
         CData __PVT__icpu_ack_i /*VL_IN8*/ /*(__PVT__icpu_ack_i,0,0)*/;
         CData __PVT__icpu_rty_i /*VL_IN8*/ /*(__PVT__icpu_rty_i,0,0)*/;
         CData __PVT__icpu_err_i /*VL_IN8*/ /*(__PVT__icpu_err_i,0,0)*/;
         CData __PVT__icpu_tag_i /*VL_IN8*/ /*(__PVT__icpu_tag_i,3,0)*/;
         CData __PVT__immu_en /*VL_OUT8*/ /*(__PVT__immu_en,0,0)*/;
         CData __PVT__id_void /*VL_OUT8*/ /*(__PVT__id_void,0,0)*/;
         CData __PVT__ex_void /*VL_OUT8*/ /*(__PVT__ex_void,0,0)*/;
         CData __PVT__ex_freeze /*VL_OUT8*/ /*(__PVT__ex_freeze,0,0)*/;
         CData __PVT__wb_freeze /*VL_OUT8*/ /*(__PVT__wb_freeze,0,0)*/;
         CData __PVT__branch_op /*VL_OUT8*/ /*(__PVT__branch_op,2,0)*/;
         CData __PVT__ex_flushpipe /*VL_OUT8*/ /*(__PVT__ex_flushpipe,0,0)*/;
         CData __PVT__du_stall /*VL_IN8*/ /*(__PVT__du_stall,0,0)*/;
         CData __PVT__du_read /*VL_IN8*/ /*(__PVT__du_read,0,0)*/;
         CData __PVT__du_write /*VL_IN8*/ /*(__PVT__du_write,0,0)*/;
         CData __PVT__du_flush_pipe /*VL_IN8*/ /*(__PVT__du_flush_pipe,0,0)*/;
         CData __PVT__du_hwbkpt /*VL_IN8*/ /*(__PVT__du_hwbkpt,0,0)*/;
         CData __PVT__du_hwbkpt_ls_r /*VL_IN8*/ /*(__PVT__du_hwbkpt_ls_r,0,0)*/;
         CData __PVT__abort_mvspr /*VL_OUT8*/ /*(__PVT__abort_mvspr,0,0)*/;
         CData __PVT__abort_ex /*VL_OUT8*/ /*(__PVT__abort_ex,0,0)*/;
         CData __PVT__dc_en /*VL_OUT8*/ /*(__PVT__dc_en,0,0)*/;
         CData __PVT__dcpu_cycstb_o /*VL_OUT8*/ /*(__PVT__dcpu_cycstb_o,0,0)*/;
         CData __PVT__dcpu_we_o /*VL_OUT8*/ /*(__PVT__dcpu_we_o,0,0)*/;
         CData __PVT__dcpu_sel_o; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__dcpu_sel_o__td_ /*VL_OUT8*/ /*(__PVT__dcpu_sel_o,3,0)*/;
         CData __PVT__dcpu_tag_o /*VL_OUT8*/ /*(__PVT__dcpu_tag_o,3,0)*/;
         CData __PVT__dcpu_ack_i /*VL_IN8*/ /*(__PVT__dcpu_ack_i,0,0)*/;
         CData __PVT__dcpu_rty_i /*VL_IN8*/ /*(__PVT__dcpu_rty_i,0,0)*/;
         CData __PVT__dcpu_err_i /*VL_IN8*/ /*(__PVT__dcpu_err_i,0,0)*/;
         CData __PVT__dcpu_tag_i /*VL_IN8*/ /*(__PVT__dcpu_tag_i,3,0)*/;
         CData __PVT__sb_en /*VL_OUT8*/ /*(__PVT__sb_en,0,0)*/;
         CData __PVT__dmmu_en /*VL_OUT8*/ /*(__PVT__dmmu_en,0,0)*/;
         CData __PVT__dc_no_writethrough /*VL_OUT8*/ /*(__PVT__dc_no_writethrough,0,0)*/;
         CData __PVT__boot_adr_sel_i /*VL_IN8*/ /*(__PVT__boot_adr_sel_i,0,0)*/;
         CData __PVT__sig_int /*VL_IN8*/ /*(__PVT__sig_int,0,0)*/;
         CData __PVT__sig_tick /*VL_IN8*/ /*(__PVT__sig_tick,0,0)*/;
         CData __PVT__supv /*VL_OUT8*/ /*(__PVT__supv,0,0)*/;
         CData __PVT__spr_we /*VL_OUT8*/ /*(__PVT__spr_we,0,0)*/;
         CData __PVT__mtspr_dc_done /*VL_IN8*/ /*(__PVT__mtspr_dc_done,0,0)*/;
        CData/*0:0*/ __PVT__genpc_freeze;
        CData/*0:0*/ __PVT__if_freeze;
        CData/*0:0*/ __PVT__id_freeze;
        CData/*0:0*/ __PVT__wbforw_valid; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__wbforw_valid__td_;
        CData/*0:0*/ __PVT__ex_branch_taken;
        CData/*0:0*/ __PVT__flag_we;
        CData/*0:0*/ __PVT__lsu_stall;
        CData/*0:0*/ __PVT__if_stall;
        CData/*0:0*/ __PVT__genpc_refetch;
        CData/*0:0*/ __PVT__except_align; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__except_align__td_;
        CData/*0:0*/ __PVT__except_dtlbmiss;
        CData/*0:0*/ __PVT__except_dmmufault;
        CData/*0:0*/ __PVT__except_dbuserr;
        CData/*0:0*/ __Vcellinp__or1200_sprs__ov_we;
        CData/*0:0*/ __PVT__or1200_genpc__DOT__pcreg_select; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_genpc__DOT__pcreg_select__td_;
        CData/*0:0*/ __PVT__or1200_genpc__DOT__wait_lsu; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_genpc__DOT__wait_lsu__td_;
        CData/*0:0*/ __PVT__or1200_if__DOT__save_insn;
        CData/*0:0*/ __PVT__or1200_if__DOT__if_bypass;
        CData/*0:0*/ __PVT__or1200_if__DOT__if_bypass_reg; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_if__DOT__if_bypass_reg__td_;
        CData/*2:0*/ __PVT__or1200_if__DOT__err_saved; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_if__DOT__err_saved__td_;
        CData/*0:0*/ __PVT__or1200_if__DOT__saved; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_if__DOT__saved__td_;
    };
    struct {
        CData/*0:0*/ __PVT__or1200_operandmuxes__DOT__saved_a; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_operandmuxes__DOT__saved_a__td_;
        CData/*0:0*/ __PVT__or1200_operandmuxes__DOT__saved_b; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_operandmuxes__DOT__saved_b__td_;
        CData/*0:0*/ __PVT__or1200_alu__DOT__flagcomp;
        CData/*0:0*/ __PVT__or1200_alu__DOT__a_lt_b;
        CData/*0:0*/ __PVT__or1200_mult_mac__DOT__ex_freeze_r; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_mult_mac__DOT__ex_freeze_r__td_;
        CData/*0:0*/ __PVT__or1200_mult_mac__DOT__alu_op_mul; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_mult_mac__DOT__alu_op_mul__td_;
        CData/*1:0*/ __PVT__or1200_mult_mac__DOT__mul_stall_count; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_mult_mac__DOT__mul_stall_count__td_;
        CData/*0:0*/ __PVT__or1200_mult_mac__DOT__alu_op_div; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_mult_mac__DOT__alu_op_div__td_;
        CData/*0:0*/ __PVT__or1200_mult_mac__DOT__div_free; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_mult_mac__DOT__div_free__td_;
        CData/*5:0*/ __PVT__or1200_mult_mac__DOT__div_cntr; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_mult_mac__DOT__div_cntr__td_;
        CData/*0:0*/ __PVT__or1200_mult_mac__DOT__div_by_zero; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_mult_mac__DOT__div_by_zero__td_;
        CData/*3:0*/ __PVT__or1200_lsu__DOT__ex_lsu_op; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_lsu__DOT__ex_lsu_op__td_;
        CData/*2:0*/ __PVT__or1200_lsu__DOT__id_precalc_sum;
        CData/*2:0*/ __PVT__or1200_lsu__DOT__dcpu_adr_r; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_lsu__DOT__dcpu_adr_r__td_;
        CData/*2:0*/ __PVT__or1200_freeze__DOT__multicycle_cnt; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_freeze__DOT__multicycle_cnt__td_;
        CData/*0:0*/ __PVT__or1200_freeze__DOT__flushpipe_r; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_freeze__DOT__flushpipe_r__td_;
        CData/*1:0*/ __PVT__or1200_freeze__DOT__waiting_on; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__or1200_freeze__DOT__waiting_on__td_;
         SData __PVT__du_except_stop /*VL_OUT16*/ /*(__PVT__du_except_stop,13,0)*/;
         SData __PVT__du_except_trig /*VL_OUT16*/ /*(__PVT__du_except_trig,13,0)*/;
         SData __PVT__du_dsr /*VL_IN16*/ /*(__PVT__du_dsr,13,0)*/;
         IData __PVT__icpu_adr_o /*VL_OUT*/ /*(__PVT__icpu_adr_o,31,0)*/;
         IData __PVT__icpu_dat_i /*VL_IN*/ /*(__PVT__icpu_dat_i,31,0)*/;
         IData __PVT__icpu_adr_i /*VL_IN*/ /*(__PVT__icpu_adr_i,31,0)*/;
         IData __PVT__id_insn /*VL_OUT*/ /*(__PVT__id_insn,31,0)*/;
         IData __PVT__ex_insn /*VL_OUT*/ /*(__PVT__ex_insn,31,0)*/;
         IData __PVT__wb_insn /*VL_OUT*/ /*(__PVT__wb_insn,31,0)*/;
         IData __PVT__id_pc /*VL_OUT*/ /*(__PVT__id_pc,31,0)*/;
         IData __PVT__ex_pc /*VL_OUT*/ /*(__PVT__ex_pc,31,0)*/;
         IData __PVT__wb_pc /*VL_OUT*/ /*(__PVT__wb_pc,31,0)*/;
         IData __PVT__spr_dat_npc /*VL_OUT*/ /*(__PVT__spr_dat_npc,31,0)*/;
         IData __PVT__rf_dataw /*VL_OUT*/ /*(__PVT__rf_dataw,31,0)*/;
         IData __PVT__du_addr /*VL_IN*/ /*(__PVT__du_addr,31,0)*/;
         IData __PVT__du_dat_du /*VL_IN*/ /*(__PVT__du_dat_du,31,0)*/;
         IData __PVT__du_dmr1 /*VL_IN*/ /*(__PVT__du_dmr1,24,0)*/;
         IData __PVT__du_dat_cpu /*VL_OUT*/ /*(__PVT__du_dat_cpu,31,0)*/;
         IData __PVT__du_lsu_store_dat /*VL_OUT*/ /*(__PVT__du_lsu_store_dat,31,0)*/;
         IData __PVT__du_lsu_load_dat /*VL_OUT*/ /*(__PVT__du_lsu_load_dat,31,0)*/;
         IData __PVT__dcpu_adr_o; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__dcpu_adr_o__td_ /*VL_OUT*/ /*(__PVT__dcpu_adr_o,31,0)*/;
         IData __PVT__dcpu_dat_o; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__dcpu_dat_o__td_ /*VL_OUT*/ /*(__PVT__dcpu_dat_o,31,0)*/;
         IData __PVT__dcpu_dat_i /*VL_IN*/ /*(__PVT__dcpu_dat_i,31,0)*/;
         IData __PVT__spr_addr /*VL_OUT*/ /*(__PVT__spr_addr,31,0)*/;
         IData __PVT__spr_dat_cpu /*VL_OUT*/ /*(__PVT__spr_dat_cpu,31,0)*/;
         IData __PVT__spr_dat_pic /*VL_IN*/ /*(__PVT__spr_dat_pic,31,0)*/;
         IData __PVT__spr_dat_tt /*VL_IN*/ /*(__PVT__spr_dat_tt,31,0)*/;
         IData __PVT__spr_dat_pm /*VL_IN*/ /*(__PVT__spr_dat_pm,31,0)*/;
         IData __PVT__spr_dat_dmmu /*VL_IN*/ /*(__PVT__spr_dat_dmmu,31,0)*/;
         IData __PVT__spr_dat_immu /*VL_IN*/ /*(__PVT__spr_dat_immu,31,0)*/;
         IData __PVT__spr_dat_du /*VL_IN*/ /*(__PVT__spr_dat_du,31,0)*/;
         IData __PVT__spr_cs /*VL_OUT*/ /*(__PVT__spr_cs,31,0)*/;
        IData/*31:0*/ __PVT__if_insn;
        IData/*31:0*/ __PVT__muxed_a;
        IData/*31:0*/ __PVT__muxed_b;
        IData/*31:0*/ __PVT__wb_forw; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__wb_forw__td_;
        IData/*31:0*/ __PVT__operand_a; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__operand_a__td_;
        IData/*31:0*/ __PVT__operand_b; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__operand_b__td_;
        IData/*31:0*/ __PVT__alu_dataout;
        IData/*31:0*/ __PVT__mult_mac_result; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__mult_mac_result__td_;
        IData/*29:0*/ __PVT__or1200_genpc__DOT__pcreg_default; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_genpc__DOT__pcreg_default__td_;
        IData/*29:0*/ __PVT__or1200_genpc__DOT__pcreg; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_genpc__DOT__pcreg__td_;
        IData/*31:0*/ __PVT__or1200_genpc__DOT__pc;
        IData/*31:0*/ __PVT__or1200_if__DOT__insn_saved; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_if__DOT__insn_saved__td_;
        IData/*31:0*/ __PVT__or1200_if__DOT__addr_saved; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_if__DOT__addr_saved__td_;
        IData/*31:0*/ __PVT__or1200_alu__DOT__result_sum;
        IData/*31:0*/ __PVT__or1200_alu__DOT__result_and; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_alu__DOT__result_and__td_;
    };
    struct {
        IData/*31:0*/ __PVT__or1200_alu__DOT__carry_in;
        IData/*31:0*/ __PVT__or1200_alu__DOT__b_mux; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_alu__DOT__b_mux__td_;
        IData/*31:0*/ __PVT__or1200_mult_mac__DOT__x; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_mult_mac__DOT__x__td_;
        IData/*31:0*/ __PVT__or1200_mult_mac__DOT__y; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_mult_mac__DOT__y__td_;
        IData/*31:0*/ __PVT__or1200_mult_mac__DOT__div_tmp; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_mult_mac__DOT__div_tmp__td_;
        IData/*31:0*/ __PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved__td_;
        IData/*31:0*/ __PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved; vrtlfi::td::ZeroD_TDentry<IData> *__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved__td_;
        IData/*31:0*/ __PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned;
        QData/*63:0*/ __PVT__or1200_mult_mac__DOT__mul_prod_r; vrtlfi::td::ZeroD_TDentry<QData> *__PVT__or1200_mult_mac__DOT__mul_prod_r__td_;
        QData/*63:0*/ __PVT__or1200_mult_mac__DOT__div_quot_r; vrtlfi::td::ZeroD_TDentry<QData> *__PVT__or1200_mult_mac__DOT__div_quot_r__td_;
        QData/*63:0*/ __PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1; vrtlfi::td::ZeroD_TDentry<QData> *__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1__td_;
    };

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_cpu(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_cpu();
     Vor1200_top_or1200_cpu ( const Vor1200_top_or1200_cpu & other ) = delete ; Vor1200_top_or1200_cpu & operator = ( const Vor1200_top_or1200_cpu & ) = delete /*VL_UNCOPYABLE*/ /*(Vor1200_top_or1200_cpu)*/;

    // INTERNAL METHODS
    void __Vconfigure(bool first);
}  __attribute__ ( ( aligned ( 64 ) ) ) /*VL_ATTR_ALIGNED*/ /*(VL_CACHE_LINE_BYTES)*/;


#endif  // guard



