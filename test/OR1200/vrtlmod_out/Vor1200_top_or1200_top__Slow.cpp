// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_top.h"

void Vor1200_top_or1200_top___ctor_var_reset(Vor1200_top_or1200_top* vlSelf);

Vor1200_top_or1200_top::Vor1200_top_or1200_top(Vor1200_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vor1200_top_or1200_top___ctor_var_reset(this);
    dbg_ack_o__td_ = nullptr;
    dbg_dat_o__td_ = nullptr;
    dbg_is_o__td_ = nullptr;
    dwb_adr_o__td_ = nullptr;
    dwb_bte_o__td_ = nullptr;
    dwb_cti_o__td_ = nullptr;
    dwb_cyc_o__td_ = nullptr;
    dwb_sel_o__td_ = nullptr;
    dwb_stb_o__td_ = nullptr;
    dwb_we_o__td_ = nullptr;
    iwb_adr_o__td_ = nullptr;
    iwb_bte_o__td_ = nullptr;
    iwb_cti_o__td_ = nullptr;
    iwb_cyc_o__td_ = nullptr;
    iwb_sel_o__td_ = nullptr;
    iwb_stb_o__td_ = nullptr;
    iwb_we_o__td_ = nullptr;
    __PVT__dwb_biu__DOT__biu_ack_cnt__td_ = nullptr;
    __PVT__dwb_biu__DOT__biu_err_cnt__td_ = nullptr;
    __PVT__dwb_biu__DOT__biu_stb_reg__td_ = nullptr;
    __PVT__dwb_biu__DOT__burst_len__td_ = nullptr;
    __PVT__dwb_biu__DOT__wb_ack_cnt__td_ = nullptr;
    __PVT__dwb_biu__DOT__wb_err_cnt__td_ = nullptr;
    __PVT__dwb_biu__DOT__wb_fsm_state_cur__td_ = nullptr;
    __PVT__icpu_adr_immu__td_ = nullptr;
    __PVT__iwb_biu__DOT__biu_ack_cnt__td_ = nullptr;
    __PVT__iwb_biu__DOT__biu_err_cnt__td_ = nullptr;
    __PVT__iwb_biu__DOT__biu_stb_reg__td_ = nullptr;
    __PVT__iwb_biu__DOT__burst_len__td_ = nullptr;
    __PVT__iwb_biu__DOT__wb_ack_cnt__td_ = nullptr;
    __PVT__iwb_biu__DOT__wb_err_cnt__td_ = nullptr;
    __PVT__iwb_biu__DOT__wb_fsm_state_cur__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__from_dcram__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg__td_ = nullptr;
    __PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__td_ = nullptr;
    __PVT__or1200_dmmu_top__DOT__dtlb_done__td_ = nullptr;
    __PVT__or1200_dmmu_top__DOT__miss__td_ = nullptr;
    __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg__td_ = nullptr;
    __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__td_ = nullptr;
    __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg__td_ = nullptr;
    __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__td_ = nullptr;
    __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out__td_ = nullptr;
    __PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out__td_ = nullptr;
    __PVT__or1200_du__DOT__dbg_ack__td_ = nullptr;
    __PVT__or1200_du__DOT__dbg_bp_r__td_ = nullptr;
    __PVT__or1200_du__DOT__dbg_stall_i_r__td_ = nullptr;
    __PVT__or1200_du__DOT__dmr1__td_ = nullptr;
    __PVT__or1200_du__DOT__drr__td_ = nullptr;
    __PVT__or1200_du__DOT__dsr__td_ = nullptr;
    __PVT__or1200_du__DOT__du_flush_pipe_r__td_ = nullptr;
    __PVT__or1200_du__DOT__ex_freeze_q__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__icfsm_biu_read__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__icfsm_first_hit_ack__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__td_ = nullptr;
    __PVT__or1200_ic_top__DOT__tagcomp_miss__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__icpu_adr_default__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__icpu_adr_select__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__icpu_vpn_r__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__itlb_en_r__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out__td_ = nullptr;
    __PVT__or1200_immu_top__DOT__spr_dat_reg__td_ = nullptr;
    __PVT__or1200_pic__DOT__picmr__td_ = nullptr;
    __PVT__or1200_pic__DOT__picsr__td_ = nullptr;
    __PVT__or1200_tt__DOT__match__td_ = nullptr;
    __PVT__or1200_tt__DOT__ttcr__td_ = nullptr;
    __PVT__or1200_tt__DOT__ttmr__td_ = nullptr;

}

void Vor1200_top_or1200_top::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vor1200_top_or1200_top::~Vor1200_top_or1200_top() {
}
