// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_cpu.h"

extern const VlUnpacked<CData/*0:0*/, 512> Vor1200_top__ConstPool__TABLE_hd6800784_0;
extern const VlUnpacked<CData/*1:0*/, 512> Vor1200_top__ConstPool__TABLE_h511b4586_0;

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__0(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__0\n"); )*/;
    // Init
    SData/*8:0*/ __Vtableidx2;
    CData/*0:0*/ __Vdly__or1200_genpc__DOT__wait_lsu;
    CData/*0:0*/ __Vdly__or1200_genpc__DOT__pcreg_select;
    CData/*0:0*/ __Vdly__or1200_operandmuxes__DOT__saved_a;
    CData/*0:0*/ __Vdly__or1200_operandmuxes__DOT__saved_b;
    CData/*1:0*/ __Vdly__or1200_mult_mac__DOT__mul_stall_count;
    QData/*63:0*/ __Vdly__or1200_mult_mac__DOT__div_quot_r;
    CData/*0:0*/ __Vdly__or1200_mult_mac__DOT__div_free;
    CData/*5:0*/ __Vdly__or1200_mult_mac__DOT__div_cntr;
    CData/*2:0*/ __Vdly__or1200_freeze__DOT__multicycle_cnt;
    // Body
    __Vdly__or1200_mult_mac__DOT__mul_stall_count = vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count;
    __Vdly__or1200_mult_mac__DOT__div_cntr = vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr;
    __Vdly__or1200_mult_mac__DOT__div_free = vlSelf->__PVT__or1200_mult_mac__DOT__div_free;
    __Vdly__or1200_mult_mac__DOT__div_quot_r = vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r;
    __Vdly__or1200_genpc__DOT__wait_lsu = vlSelf->__PVT__or1200_genpc__DOT__wait_lsu;
    __Vdly__or1200_operandmuxes__DOT__saved_b = vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b;
    __Vdly__or1200_freeze__DOT__multicycle_cnt = vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt;
    __Vdly__or1200_genpc__DOT__pcreg_select = vlSelf->__PVT__or1200_genpc__DOT__pcreg_select;
    __Vdly__or1200_operandmuxes__DOT__saved_a = vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a;
    vlSelf->__PVT__or1200_if__DOT__if_bypass_reg = 
        ((~ (IData)(vlSymsp->TOP.rst_i)) & (IData)(vlSelf->__PVT__or1200_if__DOT__if_bypass)); if (vlSelf->__PVT__or1200_if__DOT__if_bypass_reg__td_) vlSelf->__PVT__or1200_if__DOT__if_bypass_reg__td_->__inject_on_update();
    if (vlSymsp->TOP.rst_i) {
        vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r = 0ULL; if (vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r__td_) vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r__td_->__inject_on_update();
        __Vdly__or1200_mult_mac__DOT__mul_stall_count = 0U;
        vlSelf->__PVT__wb_forw = 0U; if (vlSelf->__PVT__wb_forw__td_) vlSelf->__PVT__wb_forw__td_->__inject_on_update();
        __Vdly__or1200_mult_mac__DOT__div_quot_r = 0ULL;
        __Vdly__or1200_mult_mac__DOT__div_free = 1U;
        __Vdly__or1200_mult_mac__DOT__div_cntr = 0U;
        __Vdly__or1200_genpc__DOT__wait_lsu = 0U;
        vlSelf->__PVT__or1200_if__DOT__insn_saved = 0x14410000U; if (vlSelf->__PVT__or1200_if__DOT__insn_saved__td_) vlSelf->__PVT__or1200_if__DOT__insn_saved__td_->__inject_on_update();
        vlSelf->__PVT__except_align = 0U; if (vlSelf->__PVT__except_align__td_) vlSelf->__PVT__except_align__td_->__inject_on_update();
        vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r = 0U; if (vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r__td_) vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r__td_->__inject_on_update();
        vlSelf->__PVT__wbforw_valid = 0U; if (vlSelf->__PVT__wbforw_valid__td_) vlSelf->__PVT__wbforw_valid__td_->__inject_on_update();
        __Vdly__or1200_freeze__DOT__multicycle_cnt = 0U;
        vlSelf->__PVT__operand_b = 0U; if (vlSelf->__PVT__operand_b__td_) vlSelf->__PVT__operand_b__td_->__inject_on_update();
        __Vdly__or1200_operandmuxes__DOT__saved_b = 0U;
        vlSelf->__PVT__or1200_genpc__DOT__pcreg_default = 0x3cU; if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default__td_) vlSelf->__PVT__or1200_genpc__DOT__pcreg_default__td_->__inject_on_update();
        __Vdly__or1200_genpc__DOT__pcreg_select = 1U;
        vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op = 0U; if (vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op__td_) vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op__td_->__inject_on_update();
        vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r = 0U; if (vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r__td_) vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r__td_->__inject_on_update();
        vlSelf->__PVT__operand_a = 0U; if (vlSelf->__PVT__operand_a__td_) vlSelf->__PVT__operand_a__td_->__inject_on_update();
        __Vdly__or1200_operandmuxes__DOT__saved_a = 0U;
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 = 0ULL; if (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1__td_) vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1__td_->__inject_on_update();
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved = 0U; if (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved__td_) vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved__td_->__inject_on_update();
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved = 0U; if (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved__td_) vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved__td_->__inject_on_update();
    } else {
        vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
            = vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1; if (vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r__td_) vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r__td_->__inject_on_update();
        __Vdly__or1200_mult_mac__DOT__mul_stall_count 
            = ((0U != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count))
                ? (2U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count) 
                         << 1U)) : ((2U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count) 
                                           << 1U)) 
                                    | ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul) 
                                       & (~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r)))));
        if ((1U & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
            vlSelf->__PVT__wb_forw = vlSelf->__PVT__rf_dataw; if (vlSelf->__PVT__wb_forw__td_) vlSelf->__PVT__wb_forw__td_->__inject_on_update();
            vlSelf->__PVT__wbforw_valid = (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op)); if (vlSelf->__PVT__wbforw_valid__td_) vlSelf->__PVT__wbforw_valid__td_->__inject_on_update();
            vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r 
                = vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum; if (vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r__td_) vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r__td_->__inject_on_update();
        }
        if (vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero) {
            __Vdly__or1200_mult_mac__DOT__div_quot_r = 0ULL;
            __Vdly__or1200_mult_mac__DOT__div_free = 1U;
            __Vdly__or1200_mult_mac__DOT__div_cntr = 0U;
        } else if ((0U != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr))) {
            __Vdly__or1200_mult_mac__DOT__div_quot_r 
                = ((vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                    >> 0x1fU) ? (vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                 << 1U) : (1ULL | (
                                                   ((QData)((IData)(
                                                                    (0x7fffffffU 
                                                                     & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp))) 
                                                    << 0x21U) 
                                                   | ((QData)((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r)) 
                                                      << 1U))));
            __Vdly__or1200_mult_mac__DOT__div_cntr 
                = (0x3fU & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr) 
                            - (IData)(1U)));
        } else if (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div) 
                    & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_free))) {
            __Vdly__or1200_mult_mac__DOT__div_quot_r 
                = ((QData)((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__x)) 
                   << 1U);
            __Vdly__or1200_mult_mac__DOT__div_cntr = 0x20U;
            __Vdly__or1200_mult_mac__DOT__div_free = 0U;
        } else if ((1U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_free) 
                          | (~ (IData)(vlSelf->__PVT__wb_freeze))))) {
            __Vdly__or1200_mult_mac__DOT__div_free = 1U;
        }
        if ((((~ (IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu)) 
              & (0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op))) 
             & (IData)(vlSelf->__PVT__lsu_stall))) {
            __Vdly__or1200_genpc__DOT__wait_lsu = 1U;
        } else if (((IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu) 
                    & (~ (IData)((0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)))))) {
            __Vdly__or1200_genpc__DOT__wait_lsu = 0U;
        }
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe) {
            vlSelf->__PVT__or1200_if__DOT__insn_saved = 0x14410000U; if (vlSelf->__PVT__or1200_if__DOT__insn_saved__td_) vlSelf->__PVT__or1200_if__DOT__insn_saved__td_->__inject_on_update();
        } else if (vlSelf->__PVT__or1200_if__DOT__save_insn) {
            vlSelf->__PVT__or1200_if__DOT__insn_saved 
                = ((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)
                    ? 0x14410000U : vlSymsp->TOP__or1200_top.__PVT__icqmem_dat_ic); if (vlSelf->__PVT__or1200_if__DOT__insn_saved__td_) vlSelf->__PVT__or1200_if__DOT__insn_saved__td_->__inject_on_update();
        } else if ((1U & (~ (IData)(vlSelf->__PVT__if_freeze)))) {
            vlSelf->__PVT__or1200_if__DOT__insn_saved = 0x14410000U; if (vlSelf->__PVT__or1200_if__DOT__insn_saved__td_) vlSelf->__PVT__or1200_if__DOT__insn_saved__td_->__inject_on_update();
        }
        if ((((~ (IData)(vlSelf->__PVT__wb_freeze)) 
              & (IData)(vlSelf->__PVT__id_freeze)) 
             | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe))) {
            vlSelf->__PVT__except_align = 0U; if (vlSelf->__PVT__except_align__td_) vlSelf->__PVT__except_align__td_->__inject_on_update();
            vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op = 0U; if (vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op__td_) vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op__td_->__inject_on_update();
        } else if ((1U & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
            vlSelf->__PVT__except_align = (((((0xcU 
                                               == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op)) 
                                              | (4U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op))) 
                                             | (5U 
                                                == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op))) 
                                            & (IData)(vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum)) 
                                           | ((((0xeU 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op)) 
                                                | (6U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op))) 
                                               | (7U 
                                                  == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op))) 
                                              & (0U 
                                                 != 
                                                 (3U 
                                                  & (IData)(vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum))))); if (vlSelf->__PVT__except_align__td_) vlSelf->__PVT__except_align__td_->__inject_on_update();
            vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op 
                = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op; if (vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op__td_) vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op__td_->__inject_on_update();
        }
        if (((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic) 
             | (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu))) {
            vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r 
                = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_flushpipe; if (vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r__td_) vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r__td_->__inject_on_update();
        } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_flushpipe)))) {
            vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r = 0U; if (vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r__td_) vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r__td_->__inject_on_update();
        }
        if ((0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt))) {
            __Vdly__or1200_freeze__DOT__multicycle_cnt 
                = (7U & ((IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt) 
                         - (IData)(1U)));
        } else if (((0U != (((9U == (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                     >> 0x1aU)) | (0x2dU 
                                                   == 
                                                   (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                    >> 0x1aU)))
                             ? 1U : 0U)) & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
            __Vdly__or1200_freeze__DOT__multicycle_cnt 
                = (((9U == (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                            >> 0x1aU)) | (0x2dU == 
                                          (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                           >> 0x1aU)))
                    ? 1U : 0U);
        }
        if ((((~ (IData)(vlSelf->__PVT__wb_freeze)) 
              & (IData)(vlSelf->__PVT__id_freeze)) 
             & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b)))) {
            vlSelf->__PVT__operand_b = vlSelf->__PVT__muxed_b; if (vlSelf->__PVT__operand_b__td_) vlSelf->__PVT__operand_b__td_->__inject_on_update();
            __Vdly__or1200_operandmuxes__DOT__saved_b = 1U;
        } else if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                          & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b))))) {
            vlSelf->__PVT__operand_b = vlSelf->__PVT__muxed_b; if (vlSelf->__PVT__operand_b__td_) vlSelf->__PVT__operand_b__td_->__inject_on_update();
        } else if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                          & (~ (IData)(vlSelf->__PVT__id_freeze))))) {
            __Vdly__or1200_operandmuxes__DOT__saved_b = 0U;
        }
        if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_select) {
            vlSelf->__PVT__or1200_genpc__DOT__pcreg_default = 0x40U; if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default__td_) vlSelf->__PVT__or1200_genpc__DOT__pcreg_default__td_->__inject_on_update();
            __Vdly__or1200_genpc__DOT__pcreg_select = 0U;
        } else if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we) {
            vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                = (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                   >> 2U); if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default__td_) vlSelf->__PVT__or1200_genpc__DOT__pcreg_default__td_->__inject_on_update();
        } else if ((1U & ((((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r) 
                            | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                           | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start)) 
                          | (((~ (IData)(vlSelf->__PVT__genpc_freeze)) 
                              & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_rty_ic))) 
                             & (~ (IData)(vlSelf->__PVT__genpc_refetch)))))) {
            vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                = (vlSelf->__PVT__or1200_genpc__DOT__pc 
                   >> 2U); if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default__td_) vlSelf->__PVT__or1200_genpc__DOT__pcreg_default__td_->__inject_on_update();
        }
        if ((((~ (IData)(vlSelf->__PVT__wb_freeze)) 
              & (IData)(vlSelf->__PVT__id_freeze)) 
             & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a)))) {
            vlSelf->__PVT__operand_a = vlSelf->__PVT__muxed_a; if (vlSelf->__PVT__operand_a__td_) vlSelf->__PVT__operand_a__td_->__inject_on_update();
            __Vdly__or1200_operandmuxes__DOT__saved_a = 1U;
        } else if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                          & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a))))) {
            vlSelf->__PVT__operand_a = vlSelf->__PVT__muxed_a; if (vlSelf->__PVT__operand_a__td_) vlSelf->__PVT__operand_a__td_->__inject_on_update();
        } else if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                          & (~ (IData)(vlSelf->__PVT__id_freeze))))) {
            __Vdly__or1200_operandmuxes__DOT__saved_a = 0U;
        }
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
            = VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved), 
                          VL_EXTENDS_QI(64,32, vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved)); if (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1__td_) vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1__td_->__inject_on_update();
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
            = vlSelf->__PVT__or1200_mult_mac__DOT__x; if (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved__td_) vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved__td_->__inject_on_update();
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
            = vlSelf->__PVT__or1200_mult_mac__DOT__y; if (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved__td_) vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved__td_->__inject_on_update();
    }
    __Vtableidx2 = (0x30U | ((((0x38U == (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                          >> 0x1aU))
                                ? (((((9U == (0x1fU 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn)) 
                                      | (0xaU == (0x1fU 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn))) 
                                     | (6U == (0x1fU 
                                               & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn))) 
                                    | (0xbU == (0x1fU 
                                                & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn)))
                                    ? 1U : 0U) : ((0x2cU 
                                                   == 
                                                   (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                    >> 0x1aU))
                                                   ? 1U
                                                   : 
                                                  ((0x30U 
                                                    == 
                                                    (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                     >> 0x1aU))
                                                    ? 3U
                                                    : 0U))) 
                              << 7U) | (((IData)(vlSelf->__PVT__wb_freeze) 
                                         << 6U) | (
                                                   ((((0U 
                                                       != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr)) 
                                                      | ((~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r)) 
                                                         & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div))) 
                                                     | ((0U 
                                                         != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count)) 
                                                        | (((~ (IData)(
                                                                       (0U 
                                                                        != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count)))) 
                                                            & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul)) 
                                                           & (~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r))))) 
                                                    << 3U) 
                                                   | (((IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on) 
                                                       << 1U) 
                                                      | (IData)(vlSymsp->TOP.rst_i))))));
    if (Vor1200_top__ConstPool__TABLE_hd6800784_0[__Vtableidx2]) {
        vlSelf->__PVT__or1200_freeze__DOT__waiting_on 
            = Vor1200_top__ConstPool__TABLE_h511b4586_0
            [__Vtableidx2]; if (vlSelf->__PVT__or1200_freeze__DOT__waiting_on__td_) vlSelf->__PVT__or1200_freeze__DOT__waiting_on__td_->__inject_on_update();
    }
    vlSelf->__PVT__or1200_mult_mac__DOT__div_free = __Vdly__or1200_mult_mac__DOT__div_free; if (vlSelf->__PVT__or1200_mult_mac__DOT__div_free__td_) vlSelf->__PVT__or1200_mult_mac__DOT__div_free__td_->__inject_on_update();
    vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
        = __Vdly__or1200_mult_mac__DOT__div_quot_r; if (vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r__td_) vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r__td_->__inject_on_update();
    vlSelf->__PVT__or1200_genpc__DOT__wait_lsu = __Vdly__or1200_genpc__DOT__wait_lsu; if (vlSelf->__PVT__or1200_genpc__DOT__wait_lsu__td_) vlSelf->__PVT__or1200_genpc__DOT__wait_lsu__td_->__inject_on_update();
    vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt 
        = __Vdly__or1200_freeze__DOT__multicycle_cnt; if (vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt__td_) vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt__td_->__inject_on_update();
    vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr = __Vdly__or1200_mult_mac__DOT__div_cntr; if (vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr__td_) vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr__td_->__inject_on_update();
    vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count 
        = __Vdly__or1200_mult_mac__DOT__mul_stall_count; if (vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count__td_) vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count__td_->__inject_on_update();
    vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b 
        = __Vdly__or1200_operandmuxes__DOT__saved_b; if (vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b__td_) vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b__td_->__inject_on_update();
    vlSelf->__PVT__or1200_genpc__DOT__pcreg_select 
        = __Vdly__or1200_genpc__DOT__pcreg_select; if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_select__td_) vlSelf->__PVT__or1200_genpc__DOT__pcreg_select__td_->__inject_on_update();
    vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a 
        = __Vdly__or1200_operandmuxes__DOT__saved_a; if (vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a__td_) vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a__td_->__inject_on_update();
    vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r 
        = ((IData)(vlSymsp->TOP.rst_i) | (IData)(vlSelf->__PVT__wb_freeze)); if (vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r__td_) vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r__td_->__inject_on_update();
    vlSelf->__PVT__or1200_genpc__DOT__pcreg = ((IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select)
                                                ? 0x40U
                                                : vlSelf->__PVT__or1200_genpc__DOT__pcreg_default); if (vlSelf->__PVT__or1200_genpc__DOT__pcreg__td_) vlSelf->__PVT__or1200_genpc__DOT__pcreg__td_->__inject_on_update();
    vlSelf->__PVT__or1200_alu__DOT__result_and = (vlSelf->__PVT__operand_a 
                                                  & vlSelf->__PVT__operand_b); if (vlSelf->__PVT__or1200_alu__DOT__result_and__td_) vlSelf->__PVT__or1200_alu__DOT__result_and__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op__td_) vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op__td_->inject_synchronous();
    if (vlSelf->__PVT__operand_b__td_) vlSelf->__PVT__operand_b__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count__td_) vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_freeze__DOT__waiting_on__td_) vlSelf->__PVT__or1200_freeze__DOT__waiting_on__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_if__DOT__insn_saved__td_) vlSelf->__PVT__or1200_if__DOT__insn_saved__td_->inject_synchronous();
    if (vlSelf->__PVT__except_align__td_) vlSelf->__PVT__except_align__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r__td_) vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r__td_) vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r__td_) vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r__td_->inject_synchronous();
    if (vlSelf->__PVT__wb_forw__td_) vlSelf->__PVT__wb_forw__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_genpc__DOT__wait_lsu__td_) vlSelf->__PVT__or1200_genpc__DOT__wait_lsu__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr__td_) vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1__td_) vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__div_free__td_) vlSelf->__PVT__or1200_mult_mac__DOT__div_free__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_if__DOT__if_bypass_reg__td_) vlSelf->__PVT__or1200_if__DOT__if_bypass_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__operand_a__td_) vlSelf->__PVT__operand_a__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved__td_) vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved__td_) vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r__td_) vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_alu__DOT__result_and__td_) vlSelf->__PVT__or1200_alu__DOT__result_and__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b__td_) vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_select__td_) vlSelf->__PVT__or1200_genpc__DOT__pcreg_select__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a__td_) vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_genpc__DOT__pcreg__td_) vlSelf->__PVT__or1200_genpc__DOT__pcreg__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt__td_) vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default__td_) vlSelf->__PVT__or1200_genpc__DOT__pcreg_default__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r__td_) vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r__td_->inject_synchronous();
    if (vlSelf->__PVT__wbforw_valid__td_) vlSelf->__PVT__wbforw_valid__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__1\n"); )*/;
    // Body
    vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul 
        = ((6U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
           | (0xbU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))); if (vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul__td_) vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul__td_->__inject_on_update();
    vlSelf->__Vcellinp__or1200_sprs__ov_we = (1U & 
                                              ((((1U 
                                                  == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                                 | (2U 
                                                    == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                                | (0U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                               | ((~ 
                                                   ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                    >> 4U)) 
                                                  & ((8U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                      ? 
                                                     ((~ 
                                                       ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                        >> 2U)) 
                                                      & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                          >> 1U) 
                                                         | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))
                                                      : (IData)(
                                                                (6U 
                                                                 == 
                                                                 (7U 
                                                                  & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))))))));
    vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div 
        = ((9U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
           | (0xaU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))); if (vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div__td_) vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div__td_->__inject_on_update();
    vlSelf->__PVT__mult_mac_result = ((0x10U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                       ? 0U : ((8U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                ? (
                                                   (4U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                      ? (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r)
                                                      : (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                      ? 
                                                     (((vlSelf->__PVT__operand_a 
                                                        ^ vlSelf->__PVT__operand_b) 
                                                       >> 0x1fU)
                                                       ? 
                                                      ((IData)(1U) 
                                                       + 
                                                       (~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r)))
                                                       : (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r))
                                                      : 0U)))
                                                : (
                                                   (4U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                      ? 0U
                                                      : 
                                                     (((vlSelf->__PVT__operand_a 
                                                        ^ vlSelf->__PVT__operand_b) 
                                                       >> 0x1fU)
                                                       ? 
                                                      ((IData)(1U) 
                                                       + 
                                                       (~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r)))
                                                       : (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r)))
                                                     : 0U)
                                                    : 0U))); if (vlSelf->__PVT__mult_mac_result__td_) vlSelf->__PVT__mult_mac_result__td_->__inject_on_update();
    vlSelf->__PVT__or1200_alu__DOT__b_mux = (((2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                              | (0x10U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))
                                              ? ((IData)(1U) 
                                                 + 
                                                 (~ vlSelf->__PVT__operand_b))
                                              : vlSelf->__PVT__operand_b); if (vlSelf->__PVT__or1200_alu__DOT__b_mux__td_) vlSelf->__PVT__or1200_alu__DOT__b_mux__td_->__inject_on_update();
    vlSelf->__PVT__dcpu_adr_o = ((((vlSelf->__PVT__operand_a 
                                    >> 2U) + ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                                               >> 2U) 
                                              + (1U 
                                                 & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r) 
                                                    >> 2U)))) 
                                  << 2U) | (3U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r))); if (vlSelf->__PVT__dcpu_adr_o__td_) vlSelf->__PVT__dcpu_adr_o__td_->__inject_on_update();
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.eear 
        = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear;
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.esr 
        = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr;
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.epcr 
        = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr;
    vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero 
        = ((~ (IData)((0U != vlSelf->__PVT__operand_b))) 
           & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div)); if (vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero__td_) vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero__td_->__inject_on_update();
    vlSelf->__PVT__or1200_mult_mac__DOT__x = ((((9U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                                | (6U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                               & (vlSelf->__PVT__operand_a 
                                                  >> 0x1fU))
                                               ? ((IData)(1U) 
                                                  + 
                                                  (~ vlSelf->__PVT__operand_a))
                                               : (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div) 
                                                   | (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul))
                                                   ? vlSelf->__PVT__operand_a
                                                   : 0U)); if (vlSelf->__PVT__or1200_mult_mac__DOT__x__td_) vlSelf->__PVT__or1200_mult_mac__DOT__x__td_->__inject_on_update();
    vlSelf->__PVT__or1200_mult_mac__DOT__y = ((((9U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                                | (6U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                               & (vlSelf->__PVT__operand_b 
                                                  >> 0x1fU))
                                               ? ((IData)(1U) 
                                                  + 
                                                  (~ vlSelf->__PVT__operand_b))
                                               : (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div) 
                                                   | (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul))
                                                   ? vlSelf->__PVT__operand_b
                                                   : 0U)); if (vlSelf->__PVT__or1200_mult_mac__DOT__y__td_) vlSelf->__PVT__or1200_mult_mac__DOT__y__td_->__inject_on_update();
    vlSelf->__PVT__dcpu_dat_o = ((((0x28U == (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                               << 2U) 
                                              | (3U 
                                                 & vlSelf->__PVT__dcpu_adr_o)))
                                    ? vlSelf->__PVT__operand_b
                                    : ((0x30U == (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                   << 2U) 
                                                  | (3U 
                                                     & vlSelf->__PVT__dcpu_adr_o)))
                                        ? (vlSelf->__PVT__operand_b 
                                           >> 8U) : 
                                       (vlSelf->__PVT__operand_b 
                                        >> 0x18U))) 
                                  << 0x18U) | ((0xff0000U 
                                                & (((0x38U 
                                                     == 
                                                     (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                       << 2U) 
                                                      | (3U 
                                                         & vlSelf->__PVT__dcpu_adr_o)))
                                                     ? 
                                                    (vlSelf->__PVT__operand_b 
                                                     >> 0x10U)
                                                     : vlSelf->__PVT__operand_b) 
                                                   << 0x10U)) 
                                               | ((0xff00U 
                                                   & (((0x2aU 
                                                        == 
                                                        (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                          << 2U) 
                                                         | (3U 
                                                            & vlSelf->__PVT__dcpu_adr_o)))
                                                        ? vlSelf->__PVT__operand_b
                                                        : 
                                                       (vlSelf->__PVT__operand_b 
                                                        >> 8U)) 
                                                      << 8U)) 
                                                  | (0xffU 
                                                     & vlSelf->__PVT__operand_b)))); if (vlSelf->__PVT__dcpu_dat_o__td_) vlSelf->__PVT__dcpu_dat_o__td_->__inject_on_update();
    vlSelf->__PVT__dcpu_sel_o = ((8U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                  ? ((4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                      ? ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                          ? ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                              ? 0U : 
                                             ((2U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 0U
                                               : ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 0U
                                                   : 0xfU)))
                                          : ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                              ? 0U : 
                                             ((2U & vlSelf->__PVT__dcpu_adr_o)
                                               ? ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 0U
                                                   : 3U)
                                               : ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 0U
                                                   : 0xcU))))
                                      : ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                          ? ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                              ? 0U : 
                                             ((2U & vlSelf->__PVT__dcpu_adr_o)
                                               ? ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 1U
                                                   : 2U)
                                               : ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 4U
                                                   : 8U)))
                                          : 0U)) : 
                                 ((4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                   ? ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                       ? ((2U & vlSelf->__PVT__dcpu_adr_o)
                                           ? 0U : (
                                                   (1U 
                                                    & vlSelf->__PVT__dcpu_adr_o)
                                                    ? 0U
                                                    : 0xfU))
                                       : ((2U & vlSelf->__PVT__dcpu_adr_o)
                                           ? ((1U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 0U
                                               : 3U)
                                           : ((1U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 0U
                                               : 0xcU)))
                                   : ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                       ? ((2U & vlSelf->__PVT__dcpu_adr_o)
                                           ? ((1U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 1U
                                               : 2U)
                                           : ((1U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 4U
                                               : 8U))
                                       : 0U))); if (vlSelf->__PVT__dcpu_sel_o__td_) vlSelf->__PVT__dcpu_sel_o__td_->__inject_on_update();
    if (vlSymsp->TOP.rst_i) {
        vlSelf->__PVT__or1200_if__DOT__err_saved = 0U; if (vlSelf->__PVT__or1200_if__DOT__err_saved__td_) vlSelf->__PVT__or1200_if__DOT__err_saved__td_->__inject_on_update();
        vlSelf->__PVT__or1200_if__DOT__addr_saved = 0U; if (vlSelf->__PVT__or1200_if__DOT__addr_saved__td_) vlSelf->__PVT__or1200_if__DOT__addr_saved__td_->__inject_on_update();
        vlSelf->__PVT__or1200_if__DOT__saved = 0U; if (vlSelf->__PVT__or1200_if__DOT__saved__td_) vlSelf->__PVT__or1200_if__DOT__saved__td_->__inject_on_update();
    } else if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe) {
        vlSelf->__PVT__or1200_if__DOT__err_saved = 0U; if (vlSelf->__PVT__or1200_if__DOT__err_saved__td_) vlSelf->__PVT__or1200_if__DOT__err_saved__td_->__inject_on_update();
        vlSelf->__PVT__or1200_if__DOT__addr_saved = 0U; if (vlSelf->__PVT__or1200_if__DOT__addr_saved__td_) vlSelf->__PVT__or1200_if__DOT__addr_saved__td_->__inject_on_update();
        vlSelf->__PVT__or1200_if__DOT__saved = 0U; if (vlSelf->__PVT__or1200_if__DOT__saved__td_) vlSelf->__PVT__or1200_if__DOT__saved__td_->__inject_on_update();
    } else if (vlSelf->__PVT__or1200_if__DOT__save_insn) {
        vlSelf->__PVT__or1200_if__DOT__err_saved = 
            ((4U & (IData)(vlSelf->__PVT__or1200_if__DOT__err_saved)) 
             | ((((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                  & (0xcU == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu))) 
                 << 1U) | ((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                           & (0xdU == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu)))));
        vlSelf->__PVT__or1200_if__DOT__err_saved = 
            ((3U & (IData)(vlSelf->__PVT__or1200_if__DOT__err_saved)) 
             | (((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                 & (0xbU == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu))) 
                << 2U)); if (vlSelf->__PVT__or1200_if__DOT__err_saved__td_) vlSelf->__PVT__or1200_if__DOT__err_saved__td_->__inject_on_update();
        vlSelf->__PVT__or1200_if__DOT__addr_saved = 
            (0xfffffffcU & vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu); if (vlSelf->__PVT__or1200_if__DOT__addr_saved__td_) vlSelf->__PVT__or1200_if__DOT__addr_saved__td_->__inject_on_update();
        vlSelf->__PVT__or1200_if__DOT__saved = 1U; if (vlSelf->__PVT__or1200_if__DOT__saved__td_) vlSelf->__PVT__or1200_if__DOT__saved__td_->__inject_on_update();
    } else if ((1U & (~ (IData)(vlSelf->__PVT__if_freeze)))) {
        vlSelf->__PVT__or1200_if__DOT__err_saved = 0U; if (vlSelf->__PVT__or1200_if__DOT__err_saved__td_) vlSelf->__PVT__or1200_if__DOT__err_saved__td_->__inject_on_update();
        vlSelf->__PVT__or1200_if__DOT__addr_saved = 
            (0xfffffffcU & vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu); if (vlSelf->__PVT__or1200_if__DOT__addr_saved__td_) vlSelf->__PVT__or1200_if__DOT__addr_saved__td_->__inject_on_update();
        vlSelf->__PVT__or1200_if__DOT__saved = 0U; if (vlSelf->__PVT__or1200_if__DOT__saved__td_) vlSelf->__PVT__or1200_if__DOT__saved__td_->__inject_on_update();
    }
    vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp = 
        ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                  >> 0x20U)) - vlSelf->__PVT__or1200_mult_mac__DOT__y); if (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp__td_) vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__dcpu_dat_o__td_) vlSelf->__PVT__dcpu_dat_o__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_if__DOT__saved__td_) vlSelf->__PVT__or1200_if__DOT__saved__td_->inject_synchronous();
    if (vlSelf->__PVT__dcpu_sel_o__td_) vlSelf->__PVT__dcpu_sel_o__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_alu__DOT__b_mux__td_) vlSelf->__PVT__or1200_alu__DOT__b_mux__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_if__DOT__err_saved__td_) vlSelf->__PVT__or1200_if__DOT__err_saved__td_->inject_synchronous();
    if (vlSelf->__PVT__mult_mac_result__td_) vlSelf->__PVT__mult_mac_result__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul__td_) vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_if__DOT__addr_saved__td_) vlSelf->__PVT__or1200_if__DOT__addr_saved__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero__td_) vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero__td_->inject_synchronous();
    if (vlSelf->__PVT__dcpu_adr_o__td_) vlSelf->__PVT__dcpu_adr_o__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp__td_) vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__x__td_) vlSelf->__PVT__or1200_mult_mac__DOT__x__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div__td_) vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div__td_->inject_synchronous();
    if (vlSelf->__PVT__or1200_mult_mac__DOT__y__td_) vlSelf->__PVT__or1200_mult_mac__DOT__y__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

extern const VlUnpacked<CData/*0:0*/, 64> Vor1200_top__ConstPool__TABLE_h3367d8b5_0;

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__0(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__0\n"); )*/;
    // Init
    CData/*5:0*/ __Vtableidx1;
    // Body
    vlSelf->__PVT__or1200_alu__DOT__carry_in = ((1U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                 ? 
                                                (1U 
                                                 & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                    >> 0xaU))
                                                 : 0U);
    vlSelf->__PVT__immu_en = (1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                     >> 6U) & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started))));
    vlSelf->__PVT__flag_we = ((0x10U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                              & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_mvspr)));
    vlSelf->__PVT__or1200_alu__DOT__result_sum = ((vlSelf->__PVT__operand_a 
                                                   + vlSelf->__PVT__or1200_alu__DOT__b_mux) 
                                                  + vlSelf->__PVT__or1200_alu__DOT__carry_in);
    vlSelf->__PVT__alu_dataout = ((0x10U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                   ? ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                       ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                       : ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                           ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                           : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? 
                                                  (vlSelf->__PVT__operand_b 
                                                   << 0x10U)
                                                   : vlSelf->__PVT__or1200_alu__DOT__result_and))))
                                   : ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                       ? ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                           ? ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? 
                                                  ((0U 
                                                    == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                    ? 
                                                   ((1U 
                                                     & vlSelf->__PVT__operand_a)
                                                     ? 1U
                                                     : 
                                                    ((2U 
                                                      & vlSelf->__PVT__operand_a)
                                                      ? 2U
                                                      : 
                                                     ((4U 
                                                       & vlSelf->__PVT__operand_a)
                                                       ? 3U
                                                       : 
                                                      ((8U 
                                                        & vlSelf->__PVT__operand_a)
                                                        ? 4U
                                                        : 
                                                       ((0x10U 
                                                         & vlSelf->__PVT__operand_a)
                                                         ? 5U
                                                         : 
                                                        ((0x20U 
                                                          & vlSelf->__PVT__operand_a)
                                                          ? 6U
                                                          : 
                                                         ((0x40U 
                                                           & vlSelf->__PVT__operand_a)
                                                           ? 7U
                                                           : 
                                                          ((0x80U 
                                                            & vlSelf->__PVT__operand_a)
                                                            ? 8U
                                                            : 
                                                           ((0x100U 
                                                             & vlSelf->__PVT__operand_a)
                                                             ? 9U
                                                             : 
                                                            ((0x200U 
                                                              & vlSelf->__PVT__operand_a)
                                                              ? 0xaU
                                                              : 
                                                             ((0x400U 
                                                               & vlSelf->__PVT__operand_a)
                                                               ? 0xbU
                                                               : 
                                                              ((0x800U 
                                                                & vlSelf->__PVT__operand_a)
                                                                ? 0xcU
                                                                : 
                                                               ((0x1000U 
                                                                 & vlSelf->__PVT__operand_a)
                                                                 ? 0xdU
                                                                 : 
                                                                ((0x2000U 
                                                                  & vlSelf->__PVT__operand_a)
                                                                  ? 0xeU
                                                                  : 
                                                                 ((0x4000U 
                                                                   & vlSelf->__PVT__operand_a)
                                                                   ? 0xfU
                                                                   : 
                                                                  ((0x8000U 
                                                                    & vlSelf->__PVT__operand_a)
                                                                    ? 0x10U
                                                                    : 
                                                                   ((0x10000U 
                                                                     & vlSelf->__PVT__operand_a)
                                                                     ? 0x11U
                                                                     : 
                                                                    ((0x20000U 
                                                                      & vlSelf->__PVT__operand_a)
                                                                      ? 0x12U
                                                                      : 
                                                                     ((0x40000U 
                                                                       & vlSelf->__PVT__operand_a)
                                                                       ? 0x13U
                                                                       : 
                                                                      ((0x80000U 
                                                                        & vlSelf->__PVT__operand_a)
                                                                        ? 0x14U
                                                                        : 
                                                                       ((0x100000U 
                                                                         & vlSelf->__PVT__operand_a)
                                                                         ? 0x15U
                                                                         : 
                                                                        ((0x200000U 
                                                                          & vlSelf->__PVT__operand_a)
                                                                          ? 0x16U
                                                                          : 
                                                                         ((0x400000U 
                                                                           & vlSelf->__PVT__operand_a)
                                                                           ? 0x17U
                                                                           : 
                                                                          ((0x800000U 
                                                                            & vlSelf->__PVT__operand_a)
                                                                            ? 0x18U
                                                                            : 
                                                                           ((0x1000000U 
                                                                             & vlSelf->__PVT__operand_a)
                                                                             ? 0x19U
                                                                             : 
                                                                            ((0x2000000U 
                                                                              & vlSelf->__PVT__operand_a)
                                                                              ? 0x1aU
                                                                              : 
                                                                             ((0x4000000U 
                                                                               & vlSelf->__PVT__operand_a)
                                                                               ? 0x1bU
                                                                               : 
                                                                              ((0x8000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                ? 0x1cU
                                                                                : 
                                                                               ((0x10000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 0x1dU
                                                                                 : 
                                                                                ((0x20000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 0x1eU
                                                                                 : 
                                                                                ((0x40000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 0x1fU
                                                                                 : 
                                                                                ((vlSelf->__PVT__operand_a 
                                                                                >> 0x1fU)
                                                                                 ? 0x20U
                                                                                 : 0U))))))))))))))))))))))))))))))))
                                                    : 
                                                   ((vlSelf->__PVT__operand_a 
                                                     >> 0x1fU)
                                                     ? 0x20U
                                                     : 
                                                    ((0x40000000U 
                                                      & vlSelf->__PVT__operand_a)
                                                      ? 0x1fU
                                                      : 
                                                     ((0x20000000U 
                                                       & vlSelf->__PVT__operand_a)
                                                       ? 0x1eU
                                                       : 
                                                      ((0x10000000U 
                                                        & vlSelf->__PVT__operand_a)
                                                        ? 0x1dU
                                                        : 
                                                       ((0x8000000U 
                                                         & vlSelf->__PVT__operand_a)
                                                         ? 0x1cU
                                                         : 
                                                        ((0x4000000U 
                                                          & vlSelf->__PVT__operand_a)
                                                          ? 0x1bU
                                                          : 
                                                         ((0x2000000U 
                                                           & vlSelf->__PVT__operand_a)
                                                           ? 0x1aU
                                                           : 
                                                          ((0x1000000U 
                                                            & vlSelf->__PVT__operand_a)
                                                            ? 0x19U
                                                            : 
                                                           ((0x800000U 
                                                             & vlSelf->__PVT__operand_a)
                                                             ? 0x18U
                                                             : 
                                                            ((0x400000U 
                                                              & vlSelf->__PVT__operand_a)
                                                              ? 0x17U
                                                              : 
                                                             ((0x200000U 
                                                               & vlSelf->__PVT__operand_a)
                                                               ? 0x16U
                                                               : 
                                                              ((0x100000U 
                                                                & vlSelf->__PVT__operand_a)
                                                                ? 0x15U
                                                                : 
                                                               ((0x80000U 
                                                                 & vlSelf->__PVT__operand_a)
                                                                 ? 0x14U
                                                                 : 
                                                                ((0x40000U 
                                                                  & vlSelf->__PVT__operand_a)
                                                                  ? 0x13U
                                                                  : 
                                                                 ((0x20000U 
                                                                   & vlSelf->__PVT__operand_a)
                                                                   ? 0x12U
                                                                   : 
                                                                  ((0x10000U 
                                                                    & vlSelf->__PVT__operand_a)
                                                                    ? 0x11U
                                                                    : 
                                                                   ((0x8000U 
                                                                     & vlSelf->__PVT__operand_a)
                                                                     ? 0x10U
                                                                     : 
                                                                    ((0x4000U 
                                                                      & vlSelf->__PVT__operand_a)
                                                                      ? 0xfU
                                                                      : 
                                                                     ((0x2000U 
                                                                       & vlSelf->__PVT__operand_a)
                                                                       ? 0xeU
                                                                       : 
                                                                      ((0x1000U 
                                                                        & vlSelf->__PVT__operand_a)
                                                                        ? 0xdU
                                                                        : 
                                                                       ((0x800U 
                                                                         & vlSelf->__PVT__operand_a)
                                                                         ? 0xcU
                                                                         : 
                                                                        ((0x400U 
                                                                          & vlSelf->__PVT__operand_a)
                                                                          ? 0xbU
                                                                          : 
                                                                         ((0x200U 
                                                                           & vlSelf->__PVT__operand_a)
                                                                           ? 0xaU
                                                                           : 
                                                                          ((0x100U 
                                                                            & vlSelf->__PVT__operand_a)
                                                                            ? 9U
                                                                            : 
                                                                           ((0x80U 
                                                                             & vlSelf->__PVT__operand_a)
                                                                             ? 8U
                                                                             : 
                                                                            ((0x40U 
                                                                              & vlSelf->__PVT__operand_a)
                                                                              ? 7U
                                                                              : 
                                                                             ((0x20U 
                                                                               & vlSelf->__PVT__operand_a)
                                                                               ? 6U
                                                                               : 
                                                                              ((0x10U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                ? 5U
                                                                                : 
                                                                               ((8U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 4U
                                                                                 : 
                                                                                ((4U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 3U
                                                                                 : 
                                                                                ((2U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 2U
                                                                                 : 
                                                                                ((1U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 1U
                                                                                 : 0U)))))))))))))))))))))))))))))))))
                                                   : 
                                                  ((0x200U 
                                                    & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                                    ? vlSelf->__PVT__operand_a
                                                    : vlSelf->__PVT__operand_b))
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__operand_a
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                    ? vlSelf->__PVT__operand_a
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                     ? vlSelf->__PVT__operand_a
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                       ? 
                                                      (0xffU 
                                                       & vlSelf->__PVT__operand_a)
                                                       : 
                                                      (0xffffU 
                                                       & vlSelf->__PVT__operand_a))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                       ? 
                                                      (((- (IData)(
                                                                   (1U 
                                                                    & (vlSelf->__PVT__operand_a 
                                                                       >> 7U)))) 
                                                        << 8U) 
                                                       | (0xffU 
                                                          & vlSelf->__PVT__operand_a))
                                                       : 
                                                      (((- (IData)(
                                                                   (1U 
                                                                    & (vlSelf->__PVT__operand_a 
                                                                       >> 0xfU)))) 
                                                        << 0x10U) 
                                                       | (0xffffU 
                                                          & vlSelf->__PVT__operand_a))))))))
                                           : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? vlSelf->__PVT__mult_mac_result
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__mult_mac_result
                                                   : 
                                                  ((0U 
                                                    == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                    ? 
                                                   (vlSelf->__PVT__operand_a 
                                                    << 
                                                    (0x1fU 
                                                     & vlSelf->__PVT__operand_b))
                                                    : 
                                                   ((1U 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                     ? 
                                                    (vlSelf->__PVT__operand_a 
                                                     >> 
                                                     (0x1fU 
                                                      & vlSelf->__PVT__operand_b))
                                                     : 
                                                    (((0x1fU 
                                                       >= 
                                                       (0x3fU 
                                                        & ((IData)(0x20U) 
                                                           - 
                                                           (0x1fU 
                                                            & vlSelf->__PVT__operand_b))))
                                                       ? 
                                                      ((- (IData)(
                                                                  (vlSelf->__PVT__operand_a 
                                                                   >> 0x1fU))) 
                                                       << 
                                                       (0x3fU 
                                                        & ((IData)(0x20U) 
                                                           - 
                                                           (0x1fU 
                                                            & vlSelf->__PVT__operand_b))))
                                                       : 0U) 
                                                     | (vlSelf->__PVT__operand_a 
                                                        >> 
                                                        (0x1fU 
                                                         & vlSelf->__PVT__operand_b))))))))
                                       : ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                           ? ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                                   : vlSelf->__PVT__mult_mac_result)
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? 
                                                  (vlSelf->__PVT__operand_a 
                                                   ^ vlSelf->__PVT__operand_b)
                                                   : 
                                                  (vlSelf->__PVT__operand_a 
                                                   | vlSelf->__PVT__operand_b)))
                                           : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                                   : vlSelf->__PVT__or1200_alu__DOT__result_sum)
                                               : vlSelf->__PVT__or1200_alu__DOT__result_sum))));
    vlSelf->__PVT__or1200_alu__DOT__a_lt_b = (1U & 
                                              ((8U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))
                                                ? (
                                                   (((vlSelf->__PVT__operand_a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        (vlSelf->__PVT__operand_b 
                                                         >> 0x1fU))) 
                                                    | (((~ 
                                                         (vlSelf->__PVT__operand_a 
                                                          >> 0x1fU)) 
                                                        & (~ 
                                                           (vlSelf->__PVT__operand_b 
                                                            >> 0x1fU))) 
                                                       & (vlSelf->__PVT__or1200_alu__DOT__result_sum 
                                                          >> 0x1fU))) 
                                                   | (((vlSelf->__PVT__operand_a 
                                                        & vlSelf->__PVT__operand_b) 
                                                       & vlSelf->__PVT__or1200_alu__DOT__result_sum) 
                                                      >> 0x1fU))
                                                : (vlSelf->__PVT__operand_a 
                                                   < vlSelf->__PVT__operand_b)));
    __Vtableidx1 = (((IData)(vlSelf->__PVT__or1200_alu__DOT__a_lt_b) 
                     << 5U) | ((0x10U & ((~ (IData)(
                                                    (0U 
                                                     != vlSelf->__PVT__or1200_alu__DOT__result_sum))) 
                                         << 4U)) | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op)));
    vlSelf->__PVT__or1200_alu__DOT__flagcomp = Vor1200_top__ConstPool__TABLE_h3367d8b5_0
        [__Vtableidx1];
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__1\n"); )*/;
    // Body
    if (vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r) {
        vlSelf->__PVT__or1200_genpc__DOT__pc = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)
                                                 ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                                 : 
                                                ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start)
                                                  ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                                  : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc));
        vlSelf->__PVT__ex_branch_taken = (1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)) 
                                                & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start))));
    } else {
        vlSelf->__PVT__or1200_genpc__DOT__pc = ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)
                                                 ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                                 : 
                                                ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start)
                                                  ? 
                                                 ((((0x4000U 
                                                     & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                                     ? 0xf0000U
                                                     : 0U) 
                                                   << 0xcU) 
                                                  | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.except_type) 
                                                     << 8U))
                                                  : 
                                                 ((4U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                     ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                                     : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                     ? 
                                                    ((0x200U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                                      ? 
                                                     (((IData)(1U) 
                                                       + vlSelf->__PVT__or1200_genpc__DOT__pcreg) 
                                                      << 2U)
                                                      : 
                                                     (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                                                      << 2U))
                                                     : 
                                                    ((0x200U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                                      ? 
                                                     (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                                                      << 2U)
                                                      : 
                                                     (((IData)(1U) 
                                                       + vlSelf->__PVT__or1200_genpc__DOT__pcreg) 
                                                      << 2U))))
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                     ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                                     : vlSelf->__PVT__operand_b)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                     ? 
                                                    (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                                                     << 2U)
                                                     : 
                                                    (((IData)(1U) 
                                                      + vlSelf->__PVT__or1200_genpc__DOT__pcreg) 
                                                     << 2U))))));
        vlSelf->__PVT__ex_branch_taken = (1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)) 
                                                & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start) 
                                                   | ((4U 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                       ? 
                                                      ((2U 
                                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                        ? 
                                                       (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                         ? 
                                                        (~ 
                                                         (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                          >> 9U))
                                                         : 
                                                        (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                         >> 9U)))
                                                       : 
                                                      ((2U 
                                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                        ? 
                                                       (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                        : (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))))));
    }
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__2(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__2\n"); )*/;
    // Body
    vlSelf->__PVT__genpc_refetch = ((IData)(vlSelf->__PVT__or1200_if__DOT__saved) 
                                    & (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic));
    vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
        = ((2U & vlSelf->__PVT__dcpu_adr_o) ? ((1U 
                                                & vlSelf->__PVT__dcpu_adr_o)
                                                ? (
                                                   ((1U 
                                                     & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack) 
                                                        | (~ 
                                                           (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                            >> 3U))))
                                                     ? vlSymsp->TOP.dwb_dat_i
                                                     : vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram) 
                                                   << 0x18U)
                                                : (
                                                   ((1U 
                                                     & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack) 
                                                        | (~ 
                                                           (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                            >> 3U))))
                                                     ? vlSymsp->TOP.dwb_dat_i
                                                     : vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram) 
                                                   << 0x10U))
            : ((1U & vlSelf->__PVT__dcpu_adr_o) ? (
                                                   ((1U 
                                                     & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack) 
                                                        | (~ 
                                                           (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                            >> 3U))))
                                                     ? vlSymsp->TOP.dwb_dat_i
                                                     : vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram) 
                                                   << 8U)
                : ((1U & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack) 
                          | (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                >> 3U)))) ? vlSymsp->TOP.dwb_dat_i
                    : vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram)));
    vlSelf->__PVT__dcpu_cycstb_o = ((~ (((IData)(vlSymsp->TOP.dbg_stall_i) 
                                         | (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                        | (IData)(vlSelf->__PVT__except_align))) 
                                    & (0U != (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)));
    vlSelf->__PVT__icpu_adr_o = ((((((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                                     & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start))) 
                                    & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we))) 
                                   & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r))) 
                                  & ((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_rty_ic) 
                                     | (IData)(vlSelf->__PVT__genpc_refetch)))
                                  ? vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu
                                  : ((0xfffffffcU & vlSelf->__PVT__or1200_genpc__DOT__pc) 
                                     | ((IData)(vlSelf->__PVT__ex_branch_taken) 
                                        | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we))));
    vlSelf->__PVT__lsu_stall = ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                & (IData)(vlSelf->__PVT__dcpu_cycstb_o));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__3(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__3\n"); )*/;
    // Body
    vlSelf->__PVT__except_dtlbmiss = ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_err_dmmu) 
                                      & (0xdU == (IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_tag_dmmu)));
    vlSelf->__PVT__except_dmmufault = ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_err_dmmu) 
                                       & (0xcU == (IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_tag_dmmu)));
    vlSelf->__PVT__except_dbuserr = ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_err_dmmu) 
                                     & (0xbU == (IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_tag_dmmu)));
    vlSelf->__PVT__if_stall = (1U & (((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)) 
                                      & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic))) 
                                     & (~ (IData)(vlSelf->__PVT__or1200_if__DOT__saved))));
    vlSelf->__PVT__rf_dataw = ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                ? 0U : ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                         ? ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                             ? ((IData)(8U) 
                                                + vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc)
                                             : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux)
                                         : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                             ? ((8U 
                                                 & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                 ? vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned
                                                 : 
                                                ((4U 
                                                  & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                   ? vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                    ? 
                                                   (((- (IData)(
                                                                (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                                 >> 0x1fU))) 
                                                     << 0x10U) 
                                                    | (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                       >> 0x10U))
                                                    : 
                                                   (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                    >> 0x10U)))
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                    ? 
                                                   (((- (IData)(
                                                                (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                                 >> 0x1fU))) 
                                                     << 8U) 
                                                    | (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                       >> 0x18U))
                                                    : 
                                                   (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                    >> 0x18U))
                                                   : vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned)))
                                             : vlSelf->__PVT__alu_dataout)));
    vlSelf->__PVT__id_freeze = (((((IData)(vlSelf->__PVT__lsu_stall) 
                                   | ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                      & (IData)(vlSelf->__PVT__if_stall))) 
                                  | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt))) 
                                 | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) 
                                | (IData)(vlSymsp->TOP.dbg_stall_i));
    vlSelf->__PVT__wb_freeze = ((((((IData)(vlSelf->__PVT__lsu_stall) 
                                    | ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                       & (IData)(vlSelf->__PVT__if_stall))) 
                                   | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt))) 
                                  | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) 
                                 | (IData)(vlSymsp->TOP.dbg_stall_i)) 
                                | ((((((IData)(vlSelf->__PVT__except_dbuserr) 
                                       | (IData)(vlSelf->__PVT__except_dmmufault)) 
                                      | (IData)(vlSelf->__PVT__except_dtlbmiss)) 
                                     | (IData)(vlSelf->__PVT__except_align)) 
                                    | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal)) 
                                   | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__trace_trap) 
                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__ex_pc_val)) 
                                       & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__sr_ted))) 
                                      & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__dsr_te)))));
    vlSelf->__PVT__muxed_b = ((1U == ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm)
                                       ? 1U : ((((0x1fU 
                                                  & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                     >> 0xbU)) 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)) 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                                ? 2U
                                                : (
                                                   (((0x1fU 
                                                      & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                         >> 0xbU)) 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)) 
                                                    & (IData)(vlSelf->__PVT__wbforw_valid))
                                                    ? 3U
                                                    : 0U))))
                               ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm
                               : ((2U == ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm)
                                           ? 1U : (
                                                   (((0x1fU 
                                                      & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                         >> 0xbU)) 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)) 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                                    ? 2U
                                                    : 
                                                   ((((0x1fU 
                                                       & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                          >> 0xbU)) 
                                                      == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)) 
                                                     & (IData)(vlSelf->__PVT__wbforw_valid))
                                                     ? 3U
                                                     : 0U))))
                                   ? vlSelf->__PVT__rf_dataw
                                   : ((3U == ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm)
                                               ? 1U
                                               : ((
                                                   ((0x1fU 
                                                     & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                        >> 0xbU)) 
                                                    == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)) 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                                   ? 2U
                                                   : 
                                                  ((((0x1fU 
                                                      & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                         >> 0xbU)) 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)) 
                                                    & (IData)(vlSelf->__PVT__wbforw_valid))
                                                    ? 3U
                                                    : 0U))))
                                       ? vlSelf->__PVT__wb_forw
                                       : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__mem
                                      [vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__addr_a_reg])));
    vlSelf->__PVT__muxed_a = ((2U == ((((0x1fU & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                  >> 0x10U)) 
                                        == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)) 
                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                       ? 2U : ((((0x1fU 
                                                  & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                     >> 0x10U)) 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)) 
                                                & (IData)(vlSelf->__PVT__wbforw_valid))
                                                ? 3U
                                                : 0U)))
                               ? vlSelf->__PVT__rf_dataw
                               : ((3U == ((((0x1fU 
                                             & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                >> 0x10U)) 
                                            == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)) 
                                           & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                           ? 2U : (
                                                   (((0x1fU 
                                                      & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                         >> 0x10U)) 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)) 
                                                    & (IData)(vlSelf->__PVT__wbforw_valid))
                                                    ? 3U
                                                    : 0U)))
                                   ? vlSelf->__PVT__wb_forw
                                   : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    vlSelf->__PVT__if_freeze = ((IData)(vlSelf->__PVT__id_freeze) 
                                | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__extend_flush));
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_freeze 
        = vlSelf->__PVT__wb_freeze;
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_freeze 
        = vlSelf->__PVT__wb_freeze;
    vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum 
        = (7U & ((3U & vlSelf->__PVT__muxed_a) + (3U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm)));
    vlSelf->__PVT__or1200_if__DOT__save_insn = ((((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic) 
                                                  | (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)) 
                                                 & (IData)(vlSelf->__PVT__if_freeze)) 
                                                & (~ (IData)(vlSelf->__PVT__or1200_if__DOT__saved)));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__4(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___combo__TOP__or1200_top__or1200_cpu__4\n"); )*/;
    // Body
    vlSelf->__PVT__or1200_if__DOT__if_bypass = ((~ vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu) 
                                                & ((IData)(vlSelf->__PVT__or1200_if__DOT__if_bypass_reg) 
                                                   | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)));
    vlSelf->__PVT__genpc_freeze = (((IData)(vlSymsp->TOP.dbg_stall_i) 
                                    & (~ ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)) 
                                          & (IData)(vlSelf->__PVT__or1200_if__DOT__save_insn)))) 
                                   | (IData)(vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r));
    vlSelf->__PVT__if_insn = ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot) 
                                | ((6U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)) 
                                   | (6U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)))) 
                               | (IData)(vlSelf->__PVT__or1200_if__DOT__if_bypass))
                               ? 0x14410000U : ((IData)(vlSelf->__PVT__or1200_if__DOT__saved)
                                                 ? vlSelf->__PVT__or1200_if__DOT__insn_saved
                                                 : 
                                                ((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic)
                                                  ? vlSymsp->TOP__or1200_top.__PVT__icqmem_dat_ic
                                                  : 0x14610000U)));
    vlSelf->__PVT__icpu_cycstb_o = (1U & (~ (((IData)(vlSelf->__PVT__genpc_freeze) 
                                              | ((0U 
                                                  != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)) 
                                                 & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_rty_ic)))) 
                                             | (IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu))));
}
