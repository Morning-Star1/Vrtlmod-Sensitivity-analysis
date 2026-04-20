// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_top.h"

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___sequent__TOP__or1200_top__0(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__0\n"); )*/;
    // Init
    CData/*3:0*/ __Vdly__iwb_biu__DOT__burst_len;
    IData/*31:0*/ __Vdly__iwb_adr_o;
    CData/*0:0*/ __Vdly__iwb_biu__DOT__wb_err_cnt;
    CData/*0:0*/ __Vdly__iwb_biu__DOT__wb_ack_cnt;
    // Body
    __Vdly__iwb_biu__DOT__wb_err_cnt = vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt;
    __Vdly__iwb_biu__DOT__burst_len = vlSelf->__PVT__iwb_biu__DOT__burst_len;
    __Vdly__iwb_adr_o = vlSelf->iwb_adr_o;
    __Vdly__iwb_biu__DOT__wb_ack_cnt = vlSelf->__PVT__iwb_biu__DOT__wb_ack_cnt;
    vlSelf->iwb_bte_o = 1U; if (vlSelf->iwb_bte_o__td_) vlSelf->iwb_bte_o__td_->__inject_on_update();
    vlSelf->iwb_cyc_o = (1U & ((~ (IData)(vlSymsp->TOP.iwb_rst_i)) 
                               & ((0U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur))
                                   ? ((IData)(vlSelf->__PVT__icbiu_stb_ic) 
                                      & (IData)(vlSelf->__PVT__iwb_biu__DOT__biu_stb))
                                   : ((1U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur))
                                       ? ((~ (IData)(vlSelf->iwb_stb_o)) 
                                          | (((~ (IData)(vlSymsp->TOP.iwb_err_i)) 
                                              & (~ (IData)(vlSymsp->TOP.iwb_rty_i))) 
                                             & (~ ((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack) 
                                                   & (7U 
                                                      == (IData)(vlSelf->iwb_cti_o))))))
                                       : ((2U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur)) 
                                          & ((~ (IData)(vlSelf->iwb_stb_o)) 
                                             | (((~ (IData)(vlSymsp->TOP.iwb_err_i)) 
                                                 & (~ (IData)(vlSymsp->TOP.iwb_rty_i))) 
                                                & (~ 
                                                   ((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack) 
                                                    & (7U 
                                                       == (IData)(vlSelf->iwb_cti_o))))))))))); if (vlSelf->iwb_cyc_o__td_) vlSelf->iwb_cyc_o__td_->__inject_on_update();
    if (vlSymsp->TOP.iwb_rst_i) {
        vlSelf->iwb_sel_o = 0xfU; if (vlSelf->iwb_sel_o__td_) vlSelf->iwb_sel_o__td_->__inject_on_update();
        vlSelf->iwb_we_o = 0U; if (vlSelf->iwb_we_o__td_) vlSelf->iwb_we_o__td_->__inject_on_update();
        __Vdly__iwb_biu__DOT__wb_err_cnt = 0U;
        vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt = __Vdly__iwb_biu__DOT__wb_err_cnt; if (vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt__td_) vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt__td_->__inject_on_update();
        __Vdly__iwb_biu__DOT__burst_len = 0U;
        vlSelf->__PVT__iwb_biu__DOT__burst_len = __Vdly__iwb_biu__DOT__burst_len; if (vlSelf->__PVT__iwb_biu__DOT__burst_len__td_) vlSelf->__PVT__iwb_biu__DOT__burst_len__td_->__inject_on_update();
        __Vdly__iwb_adr_o = 0U;
        vlSelf->iwb_adr_o = __Vdly__iwb_adr_o; if (vlSelf->iwb_adr_o__td_) vlSelf->iwb_adr_o__td_->__inject_on_update();
        __Vdly__iwb_biu__DOT__wb_ack_cnt = 0U;
    } else {
        if ((0U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur))) {
            vlSelf->iwb_sel_o = 0xfU; if (vlSelf->iwb_sel_o__td_) vlSelf->iwb_sel_o__td_->__inject_on_update();
            vlSelf->iwb_we_o = 0U; if (vlSelf->iwb_we_o__td_) vlSelf->iwb_we_o__td_->__inject_on_update();
            __Vdly__iwb_biu__DOT__burst_len = 2U;
            __Vdly__iwb_adr_o = (0xfffffffcU & vlSelf->__PVT__or1200_ic_top__DOT__ic_addr);
        } else if (((IData)(vlSelf->iwb_stb_o) & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack))) {
            __Vdly__iwb_biu__DOT__burst_len = (0xfU 
                                               & ((IData)(vlSelf->__PVT__iwb_biu__DOT__burst_len) 
                                                  - (IData)(1U)));
            __Vdly__iwb_adr_o = ((0xfffffff3U & __Vdly__iwb_adr_o) 
                                 | (0xcU & (((IData)(1U) 
                                             + (vlSelf->iwb_adr_o 
                                                >> 2U)) 
                                            << 2U)));
        }
        if ((1U & ((0U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur)) 
                   | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
            __Vdly__iwb_biu__DOT__wb_err_cnt = 0U;
            __Vdly__iwb_biu__DOT__wb_ack_cnt = 0U;
        } else {
            if (((IData)(vlSelf->iwb_stb_o) & (IData)(vlSymsp->TOP.iwb_err_i))) {
                __Vdly__iwb_biu__DOT__wb_err_cnt = 
                    (1U & (~ (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt)));
            }
            if (((IData)(vlSelf->iwb_stb_o) & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack))) {
                __Vdly__iwb_biu__DOT__wb_ack_cnt = 
                    (1U & (~ (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack_cnt)));
            }
        }
        vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt = __Vdly__iwb_biu__DOT__wb_err_cnt; if (vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt__td_) vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt__td_->__inject_on_update();
        vlSelf->__PVT__iwb_biu__DOT__burst_len = __Vdly__iwb_biu__DOT__burst_len; if (vlSelf->__PVT__iwb_biu__DOT__burst_len__td_) vlSelf->__PVT__iwb_biu__DOT__burst_len__td_->__inject_on_update();
        vlSelf->iwb_adr_o = __Vdly__iwb_adr_o; if (vlSelf->iwb_adr_o__td_) vlSelf->iwb_adr_o__td_->__inject_on_update();
    }
    vlSelf->__PVT__iwb_biu__DOT__wb_ack_cnt = __Vdly__iwb_biu__DOT__wb_ack_cnt; if (vlSelf->__PVT__iwb_biu__DOT__wb_ack_cnt__td_) vlSelf->__PVT__iwb_biu__DOT__wb_ack_cnt__td_->__inject_on_update();
    vlSelf->iwb_stb_o = ((~ (IData)(vlSymsp->TOP.iwb_rst_i)) 
                         & ((~ ((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack) 
                                & (7U == (IData)(vlSelf->iwb_cti_o)))) 
                            & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_stb_nxt))); if (vlSelf->iwb_stb_o__td_) vlSelf->iwb_stb_o__td_->__inject_on_update();
    vlSelf->iwb_cti_o = ((IData)(vlSymsp->TOP.iwb_rst_i)
                          ? 7U : (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_cti_nxt)); if (vlSelf->iwb_cti_o__td_) vlSelf->iwb_cti_o__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__iwb_biu__DOT__wb_ack_cnt__td_) vlSelf->__PVT__iwb_biu__DOT__wb_ack_cnt__td_->inject_synchronous();
    if (vlSelf->iwb_stb_o__td_) vlSelf->iwb_stb_o__td_->inject_synchronous();
    if (vlSelf->iwb_bte_o__td_) vlSelf->iwb_bte_o__td_->inject_synchronous();
    if (vlSelf->iwb_we_o__td_) vlSelf->iwb_we_o__td_->inject_synchronous();
    if (vlSelf->iwb_cyc_o__td_) vlSelf->iwb_cyc_o__td_->inject_synchronous();
    if (vlSelf->__PVT__iwb_biu__DOT__burst_len__td_) vlSelf->__PVT__iwb_biu__DOT__burst_len__td_->inject_synchronous();
    if (vlSelf->iwb_cti_o__td_) vlSelf->iwb_cti_o__td_->inject_synchronous();
    if (vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt__td_) vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt__td_->inject_synchronous();
    if (vlSelf->iwb_sel_o__td_) vlSelf->iwb_sel_o__td_->inject_synchronous();
    if (vlSelf->iwb_adr_o__td_) vlSelf->iwb_adr_o__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___sequent__TOP__or1200_top__1(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__1\n"); )*/;
    // Init
    CData/*3:0*/ __Vdly__dwb_biu__DOT__burst_len;
    IData/*31:0*/ __Vdly__dwb_adr_o;
    CData/*0:0*/ __Vdly__dwb_biu__DOT__wb_err_cnt;
    CData/*0:0*/ __Vdly__dwb_biu__DOT__wb_ack_cnt;
    // Body
    __Vdly__dwb_biu__DOT__wb_err_cnt = vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt;
    __Vdly__dwb_biu__DOT__burst_len = vlSelf->__PVT__dwb_biu__DOT__burst_len;
    __Vdly__dwb_adr_o = vlSelf->dwb_adr_o;
    __Vdly__dwb_biu__DOT__wb_ack_cnt = vlSelf->__PVT__dwb_biu__DOT__wb_ack_cnt;
    vlSelf->dwb_bte_o = 1U; if (vlSelf->dwb_bte_o__td_) vlSelf->dwb_bte_o__td_->__inject_on_update();
    vlSelf->dwb_cyc_o = (1U & ((~ (IData)(vlSymsp->TOP.dwb_rst_i)) 
                               & ((0U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur))
                                   ? ((IData)(vlSelf->__PVT__dcsb_stb_dc) 
                                      & (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_stb))
                                   : ((1U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur))
                                       ? ((~ (IData)(vlSelf->dwb_stb_o)) 
                                          | (((~ (IData)(vlSymsp->TOP.dwb_err_i)) 
                                              & (~ (IData)(vlSymsp->TOP.dwb_rty_i))) 
                                             & (~ ((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack) 
                                                   & (7U 
                                                      == (IData)(vlSelf->dwb_cti_o))))))
                                       : ((2U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur)) 
                                          & ((~ (IData)(vlSelf->dwb_stb_o)) 
                                             | (((~ (IData)(vlSymsp->TOP.dwb_err_i)) 
                                                 & (~ (IData)(vlSymsp->TOP.dwb_rty_i))) 
                                                & (~ 
                                                   ((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack) 
                                                    & (7U 
                                                       == (IData)(vlSelf->dwb_cti_o))))))))))); if (vlSelf->dwb_cyc_o__td_) vlSelf->dwb_cyc_o__td_->__inject_on_update();
    if (vlSymsp->TOP.dwb_rst_i) {
        vlSelf->dwb_sel_o = 0xfU; if (vlSelf->dwb_sel_o__td_) vlSelf->dwb_sel_o__td_->__inject_on_update();
        vlSelf->dwb_we_o = 0U; if (vlSelf->dwb_we_o__td_) vlSelf->dwb_we_o__td_->__inject_on_update();
        __Vdly__dwb_biu__DOT__wb_err_cnt = 0U;
        vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt = __Vdly__dwb_biu__DOT__wb_err_cnt; if (vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt__td_) vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt__td_->__inject_on_update();
        __Vdly__dwb_biu__DOT__burst_len = 0U;
        vlSelf->__PVT__dwb_biu__DOT__burst_len = __Vdly__dwb_biu__DOT__burst_len; if (vlSelf->__PVT__dwb_biu__DOT__burst_len__td_) vlSelf->__PVT__dwb_biu__DOT__burst_len__td_->__inject_on_update();
        __Vdly__dwb_adr_o = 0U;
        vlSelf->dwb_adr_o = __Vdly__dwb_adr_o; if (vlSelf->dwb_adr_o__td_) vlSelf->dwb_adr_o__td_->__inject_on_update();
        __Vdly__dwb_biu__DOT__wb_ack_cnt = 0U;
    } else {
        if ((0U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur))) {
            vlSelf->dwb_sel_o = vlSelf->__PVT__dcsb_sel_dc; if (vlSelf->dwb_sel_o__td_) vlSelf->dwb_sel_o__td_->__inject_on_update();
            vlSelf->dwb_we_o = vlSelf->__PVT__dcsb_we_dc; if (vlSelf->dwb_we_o__td_) vlSelf->dwb_we_o__td_->__inject_on_update();
            __Vdly__dwb_biu__DOT__burst_len = 2U;
            __Vdly__dwb_adr_o = vlSelf->__PVT__or1200_dc_top__DOT__dc_addr;
        } else if (((IData)(vlSelf->dwb_stb_o) & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack))) {
            __Vdly__dwb_biu__DOT__burst_len = (0xfU 
                                               & ((IData)(vlSelf->__PVT__dwb_biu__DOT__burst_len) 
                                                  - (IData)(1U)));
            __Vdly__dwb_adr_o = ((0xfffffff3U & __Vdly__dwb_adr_o) 
                                 | (0xcU & (((IData)(1U) 
                                             + (vlSelf->dwb_adr_o 
                                                >> 2U)) 
                                            << 2U)));
        }
        if ((1U & ((0U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur)) 
                   | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
            __Vdly__dwb_biu__DOT__wb_err_cnt = 0U;
            __Vdly__dwb_biu__DOT__wb_ack_cnt = 0U;
        } else {
            if (((IData)(vlSelf->dwb_stb_o) & (IData)(vlSymsp->TOP.dwb_err_i))) {
                __Vdly__dwb_biu__DOT__wb_err_cnt = 
                    (1U & (~ (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt)));
            }
            if (((IData)(vlSelf->dwb_stb_o) & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack))) {
                __Vdly__dwb_biu__DOT__wb_ack_cnt = 
                    (1U & (~ (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack_cnt)));
            }
        }
        vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt = __Vdly__dwb_biu__DOT__wb_err_cnt; if (vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt__td_) vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt__td_->__inject_on_update();
        vlSelf->__PVT__dwb_biu__DOT__burst_len = __Vdly__dwb_biu__DOT__burst_len; if (vlSelf->__PVT__dwb_biu__DOT__burst_len__td_) vlSelf->__PVT__dwb_biu__DOT__burst_len__td_->__inject_on_update();
        vlSelf->dwb_adr_o = __Vdly__dwb_adr_o; if (vlSelf->dwb_adr_o__td_) vlSelf->dwb_adr_o__td_->__inject_on_update();
    }
    vlSelf->__PVT__dwb_biu__DOT__wb_ack_cnt = __Vdly__dwb_biu__DOT__wb_ack_cnt; if (vlSelf->__PVT__dwb_biu__DOT__wb_ack_cnt__td_) vlSelf->__PVT__dwb_biu__DOT__wb_ack_cnt__td_->__inject_on_update();
    vlSelf->dwb_stb_o = ((~ (IData)(vlSymsp->TOP.dwb_rst_i)) 
                         & ((~ ((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack) 
                                & (7U == (IData)(vlSelf->dwb_cti_o)))) 
                            & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_stb_nxt))); if (vlSelf->dwb_stb_o__td_) vlSelf->dwb_stb_o__td_->__inject_on_update();
    vlSelf->dwb_cti_o = ((IData)(vlSymsp->TOP.dwb_rst_i)
                          ? 7U : (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_cti_nxt)); if (vlSelf->dwb_cti_o__td_) vlSelf->dwb_cti_o__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->dwb_sel_o__td_) vlSelf->dwb_sel_o__td_->inject_synchronous();
    if (vlSelf->dwb_cti_o__td_) vlSelf->dwb_cti_o__td_->inject_synchronous();
    if (vlSelf->dwb_stb_o__td_) vlSelf->dwb_stb_o__td_->inject_synchronous();
    if (vlSelf->dwb_adr_o__td_) vlSelf->dwb_adr_o__td_->inject_synchronous();
    if (vlSelf->dwb_we_o__td_) vlSelf->dwb_we_o__td_->inject_synchronous();
    if (vlSelf->dwb_cyc_o__td_) vlSelf->dwb_cyc_o__td_->inject_synchronous();
    if (vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt__td_) vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt__td_->inject_synchronous();
    if (vlSelf->dwb_bte_o__td_) vlSelf->dwb_bte_o__td_->inject_synchronous();
    if (vlSelf->__PVT__dwb_biu__DOT__wb_ack_cnt__td_) vlSelf->__PVT__dwb_biu__DOT__wb_ack_cnt__td_->inject_synchronous();
    if (vlSelf->__PVT__dwb_biu__DOT__burst_len__td_) vlSelf->__PVT__dwb_biu__DOT__burst_len__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___sequent__TOP__or1200_top__2(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__2\n"); )*/;
    // Init
    CData/*5:0*/ __Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0;
    SData/*13:0*/ __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0;
    CData/*5:0*/ __Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0;
    IData/*21:0*/ __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0;
    SData/*10:0*/ __Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0;
    IData/*31:0*/ __Vdlyvval__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0;
    SData/*8:0*/ __Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0;
    IData/*19:0*/ __Vdlyvval__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0;
    CData/*5:0*/ __Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0;
    SData/*13:0*/ __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0;
    CData/*5:0*/ __Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0;
    IData/*23:0*/ __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0;
    SData/*10:0*/ __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0;
    CData/*7:0*/ __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0;
    SData/*10:0*/ __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0;
    CData/*7:0*/ __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0;
    SData/*10:0*/ __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0;
    CData/*7:0*/ __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0;
    SData/*10:0*/ __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0;
    CData/*7:0*/ __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0;
    SData/*8:0*/ __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0;
    IData/*20:0*/ __Vdlyvval__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0;
    // Body
    __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0 = 0U;
    __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0 = 0U;
    __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0 = 0U;
    __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0 = 0U;
    __Vdlyvset__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0 = 0U;
    vlSelf->__PVT__or1200_du__DOT__ex_freeze_q = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze; if (vlSelf->__PVT__or1200_du__DOT__ex_freeze_q__td_) vlSelf->__PVT__or1200_du__DOT__ex_freeze_q__td_->__inject_on_update();
    if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en) {
        vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index; if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg__td_->__inject_on_update();
    }
    if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en) {
        vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index; if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg__td_->__inject_on_update();
    }
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en) {
        vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index; if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg__td_->__inject_on_update();
    }
    if (vlSelf->__PVT__or1200_dc_top__DOT__dctag_en) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg 
            = vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg__td_->__inject_on_update();
    }
    if (vlSelf->__PVT__or1200_ic_top__DOT__ictag_en) {
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg 
            = vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg__td_->__inject_on_update();
    }
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en) {
        vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index; if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg__td_->__inject_on_update();
    }
    if (((((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access) 
           & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
          & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                >> 7U))) & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en))) {
        __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0 
            = ((0x3ffeU & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                           >> 0x12U)) | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
        __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index;
    }
    if (((((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access) 
           & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
          & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
             >> 7U)) & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en))) {
        __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0 
            = ((0x3ffff8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                             >> 0xaU)) | ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                 >> 5U)) 
                                          | ((2U & 
                                              (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                               >> 5U)) 
                                             | (1U 
                                                & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                   >> 1U)))));
        __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index;
    }
    if (((((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
            >> 1U) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
          & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                >> 7U))) & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en))) {
        __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0 
            = ((0x3ffeU & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                           >> 0x12U)) | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o));
        __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index;
    }
    if ((((((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read) 
            & (IData)(vlSelf->__PVT__icbiu_ack_biu)) 
           & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit))) 
          | (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv)) 
         & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_en))) {
        __Vdlyvval__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0 
            = ((0xffffeU & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                            >> 0xcU)) | (1U & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv))));
        __Vdlyvset__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0 
            = vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr;
    }
    if (((((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
            >> 1U) & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
          & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
             >> 7U)) & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en))) {
        __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0 
            = ((0xffffe0U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                             >> 8U)) | ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                  >> 5U)) 
                                        | ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                  >> 5U)) 
                                           | ((4U & 
                                               (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                >> 5U)) 
                                              | ((2U 
                                                  & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                     >> 5U)) 
                                                 | (1U 
                                                    & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                       >> 1U)))))));
        __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index;
    }
    if ((0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg 
            = (0x7ffU & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                         >> 2U)); if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg__td_->__inject_on_update();
    }
    if ((8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg 
            = (0x7ffU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                         >> 2U)); if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg__td_->__inject_on_update();
        if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we))) {
            __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0 
                = (0xffU & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram);
            __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0 = 1U;
            __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0 
                = (0x7ffU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                             >> 2U));
        }
        if ((2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we))) {
            __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0 
                = (0xffU & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                            >> 8U));
            __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0 = 1U;
            __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0 
                = (0x7ffU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                             >> 2U));
        }
        if ((4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we))) {
            __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0 
                = (0xffU & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                            >> 0x10U));
            __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0 = 1U;
            __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0 
                = (0x7ffU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                             >> 2U));
        }
        if ((8U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we))) {
            __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0 
                = (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                   >> 0x18U);
            __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0 = 1U;
            __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0 
                = (0x7ffU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                             >> 2U));
        }
    }
    if (((((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read) 
           & (IData)(vlSelf->__PVT__icbiu_ack_biu)) 
          & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit))) 
         & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
            >> 4U))) {
        __Vdlyvval__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0 
            = vlSymsp->TOP.iwb_dat_i;
        __Vdlyvset__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0 
            = (0x7ffU & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                         >> 2U));
    }
    if (((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop) 
           | (6U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) 
          | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dc_block_invalidate)) 
         & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_en))) {
        __Vdlyvval__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0 
            = ((0x1ffffcU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                             >> 0xbU)) | (((~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dc_block_invalidate)) 
                                           & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop) 
                                              & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load) 
                                                 | ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store) 
                                                    & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback))))) 
                                          << 1U));
        __Vdlyvset__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0 
            = vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr;
    }
    vlSelf->dbg_dat_o = ((IData)(vlSelf->__PVT__du_read)
                          ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux
                          : ((IData)(vlSelf->__PVT__du_write)
                              ? vlSymsp->TOP.dbg_dat_i
                              : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b)); if (vlSelf->dbg_dat_o__td_) vlSelf->dbg_dat_o__td_->__inject_on_update();
    if (__Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0) {
        vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[__Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0] 
            = __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0; // if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__td_->__inject_on_update(__Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0);
    }
    if (__Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0) {
        vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[__Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0] 
            = __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0; // if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__td_->__inject_on_update(__Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0);
    }
    if (__Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0) {
        vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[__Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0] 
            = __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0; // if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__td_->__inject_on_update(__Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0);
    }
    if (__Vdlyvset__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0) {
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[__Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0] 
            = __Vdlyvval__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0; // if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__td_->__inject_on_update(__Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0);
    }
    if (__Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0) {
        vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[__Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0] 
            = __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0; // if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__td_->__inject_on_update(__Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0);
    }
    if (__Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0] 
            = __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0; // if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__td_->__inject_on_update(__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0);
    }
    if (__Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0] 
            = __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0; // if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__td_->__inject_on_update(__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0);
    }
    if (__Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0] 
            = __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0; // if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__td_->__inject_on_update(__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0);
    }
    if (__Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0] 
            = __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0; // if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__td_->__inject_on_update(__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0);
    }
    if (__Vdlyvset__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0) {
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[__Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0] 
            = __Vdlyvval__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0; // if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__td_->__inject_on_update(__Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0);
    }
    if (__Vdlyvset__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0] 
            = __Vdlyvval__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0; // if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__td_->__inject_on_update(__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0);
    }
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out 
        = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem
        [vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg]; if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out__td_->__inject_on_update();
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out 
        = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem
        [vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg]; if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out__td_->__inject_on_update();
    vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem
        [vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg];
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
        = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem
        [vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg]; if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out__td_->__inject_on_update();
    vlSelf->__PVT__or1200_dc_top__DOT__from_dcram = 
        ((vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0
          [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg] 
          << 0x18U) | ((vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1
                        [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg] 
                        << 0x10U) | ((vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2
                                      [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg] 
                                      << 8U) | vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3
                                     [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg]))); if (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram__td_) vlSelf->__PVT__or1200_dc_top__DOT__from_dcram__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__td_->inject_synchronous();
    if (vlSelf->dbg_dat_o__td_) vlSelf->dbg_dat_o__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram__td_) vlSelf->__PVT__or1200_dc_top__DOT__from_dcram__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out__td_) vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_du__DOT__ex_freeze_q__td_) vlSelf->__PVT__or1200_du__DOT__ex_freeze_q__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___sequent__TOP__or1200_top__3(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__3\n"); )*/;
    // Init
    CData/*0:0*/ __Vdly__iwb_biu__DOT__biu_err_cnt;
    CData/*0:0*/ __Vdly__iwb_biu__DOT__biu_ack_cnt;
    CData/*0:0*/ __Vdly__dwb_biu__DOT__biu_err_cnt;
    CData/*0:0*/ __Vdly__dwb_biu__DOT__biu_ack_cnt;
    CData/*0:0*/ __Vdly__or1200_immu_top__DOT__icpu_adr_select;
    CData/*1:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state;
    IData/*31:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r;
    CData/*0:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval;
    CData/*3:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt;
    CData/*0:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit;
    CData/*0:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss;
    CData/*2:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state;
    IData/*31:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r;
    CData/*0:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval;
    CData/*0:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store;
    CData/*3:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt;
    CData/*0:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback;
    CData/*0:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush;
    CData/*0:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback;
    CData/*1:0*/ __Vdly__dbg_is_o;
    IData/*31:0*/ __Vdly__or1200_tt__DOT__ttmr;
    IData/*31:0*/ __Vdly__or1200_tt__DOT__ttcr;
    // Body
    __Vdly__or1200_immu_top__DOT__icpu_adr_select = vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select;
    __Vdly__dbg_is_o = vlSelf->dbg_is_o;
    __Vdly__iwb_biu__DOT__biu_err_cnt = vlSelf->__PVT__iwb_biu__DOT__biu_err_cnt;
    __Vdly__iwb_biu__DOT__biu_ack_cnt = vlSelf->__PVT__iwb_biu__DOT__biu_ack_cnt;
    __Vdly__dwb_biu__DOT__biu_err_cnt = vlSelf->__PVT__dwb_biu__DOT__biu_err_cnt;
    __Vdly__or1200_tt__DOT__ttcr = vlSelf->__PVT__or1200_tt__DOT__ttcr;
    __Vdly__or1200_tt__DOT__ttmr = vlSelf->__PVT__or1200_tt__DOT__ttmr;
    __Vdly__dwb_biu__DOT__biu_ack_cnt = vlSelf->__PVT__dwb_biu__DOT__biu_ack_cnt;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state;
    vlSelf->dbg_ack_o = ((~ (IData)(vlSymsp->TOP.rst_i)) 
                         & ((IData)(vlSelf->__PVT__or1200_du__DOT__dbg_ack) 
                            & (IData)(vlSymsp->TOP.dbg_stb_i))); if (vlSelf->dbg_ack_o__td_) vlSelf->dbg_ack_o__td_->__inject_on_update();
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r 
        = ((~ (IData)(vlSymsp->TOP.rst_i)) & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en) 
                                              & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access)))); if (vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r__td_) vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r__td_->__inject_on_update();
    if (vlSymsp->TOP.rst_i) {
        vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r = 0U; if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r__td_) vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r__td_->__inject_on_update();
        vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default = 0x100U; if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default__td_) vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default__td_->__inject_on_update();
        __Vdly__or1200_immu_top__DOT__icpu_adr_select = 1U;
        __Vdly__dbg_is_o = 0U;
        __Vdly__iwb_biu__DOT__biu_err_cnt = 0U;
        vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg = 0U; if (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg__td_) vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg__td_->__inject_on_update();
        __Vdly__iwb_biu__DOT__biu_ack_cnt = 0U;
        __Vdly__dwb_biu__DOT__biu_err_cnt = 0U;
        vlSelf->__PVT__or1200_du__DOT__drr = 0U; if (vlSelf->__PVT__or1200_du__DOT__drr__td_) vlSelf->__PVT__or1200_du__DOT__drr__td_->__inject_on_update();
        __Vdly__or1200_tt__DOT__ttcr = 0U;
        vlSelf->__PVT__or1200_pic__DOT__picsr = 0U; if (vlSelf->__PVT__or1200_pic__DOT__picsr__td_) vlSelf->__PVT__or1200_pic__DOT__picsr__td_->__inject_on_update();
        __Vdly__or1200_tt__DOT__ttmr = 0U;
        vlSelf->__PVT__or1200_pic__DOT__picmr = 0x20000U; if (vlSelf->__PVT__or1200_pic__DOT__picmr__td_) vlSelf->__PVT__or1200_pic__DOT__picmr__td_->__inject_on_update();
        __Vdly__dwb_biu__DOT__biu_ack_cnt = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_->__inject_on_update();
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 0U;
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_->__inject_on_update();
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = 0U;
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss__td_->__inject_on_update();
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback = 0U;
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_->__inject_on_update();
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_->__inject_on_update();
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = 0U;
        vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk = 0U; if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_) vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_->__inject_on_update();
        vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk = 0U; if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_) vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_->__inject_on_update();
    } else {
        vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
            = (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
               >> 0xdU); if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r__td_) vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r__td_->__inject_on_update();
        if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select) {
            vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default = 0x100U; if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default__td_) vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default__td_->__inject_on_update();
            __Vdly__or1200_immu_top__DOT__icpu_adr_select = 0U;
        } else {
            vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o; if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default__td_) vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default__td_->__inject_on_update();
        }
        if ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                   & (~ (IData)((0x14010000U == (0xfc010000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn))))))) {
            __Vdly__dbg_is_o = (3U & (~ (IData)(vlSelf->dbg_is_o)));
        }
        if ((1U & ((0U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur)) 
                   | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
            __Vdly__iwb_biu__DOT__biu_err_cnt = 0U;
            __Vdly__iwb_biu__DOT__biu_ack_cnt = 0U;
        } else {
            if (((IData)(vlSymsp->TOP.iwb_err_i) & (IData)(vlSelf->__PVT__icbiu_err_biu))) {
                __Vdly__iwb_biu__DOT__biu_err_cnt = 
                    (1U & (~ (IData)(vlSelf->__PVT__iwb_biu__DOT__biu_err_cnt)));
            }
            if (vlSelf->__PVT__icbiu_ack_biu) {
                __Vdly__iwb_biu__DOT__biu_ack_cnt = 
                    (1U & (~ (IData)(vlSelf->__PVT__iwb_biu__DOT__biu_ack_cnt)));
            }
        }
        if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                    >> 2U) & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk))))) {
            vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                = vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o; if (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg__td_) vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg__td_->__inject_on_update();
        }
        if ((1U & ((0U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur)) 
                   | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
            __Vdly__dwb_biu__DOT__biu_err_cnt = 0U;
            __Vdly__dwb_biu__DOT__biu_ack_cnt = 0U;
        } else {
            if (((IData)(vlSymsp->TOP.dwb_err_i) & (IData)(vlSelf->__PVT__sbbiu_err_biu))) {
                __Vdly__dwb_biu__DOT__biu_err_cnt = 
                    (1U & (~ (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_err_cnt)));
            }
            if (vlSelf->__PVT__sbbiu_ack_biu) {
                __Vdly__dwb_biu__DOT__biu_ack_cnt = 
                    (1U & (~ (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_ack_cnt)));
            }
        }
        vlSelf->__PVT__or1200_du__DOT__drr = (0x3fffU 
                                              & ((((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                    >> 6U) 
                                                   & (0x15U 
                                                      == 
                                                      (0x7ffU 
                                                       & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) 
                                                  & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))
                                                  ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                                  : 
                                                 ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                                                  | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)))); if (vlSelf->__PVT__or1200_du__DOT__drr__td_) vlSelf->__PVT__or1200_du__DOT__drr__td_->__inject_on_update();
        if (((IData)(vlSelf->__PVT__or1200_tt__DOT__match) 
             & (1U == (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                       >> 0x1eU)))) {
            __Vdly__or1200_tt__DOT__ttcr = 0U;
        } else if ((((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                      >> 0xaU) & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr) 
                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            __Vdly__or1200_tt__DOT__ttcr = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o;
        } else if ((1U & (~ ((((IData)(vlSelf->__PVT__or1200_tt__DOT__match) 
                               & (2U == (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                                         >> 0x1eU))) 
                              | (0U == (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                                        >> 0x1eU))) 
                             | (IData)(vlSymsp->TOP.dbg_stall_i))))) {
            __Vdly__or1200_tt__DOT__ttcr = ((IData)(1U) 
                                            + vlSelf->__PVT__or1200_tt__DOT__ttcr);
        }
        vlSelf->__PVT__or1200_pic__DOT__picsr = (0xfffffU 
                                                 & ((((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                                       >> 9U) 
                                                      & (2U 
                                                         == 
                                                         (3U 
                                                          & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))
                                                     ? 
                                                    (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                     | vlSelf->__PVT__or1200_pic__DOT__um_ints)
                                                     : 
                                                    (vlSelf->__PVT__or1200_pic__DOT__picsr 
                                                     | vlSelf->__PVT__or1200_pic__DOT__um_ints))); if (vlSelf->__PVT__or1200_pic__DOT__picsr__td_) vlSelf->__PVT__or1200_pic__DOT__picsr__td_->__inject_on_update();
        if ((((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
               >> 0xaU) & (~ vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            __Vdly__or1200_tt__DOT__ttmr = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o;
        } else if ((0x20000000U & vlSelf->__PVT__or1200_tt__DOT__ttmr)) {
            __Vdly__or1200_tt__DOT__ttmr = ((0xefffffffU 
                                             & __Vdly__or1200_tt__DOT__ttmr) 
                                            | (0x10000000U 
                                               & ((0xf0000000U 
                                                   & vlSelf->__PVT__or1200_tt__DOT__ttmr) 
                                                  | (0x70000000U 
                                                     & (((IData)(vlSelf->__PVT__or1200_tt__DOT__match) 
                                                         << 0x1cU) 
                                                        & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                                                           >> 1U))))));
        }
        if ((((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
               >> 9U) & (0U == (3U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            vlSelf->__PVT__or1200_pic__DOT__picmr = 
                (0x3ffffU & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                             >> 2U)); if (vlSelf->__PVT__or1200_pic__DOT__picmr__td_) vlSelf->__PVT__or1200_pic__DOT__picmr__td_->__inject_on_update();
        }
        if ((0U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
            if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                  >> 4U) & (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 1U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    = vlSelf->__PVT__qmemimmu_adr_immu;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 1U;
                vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 1U; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_->__inject_on_update();
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit 
                    = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__immu_en) 
                       & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out);
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss = 0U;
            } else {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_->__inject_on_update();
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
            if (((IData)(vlSelf->__PVT__qmemimmu_cycstb_immu) 
                 & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__immu_en) 
                    & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 1U;
            }
            if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    = ((0x1fffU & __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r) 
                       | (0xffffe000U & vlSelf->__PVT__qmemimmu_adr_immu));
            }
            if ((1U & ((((~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                             >> 4U)) | ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
                                        & (~ (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu)))) 
                        | (IData)(vlSelf->__PVT__icbiu_err_biu)) 
                       | ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit) 
                          & (IData)(vlSelf->__PVT__icbiu_ack_biu))))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_->__inject_on_update();
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
            } else if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss) 
                        & (IData)(vlSelf->__PVT__icbiu_ack_biu))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    = ((0xfffffff3U & __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r) 
                       | (0xcU & (((IData)(1U) + (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                                                  >> 2U)) 
                                  << 2U)));
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 2U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt = 8U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
            } else if ((1U & ((~ (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu)) 
                              & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss))))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_->__inject_on_update();
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
            } else if ((1U & ((~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)) 
                              & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__immu_en) 
                                    & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out))))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    = vlSelf->__PVT__qmemimmu_adr_immu;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
            } else {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
            }
            if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
                 & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss = 1U;
            }
        } else if ((2U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
            if ((0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
                if (((IData)(vlSelf->__PVT__icbiu_ack_biu) 
                     & (0U != (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt)))) {
                    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt 
                        = (0xfU & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt) 
                                   - (IData)(4U)));
                    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                        = ((0xfffffff3U & __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r) 
                           | (0xcU & (((IData)(1U) 
                                       + (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                                          >> 2U)) << 2U)));
                } else if (vlSelf->__PVT__icbiu_ack_biu) {
                    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                        = vlSelf->__PVT__qmemimmu_adr_immu;
                    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
                    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_->__inject_on_update();
                }
            } else {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    = vlSelf->__PVT__qmemimmu_adr_immu;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_->__inject_on_update();
            }
        } else {
            __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
        }
        if ((4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
            if ((2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe)))) {
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
                    }
                } else {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = 0U;
                    if ((1U & (~ (IData)(vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe)))) {
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
                    }
                }
            } else if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                     & (~ (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                           >> 1U)))) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 7U;
                } else if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                            & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                               >> 1U))) {
                    if ((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                          | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback)) 
                         & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq)) {
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                            = ((0xffffe000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                                               << 0xbU)) 
                               | (0x1ffcU & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
                        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_->__inject_on_update();
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 1U;
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 2U;
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = 0xcU;
                    } else if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                                & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq))) {
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 6U;
                    } else if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback) 
                                & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq))) {
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = 0U;
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 7U;
                    }
                }
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = 0U;
            } else {
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
            }
        } else if ((2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
            if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback) {
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 1U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_->__inject_on_update();
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = 0xcU;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        = vlSelf->__PVT__qmemdmmu_adr_dmmu;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 2U;
                } else if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                            | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback))) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 7U;
                } else {
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_->__inject_on_update();
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 4U;
                }
            } else {
                if ((1U & ((~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                               >> 3U)) | (IData)(vlSelf->__PVT__sbbiu_err_biu)))) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_->__inject_on_update();
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = 0U;
                }
                if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack) {
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack = 1U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_->__inject_on_update();
                }
                if (((IData)(vlSelf->__PVT__sbbiu_ack_biu) 
                     & (0U != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt 
                        = (0xfU & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt) 
                                   - (IData)(4U)));
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        = ((0xfffffff3U & __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r) 
                           | (0xcU & (((IData)(1U) 
                                       + (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                                          >> 2U)) << 2U)));
                } else if (((IData)(vlSelf->__PVT__sbbiu_ack_biu) 
                            & (~ (IData)((0U != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))))) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 3U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        = vlSelf->__PVT__qmemdmmu_adr_dmmu;
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_->__inject_on_update();
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 0U;
                }
            }
        } else if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
            if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) {
                vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit 
                    = vlSelf->__PVT__qmemdmmu_ci_dmmu; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_->__inject_on_update();
                vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss 
                    = vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss__td_->__inject_on_update();
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback 
                    = (1U & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq);
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                    = vlSelf->__PVT__qmemdmmu_adr_dmmu;
            }
            if (((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                   & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss)) 
                  & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))) 
                 & (~ (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu)))) {
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = 0xcU;
                if ((1U & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq)) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        = ((0xffffe000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                                           << 0xbU)) 
                           | (0x1ffcU & vlSelf->__PVT__qmemdmmu_adr_dmmu));
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_->__inject_on_update();
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 1U;
                } else {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        = vlSelf->__PVT__qmemdmmu_adr_dmmu;
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 1U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_->__inject_on_update();
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 0U;
                }
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 2U;
            } else if ((1U & (((~ (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu)) 
                               | ((~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)) 
                                  & ((IData)(vlSelf->__PVT__sbbiu_ack_biu) 
                                     | (IData)(vlSelf->__PVT__sbbiu_err_biu)))) 
                              | ((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                   & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss))) 
                                  & (~ (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu))) 
                                 & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)))))) {
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
                vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_->__inject_on_update();
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 0U;
                vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit = 0U; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_->__inject_on_update();
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback = 0U;
            }
            __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = 0U;
        } else if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                     >> 3U) & (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu))) {
            __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 1U;
            __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = 1U;
            __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store 
                = (1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                         >> 3U));
            vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load 
                = (1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                            >> 3U))); if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_->__inject_on_update();
        }
        if (vlSelf->__PVT__icqmem_rty_ic) {
            if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk) {
                vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk = 1U; if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_) vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_->__inject_on_update();
            }
            if ((4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs)) {
                vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk = 1U; if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_) vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_->__inject_on_update();
            }
        } else {
            vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk = 0U; if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_) vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_->__inject_on_update();
            vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk = 0U; if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_) vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_->__inject_on_update();
        }
    }
    vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done 
        = ((~ (IData)(vlSymsp->TOP.rst_i)) & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en) 
                                              & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o))); if (vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done__td_->__inject_on_update();
    vlSelf->__PVT__iwb_biu__DOT__biu_stb_reg = ((~ (IData)(vlSymsp->TOP.rst_i)) 
                                                & ((~ 
                                                    (((IData)(vlSelf->__PVT__icbiu_stb_ic) 
                                                      & (~ (IData)(vlSelf->__PVT__icbiu_cab_ic))) 
                                                     & (IData)(vlSelf->__PVT__icbiu_ack_biu))) 
                                                   & (IData)(vlSelf->__PVT__icbiu_stb_ic))); if (vlSelf->__PVT__iwb_biu__DOT__biu_stb_reg__td_) vlSelf->__PVT__iwb_biu__DOT__biu_stb_reg__td_->__inject_on_update();
    vlSelf->__PVT__dwb_biu__DOT__biu_stb_reg = ((~ (IData)(vlSymsp->TOP.rst_i)) 
                                                & ((~ 
                                                    (((IData)(vlSelf->__PVT__dcsb_stb_dc) 
                                                      & (~ (IData)(vlSelf->__PVT__dcsb_cab_dc))) 
                                                     & (IData)(vlSelf->__PVT__sbbiu_ack_biu))) 
                                                   & (IData)(vlSelf->__PVT__dcsb_stb_dc))); if (vlSelf->__PVT__dwb_biu__DOT__biu_stb_reg__td_) vlSelf->__PVT__dwb_biu__DOT__biu_stb_reg__td_->__inject_on_update();
    vlSelf->__PVT__or1200_du__DOT__dbg_bp_r = (1U & 
                                               ((~ (IData)(vlSymsp->TOP.rst_i)) 
                                                & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)
                                                    ? 
                                                   (0U 
                                                    != (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                    : 
                                                   (((0U 
                                                      != (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)) 
                                                     | ((~ (IData)(
                                                                   (0x14010000U 
                                                                    == 
                                                                    (0xfc010000U 
                                                                     & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn)))) 
                                                        & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                                                           >> 0x16U))) 
                                                    | (((0U 
                                                         != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)) 
                                                        & (6U 
                                                           != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) 
                                                       & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                                                          >> 0x17U)))))); if (vlSelf->__PVT__or1200_du__DOT__dbg_bp_r__td_) vlSelf->__PVT__or1200_du__DOT__dbg_bp_r__td_->__inject_on_update();
    vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select 
        = __Vdly__or1200_immu_top__DOT__icpu_adr_select; if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select__td_) vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select__td_->__inject_on_update();
    vlSelf->dbg_is_o = __Vdly__dbg_is_o; if (vlSelf->dbg_is_o__td_) vlSelf->dbg_is_o__td_->__inject_on_update();
    vlSelf->__PVT__iwb_biu__DOT__biu_err_cnt = __Vdly__iwb_biu__DOT__biu_err_cnt; if (vlSelf->__PVT__iwb_biu__DOT__biu_err_cnt__td_) vlSelf->__PVT__iwb_biu__DOT__biu_err_cnt__td_->__inject_on_update();
    vlSelf->__PVT__iwb_biu__DOT__biu_ack_cnt = __Vdly__iwb_biu__DOT__biu_ack_cnt; if (vlSelf->__PVT__iwb_biu__DOT__biu_ack_cnt__td_) vlSelf->__PVT__iwb_biu__DOT__biu_ack_cnt__td_->__inject_on_update();
    vlSelf->__PVT__dwb_biu__DOT__biu_err_cnt = __Vdly__dwb_biu__DOT__biu_err_cnt; if (vlSelf->__PVT__dwb_biu__DOT__biu_err_cnt__td_) vlSelf->__PVT__dwb_biu__DOT__biu_err_cnt__td_->__inject_on_update();
    vlSelf->__PVT__or1200_tt__DOT__ttcr = __Vdly__or1200_tt__DOT__ttcr; if (vlSelf->__PVT__or1200_tt__DOT__ttcr__td_) vlSelf->__PVT__or1200_tt__DOT__ttcr__td_->__inject_on_update();
    vlSelf->__PVT__or1200_tt__DOT__ttmr = __Vdly__or1200_tt__DOT__ttmr; if (vlSelf->__PVT__or1200_tt__DOT__ttmr__td_) vlSelf->__PVT__or1200_tt__DOT__ttmr__td_->__inject_on_update();
    vlSelf->__PVT__dwb_biu__DOT__biu_ack_cnt = __Vdly__dwb_biu__DOT__biu_ack_cnt; if (vlSelf->__PVT__dwb_biu__DOT__biu_ack_cnt__td_) vlSelf->__PVT__dwb_biu__DOT__biu_ack_cnt__td_->__inject_on_update();
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt__td_->__inject_on_update();
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss__td_->__inject_on_update();
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit__td_->__inject_on_update();
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval__td_->__inject_on_update();
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state__td_->__inject_on_update();
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r; if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r__td_->__inject_on_update();
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush__td_->__inject_on_update();
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback__td_->__inject_on_update();
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r__td_->__inject_on_update();
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt__td_->__inject_on_update();
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval__td_->__inject_on_update();
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback__td_->__inject_on_update();
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store__td_->__inject_on_update();
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state; if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state__td_->__inject_on_update();
    vlSelf->__PVT__or1200_du__DOT__dbg_ack = ((~ (IData)(vlSymsp->TOP.rst_i)) 
                                              & (IData)(vlSymsp->TOP.dbg_stb_i)); if (vlSelf->__PVT__or1200_du__DOT__dbg_ack__td_) vlSelf->__PVT__or1200_du__DOT__dbg_ack__td_->__inject_on_update();
    vlSelf->__PVT__or1200_tt__DOT__match = ((0xfffffffU 
                                             & vlSelf->__PVT__or1200_tt__DOT__ttmr) 
                                            == (0xfffffffU 
                                                & vlSelf->__PVT__or1200_tt__DOT__ttcr)); if (vlSelf->__PVT__or1200_tt__DOT__match__td_) vlSelf->__PVT__or1200_tt__DOT__match__td_->__inject_on_update();
    vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss 
        = (1U & (((0x7ffffU & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                               >> 1U)) != (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                                           >> 0xdU)) 
                 | (~ vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq))); if (vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss__td_) vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss__td_->__inject_on_update();
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read 
        = (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
            & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)) 
           | ((~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval)) 
              & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load))); if (vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read__td_) vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read__td_->__inject_on_update();
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack 
        = ((((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
             & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval)) 
            & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss))) 
           & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit))); if (vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack__td_) vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__iwb_biu__DOT__biu_stb_reg__td_) vlSelf->__PVT__iwb_biu__DOT__biu_stb_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_) vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read__td_) vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select__td_) vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss__td_) vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss__td_->inject_synchronous();
    if (vlSelf->__PVT__iwb_biu__DOT__biu_ack_cnt__td_) vlSelf->__PVT__iwb_biu__DOT__biu_ack_cnt__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r__td_) vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done__td_->inject_synchronous();
    if (vlSelf->dbg_is_o__td_) vlSelf->dbg_is_o__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_->inject_synchronous();
    if (vlSelf->__PVT__dwb_biu__DOT__biu_err_cnt__td_) vlSelf->__PVT__dwb_biu__DOT__biu_err_cnt__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss__td_->inject_synchronous();
    if (vlSelf->__PVT__iwb_biu__DOT__biu_err_cnt__td_) vlSelf->__PVT__iwb_biu__DOT__biu_err_cnt__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack__td_) vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack__td_->inject_synchronous();
    if (vlSelf->__PVT__dwb_biu__DOT__biu_ack_cnt__td_) vlSelf->__PVT__dwb_biu__DOT__biu_ack_cnt__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store__td_->inject_synchronous();
    if (vlSelf->dbg_ack_o__td_) vlSelf->dbg_ack_o__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_) vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_du__DOT__dbg_bp_r__td_) vlSelf->__PVT__or1200_du__DOT__dbg_bp_r__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_pic__DOT__picmr__td_) vlSelf->__PVT__or1200_pic__DOT__picmr__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_tt__DOT__ttmr__td_) vlSelf->__PVT__or1200_tt__DOT__ttmr__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r__td_) vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_tt__DOT__ttcr__td_) vlSelf->__PVT__or1200_tt__DOT__ttcr__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg__td_) vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_du__DOT__drr__td_) vlSelf->__PVT__or1200_du__DOT__drr__td_->inject_synchronous();
    if (vlSelf->__PVT__dwb_biu__DOT__biu_stb_reg__td_) vlSelf->__PVT__dwb_biu__DOT__biu_stb_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_tt__DOT__match__td_) vlSelf->__PVT__or1200_tt__DOT__match__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_du__DOT__dbg_ack__td_) vlSelf->__PVT__or1200_du__DOT__dbg_ack__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default__td_) vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r__td_) vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_pic__DOT__picsr__td_) vlSelf->__PVT__or1200_pic__DOT__picsr__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___sequent__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__4\n"); )*/;
    // Body
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load 
        = ((((3U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
             & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                >> 3U)) & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback))) 
           & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack))); if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load__td_->__inject_on_update();
    vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r 
        = ((~ (IData)(vlSymsp->TOP.rst_i)) & (((IData)(vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r) 
                                               & (~ (IData)(vlSymsp->TOP.dbg_stall_i))) 
                                              & (0U 
                                                 != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))); if (vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r__td_) vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r__td_->__inject_on_update();
    if (vlSymsp->TOP.rst_i) {
        vlSelf->__PVT__or1200_du__DOT__dmr1 = 0U; if (vlSelf->__PVT__or1200_du__DOT__dmr1__td_) vlSelf->__PVT__or1200_du__DOT__dmr1__td_->__inject_on_update();
        vlSelf->__PVT__or1200_du__DOT__dsr = 0U; if (vlSelf->__PVT__or1200_du__DOT__dsr__td_) vlSelf->__PVT__or1200_du__DOT__dsr__td_->__inject_on_update();
    } else {
        if ((((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
               >> 6U) & (0x10U == (0x7ffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            vlSelf->__PVT__or1200_du__DOT__dmr1 = (0xc00000U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o); if (vlSelf->__PVT__or1200_du__DOT__dmr1__td_) vlSelf->__PVT__or1200_du__DOT__dmr1__td_->__inject_on_update();
        }
        if ((((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
               >> 6U) & (0x14U == (0x7ffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr))) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            vlSelf->__PVT__or1200_du__DOT__dsr = (0x3fffU 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o); if (vlSelf->__PVT__or1200_du__DOT__dsr__td_) vlSelf->__PVT__or1200_du__DOT__dsr__td_->__inject_on_update();
        }
    }
    vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r = 
        ((~ (IData)(vlSymsp->TOP.rst_i)) & (IData)(vlSymsp->TOP.dbg_stall_i)); if (vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r__td_) vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__or1200_du__DOT__dmr1__td_) vlSelf->__PVT__or1200_du__DOT__dmr1__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load__td_) vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r__td_) vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r__td_) vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_du__DOT__dsr__td_) vlSelf->__PVT__or1200_du__DOT__dsr__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___sequent__TOP__or1200_top__5(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__5\n"); )*/;
    // Body
    vlSelf->__PVT__or1200_dmmu_top__DOT__miss = ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done) 
                                                 & (~ 
                                                    (((0x1fffU 
                                                       & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                                                          >> 1U)) 
                                                      == 
                                                      (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                                                       >> 0x13U)) 
                                                     & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out)))); if (vlSelf->__PVT__or1200_dmmu_top__DOT__miss__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__miss__td_->__inject_on_update();
    vlSelf->__PVT__icpu_adr_immu = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select)
                                     ? 0x100U : vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default); if (vlSelf->__PVT__icpu_adr_immu__td_) vlSelf->__PVT__icpu_adr_immu__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__miss__td_) vlSelf->__PVT__or1200_dmmu_top__DOT__miss__td_->inject_synchronous();
    if (vlSelf->__PVT__icpu_adr_immu__td_) vlSelf->__PVT__icpu_adr_immu__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___combo__TOP__or1200_top__0(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__0\n"); )*/;
    // Body
    vlSelf->__PVT__iwb_biu__DOT__wb_ack = (((IData)(vlSymsp->TOP.iwb_ack_i) 
                                            & (~ (IData)(vlSymsp->TOP.iwb_err_i))) 
                                           & (~ (IData)(vlSymsp->TOP.iwb_rty_i)));
    vlSelf->__PVT__dwb_biu__DOT__wb_ack = (((IData)(vlSymsp->TOP.dwb_ack_i) 
                                            & (~ (IData)(vlSymsp->TOP.dwb_err_i))) 
                                           & (~ (IData)(vlSymsp->TOP.dwb_rty_i)));
    vlSelf->__PVT__du_write = ((IData)(vlSymsp->TOP.dbg_stb_i) 
                               & (IData)(vlSymsp->TOP.dbg_we_i));
    vlSelf->__PVT__du_read = ((IData)(vlSymsp->TOP.dbg_stb_i) 
                              & (~ (IData)(vlSymsp->TOP.dbg_we_i)));
    vlSelf->__PVT__or1200_pic__DOT__um_ints = (vlSymsp->TOP.pic_ints_i 
                                               & (3U 
                                                  | (vlSelf->__PVT__or1200_pic__DOT__picmr 
                                                     << 2U)));
    vlSelf->__PVT__icbiu_cab_ic = ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 4U) & ((((1U 
                                                 == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
                                                & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)) 
                                               & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit))) 
                                              | (2U 
                                                 == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))));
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
    vlSelf->__PVT__or1200_dc_top__DOT__to_dcram = ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)
                                                    ? vlSymsp->TOP.dwb_dat_i
                                                    : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o);
    vlSelf->__PVT__dcsb_sel_dc = (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 3U) & (2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)))
                                   ? 0xfU : (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o));
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_with_eval 
        = (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
            & (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu)) 
           | ((~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)) 
              & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit)));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___combo__TOP__or1200_top__1(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__1\n"); )*/;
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
    vlSelf->__PVT__or1200_ic_top__DOT__ictag_en = (1U 
                                                   & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv) 
                                                      | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                         >> 4U)));
    vlSelf->__PVT__or1200_dc_top__DOT__dctag_en = (1U 
                                                   & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dc_block_invalidate) 
                                                      | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                         >> 3U)));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___sequent__TOP__or1200_top__6(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__6\n"); )*/;
    // Body
    vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur = 
        ((IData)(vlSymsp->TOP.iwb_rst_i) ? 0U : (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_nxt)); if (vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur__td_) vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur__td_) vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___sequent__TOP__or1200_top__7(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__7\n"); )*/;
    // Body
    vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur = 
        ((IData)(vlSymsp->TOP.dwb_rst_i) ? 0U : (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_nxt)); if (vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur__td_) vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur__td_) vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___combo__TOP__or1200_top__2(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__2\n"); )*/;
    // Init
    CData/*0:0*/ __PVT__or1200_dc_top__DOT__dcfsm_first_hit_ack;
    // Body
    vlSelf->__PVT__icbiu_err_biu = ((((1U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur)) 
                                      & (IData)(vlSymsp->TOP.iwb_err_i)) 
                                     & (IData)(vlSelf->iwb_stb_o)) 
                                    & (~ ((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_err_cnt) 
                                          ^ (IData)(vlSelf->__PVT__iwb_biu__DOT__biu_err_cnt))));
    vlSelf->__PVT__icbiu_ack_biu = ((((1U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur)) 
                                      & (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack)) 
                                     & (IData)(vlSelf->iwb_stb_o)) 
                                    & (~ ((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack_cnt) 
                                          ^ (IData)(vlSelf->__PVT__iwb_biu__DOT__biu_ack_cnt))));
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
    vlSelf->__PVT__sbbiu_err_biu = ((((1U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur)) 
                                      & (IData)(vlSymsp->TOP.dwb_err_i)) 
                                     & (IData)(vlSelf->dwb_stb_o)) 
                                    & (~ ((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_err_cnt) 
                                          ^ (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_err_cnt))));
    vlSelf->__PVT__sbbiu_ack_biu = ((((1U == (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_fsm_state_cur)) 
                                      & (IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack)) 
                                     & (IData)(vlSelf->dwb_stb_o)) 
                                    & (~ ((IData)(vlSelf->__PVT__dwb_biu__DOT__wb_ack_cnt) 
                                          ^ (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_ack_cnt))));
    vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss 
        = (1U & (((0x7ffffU & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                               >> 2U)) != (vlSelf->__PVT__qmemdmmu_adr_dmmu 
                                           >> 0xdU)) 
                 | (~ (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                       >> 1U))));
    vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_miss_ack 
        = (((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
            & (IData)(vlSelf->__PVT__icbiu_ack_biu)) 
           & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack)));
    if ((0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        vlSelf->__PVT__icqmem_err_ic = ((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)) 
                                        & (IData)(vlSelf->__PVT__icbiu_err_biu));
        vlSelf->__PVT__icqmem_ack_ic = ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack) 
                                        | (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_miss_ack));
    } else {
        vlSelf->__PVT__icqmem_err_ic = vlSelf->__PVT__icbiu_err_biu;
        vlSelf->__PVT__icqmem_ack_ic = vlSelf->__PVT__icbiu_ack_biu;
    }
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__tagram_we_end_of_loadstore_loop 
        = (((2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
            & (IData)(vlSelf->__PVT__sbbiu_ack_biu)) 
           & (~ (IData)((0U != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))));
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
    vlSelf->__PVT__icqmem_dat_ic = ((1U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_first_miss_ack) 
                                           | (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                 >> 4U))))
                                     ? vlSymsp->TOP.iwb_dat_i
                                     : vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem
                                    [vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg]);
    vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr = 
        (0x1ffU & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dc_block_invalidate)
                    ? (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       >> 4U) : (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                                 >> 4U)));
    vlSelf->__PVT__or1200_dc_top__DOT__dcram_we = (0xfU 
                                                   & ((((- (IData)((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_hit_writethrough_ack))) 
                                                        | (- (IData)((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load)))) 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o)) 
                                                      | (- (IData)(
                                                                   (((2U 
                                                                      == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
                                                                     & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)) 
                                                                    & (IData)(vlSelf->__PVT__sbbiu_ack_biu))))));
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
    vlSelf->__PVT__icqmem_rty_ic = (1U & ((~ (IData)(vlSelf->__PVT__icqmem_ack_ic)) 
                                          & (~ (IData)(vlSelf->__PVT__icqmem_err_ic))));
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

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___combo__TOP__or1200_top__3(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__3\n"); )*/;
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
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index 
        = (0x3fU & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access)
                     ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr
                     : (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
                        >> 0xdU)));
    vlSelf->__PVT__or1200_immu_top__DOT__page_cross 
        = ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
            >> 0xdU) != vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r);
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
        = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r) 
           & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__page_cross)));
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
    vlSelf->__PVT__dcsb_cab_dc = (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 3U) & (2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) 
                                  & (IData)(vlSelf->__PVT__dcsb_stb_dc));
    vlSelf->__PVT__dwb_biu__DOT__biu_stb = ((IData)(vlSelf->__PVT__dcsb_stb_dc) 
                                            & (IData)(vlSelf->__PVT__dwb_biu__DOT__biu_stb_reg));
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
    vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr = 
        (0x1ffU & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv)
                    ? (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                       >> 4U) : (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                                 >> 4U)));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___combo__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__4\n"); )*/;
    // Body
    vlSelf->__PVT__or1200_du__DOT__except_stop = 0U;
    vlSelf->__PVT__or1200_du__DOT__except_stop = ((
                                                   (((((((0x2000U 
                                                          == 
                                                          (0x2000U 
                                                           & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))) 
                                                         | (0x1000U 
                                                            == 
                                                            (0x3000U 
                                                             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                                                        | (0x800U 
                                                           == 
                                                           (0x3800U 
                                                            & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                                                       | (0x400U 
                                                          == 
                                                          (0x3c00U 
                                                           & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                                                      | (0x200U 
                                                         == 
                                                         (0x3e00U 
                                                          & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                                                     | (0x100U 
                                                        == 
                                                        (0x3f00U 
                                                         & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                                                    | (0x80U 
                                                       == 
                                                       (0x3f80U 
                                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))) 
                                                   | (0x40U 
                                                      == 
                                                      (0x3fc0U 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))))
                                                   ? 
                                                  ((0x2000U 
                                                    == 
                                                    (0x2000U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                    ? 
                                                   (0x10U 
                                                    | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                    : 
                                                   ((0x1000U 
                                                     == 
                                                     (0x3000U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                     ? 
                                                    (0x80U 
                                                     | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                     : 
                                                    ((0x800U 
                                                      == 
                                                      (0x3800U 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                      ? 
                                                     (0x200U 
                                                      | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                      : 
                                                     ((0x400U 
                                                       == 
                                                       (0x3c00U 
                                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                       ? 
                                                      (8U 
                                                       | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                       : 
                                                      ((0x200U 
                                                        == 
                                                        (0x3e00U 
                                                         & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                        ? 
                                                       (2U 
                                                        | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                        : 
                                                       ((0x100U 
                                                         == 
                                                         (0x3f00U 
                                                          & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                         ? 
                                                        (0x40U 
                                                         | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                         : 
                                                        ((0x80U 
                                                          == 
                                                          (0x3f80U 
                                                           & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                          ? 
                                                         (0x20U 
                                                          | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                          : 
                                                         (0x100U 
                                                          | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)))))))))
                                                   : 
                                                  ((0x20U 
                                                    == 
                                                    (0x3fe0U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                    ? 
                                                   (4U 
                                                    | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                    : 
                                                   ((0x10U 
                                                     == 
                                                     (0x3ff0U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                     ? 
                                                    (2U 
                                                     | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                     : 
                                                    ((8U 
                                                      == 
                                                      (0x3ff8U 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                      ? 
                                                     (0x400U 
                                                      | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                      : 
                                                     ((4U 
                                                       == 
                                                       (0x3ffcU 
                                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                       ? 
                                                      ((0x1fffU 
                                                        & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)) 
                                                       | (0x2000U 
                                                          & ((~ (IData)(vlSelf->__PVT__or1200_du__DOT__ex_freeze_q)) 
                                                             << 0xdU)))
                                                       : 
                                                      ((2U 
                                                        == 
                                                        (0x3ffeU 
                                                         & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop)))
                                                        ? 
                                                       (0x1000U 
                                                        | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                        : 
                                                       ((1U 
                                                         == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))
                                                         ? 
                                                        ((0x37ffU 
                                                          & (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)) 
                                                         | (0x800U 
                                                            & ((~ (IData)(vlSelf->__PVT__or1200_du__DOT__ex_freeze_q)) 
                                                               << 0xbU)))
                                                         : 0U)))))));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_top___combo__TOP__or1200_top__5(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__5\n"); )*/;
    // Body
    if (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__immu_en) {
        vlSelf->__PVT__or1200_immu_top__DOT__itlb_en 
            = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_cycstb_o;
        vlSelf->__PVT__qmemimmu_cycstb_immu = (((((~ 
                                                   ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__miss) 
                                                    | (IData)(vlSelf->__PVT__or1200_immu_top__DOT__fault))) 
                                                  & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_cycstb_o)) 
                                                 & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__page_cross))) 
                                                & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_done)) 
                                               & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access)));
    } else {
        vlSelf->__PVT__or1200_immu_top__DOT__itlb_en = 0U;
        vlSelf->__PVT__qmemimmu_cycstb_immu = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_cycstb_o) 
                                               & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__page_cross)));
    }
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en 
        = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en) 
           | ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access) 
              & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                    >> 7U))));
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en 
        = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en) 
           | ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access) 
              & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr 
                 >> 7U)));
    vlSelf->__PVT__icbiu_stb_ic = ((0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                    ? (IData)(vlSelf->__PVT__or1200_ic_top__DOT__icfsm_biu_read)
                                    : (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu));
    vlSelf->__PVT__iwb_biu__DOT__biu_stb = ((IData)(vlSelf->__PVT__icbiu_stb_ic) 
                                            & (IData)(vlSelf->__PVT__iwb_biu__DOT__biu_stb_reg));
    if ((0U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur))) {
        if (((IData)(vlSelf->__PVT__icbiu_stb_ic) & (IData)(vlSelf->__PVT__iwb_biu__DOT__biu_stb))) {
            vlSelf->__PVT__iwb_biu__DOT__wb_stb_nxt = 1U;
            vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_nxt = 1U;
        } else {
            vlSelf->__PVT__iwb_biu__DOT__wb_stb_nxt = 0U;
            vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_nxt = 0U;
        }
    } else if ((1U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur))) {
        vlSelf->__PVT__iwb_biu__DOT__wb_stb_nxt = (1U 
                                                   & (((~ (IData)(vlSelf->iwb_stb_o)) 
                                                       | (((~ (IData)(vlSymsp->TOP.iwb_err_i)) 
                                                           & (~ (IData)(vlSymsp->TOP.iwb_rty_i))) 
                                                          & (~ (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack)))) 
                                                      | (((~ (IData)(vlSymsp->TOP.iwb_err_i)) 
                                                          & (~ (IData)(vlSymsp->TOP.iwb_rty_i))) 
                                                         & (2U 
                                                            == (IData)(vlSelf->iwb_cti_o)))));
        vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_nxt 
            = (((((((~ (IData)(vlSelf->__PVT__icbiu_stb_ic)) 
                    | (~ (IData)(vlSelf->__PVT__iwb_biu__DOT__biu_stb))) 
                   | (~ (IData)(vlSelf->__PVT__icbiu_cab_ic))) 
                  | (0xfU != (IData)(vlSelf->iwb_sel_o))) 
                 | (IData)(vlSelf->iwb_we_o)) & (2U 
                                                 == (IData)(vlSelf->iwb_cti_o)))
                ? 2U : (((((IData)(vlSymsp->TOP.iwb_err_i) 
                           | (IData)(vlSymsp->TOP.iwb_rty_i)) 
                          | ((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack) 
                             & (7U == (IData)(vlSelf->iwb_cti_o)))) 
                         & (IData)(vlSelf->iwb_stb_o))
                         ? 0U : 1U));
    } else {
        vlSelf->__PVT__iwb_biu__DOT__wb_stb_nxt = (1U 
                                                   & ((2U 
                                                       == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur)) 
                                                      & ((~ (IData)(vlSelf->iwb_stb_o)) 
                                                         | (((~ (IData)(vlSymsp->TOP.iwb_err_i)) 
                                                             & (~ (IData)(vlSymsp->TOP.iwb_rty_i))) 
                                                            & (~ 
                                                               ((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack) 
                                                                & (7U 
                                                                   == (IData)(vlSelf->iwb_cti_o))))))));
        vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_nxt 
            = ((2U == (IData)(vlSelf->__PVT__iwb_biu__DOT__wb_fsm_state_cur))
                ? (((((IData)(vlSymsp->TOP.iwb_err_i) 
                      | (IData)(vlSymsp->TOP.iwb_rty_i)) 
                     | ((IData)(vlSelf->__PVT__iwb_biu__DOT__wb_ack) 
                        & (7U == (IData)(vlSelf->iwb_cti_o)))) 
                    & (IData)(vlSelf->iwb_stb_o)) ? 0U
                    : 2U) : 0U);
    }
}
