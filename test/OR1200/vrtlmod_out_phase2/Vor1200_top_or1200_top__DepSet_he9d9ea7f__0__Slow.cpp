// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_top.h"

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___ctor_var_reset(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___ctor_var_reset\n"); )*/;
    // Body
    vlSelf->clk_i = VL_RAND_RESET_I(1);
    vlSelf->rst_i = VL_RAND_RESET_I(1);
    vlSelf->pic_ints_i = VL_RAND_RESET_I(20);
    vlSelf->clmode_i = VL_RAND_RESET_I(2);
    vlSelf->iwb_clk_i = VL_RAND_RESET_I(1);
    vlSelf->iwb_rst_i = VL_RAND_RESET_I(1);
    vlSelf->iwb_ack_i = VL_RAND_RESET_I(1);
    vlSelf->iwb_err_i = VL_RAND_RESET_I(1);
    vlSelf->iwb_rty_i = VL_RAND_RESET_I(1);
    vlSelf->iwb_dat_i = VL_RAND_RESET_I(32);
    vlSelf->iwb_cyc_o = VL_RAND_RESET_I(1);
    vlSelf->iwb_adr_o = VL_RAND_RESET_I(32);
    vlSelf->iwb_stb_o = VL_RAND_RESET_I(1);
    vlSelf->iwb_we_o = VL_RAND_RESET_I(1);
    vlSelf->iwb_sel_o = VL_RAND_RESET_I(4);
    vlSelf->iwb_dat_o = VL_RAND_RESET_I(32);
    vlSelf->iwb_cti_o = VL_RAND_RESET_I(3);
    vlSelf->iwb_bte_o = VL_RAND_RESET_I(2);
    vlSelf->dwb_clk_i = VL_RAND_RESET_I(1);
    vlSelf->dwb_rst_i = VL_RAND_RESET_I(1);
    vlSelf->dwb_ack_i = VL_RAND_RESET_I(1);
    vlSelf->dwb_err_i = VL_RAND_RESET_I(1);
    vlSelf->dwb_rty_i = VL_RAND_RESET_I(1);
    vlSelf->dwb_dat_i = VL_RAND_RESET_I(32);
    vlSelf->dwb_cyc_o = VL_RAND_RESET_I(1);
    vlSelf->dwb_adr_o = VL_RAND_RESET_I(32);
    vlSelf->dwb_stb_o = VL_RAND_RESET_I(1);
    vlSelf->dwb_we_o = VL_RAND_RESET_I(1);
    vlSelf->dwb_sel_o = VL_RAND_RESET_I(4);
    vlSelf->dwb_dat_o = VL_RAND_RESET_I(32);
    vlSelf->dwb_cti_o = VL_RAND_RESET_I(3);
    vlSelf->dwb_bte_o = VL_RAND_RESET_I(2);
    vlSelf->dbg_stall_i = VL_RAND_RESET_I(1);
    vlSelf->dbg_ewt_i = VL_RAND_RESET_I(1);
    vlSelf->dbg_lss_o = VL_RAND_RESET_I(4);
    vlSelf->dbg_is_o = VL_RAND_RESET_I(2);
    vlSelf->dbg_wp_o = VL_RAND_RESET_I(11);
    vlSelf->dbg_bp_o = VL_RAND_RESET_I(1);
    vlSelf->dbg_stb_i = VL_RAND_RESET_I(1);
    vlSelf->dbg_we_i = VL_RAND_RESET_I(1);
    vlSelf->dbg_adr_i = VL_RAND_RESET_I(32);
    vlSelf->dbg_dat_i = VL_RAND_RESET_I(32);
    vlSelf->dbg_dat_o = VL_RAND_RESET_I(32);
    vlSelf->dbg_ack_o = VL_RAND_RESET_I(1);
    vlSelf->pm_cpustall_i = VL_RAND_RESET_I(1);
    vlSelf->pm_clksd_o = VL_RAND_RESET_I(4);
    vlSelf->pm_dc_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_ic_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_dmmu_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_immu_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_tt_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_cpu_gate_o = VL_RAND_RESET_I(1);
    vlSelf->pm_wakeup_o = VL_RAND_RESET_I(1);
    vlSelf->pm_lvolt_o = VL_RAND_RESET_I(1);
    vlSelf->sig_tick = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dcsb_stb_dc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dcsb_we_dc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dcsb_sel_dc = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dcsb_cab_dc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sbbiu_ack_biu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sbbiu_err_biu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__icbiu_stb_ic = VL_RAND_RESET_I(1);
    vlSelf->__PVT__icbiu_cab_ic = VL_RAND_RESET_I(1);
    vlSelf->__PVT__icbiu_ack_biu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__icbiu_err_biu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__qmemdmmu_adr_dmmu = VL_RAND_RESET_I(32);
    vlSelf->__PVT__qmemdmmu_cycstb_dmmu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__qmemdmmu_ci_dmmu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dcpu_err_dmmu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dcpu_tag_dmmu = VL_RAND_RESET_I(4);
    vlSelf->__PVT__icpu_adr_immu = VL_RAND_RESET_I(32);
    vlSelf->__PVT__icpu_err_immu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__icpu_tag_immu = VL_RAND_RESET_I(4);
    vlSelf->__PVT__qmemimmu_adr_immu = VL_RAND_RESET_I(32);
    vlSelf->__PVT__qmemimmu_cycstb_immu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__icqmem_rty_ic = VL_RAND_RESET_I(1);
    vlSelf->__PVT__icqmem_err_ic = VL_RAND_RESET_I(1);
    vlSelf->__PVT__icqmem_dat_ic = VL_RAND_RESET_I(32);
    vlSelf->__PVT__icqmem_ack_ic = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dcqmem_ack_dc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__du_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__du_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iwb_biu__DOT__wb_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iwb_biu__DOT__burst_len = VL_RAND_RESET_I(4);
    vlSelf->__PVT__iwb_biu__DOT__biu_stb_reg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iwb_biu__DOT__biu_stb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iwb_biu__DOT__wb_stb_nxt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt = VL_RAND_RESET_I(3);
    vlSelf->__PVT__iwb_biu__DOT__wb_ack_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iwb_biu__DOT__biu_ack_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iwb_biu__DOT__biu_err_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur = VL_RAND_RESET_I(2);
    vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_nxt = VL_RAND_RESET_I(2);
    vlSelf->__PVT__dwb_biu__DOT__wb_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dwb_biu__DOT__burst_len = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dwb_biu__DOT__biu_stb_reg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dwb_biu__DOT__biu_stb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dwb_biu__DOT__wb_stb_nxt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt = VL_RAND_RESET_I(3);
    vlSelf->__PVT__dwb_biu__DOT__wb_ack_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dwb_biu__DOT__biu_ack_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dwb_biu__DOT__biu_err_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur = VL_RAND_RESET_I(2);
    vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_nxt = VL_RAND_RESET_I(2);
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__fault = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__miss = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__page_cross = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select_r0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select_r1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select_r2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r = VL_RAND_RESET_I(19);
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r_r0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index = VL_RAND_RESET_I(6);
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out = VL_RAND_RESET_I(14);
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out = VL_RAND_RESET_I(22);
    for (int __Vi0=0; __Vi0<64; ++__Vi0) {
        vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[__Vi0] = VL_RAND_RESET_I(14);
    }
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg = VL_RAND_RESET_I(6);
    for (int __Vi0=0; __Vi0<64; ++__Vi0) {
        vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[__Vi0] = VL_RAND_RESET_I(22);
    }
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg = VL_RAND_RESET_I(6);
    vlSelf->__PVT__or1200_ic_top__DOT__ic_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr = VL_RAND_RESET_I(9);
    vlSelf->__PVT__or1200_ic_top__DOT__ictag_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_ic_top__DOT__ic_inv = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_miss_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt = VL_RAND_RESET_I(4);
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss = VL_RAND_RESET_I(1);
    for (int __Vi0=0; __Vi0<2048; ++__Vi0) {
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg = VL_RAND_RESET_I(11);
    vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq = VL_RAND_RESET_I(20);
    for (int __Vi0=0; __Vi0<512; ++__Vi0) {
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg = VL_RAND_RESET_I(9);
    vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dmmu_top__DOT__fault = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dmmu_top__DOT__miss = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done_r0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done_r1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done_r2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index = VL_RAND_RESET_I(6);
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out = VL_RAND_RESET_I(14);
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out = VL_RAND_RESET_I(24);
    for (int __Vi0=0; __Vi0<64; ++__Vi0) {
        vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[__Vi0] = VL_RAND_RESET_I(14);
    }
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg = VL_RAND_RESET_I(6);
    for (int __Vi0=0; __Vi0<64; ++__Vi0) {
        vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[__Vi0] = VL_RAND_RESET_I(24);
    }
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg = VL_RAND_RESET_I(6);
    vlSelf->__PVT__or1200_dc_top__DOT__to_dcram = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_dc_top__DOT__from_dcram = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_dc_top__DOT__dcram_we = VL_RAND_RESET_I(4);
    vlSelf->__PVT__or1200_dc_top__DOT__dc_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr = VL_RAND_RESET_I(9);
    vlSelf->__PVT__or1200_dc_top__DOT__dctag_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__dc_block_invalidate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack = VL_RAND_RESET_I(1);
    vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = VL_RAND_RESET_I(4);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval = VL_RAND_RESET_I(1);
    for (int __Vi0=0; __Vi0<2048; ++__Vi0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0=0; __Vi0<2048; ++__Vi0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0=0; __Vi0<2048; ++__Vi0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0=0; __Vi0<2048; ++__Vi0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg = VL_RAND_RESET_I(11);
    vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq = VL_RAND_RESET_I(21);
    for (int __Vi0=0; __Vi0<512; ++__Vi0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[__Vi0] = VL_RAND_RESET_I(21);
    }
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg = VL_RAND_RESET_I(9);
    vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r_r0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_du__DOT__dbg_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_du__DOT__dmr1 = VL_RAND_RESET_I(25);
    vlSelf->__PVT__or1200_du__DOT__dsr = VL_RAND_RESET_I(14);
    vlSelf->__PVT__or1200_du__DOT__drr = VL_RAND_RESET_I(14);
    vlSelf->__PVT__or1200_du__DOT__dbg_bp_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_du__DOT__ex_freeze_q = VL_RAND_RESET_I(1);
    vlSelf->__PVT__or1200_du__DOT__except_stop = VL_RAND_RESET_I(14);
    vlSelf->__PVT__or1200_pic__DOT__picmr = VL_RAND_RESET_I(18);
    vlSelf->__PVT__or1200_pic__DOT__picsr = VL_RAND_RESET_I(20);
    vlSelf->__PVT__or1200_pic__DOT__um_ints = VL_RAND_RESET_I(20);
    vlSelf->__PVT__or1200_tt__DOT__ttmr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_tt__DOT__ttcr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__or1200_tt__DOT__match = VL_RAND_RESET_I(1);
}
