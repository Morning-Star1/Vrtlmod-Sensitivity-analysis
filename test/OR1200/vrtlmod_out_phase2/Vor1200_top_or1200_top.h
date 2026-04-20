// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design internal header*/
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_TOP_H_
#define VERILATED_VOR1200_TOP_OR1200_TOP_H_  // guard

#include "targetdictionary.hpp"
#include "verilated.h"

class Vor1200_top__Syms;
class Vor1200_top_or1200_cpu;


class Vor1200_top_or1200_top final : public VerilatedModule {
  public:
    // CELLS
    Vor1200_top_or1200_cpu* or1200_cpu;

    // DESIGN SPECIFIC STATE
    /*// Anonymous structures to workaround compiler member-count bugs*/
    struct {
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
         CData iwb_we_o /*VL_OUT8*/ /*(iwb_we_o,0,0)*/;
         CData iwb_sel_o /*VL_OUT8*/ /*(iwb_sel_o,3,0)*/;
         CData iwb_cti_o; vrtlfi::td::ZeroD_TDentry<CData> *iwb_cti_o__td_ /*VL_OUT8*/ /*(iwb_cti_o,2,0)*/;
         CData iwb_bte_o /*VL_OUT8*/ /*(iwb_bte_o,1,0)*/;
         CData dwb_ack_i /*VL_IN8*/ /*(dwb_ack_i,0,0)*/;
         CData dwb_err_i /*VL_IN8*/ /*(dwb_err_i,0,0)*/;
         CData dwb_rty_i /*VL_IN8*/ /*(dwb_rty_i,0,0)*/;
         CData dwb_cyc_o; vrtlfi::td::ZeroD_TDentry<CData> *dwb_cyc_o__td_ /*VL_OUT8*/ /*(dwb_cyc_o,0,0)*/;
         CData dwb_stb_o; vrtlfi::td::ZeroD_TDentry<CData> *dwb_stb_o__td_ /*VL_OUT8*/ /*(dwb_stb_o,0,0)*/;
         CData dwb_we_o; vrtlfi::td::ZeroD_TDentry<CData> *dwb_we_o__td_ /*VL_OUT8*/ /*(dwb_we_o,0,0)*/;
         CData dwb_sel_o /*VL_OUT8*/ /*(dwb_sel_o,3,0)*/;
         CData dwb_cti_o; vrtlfi::td::ZeroD_TDentry<CData> *dwb_cti_o__td_ /*VL_OUT8*/ /*(dwb_cti_o,2,0)*/;
         CData dwb_bte_o /*VL_OUT8*/ /*(dwb_bte_o,1,0)*/;
         CData dbg_stall_i /*VL_IN8*/ /*(dbg_stall_i,0,0)*/;
         CData dbg_ewt_i /*VL_IN8*/ /*(dbg_ewt_i,0,0)*/;
         CData dbg_lss_o /*VL_OUT8*/ /*(dbg_lss_o,3,0)*/;
         CData dbg_is_o /*VL_OUT8*/ /*(dbg_is_o,1,0)*/;
         CData dbg_bp_o /*VL_OUT8*/ /*(dbg_bp_o,0,0)*/;
         CData dbg_stb_i /*VL_IN8*/ /*(dbg_stb_i,0,0)*/;
         CData dbg_we_i /*VL_IN8*/ /*(dbg_we_i,0,0)*/;
         CData dbg_ack_o /*VL_OUT8*/ /*(dbg_ack_o,0,0)*/;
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
         CData sig_tick /*VL_OUT8*/ /*(sig_tick,0,0)*/;
        CData/*0:0*/ __PVT__dcsb_stb_dc;
        CData/*0:0*/ __PVT__dcsb_we_dc;
        CData/*3:0*/ __PVT__dcsb_sel_dc;
        CData/*0:0*/ __PVT__dcsb_cab_dc;
        CData/*0:0*/ __PVT__sbbiu_ack_biu;
        CData/*0:0*/ __PVT__sbbiu_err_biu;
        CData/*0:0*/ __PVT__icbiu_stb_ic;
        CData/*0:0*/ __PVT__icbiu_cab_ic;
        CData/*0:0*/ __PVT__icbiu_ack_biu;
        CData/*0:0*/ __PVT__icbiu_err_biu;
        CData/*0:0*/ __PVT__qmemdmmu_cycstb_dmmu;
        CData/*0:0*/ __PVT__qmemdmmu_ci_dmmu;
        CData/*0:0*/ __PVT__dcpu_err_dmmu;
        CData/*3:0*/ __PVT__dcpu_tag_dmmu;
        CData/*0:0*/ __PVT__icpu_err_immu;
        CData/*3:0*/ __PVT__icpu_tag_immu;
        CData/*0:0*/ __PVT__qmemimmu_cycstb_immu;
        CData/*0:0*/ __PVT__icqmem_rty_ic;
        CData/*0:0*/ __PVT__icqmem_err_ic;
        CData/*0:0*/ __PVT__icqmem_ack_ic;
    };
    struct {
        CData/*0:0*/ __PVT__dcqmem_ack_dc;
        CData/*0:0*/ __PVT__du_read;
        CData/*0:0*/ __PVT__du_write;
        CData/*0:0*/ __PVT__iwb_biu__DOT__wb_ack;
        CData/*3:0*/ __PVT__iwb_biu__DOT__burst_len;
        CData/*0:0*/ __PVT__iwb_biu__DOT__biu_stb_reg; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__iwb_biu__DOT__biu_stb_reg__td_;
        CData/*0:0*/ __PVT__iwb_biu__DOT__biu_stb;
        CData/*0:0*/ __PVT__iwb_biu__DOT__wb_stb_nxt;
        CData/*2:0*/ __PVT__iwb_biu__DOT__wb_cti_nxt;
        CData/*0:0*/ __PVT__iwb_biu__DOT__wb_ack_cnt; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__iwb_biu__DOT__wb_ack_cnt__td_;
        CData/*0:0*/ __PVT__iwb_biu__DOT__wb_err_cnt;
        CData/*0:0*/ __PVT__iwb_biu__DOT__biu_ack_cnt; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__iwb_biu__DOT__biu_ack_cnt__td_;
        CData/*0:0*/ __PVT__iwb_biu__DOT__biu_err_cnt;
        CData/*1:0*/ __PVT__iwb_biu__DOT__wb_fsm_state_cur; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__iwb_biu__DOT__wb_fsm_state_cur__td_;
        CData/*1:0*/ __PVT__iwb_biu__DOT__wb_fsm_state_nxt;
        CData/*0:0*/ __PVT__dwb_biu__DOT__wb_ack;
        CData/*3:0*/ __PVT__dwb_biu__DOT__burst_len;
        CData/*0:0*/ __PVT__dwb_biu__DOT__biu_stb_reg; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__dwb_biu__DOT__biu_stb_reg__td_;
        CData/*0:0*/ __PVT__dwb_biu__DOT__biu_stb;
        CData/*0:0*/ __PVT__dwb_biu__DOT__wb_stb_nxt;
        CData/*2:0*/ __PVT__dwb_biu__DOT__wb_cti_nxt;
        CData/*0:0*/ __PVT__dwb_biu__DOT__wb_ack_cnt; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__dwb_biu__DOT__wb_ack_cnt__td_;
        CData/*0:0*/ __PVT__dwb_biu__DOT__wb_err_cnt;
        CData/*0:0*/ __PVT__dwb_biu__DOT__biu_ack_cnt; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__dwb_biu__DOT__biu_ack_cnt__td_;
        CData/*0:0*/ __PVT__dwb_biu__DOT__biu_err_cnt;
        CData/*1:0*/ __PVT__dwb_biu__DOT__wb_fsm_state_cur; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__dwb_biu__DOT__wb_fsm_state_cur__td_;
        CData/*1:0*/ __PVT__dwb_biu__DOT__wb_fsm_state_nxt;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__itlb_spr_access;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__itlb_en;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__itlb_done;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__fault;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__miss;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__page_cross;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__icpu_adr_select_r0;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__icpu_adr_select_r1;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__icpu_adr_select_r2;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__icpu_adr_select;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__itlb_en_r_r0;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk;
        CData/*5:0*/ __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en;
        CData/*0:0*/ __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en;
        CData/*5:0*/ __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg;
        CData/*5:0*/ __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg;
        CData/*0:0*/ __PVT__or1200_ic_top__DOT__icfsm_biu_read;
        CData/*0:0*/ __PVT__or1200_ic_top__DOT__tagcomp_miss;
        CData/*0:0*/ __PVT__or1200_ic_top__DOT__ictag_en;
        CData/*0:0*/ __PVT__or1200_ic_top__DOT__ic_inv;
        CData/*0:0*/ __PVT__or1200_ic_top__DOT__icfsm_first_hit_ack;
        CData/*0:0*/ __PVT__or1200_ic_top__DOT__icfsm_first_miss_ack;
        CData/*1:0*/ __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state;
        CData/*3:0*/ __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt;
        CData/*0:0*/ __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval;
        CData/*0:0*/ __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load;
        CData/*0:0*/ __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit;
        CData/*0:0*/ __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss;
        CData/*0:0*/ __PVT__or1200_dmmu_top__DOT__dtlb_en;
        CData/*0:0*/ __PVT__or1200_dmmu_top__DOT__fault;
        CData/*0:0*/ __PVT__or1200_dmmu_top__DOT__miss;
        CData/*0:0*/ __PVT__or1200_dmmu_top__DOT__dtlb_done_r0;
        CData/*0:0*/ __PVT__or1200_dmmu_top__DOT__dtlb_done_r1;
        CData/*0:0*/ __PVT__or1200_dmmu_top__DOT__dtlb_done_r2;
        CData/*0:0*/ __PVT__or1200_dmmu_top__DOT__dtlb_done;
    };
    struct {
        CData/*5:0*/ __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index;
        CData/*0:0*/ __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en;
        CData/*0:0*/ __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en;
        CData/*5:0*/ __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg;
        CData/*5:0*/ __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg;
        CData/*3:0*/ __PVT__or1200_dc_top__DOT__dcram_we;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__tagcomp_miss;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__dctag_en;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__dc_block_invalidate;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack;
        CData/*0:0*/ or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe;
        CData/*2:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state;
        CData/*3:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop;
        CData/*0:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval;
        CData/*0:0*/ __PVT__or1200_du__DOT__du_flush_pipe_r_r0;
        CData/*0:0*/ __PVT__or1200_du__DOT__du_flush_pipe_r;
        CData/*0:0*/ __PVT__or1200_du__DOT__dbg_stall_i_r;
        CData/*0:0*/ __PVT__or1200_du__DOT__dbg_ack;
        CData/*0:0*/ __PVT__or1200_du__DOT__dbg_bp_r;
        CData/*0:0*/ __PVT__or1200_du__DOT__ex_freeze_q;
        CData/*0:0*/ __PVT__or1200_tt__DOT__match;
         SData dbg_wp_o /*VL_OUT16*/ /*(dbg_wp_o,10,0)*/;
        SData/*13:0*/ __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out;
        SData/*8:0*/ __PVT__or1200_ic_top__DOT__ictag_addr;
        SData/*10:0*/ __PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg;
        SData/*8:0*/ __PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg;
        SData/*13:0*/ __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out;
        SData/*8:0*/ __PVT__or1200_dc_top__DOT__dctag_addr;
        SData/*10:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg;
        SData/*8:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg;
        SData/*13:0*/ __PVT__or1200_du__DOT__dsr;
        SData/*13:0*/ __PVT__or1200_du__DOT__drr;
        SData/*13:0*/ __PVT__or1200_du__DOT__except_stop;
         IData pic_ints_i /*VL_IN*/ /*(pic_ints_i,19,0)*/;
         IData iwb_dat_i /*VL_IN*/ /*(iwb_dat_i,31,0)*/;
         IData iwb_adr_o /*VL_OUT*/ /*(iwb_adr_o,31,0)*/;
         IData iwb_dat_o /*VL_OUT*/ /*(iwb_dat_o,31,0)*/;
         IData dwb_dat_i /*VL_IN*/ /*(dwb_dat_i,31,0)*/;
         IData dwb_adr_o /*VL_OUT*/ /*(dwb_adr_o,31,0)*/;
         IData dwb_dat_o /*VL_OUT*/ /*(dwb_dat_o,31,0)*/;
         IData dbg_adr_i /*VL_IN*/ /*(dbg_adr_i,31,0)*/;
         IData dbg_dat_i /*VL_IN*/ /*(dbg_dat_i,31,0)*/;
         IData dbg_dat_o /*VL_OUT*/ /*(dbg_dat_o,31,0)*/;
        IData/*31:0*/ __PVT__qmemdmmu_adr_dmmu;
        IData/*31:0*/ __PVT__icpu_adr_immu;
        IData/*31:0*/ __PVT__qmemimmu_adr_immu;
        IData/*31:0*/ __PVT__icqmem_dat_ic;
        IData/*31:0*/ __PVT__or1200_immu_top__DOT__itlb_dat_o;
        IData/*31:0*/ __PVT__or1200_immu_top__DOT__icpu_adr_default;
        IData/*18:0*/ __PVT__or1200_immu_top__DOT__icpu_vpn_r;
        IData/*31:0*/ __PVT__or1200_immu_top__DOT__spr_dat_reg;
    };
    struct {
        IData/*21:0*/ __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out;
        IData/*31:0*/ __PVT__or1200_ic_top__DOT__ic_addr;
        IData/*31:0*/ __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r;
        IData/*19:0*/ or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq;
        IData/*23:0*/ __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out;
        IData/*31:0*/ __PVT__or1200_dc_top__DOT__to_dcram;
        IData/*31:0*/ __PVT__or1200_dc_top__DOT__from_dcram;
        IData/*31:0*/ __PVT__or1200_dc_top__DOT__dc_addr;
        IData/*31:0*/ __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r;
        IData/*20:0*/ or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq;
        IData/*24:0*/ __PVT__or1200_du__DOT__dmr1;
        IData/*17:0*/ __PVT__or1200_pic__DOT__picmr;
        IData/*19:0*/ __PVT__or1200_pic__DOT__picsr;
        IData/*19:0*/ __PVT__or1200_pic__DOT__um_ints;
        IData/*31:0*/ __PVT__or1200_tt__DOT__ttmr;
        IData/*31:0*/ __PVT__or1200_tt__DOT__ttcr;
        VlUnpacked<SData/*13:0*/, 64> __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem;
        VlUnpacked<IData/*21:0*/, 64> __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem;
        VlUnpacked<IData/*31:0*/, 2048> __PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem;
        VlUnpacked<IData/*19:0*/, 512> __PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem;
        VlUnpacked<SData/*13:0*/, 64> __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem;
        VlUnpacked<IData/*23:0*/, 64> __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem;
        VlUnpacked<CData/*7:0*/, 2048> __PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0;
        VlUnpacked<CData/*7:0*/, 2048> __PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1;
        VlUnpacked<CData/*7:0*/, 2048> __PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2;
        VlUnpacked<CData/*7:0*/, 2048> __PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3;
        VlUnpacked<IData/*20:0*/, 512> __PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem;
    };

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_top(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_top();
     Vor1200_top_or1200_top ( const Vor1200_top_or1200_top & other ) = delete ; Vor1200_top_or1200_top & operator = ( const Vor1200_top_or1200_top & ) = delete /*VL_UNCOPYABLE*/ /*(Vor1200_top_or1200_top)*/;

    // INTERNAL METHODS
    void __Vconfigure(bool first);
}  __attribute__ ( ( aligned ( 64 ) ) ) /*VL_ATTR_ALIGNED*/ /*(VL_CACHE_LINE_BYTES)*/;


#endif  // guard



