// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_top.h"

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___settle__TOP__or1200_top__0(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___settle__TOP__or1200_top__0\n"); )*/;
    // Body
    vlSelf->__PVT__du_write = ((IData)(vlSymsp->TOP.dbg_stb_i) 
                               & (IData)(vlSymsp->TOP.dbg_we_i));
    vlSelf->__PVT__or1200_tt__DOT__match = ((0xfffffffU 
                                             & vlSelf->__PVT__or1200_tt__DOT__ttmr) 
                                            == (0xfffffffU 
                                                & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    vlSelf->__PVT__or1200_dc_top__DOT__from_dcram = 
        ((vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0
          [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg] 
          << 0x18U) | ((vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1
                        [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg] 
                        << 0x10U) | ((vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2
                                      [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg] 
                                      << 8U) | vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3
                                     [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg])));
    vlSelf->__PVT__or1200_pic__DOT__um_ints = (vlSymsp->TOP.pic_ints_i 
                                               & (3U 
                                                  | (vlSelf->__PVT__or1200_pic__DOT__picmr 
                                                     << 2U)));
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out 
        = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem
        [vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg];
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
        = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem
        [vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg];
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out 
        = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem
        [vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg];
    vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select 
        = ((((IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select_r0) 
             & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select_r1)) 
            | ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select_r1) 
               & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select_r2))) 
           | ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select_r0) 
              & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select_r2)));
    vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done 
        = ((((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done_r0) 
             & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done_r1)) 
            | ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done_r1) 
               & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done_r2))) 
           | ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done_r0) 
              & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done_r2)));
    vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r 
        = vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r_r0;
    vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem
        [vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg];
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
        = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem
        [vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg];
    vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem
        [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg];
    vlSelf->__PVT__iwb_biu__DOT__wb_ack = (((IData)(vlSymsp->TOP.iwb_ack_i) 
                                            & (~ (IData)(vlSymsp->TOP.iwb_err_i))) 
                                           & (~ (IData)(vlSymsp->TOP.iwb_rty_i)));
    vlSelf->__PVT__dwb_biu__DOT__wb_ack = (((IData)(vlSymsp->TOP.dwb_ack_i) 
                                            & (~ (IData)(vlSymsp->TOP.dwb_err_i))) 
                                           & (~ (IData)(vlSymsp->TOP.dwb_rty_i)));
    vlSelf->__PVT__du_read = ((IData)(vlSymsp->TOP.dbg_stb_i) 
                              & (~ (IData)(vlSymsp->TOP.dbg_we_i)));
    vlSelf->__PVT__sbbiu_err_biu = ((((1U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur)) 
                                      & (IData)(vlSymsp->TOP.dwb_err_i)) 
                                     & (IData)(vlSelf->dwb_stb_o)) 
                                    & (~ ((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt) 
                                          ^ (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_err_cnt))));
    vlSelf->__PVT__icbiu_err_biu = ((((1U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur)) 
                                      & (IData)(vlSymsp->TOP.iwb_err_i)) 
                                     & (IData)(vlSelf->iwb_stb_o)) 
                                    & (~ ((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt) 
                                          ^ (IData)(vlSelf->__PVT__iwb_biu__DOT__biu_err_cnt))));
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load 
        = ((((3U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
             & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                >> 3U)) & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback))) 
           & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack)));
    vlSelf->__PVT__icpu_adr_immu = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select)
                                     ? 0x100U : vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default);
    vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss 
        = (1U & (((0x7ffffU & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                               >> 1U)) != (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                                           >> 0xdU)) 
                 | (~ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq)));
    vlSelf->__PVT__icbiu_ack_biu = ((((1U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur)) 
                                      & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack)) 
                                     & (IData)(vlSelf->iwb_stb_o)) 
                                    & (~ ((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack_cnt) 
                                          ^ (IData)(vlSelf->__PVT__iwb_biu__DOT__biu_ack_cnt))));
    vlSelf->__PVT__sbbiu_ack_biu = ((((1U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur)) 
                                      & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack)) 
                                     & (IData)(vlSelf->dwb_stb_o)) 
                                    & (~ ((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack_cnt) 
                                          ^ (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_ack_cnt))));
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read 
        = (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
            & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)) 
           | ((~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval)) 
              & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load)));
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack 
        = ((((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
             & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval)) 
            & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss))) 
           & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit)));
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop 
        = (((2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
            & (IData)(vlSelf->__PVT__sbbiu_ack_biu)) 
           & (~ (IData)((0U != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))));
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack 
        = ((((2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
             & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)) 
            & (0xcU == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt))) 
           & (IData)(vlSelf->__PVT__sbbiu_ack_biu));
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack 
        = (((((1U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
              & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss))) 
             & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit))) 
            & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)) 
           & (IData)(vlSelf->__PVT__sbbiu_ack_biu));
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_miss_ack 
        = (((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
            & (IData)(vlSelf->__PVT__icbiu_ack_biu)) 
           & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack)));
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___settle__TOP__or1200_top__1(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___settle__TOP__or1200_top__1\n"); )*/;
    // Init
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack;
    // Body
    vlSelf->__PVT__or1200_dmmu_top__DOT__miss = ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done) 
                                                 & (~ 
                                                    (((0x1fffU 
                                                       & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                                                          >> 1U)) 
                                                      == 
                                                      (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                                                       >> 0x13U)) 
                                                     & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out))));
    vlSelf->__PVT__or1200_dc_top__DOT__to_dcram = ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)
                                                    ? vlSymsp->TOP.dwb_dat_i
                                                    : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o);
    vlSelf->__PVT__or1200_dc_top__DOT__dcram_we = (0xfU 
                                                   & ((((- (IData)((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack))) 
                                                        | (- (IData)((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load)))) 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o)) 
                                                      | (- (IData)(
                                                                   (((2U 
                                                                      == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                                     & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)) 
                                                                    & (IData)(vlSelf->__PVT__sbbiu_ack_biu))))));
    vlSelf->__PVT__icbiu_cab_ic = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 4U) & ((((1U 
                                                 == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
                                                & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)) 
                                               & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit))) 
                                              | (2U 
                                                 == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))));
    if ((0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        vlSelf->__PVT__qmemdmmu_ci_dmmu = (1U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out);
        vlSelf->__PVT__qmemdmmu_adr_dmmu = ((0xffffe000U 
                                             & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                << 8U)) 
                                            | (0x1fffU 
                                               & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    } else {
        vlSelf->__PVT__qmemdmmu_ci_dmmu = (1U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                                                 >> 0x1fU));
        vlSelf->__PVT__qmemdmmu_adr_dmmu = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o;
    }
    if ((0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        vlSelf->__PVT__icqmem_err_ic = ((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
                                        & (IData)(vlSelf->__PVT__icbiu_err_biu));
        vlSelf->__PVT__icqmem_ack_ic = ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack) 
                                        | (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_miss_ack));
    } else {
        vlSelf->__PVT__icqmem_err_ic = vlSelf->__PVT__icbiu_err_biu;
        vlSelf->__PVT__icqmem_ack_ic = vlSelf->__PVT__icbiu_ack_biu;
    }
    vlSelf->__PVT__icqmem_dat_ic = ((1U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_miss_ack) 
                                           | (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                 >> 4U))))
                                     ? vlSymsp->TOP.iwb_dat_i
                                     : vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem
                                    [vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg]);
    vlSelf->__PVT__or1200_dmmu_top__DOT__fault = ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done) 
                                                  & ((((((~ 
                                                          ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                           >> 3U)) 
                                                         & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) 
                                                        & (~ 
                                                           (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                            >> 1U))) 
                                                       | (((~ 
                                                            ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                             >> 3U)) 
                                                           & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr) 
                                                          & (~ 
                                                             (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                              >> 3U)))) 
                                                      | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                           >> 3U) 
                                                          & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) 
                                                         & (~ 
                                                            (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                             >> 2U)))) 
                                                     | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                          >> 3U) 
                                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr) 
                                                        & (~ 
                                                           (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                            >> 4U)))));
    vlSelf->__PVT__dcsb_sel_dc = (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 3U) & (2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)))
                                   ? 0xfU : (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o));
    if ((0U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur))) {
        vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt = (2U 
                                                   | ((4U 
                                                       & ((~ (IData)(vlSelf->__PVT__icbiu_cab_ic)) 
                                                          << 2U)) 
                                                      | (1U 
                                                         & (~ (IData)(vlSelf->__PVT__icbiu_cab_ic)))));
    } else if ((1U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur))) {
        vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt = (
                                                   (3U 
                                                    & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt)) 
                                                   | (4U 
                                                      & (((((IData)(vlSelf->iwb_stb_o) 
                                                            & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack)) 
                                                           & (0U 
                                                              == (IData)(vlSelf->__PVT__iwb_biu__DOT__burst_len))) 
                                                          << 2U) 
                                                         | (0xfffffffcU 
                                                            & (IData)(vlSelf->iwb_cti_o)))));
        vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt = (2U 
                                                   | (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt));
        vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt = (
                                                   (6U 
                                                    & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt)) 
                                                   | (1U 
                                                      & ((((IData)(vlSelf->iwb_stb_o) 
                                                           & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack)) 
                                                          & (0U 
                                                             == (IData)(vlSelf->__PVT__iwb_biu__DOT__burst_len))) 
                                                         | (IData)(vlSelf->iwb_cti_o))));
    } else if ((2U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur))) {
        vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt = (
                                                   (1U 
                                                    & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt)) 
                                                   | (2U 
                                                      | (4U 
                                                         & ((((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack) 
                                                              & (IData)(vlSelf->iwb_stb_o)) 
                                                             << 2U) 
                                                            | (0xfffffffcU 
                                                               & (IData)(vlSelf->iwb_cti_o))))));
        vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt = (
                                                   (6U 
                                                    & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt)) 
                                                   | (1U 
                                                      & (((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack) 
                                                          & (IData)(vlSelf->iwb_stb_o)) 
                                                         | (IData)(vlSelf->iwb_cti_o))));
    } else {
        vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt = 0U;
    }
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval 
        = (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
            & (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu)) 
           | ((~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)) 
              & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit)));
    vlSelf->__PVT__or1200_dc_top__DOT__dc_addr = ((5U 
                                                   == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))
                                                   ? vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r
                                                   : 
                                                  (((0U 
                                                     == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                    | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval))
                                                    ? vlSelf->__PVT__qmemdmmu_adr_dmmu
                                                    : 
                                                   ((((2U 
                                                       == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                      & (IData)(vlSelf->__PVT__sbbiu_ack_biu)) 
                                                     & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))
                                                     ? 
                                                    ((0xfffffff0U 
                                                      & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r) 
                                                     | (0xcU 
                                                        & (((IData)(1U) 
                                                            + 
                                                            (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                                                             >> 2U)) 
                                                           << 2U)))
                                                     : vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r)));
    vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss 
        = (1U & (((0x7ffffU & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                               >> 2U)) != (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                                           >> 0xdU)) 
                 | (~ (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                       >> 1U))));
    vlSelf->__PVT__icqmem_rty_ic = (1U & ((~ (IData)(vlSelf->__PVT__icqmem_ack_ic)) 
                                          & (~ (IData)(vlSelf->__PVT__icqmem_err_ic))));
    __PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack 
        = (((((((((1U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                  & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)) 
                 & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss))) 
                & (~ (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu))) 
               & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)) 
              | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack)) 
             | (((((1U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                   & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss)) 
                  & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit))) 
                 & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)) 
                & (IData)(vlSelf->__PVT__sbbiu_ack_biu))) 
            | ((((1U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                 & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)) 
                & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit)) 
               & (IData)(vlSelf->__PVT__sbbiu_ack_biu))) 
           | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load));
    vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack 
        = ((~ (IData)(__PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack)) 
           & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack) 
              | ((((1U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                   & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)) 
                  & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit)) 
                 & (IData)(vlSelf->__PVT__sbbiu_ack_biu))));
    vlSelf->__PVT__dcqmem_ack_dc = ((8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                     ? ((IData)(__PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack) 
                                        | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack))
                                     : (IData)(vlSelf->__PVT__sbbiu_ack_biu));
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___settle__TOP__or1200_top__2(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___settle__TOP__or1200_top__2\n"); )*/;
    // Init
    CData/*0:0*/ __PVT__dcqmem_err_dc;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dcfsm_biu_read;
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dcfsm_biu_write;
    // Body
    vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en = 
        ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
          >> 5U) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o));
    vlSelf->__PVT__qmemdmmu_cycstb_dmmu = ((IData)(
                                                   (0x28U 
                                                    == 
                                                    (0x28U 
                                                     & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)))
                                            ? (((~ 
                                                 ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__miss) 
                                                  | (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__fault))) 
                                                & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done)) 
                                               & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o))
                                            : ((~ ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__miss) 
                                                   | (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__fault))) 
                                               & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o)));
    __PVT__or1200_dc_top__DOT__dcfsm_biu_read = (((1U 
                                                   == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                  & ((((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                                         & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss)) 
                                                        & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq)) 
                                                       & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))) 
                                                      | ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load) 
                                                         & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval))) 
                                                     & (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu))) 
                                                 | ((2U 
                                                     == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                    & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)));
    __PVT__or1200_dc_top__DOT__dcfsm_biu_write = ((
                                                   ((1U 
                                                     == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                    & (((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                                          & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss)) 
                                                         & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq) 
                                                        | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)) 
                                                       | ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store) 
                                                          & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval)))) 
                                                   & (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu)) 
                                                  | ((2U 
                                                      == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                     & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)));
    if ((8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        __PVT__dcqmem_err_dc = ((IData)(vlSelf->__PVT__sbbiu_err_biu) 
                                & (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu));
        vlSelf->__PVT__dcsb_we_dc = (1U & (IData)(__PVT__or1200_dc_top__DOT__dcfsm_biu_write));
        vlSelf->__PVT__dcsb_stb_dc = ((IData)(__PVT__or1200_dc_top__DOT__dcfsm_biu_read) 
                                      | (IData)(__PVT__or1200_dc_top__DOT__dcfsm_biu_write));
    } else {
        __PVT__dcqmem_err_dc = vlSelf->__PVT__sbbiu_err_biu;
        vlSelf->__PVT__dcsb_we_dc = (1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                           >> 3U));
        vlSelf->__PVT__dcsb_stb_dc = vlSelf->__PVT__qmemdmmu_cycstb_dmmu;
    }
    vlSelf->__PVT__dcpu_err_dmmu = (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__miss) 
                                     | (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__fault)) 
                                    | (IData)(__PVT__dcqmem_err_dc));
    vlSelf->__PVT__dcpu_tag_dmmu = ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__miss)
                                     ? 0xdU : ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__fault)
                                                ? 0xcU
                                                : ((IData)(__PVT__dcqmem_err_dc)
                                                    ? 0xbU
                                                    : 
                                                   ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o)
                                                     ? 1U
                                                     : 0U))));
    vlSelf->__PVT__dcsb_cab_dc = (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 3U) & (2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) 
                                  & (IData)(vlSelf->__PVT__dcsb_stb_dc));
    vlSelf->__PVT__dwb_biu__DOT__biu_stb = ((IData)(vlSelf->__PVT__dcsb_stb_dc) 
                                            & (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_stb_reg));
    if ((0U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur))) {
        vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt = (2U 
                                                   | ((4U 
                                                       & ((~ (IData)(vlSelf->__PVT__dcsb_cab_dc)) 
                                                          << 2U)) 
                                                      | (1U 
                                                         & (~ (IData)(vlSelf->__PVT__dcsb_cab_dc)))));
        if (((IData)(vlSelf->__PVT__dcsb_stb_dc) & (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_stb))) {
            vlSelf->__PVT__dwb_biu__DOT__wb_stb_nxt = 1U;
            vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_nxt = 1U;
        } else {
            vlSelf->__PVT__dwb_biu__DOT__wb_stb_nxt = 0U;
            vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_nxt = 0U;
        }
    } else if ((1U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur))) {
        vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt = (
                                                   (3U 
                                                    & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt)) 
                                                   | (4U 
                                                      & (((((IData)(vlSelf->dwb_stb_o) 
                                                            & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack)) 
                                                           & (0U 
                                                              == (IData)(vlSelf->__PVT__dwb_biu__DOT__burst_len))) 
                                                          << 2U) 
                                                         | (0xfffffffcU 
                                                            & (IData)(vlSelf->dwb_cti_o)))));
        vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt = (2U 
                                                   | (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt));
        vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt = (
                                                   (6U 
                                                    & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt)) 
                                                   | (1U 
                                                      & ((((IData)(vlSelf->dwb_stb_o) 
                                                           & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack)) 
                                                          & (0U 
                                                             == (IData)(vlSelf->__PVT__dwb_biu__DOT__burst_len))) 
                                                         | (IData)(vlSelf->dwb_cti_o))));
        vlSelf->__PVT__dwb_biu__DOT__wb_stb_nxt = (1U 
                                                   & (((~ (IData)(vlSelf->dwb_stb_o)) 
                                                       | (((~ (IData)(vlSymsp->TOP.dwb_err_i)) 
                                                           & (~ (IData)(vlSymsp->TOP.dwb_rty_i))) 
                                                          & (~ (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack)))) 
                                                      | (((~ (IData)(vlSymsp->TOP.dwb_err_i)) 
                                                          & (~ (IData)(vlSymsp->TOP.dwb_rty_i))) 
                                                         & (2U 
                                                            == (IData)(vlSelf->dwb_cti_o)))));
        vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_nxt 
            = (((((((~ (IData)(vlSelf->__PVT__dcsb_stb_dc)) 
                    | (~ (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_stb))) 
                   | (~ (IData)(vlSelf->__PVT__dcsb_cab_dc))) 
                  | ((IData)(vlSelf->__PVT__dcsb_sel_dc) 
                     != (IData)(vlSelf->dwb_sel_o))) 
                 | ((IData)(vlSelf->__PVT__dcsb_we_dc) 
                    != (IData)(vlSelf->dwb_we_o))) 
                & (2U == (IData)(vlSelf->dwb_cti_o)))
                ? 2U : (((((IData)(vlSymsp->TOP.dwb_err_i) 
                           | (IData)(vlSymsp->TOP.dwb_rty_i)) 
                          | ((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack) 
                             & (7U == (IData)(vlSelf->dwb_cti_o)))) 
                         & (IData)(vlSelf->dwb_stb_o))
                         ? 0U : 1U));
    } else {
        if ((2U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur))) {
            vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt 
                = ((1U & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt)) 
                   | (2U | (4U & ((((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack) 
                                    & (IData)(vlSelf->dwb_stb_o)) 
                                   << 2U) | (0xfffffffcU 
                                             & (IData)(vlSelf->dwb_cti_o))))));
            vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt 
                = ((6U & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt)) 
                   | (1U & (((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack) 
                             & (IData)(vlSelf->dwb_stb_o)) 
                            | (IData)(vlSelf->dwb_cti_o))));
            vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_nxt 
                = (((((IData)(vlSymsp->TOP.dwb_err_i) 
                      | (IData)(vlSymsp->TOP.dwb_rty_i)) 
                     | ((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack) 
                        & (7U == (IData)(vlSelf->dwb_cti_o)))) 
                    & (IData)(vlSelf->dwb_stb_o)) ? 0U
                    : 2U);
        } else {
            vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt = 0U;
            vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_nxt = 0U;
        }
        vlSelf->__PVT__dwb_biu__DOT__wb_stb_nxt = (1U 
                                                   & ((2U 
                                                       == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur)) 
                                                      & ((~ (IData)(vlSelf->dwb_stb_o)) 
                                                         | (((~ (IData)(vlSymsp->TOP.dwb_err_i)) 
                                                             & (~ (IData)(vlSymsp->TOP.dwb_rty_i))) 
                                                            & (~ 
                                                               ((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack) 
                                                                & (7U 
                                                                   == (IData)(vlSelf->dwb_cti_o))))))));
    }
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___settle__TOP__or1200_top__3(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___settle__TOP__or1200_top__3\n"); )*/;
    // Body
    vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe 
        = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
            >> 3U) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we));
    vlSelf->__PVT__or1200_ic_top__DOT__ic_inv = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                  >> 4U) 
                                                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we));
    vlSelf->__PVT__or1200_dc_top__DOT__dc_block_invalidate 
        = (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
             >> 3U) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
           & ((3U == (7U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) 
              | (2U == (7U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))));
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index 
        = (0x3fU & ((2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs)
                     ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr
                     : (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                        >> 0xdU)));
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access 
        = (1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                  >> 2U) & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk))));
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en 
        = (1U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en) 
                 | ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 1U) & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                                  >> 7U)))));
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en 
        = (1U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en) 
                 | ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                     >> 1U) & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                               >> 7U))));
    vlSelf->__PVT__or1200_ic_top__DOT__ictag_en = (1U 
                                                   & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv) 
                                                      | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                         >> 4U)));
    vlSelf->__PVT__or1200_dc_top__DOT__dctag_en = (1U 
                                                   & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dc_block_invalidate) 
                                                      | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                         >> 3U)));
    vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr = 
        (0x1ffU & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dc_block_invalidate)
                    ? (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       >> 4U) : (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                                 >> 4U)));
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_top___settle__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___settle__TOP__or1200_top__4\n"); )*/;
    // Body
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index 
        = (0x3fU & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access)
                     ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr
                     : (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                        >> 0xdU)));
    vlSelf->__PVT__or1200_immu_top__DOT__page_cross 
        = ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
            >> 0xdU) != vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r);
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o 
        = ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
                  & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                        >> 7U)))) ? ((0xfff80000U & 
                                      ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                                       << 0x12U)) | 
                                     (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index) 
                                       << 0xdU) | (1U 
                                                   & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out))))
            : ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
                      & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                         >> 7U))) ? ((0xffffe000U & 
                                      (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                       << 0xaU)) | 
                                     ((0x80U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                << 5U)) 
                                      | ((0x40U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                   << 5U)) 
                                         | (2U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                  << 1U)))))
                : 0U));
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_done 
        = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r_r0) 
           & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__page_cross)));
    vlSelf->__PVT__qmemimmu_adr_immu = (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__immu_en) 
                                         & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_done))
                                         ? ((0xffffe000U 
                                             & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                << 0xaU)) 
                                            | (0x1ffcU 
                                               & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o))
                                         : ((vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                                             << 0xdU) 
                                            | (0x1ffcU 
                                               & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o)));
    vlSelf->__PVT__or1200_immu_top__DOT__fault = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_done) 
                                                  & (((~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr) 
                                                      & (~ 
                                                         (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                          >> 2U))) 
                                                     | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                        & (~ 
                                                           (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                                                            >> 1U)))));
    vlSelf->__PVT__or1200_immu_top__DOT__miss = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_done) 
                                                 & (~ 
                                                    (((0x1fffU 
                                                       & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                                                          >> 1U)) 
                                                      == 
                                                      (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                                                       >> 0x13U)) 
                                                     & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out))));
    vlSelf->__PVT__or1200_ic_top__DOT__ic_addr = ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read)
                                                   ? vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r
                                                   : vlSelf->__PVT__qmemimmu_adr_immu);
    vlSelf->__PVT__icpu_tag_immu = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__miss)
                                     ? 0xdU : ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__fault)
                                                ? 0xcU
                                                : ((IData)(vlSelf->__PVT__icqmem_err_ic)
                                                    ? 0xbU
                                                    : 1U)));
    vlSelf->__PVT__icpu_err_immu = (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__miss) 
                                     | (IData)(vlSelf->__PVT__or1200_immu_top__DOT__fault)) 
                                    | (IData)(vlSelf->__PVT__icqmem_err_ic));
    vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr = 
        (0x1ffU & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv)
                    ? (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       >> 4U) : (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                                 >> 4U)));
}
