////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmodapi.cpp
/// @date Wed Apr  8 01:42:26 2026
/// @author vrtlmod::vapi::VapiSource v0.10.1
/// @brief vrtlmod api source
/// @details automatically generated file
////////////////////////////////////////////////////////////////////////////////

// vRTL-specific includes:
#include "Vor1200_top.h"
#include "Vor1200_top__Syms.h"
// General API includes:
#include <memory>
#include <iostream>
#include "verilated.h"
#include "targetdictionary.hpp"
#include "Vor1200_top_vrtlmodapi.hpp"

Vor1200_topVRTLmodAPI::Vor1200_topVRTLmodAPI(const char* name)
    : vrtlfi::td::TD_API()
    , vrtl_(name)

    , TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_{ "TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_select_{ "TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_{ "TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg, 17, 17 }
    , TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_{ "TOP__or1200_top__or1200_cpu__or1200_sprs.sr", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr, 17, 17 }
    , TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__rf_we_allow_{ "TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__addra_last_{ "TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last, 5, 5 }
    , TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_{ "TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_write_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__id_insn_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn, 32, 32 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op, 3, 3 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sel_imm_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw, 5, 5 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_simm_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm, 32, 32 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__comp_op_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op, 4, 4 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op, 3, 3 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__wb_insn_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn, 32, 32 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__ex_insn_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn, 32, 32 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op, 5, 5 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_addrtarget_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget, 30, 30 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__wb_rfaddrw_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw, 5, 5 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op, 4, 4 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op2_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2, 4, 4 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_read_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_cntr_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr, 6, 6 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__wb_forw_{ "TOP__or1200_top__or1200_cpu.__PVT__wb_forw", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__ex_lsu_op_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op, 4, 4 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_dat_o_{ "TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_select_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__operand_a_{ "TOP__or1200_top__or1200_cpu.__PVT__operand_a", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__multicycle_cnt_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt, 3, 3 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1, 64, 64 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_div_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_quot_r_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r, 64, 64 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_a_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_tmp_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__addr_saved_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__saved_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__mult_mac_result_{ "TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_adr_o_{ "TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__wbforw_valid_{ "TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_mul_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__b_mux_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_by_zero_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__err_saved_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved, 3, 3 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__insn_saved_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_sel_o_{ "TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o, 4, 4 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__if_bypass_reg_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__waiting_on_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on, 2, 2 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_{ "TOP__or1200_top__or1200_cpu.__PVT__except_align", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg, 30, 30 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__operand_b_{ "TOP__or1200_top__or1200_cpu.__PVT__operand_b", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__wait_lsu_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_default_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default, 30, 30 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__flushpipe_r_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_b_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_prod_r_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r, 64, 64 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__dcpu_adr_r_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r, 3, 3 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_free_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__ex_freeze_r_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r, 1, 1 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__y_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__result_and_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and, 32, 32 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_stall_count_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count, 2, 2 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__x_{ "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x, 32, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg, 9, 9 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt, 1, 1 }
    , TOP__or1200_top__DOT__dwb_cti_o_{ "TOP__or1200_top.dwb_cti_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o, 3, 3 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_err_cnt_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt, 1, 1 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt, 1, 1 }
    , TOP__or1200_top__DOT__dbg_is_o_{ "TOP__or1200_top.dbg_is_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o, 2, 2 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem, 10240, 20 }
    , TOP__or1200_top__DOT__dwb_sel_o_{ "TOP__or1200_top.dwb_sel_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o, 4, 4 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_err_cnt_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt, 1, 1 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt, 1, 1 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt, 1, 1 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur, 2, 2 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r, 32, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit, 1, 1 }
    , TOP__or1200_top__DOT__iwb_cyc_o_{ "TOP__or1200_top.iwb_cyc_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o, 1, 1 }
    , TOP__or1200_top__DOT__iwb_we_o_{ "TOP__or1200_top.iwb_we_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o, 1, 1 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__burst_len_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len, 4, 4 }
    , TOP__or1200_top__DOT__iwb_sel_o_{ "TOP__or1200_top.iwb_sel_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o, 4, 4 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_select_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select, 1, 1 }
    , TOP__or1200_top__DOT__dwb_cyc_o_{ "TOP__or1200_top.dwb_cyc_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o, 1, 1 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_err_cnt_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt, 1, 1 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur, 2, 2 }
    , TOP__or1200_top__DOT__iwb_stb_o_{ "TOP__or1200_top.iwb_stb_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o, 1, 1 }
    , TOP__or1200_top__DOT__iwb_bte_o_{ "TOP__or1200_top.iwb_bte_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o, 2, 2 }
    , TOP__or1200_top__DOT____PVT__or1200_du__DOT__ex_freeze_q_{ "TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q, 1, 1 }
    , TOP__or1200_top__DOT__iwb_cti_o_{ "TOP__or1200_top.iwb_cti_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o, 3, 3 }
    , TOP__or1200_top__DOT__dwb_we_o_{ "TOP__or1200_top.dwb_we_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg, 11, 11 }
    , TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg_{ "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg, 6, 6 }
    , TOP__or1200_top__DOT____PVT__or1200_tt__DOT__match_{ "TOP__or1200_top.__PVT__or1200_tt__DOT__match", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg, 11, 11 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3, 16384, 8 }
    , TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttmr_{ "TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr, 32, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_du__DOT__du_flush_pipe_r_{ "TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem_{ "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem, 1536, 24 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_default_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default, 32, 32 }
    , TOP__or1200_top__DOT__iwb_adr_o_{ "TOP__or1200_top.iwb_adr_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o, 32, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out_{ "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out, 14, 14 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out, 22, 22 }
    , TOP__or1200_top__DOT__dwb_stb_o_{ "TOP__or1200_top.dwb_stb_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o, 1, 1 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_ack_{ "TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__miss_{ "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss, 1, 1 }
    , TOP__or1200_top__DOT____PVT__icpu_adr_immu_{ "TOP__or1200_top.__PVT__icpu_adr_immu", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu, 32, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out, 14, 14 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__from_dcram_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram, 32, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__spr_dat_reg_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg, 32, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem, 65536, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__itlb_en_r_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picsr_{ "TOP__or1200_top.__PVT__or1200_pic__DOT__picsr", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr, 20, 20 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt, 4, 4 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem, 10752, 21 }
    , TOP__or1200_top__DOT____PVT__or1200_du__DOT__dmr1_{ "TOP__or1200_top.__PVT__or1200_du__DOT__dmr1", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1, 25, 25 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state, 2, 2 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r, 32, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1, 16384, 8 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_err_cnt_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt, 4, 4 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_vpn_r_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r, 19, 19 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttcr_{ "TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr, 32, 32 }
    , TOP__or1200_top__DOT__dbg_ack_o_{ "TOP__or1200_top.dbg_ack_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__dtlb_done_{ "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg, 6, 6 }
    , TOP__or1200_top__DOT____PVT__or1200_du__DOT__dsr_{ "TOP__or1200_top.__PVT__or1200_du__DOT__dsr", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr, 14, 14 }
    , TOP__or1200_top__DOT__dbg_dat_o_{ "TOP__or1200_top.dbg_dat_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o, 32, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state, 3, 3 }
    , TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_stall_i_r_{ "TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2, 16384, 8 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg_{ "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg, 6, 6 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_biu_read_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem, 896, 14 }
    , TOP__or1200_top__DOT__dwb_bte_o_{ "TOP__or1200_top.dwb_bte_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o, 2, 2 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg, 1, 1 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__burst_len_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len, 4, 4 }
    , TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_bp_r_{ "TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg, 9, 9 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0, 16384, 8 }
    , TOP__or1200_top__DOT__dwb_adr_o_{ "TOP__or1200_top.dwb_adr_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o, 32, 32 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__tagcomp_miss_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out_{ "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out, 24, 24 }
    , TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_first_hit_ack_{ "TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack, 1, 1 }
    , TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem_{ "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem, 896, 14 }
    , TOP__or1200_top__DOT____PVT__or1200_du__DOT__drr_{ "TOP__or1200_top.__PVT__or1200_du__DOT__drr", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr, 14, 14 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg, 6, 6 }
    , TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem_{ "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem, 1408, 22 }
    , TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picmr_{ "TOP__or1200_top.__PVT__or1200_pic__DOT__picmr", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr, 18, 18 }
    , TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush_{ "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush, 1, 1 }
    , TOP__DOT__iwb_bte_o_{ "TOP.iwb_bte_o", vrtl_.rootp->vlSymsp->TOP.iwb_bte_o, 2, 2 }
    , TOP__DOT__dwb_adr_o_{ "TOP.dwb_adr_o", vrtl_.rootp->vlSymsp->TOP.dwb_adr_o, 32, 32 }
    , TOP__DOT__dwb_cyc_o_{ "TOP.dwb_cyc_o", vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o, 1, 1 }
    , TOP__DOT__dbg_bp_o_{ "TOP.dbg_bp_o", vrtl_.rootp->vlSymsp->TOP.dbg_bp_o, 1, 1 }
    , TOP__DOT__iwb_cyc_o_{ "TOP.iwb_cyc_o", vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o, 1, 1 }
    , TOP__DOT__iwb_we_o_{ "TOP.iwb_we_o", vrtl_.rootp->vlSymsp->TOP.iwb_we_o, 1, 1 }
    , TOP__DOT__dwb_stb_o_{ "TOP.dwb_stb_o", vrtl_.rootp->vlSymsp->TOP.dwb_stb_o, 1, 1 }
    , TOP__DOT__dbg_ack_o_{ "TOP.dbg_ack_o", vrtl_.rootp->vlSymsp->TOP.dbg_ack_o, 1, 1 }
    , TOP__DOT__iwb_adr_o_{ "TOP.iwb_adr_o", vrtl_.rootp->vlSymsp->TOP.iwb_adr_o, 32, 32 }
    , TOP__DOT__iwb_stb_o_{ "TOP.iwb_stb_o", vrtl_.rootp->vlSymsp->TOP.iwb_stb_o, 1, 1 }
    , TOP__DOT__sig_tick_{ "TOP.sig_tick", vrtl_.rootp->vlSymsp->TOP.sig_tick, 1, 1 }
    , TOP__DOT__dwb_sel_o_{ "TOP.dwb_sel_o", vrtl_.rootp->vlSymsp->TOP.dwb_sel_o, 4, 4 }
    , TOP__DOT__dwb_dat_o_{ "TOP.dwb_dat_o", vrtl_.rootp->vlSymsp->TOP.dwb_dat_o, 32, 32 }
    , TOP__DOT__dwb_cti_o_{ "TOP.dwb_cti_o", vrtl_.rootp->vlSymsp->TOP.dwb_cti_o, 3, 3 }
    , TOP__DOT__dwb_bte_o_{ "TOP.dwb_bte_o", vrtl_.rootp->vlSymsp->TOP.dwb_bte_o, 2, 2 }
    , TOP__DOT__dbg_dat_o_{ "TOP.dbg_dat_o", vrtl_.rootp->vlSymsp->TOP.dbg_dat_o, 32, 32 }
    , TOP__DOT__dwb_we_o_{ "TOP.dwb_we_o", vrtl_.rootp->vlSymsp->TOP.dwb_we_o, 1, 1 }
    , TOP__DOT__iwb_cti_o_{ "TOP.iwb_cti_o", vrtl_.rootp->vlSymsp->TOP.iwb_cti_o, 3, 3 }
    , TOP__DOT__dbg_is_o_{ "TOP.dbg_is_o", vrtl_.rootp->vlSymsp->TOP.dbg_is_o, 2, 2 }
    , TOP__DOT__iwb_sel_o_{ "TOP.iwb_sel_o", vrtl_.rootp->vlSymsp->TOP.iwb_sel_o, 4, 4 }


    , id2target_{
          { 0, &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_ }
        , { 1, &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_select_ }
        , { 2, &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_ }
        , { 3, &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_ }
        , { 4, &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__rf_we_allow_ }
        , { 5, &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__addra_last_ }
        , { 6, &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_ }
        , { 7, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_ }
        , { 8, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_write_ }
        , { 9, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__id_insn_ }
        , { 10, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_ }
        , { 11, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sel_imm_ }
        , { 12, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_ }
        , { 13, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_simm_ }
        , { 14, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__comp_op_ }
        , { 15, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_ }
        , { 16, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__wb_insn_ }
        , { 17, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__ex_insn_ }
        , { 18, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_ }
        , { 19, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_addrtarget_ }
        , { 20, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__wb_rfaddrw_ }
        , { 21, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_ }
        , { 22, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_ }
        , { 23, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_ }
        , { 24, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op2_ }
        , { 25, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_read_ }
        , { 26, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_cntr_ }
        , { 27, &TOP__or1200_top__or1200_cpu__DOT____PVT__wb_forw_ }
        , { 28, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__ex_lsu_op_ }
        , { 29, &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_dat_o_ }
        , { 30, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_select_ }
        , { 31, &TOP__or1200_top__or1200_cpu__DOT____PVT__operand_a_ }
        , { 32, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__multicycle_cnt_ }
        , { 33, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1_ }
        , { 34, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_div_ }
        , { 35, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_quot_r_ }
        , { 36, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_a_ }
        , { 37, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_tmp_ }
        , { 38, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__addr_saved_ }
        , { 39, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__saved_ }
        , { 40, &TOP__or1200_top__or1200_cpu__DOT____PVT__mult_mac_result_ }
        , { 41, &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_adr_o_ }
        , { 42, &TOP__or1200_top__or1200_cpu__DOT____PVT__wbforw_valid_ }
        , { 43, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_mul_ }
        , { 44, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__b_mux_ }
        , { 45, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_by_zero_ }
        , { 46, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__err_saved_ }
        , { 47, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__insn_saved_ }
        , { 48, &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_sel_o_ }
        , { 49, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved_ }
        , { 50, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__if_bypass_reg_ }
        , { 51, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__waiting_on_ }
        , { 52, &TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_ }
        , { 53, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_ }
        , { 54, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved_ }
        , { 55, &TOP__or1200_top__or1200_cpu__DOT____PVT__operand_b_ }
        , { 56, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__wait_lsu_ }
        , { 57, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_default_ }
        , { 58, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__flushpipe_r_ }
        , { 59, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_b_ }
        , { 60, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_prod_r_ }
        , { 61, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__dcpu_adr_r_ }
        , { 62, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_free_ }
        , { 63, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__ex_freeze_r_ }
        , { 64, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__y_ }
        , { 65, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__result_and_ }
        , { 66, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_stall_count_ }
        , { 67, &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__x_ }
        , { 68, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg_ }
        , { 69, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_ }
        , { 70, &TOP__or1200_top__DOT__dwb_cti_o_ }
        , { 71, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_err_cnt_ }
        , { 72, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_ }
        , { 73, &TOP__or1200_top__DOT__dbg_is_o_ }
        , { 74, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem_ }
        , { 75, &TOP__or1200_top__DOT__dwb_sel_o_ }
        , { 76, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_err_cnt_ }
        , { 77, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_ }
        , { 78, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_ }
        , { 79, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_ }
        , { 80, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r_ }
        , { 81, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit_ }
        , { 82, &TOP__or1200_top__DOT__iwb_cyc_o_ }
        , { 83, &TOP__or1200_top__DOT__iwb_we_o_ }
        , { 84, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__burst_len_ }
        , { 85, &TOP__or1200_top__DOT__iwb_sel_o_ }
        , { 86, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_select_ }
        , { 87, &TOP__or1200_top__DOT__dwb_cyc_o_ }
        , { 88, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_err_cnt_ }
        , { 89, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_ }
        , { 90, &TOP__or1200_top__DOT__iwb_stb_o_ }
        , { 91, &TOP__or1200_top__DOT__iwb_bte_o_ }
        , { 92, &TOP__or1200_top__DOT____PVT__or1200_du__DOT__ex_freeze_q_ }
        , { 93, &TOP__or1200_top__DOT__iwb_cti_o_ }
        , { 94, &TOP__or1200_top__DOT__dwb_we_o_ }
        , { 95, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg_ }
        , { 96, &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg_ }
        , { 97, &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__match_ }
        , { 98, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg_ }
        , { 99, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3_ }
        , { 100, &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttmr_ }
        , { 101, &TOP__or1200_top__DOT____PVT__or1200_du__DOT__du_flush_pipe_r_ }
        , { 102, &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem_ }
        , { 103, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_default_ }
        , { 104, &TOP__or1200_top__DOT__iwb_adr_o_ }
        , { 105, &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out_ }
        , { 106, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out_ }
        , { 107, &TOP__or1200_top__DOT__dwb_stb_o_ }
        , { 108, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_ }
        , { 109, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk_ }
        , { 110, &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_ack_ }
        , { 111, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load_ }
        , { 112, &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__miss_ }
        , { 113, &TOP__or1200_top__DOT____PVT__icpu_adr_immu_ }
        , { 114, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out_ }
        , { 115, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__from_dcram_ }
        , { 116, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack_ }
        , { 117, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk_ }
        , { 118, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__spr_dat_reg_ }
        , { 119, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem_ }
        , { 120, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__itlb_en_r_ }
        , { 121, &TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picsr_ }
        , { 122, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt_ }
        , { 123, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval_ }
        , { 124, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_ }
        , { 125, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem_ }
        , { 126, &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dmr1_ }
        , { 127, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state_ }
        , { 128, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_ }
        , { 129, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback_ }
        , { 130, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss_ }
        , { 131, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r_ }
        , { 132, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load_ }
        , { 133, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1_ }
        , { 134, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_err_cnt_ }
        , { 135, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt_ }
        , { 136, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss_ }
        , { 137, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_vpn_r_ }
        , { 138, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval_ }
        , { 139, &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttcr_ }
        , { 140, &TOP__or1200_top__DOT__dbg_ack_o_ }
        , { 141, &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__dtlb_done_ }
        , { 142, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback_ }
        , { 143, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg_ }
        , { 144, &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dsr_ }
        , { 145, &TOP__or1200_top__DOT__dbg_dat_o_ }
        , { 146, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state_ }
        , { 147, &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_stall_i_r_ }
        , { 148, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2_ }
        , { 149, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_ }
        , { 150, &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg_ }
        , { 151, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_biu_read_ }
        , { 152, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem_ }
        , { 153, &TOP__or1200_top__DOT__dwb_bte_o_ }
        , { 154, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_ }
        , { 155, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__burst_len_ }
        , { 156, &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_bp_r_ }
        , { 157, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg_ }
        , { 158, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0_ }
        , { 159, &TOP__or1200_top__DOT__dwb_adr_o_ }
        , { 160, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__tagcomp_miss_ }
        , { 161, &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out_ }
        , { 162, &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_first_hit_ack_ }
        , { 163, &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem_ }
        , { 164, &TOP__or1200_top__DOT____PVT__or1200_du__DOT__drr_ }
        , { 165, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg_ }
        , { 166, &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem_ }
        , { 167, &TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picmr_ }
        , { 168, &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush_ }
        , { 169, &TOP__DOT__iwb_bte_o_ }
        , { 170, &TOP__DOT__dwb_adr_o_ }
        , { 171, &TOP__DOT__dwb_cyc_o_ }
        , { 172, &TOP__DOT__dbg_bp_o_ }
        , { 173, &TOP__DOT__iwb_cyc_o_ }
        , { 174, &TOP__DOT__iwb_we_o_ }
        , { 175, &TOP__DOT__dwb_stb_o_ }
        , { 176, &TOP__DOT__dbg_ack_o_ }
        , { 177, &TOP__DOT__iwb_adr_o_ }
        , { 178, &TOP__DOT__iwb_stb_o_ }
        , { 179, &TOP__DOT__sig_tick_ }
        , { 180, &TOP__DOT__dwb_sel_o_ }
        , { 181, &TOP__DOT__dwb_dat_o_ }
        , { 182, &TOP__DOT__dwb_cti_o_ }
        , { 183, &TOP__DOT__dwb_bte_o_ }
        , { 184, &TOP__DOT__dbg_dat_o_ }
        , { 185, &TOP__DOT__dwb_we_o_ }
        , { 186, &TOP__DOT__iwb_cti_o_ }
        , { 187, &TOP__DOT__dbg_is_o_ }
        , { 188, &TOP__DOT__iwb_sel_o_ }
    }
    , target2id_{
          { &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_, 0 }
        , { &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_select_, 1 }
        , { &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_, 2 }
        , { &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_, 3 }
        , { &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__rf_we_allow_, 4 }
        , { &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__addra_last_, 5 }
        , { &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_, 6 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_, 7 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_write_, 8 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__id_insn_, 9 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_, 10 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sel_imm_, 11 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_, 12 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_simm_, 13 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__comp_op_, 14 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_, 15 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__wb_insn_, 16 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__ex_insn_, 17 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_, 18 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_addrtarget_, 19 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__wb_rfaddrw_, 20 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_, 21 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_, 22 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_, 23 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op2_, 24 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_read_, 25 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_cntr_, 26 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__wb_forw_, 27 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__ex_lsu_op_, 28 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_dat_o_, 29 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_select_, 30 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__operand_a_, 31 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__multicycle_cnt_, 32 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1_, 33 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_div_, 34 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_quot_r_, 35 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_a_, 36 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_tmp_, 37 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__addr_saved_, 38 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__saved_, 39 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__mult_mac_result_, 40 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_adr_o_, 41 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__wbforw_valid_, 42 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_mul_, 43 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__b_mux_, 44 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_by_zero_, 45 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__err_saved_, 46 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__insn_saved_, 47 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_sel_o_, 48 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved_, 49 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__if_bypass_reg_, 50 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__waiting_on_, 51 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_, 52 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_, 53 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved_, 54 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__operand_b_, 55 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__wait_lsu_, 56 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_default_, 57 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__flushpipe_r_, 58 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_b_, 59 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_prod_r_, 60 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__dcpu_adr_r_, 61 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_free_, 62 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__ex_freeze_r_, 63 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__y_, 64 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__result_and_, 65 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_stall_count_, 66 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__x_, 67 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg_, 68 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_, 69 }
        , { &TOP__or1200_top__DOT__dwb_cti_o_, 70 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_err_cnt_, 71 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_, 72 }
        , { &TOP__or1200_top__DOT__dbg_is_o_, 73 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem_, 74 }
        , { &TOP__or1200_top__DOT__dwb_sel_o_, 75 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_err_cnt_, 76 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_, 77 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_, 78 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_, 79 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r_, 80 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit_, 81 }
        , { &TOP__or1200_top__DOT__iwb_cyc_o_, 82 }
        , { &TOP__or1200_top__DOT__iwb_we_o_, 83 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__burst_len_, 84 }
        , { &TOP__or1200_top__DOT__iwb_sel_o_, 85 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_select_, 86 }
        , { &TOP__or1200_top__DOT__dwb_cyc_o_, 87 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_err_cnt_, 88 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_, 89 }
        , { &TOP__or1200_top__DOT__iwb_stb_o_, 90 }
        , { &TOP__or1200_top__DOT__iwb_bte_o_, 91 }
        , { &TOP__or1200_top__DOT____PVT__or1200_du__DOT__ex_freeze_q_, 92 }
        , { &TOP__or1200_top__DOT__iwb_cti_o_, 93 }
        , { &TOP__or1200_top__DOT__dwb_we_o_, 94 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg_, 95 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg_, 96 }
        , { &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__match_, 97 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg_, 98 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3_, 99 }
        , { &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttmr_, 100 }
        , { &TOP__or1200_top__DOT____PVT__or1200_du__DOT__du_flush_pipe_r_, 101 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem_, 102 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_default_, 103 }
        , { &TOP__or1200_top__DOT__iwb_adr_o_, 104 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out_, 105 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out_, 106 }
        , { &TOP__or1200_top__DOT__dwb_stb_o_, 107 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_, 108 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk_, 109 }
        , { &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_ack_, 110 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load_, 111 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__miss_, 112 }
        , { &TOP__or1200_top__DOT____PVT__icpu_adr_immu_, 113 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out_, 114 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__from_dcram_, 115 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack_, 116 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk_, 117 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__spr_dat_reg_, 118 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem_, 119 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__itlb_en_r_, 120 }
        , { &TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picsr_, 121 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt_, 122 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval_, 123 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_, 124 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem_, 125 }
        , { &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dmr1_, 126 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state_, 127 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_, 128 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback_, 129 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss_, 130 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r_, 131 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load_, 132 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1_, 133 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_err_cnt_, 134 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt_, 135 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss_, 136 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_vpn_r_, 137 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval_, 138 }
        , { &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttcr_, 139 }
        , { &TOP__or1200_top__DOT__dbg_ack_o_, 140 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__dtlb_done_, 141 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback_, 142 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg_, 143 }
        , { &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dsr_, 144 }
        , { &TOP__or1200_top__DOT__dbg_dat_o_, 145 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state_, 146 }
        , { &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_stall_i_r_, 147 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2_, 148 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_, 149 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg_, 150 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_biu_read_, 151 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem_, 152 }
        , { &TOP__or1200_top__DOT__dwb_bte_o_, 153 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_, 154 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__burst_len_, 155 }
        , { &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_bp_r_, 156 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg_, 157 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0_, 158 }
        , { &TOP__or1200_top__DOT__dwb_adr_o_, 159 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__tagcomp_miss_, 160 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out_, 161 }
        , { &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_first_hit_ack_, 162 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem_, 163 }
        , { &TOP__or1200_top__DOT____PVT__or1200_du__DOT__drr_, 164 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg_, 165 }
        , { &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem_, 166 }
        , { &TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picmr_, 167 }
        , { &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush_, 168 }
        , { &TOP__DOT__iwb_bte_o_, 169 }
        , { &TOP__DOT__dwb_adr_o_, 170 }
        , { &TOP__DOT__dwb_cyc_o_, 171 }
        , { &TOP__DOT__dbg_bp_o_, 172 }
        , { &TOP__DOT__iwb_cyc_o_, 173 }
        , { &TOP__DOT__iwb_we_o_, 174 }
        , { &TOP__DOT__dwb_stb_o_, 175 }
        , { &TOP__DOT__dbg_ack_o_, 176 }
        , { &TOP__DOT__iwb_adr_o_, 177 }
        , { &TOP__DOT__iwb_stb_o_, 178 }
        , { &TOP__DOT__sig_tick_, 179 }
        , { &TOP__DOT__dwb_sel_o_, 180 }
        , { &TOP__DOT__dwb_dat_o_, 181 }
        , { &TOP__DOT__dwb_cti_o_, 182 }
        , { &TOP__DOT__dwb_bte_o_, 183 }
        , { &TOP__DOT__dbg_dat_o_, 184 }
        , { &TOP__DOT__dwb_we_o_, 185 }
        , { &TOP__DOT__iwb_cti_o_, 186 }
        , { &TOP__DOT__dbg_is_o_, 187 }
        , { &TOP__DOT__iwb_sel_o_, 188 }
    }
{
    connect_vrtl2api();
}
void Vor1200_topVRTLmodAPI::connect_vrtl2api(void)
{

    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph__td_ = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_;
    td_["TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph"] = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select__td_ = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_select_;
    td_["TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select"] = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_select_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg__td_ = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_;
    td_["TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg"] = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr__td_ = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_;
    td_["TOP__or1200_top__or1200_cpu__or1200_sprs.sr"] = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow__td_ = &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__rf_we_allow_;
    td_["TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow"] = &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__rf_we_allow_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last__td_ = &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__addra_last_;
    td_["TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last"] = &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__addra_last_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs__td_ = &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_;
    td_["TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs"] = &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_write_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_write_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__id_insn_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__id_insn_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sel_imm_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sel_imm_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_simm_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_simm_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__comp_op_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__comp_op_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__wb_insn_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__wb_insn_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__ex_insn_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__ex_insn_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_addrtarget_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_addrtarget_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__wb_rfaddrw_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__wb_rfaddrw_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op2_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op2_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_read_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_read_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_cntr_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_cntr_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__wb_forw_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__wb_forw"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__wb_forw_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__ex_lsu_op_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__ex_lsu_op_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_dat_o_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_dat_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_select_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_select_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__operand_a_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__operand_a"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__operand_a_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__multicycle_cnt_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__multicycle_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_div_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_div_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_quot_r_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_quot_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_a_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_a_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_tmp_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_tmp_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__addr_saved_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__addr_saved_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__saved_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__saved_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__mult_mac_result_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__mult_mac_result_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_adr_o_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_adr_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__wbforw_valid_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__wbforw_valid_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_mul_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_mul_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__b_mux_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__b_mux_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_by_zero_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_by_zero_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__err_saved_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__err_saved_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__insn_saved_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__insn_saved_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_sel_o_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_sel_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__if_bypass_reg_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__if_bypass_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__waiting_on_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__waiting_on_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__except_align"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__operand_b_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__operand_b"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__operand_b_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__wait_lsu_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__wait_lsu_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_default_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_default_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__flushpipe_r_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__flushpipe_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_b_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_b_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_prod_r_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_prod_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__dcpu_adr_r_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__dcpu_adr_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_free_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_free_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__ex_freeze_r_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__ex_freeze_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__y_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__y_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__result_and_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__result_and_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_stall_count_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_stall_count_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__x_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__x_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o__td_ = &TOP__or1200_top__DOT__dwb_cti_o_;
    td_["TOP__or1200_top.dwb_cti_o"] = &TOP__or1200_top__DOT__dwb_cti_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_err_cnt_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_err_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o__td_ = &TOP__or1200_top__DOT__dbg_is_o_;
    td_["TOP__or1200_top.dbg_is_o"] = &TOP__or1200_top__DOT__dbg_is_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o__td_ = &TOP__or1200_top__DOT__dwb_sel_o_;
    td_["TOP__or1200_top.dwb_sel_o"] = &TOP__or1200_top__DOT__dwb_sel_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_err_cnt_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_err_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o__td_ = &TOP__or1200_top__DOT__iwb_cyc_o_;
    td_["TOP__or1200_top.iwb_cyc_o"] = &TOP__or1200_top__DOT__iwb_cyc_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o__td_ = &TOP__or1200_top__DOT__iwb_we_o_;
    td_["TOP__or1200_top.iwb_we_o"] = &TOP__or1200_top__DOT__iwb_we_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__burst_len_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__burst_len_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o__td_ = &TOP__or1200_top__DOT__iwb_sel_o_;
    td_["TOP__or1200_top.iwb_sel_o"] = &TOP__or1200_top__DOT__iwb_sel_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_select_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_select_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o__td_ = &TOP__or1200_top__DOT__dwb_cyc_o_;
    td_["TOP__or1200_top.dwb_cyc_o"] = &TOP__or1200_top__DOT__dwb_cyc_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_err_cnt_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_err_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o__td_ = &TOP__or1200_top__DOT__iwb_stb_o_;
    td_["TOP__or1200_top.iwb_stb_o"] = &TOP__or1200_top__DOT__iwb_stb_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o__td_ = &TOP__or1200_top__DOT__iwb_bte_o_;
    td_["TOP__or1200_top.iwb_bte_o"] = &TOP__or1200_top__DOT__iwb_bte_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q__td_ = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__ex_freeze_q_;
    td_["TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q"] = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__ex_freeze_q_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o__td_ = &TOP__or1200_top__DOT__iwb_cti_o_;
    td_["TOP__or1200_top.iwb_cti_o"] = &TOP__or1200_top__DOT__iwb_cti_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o__td_ = &TOP__or1200_top__DOT__dwb_we_o_;
    td_["TOP__or1200_top.dwb_we_o"] = &TOP__or1200_top__DOT__dwb_we_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg__td_ = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg_;
    td_["TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg"] = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match__td_ = &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__match_;
    td_["TOP__or1200_top.__PVT__or1200_tt__DOT__match"] = &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__match_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr__td_ = &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttmr_;
    td_["TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr"] = &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttmr_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r__td_ = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__du_flush_pipe_r_;
    td_["TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r"] = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__du_flush_pipe_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__td_ = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem_;
    td_["TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem"] = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_default_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_default_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o__td_ = &TOP__or1200_top__DOT__iwb_adr_o_;
    td_["TOP__or1200_top.iwb_adr_o"] = &TOP__or1200_top__DOT__iwb_adr_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out__td_ = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out_;
    td_["TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out"] = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o__td_ = &TOP__or1200_top__DOT__dwb_stb_o_;
    td_["TOP__or1200_top.dwb_stb_o"] = &TOP__or1200_top__DOT__dwb_stb_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack__td_ = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_ack_;
    td_["TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack"] = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_ack_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss__td_ = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__miss_;
    td_["TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss"] = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__miss_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu__td_ = &TOP__or1200_top__DOT____PVT__icpu_adr_immu_;
    td_["TOP__or1200_top.__PVT__icpu_adr_immu"] = &TOP__or1200_top__DOT____PVT__icpu_adr_immu_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__from_dcram_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__from_dcram_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__spr_dat_reg_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__spr_dat_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__itlb_en_r_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__itlb_en_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr__td_ = &TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picsr_;
    td_["TOP__or1200_top.__PVT__or1200_pic__DOT__picsr"] = &TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picsr_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1__td_ = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dmr1_;
    td_["TOP__or1200_top.__PVT__or1200_du__DOT__dmr1"] = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dmr1_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_err_cnt_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_err_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_vpn_r_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_vpn_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr__td_ = &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttcr_;
    td_["TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr"] = &TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttcr_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o__td_ = &TOP__or1200_top__DOT__dbg_ack_o_;
    td_["TOP__or1200_top.dbg_ack_o"] = &TOP__or1200_top__DOT__dbg_ack_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done__td_ = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__dtlb_done_;
    td_["TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done"] = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__dtlb_done_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr__td_ = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dsr_;
    td_["TOP__or1200_top.__PVT__or1200_du__DOT__dsr"] = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dsr_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o__td_ = &TOP__or1200_top__DOT__dbg_dat_o_;
    td_["TOP__or1200_top.dbg_dat_o"] = &TOP__or1200_top__DOT__dbg_dat_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r__td_ = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_stall_i_r_;
    td_["TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r"] = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_stall_i_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg__td_ = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg_;
    td_["TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg"] = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_biu_read_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_biu_read_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o__td_ = &TOP__or1200_top__DOT__dwb_bte_o_;
    td_["TOP__or1200_top.dwb_bte_o"] = &TOP__or1200_top__DOT__dwb_bte_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__burst_len_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__burst_len_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r__td_ = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_bp_r_;
    td_["TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r"] = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_bp_r_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o__td_ = &TOP__or1200_top__DOT__dwb_adr_o_;
    td_["TOP__or1200_top.dwb_adr_o"] = &TOP__or1200_top__DOT__dwb_adr_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__tagcomp_miss_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__tagcomp_miss_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out__td_ = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out_;
    td_["TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out"] = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack__td_ = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_first_hit_ack_;
    td_["TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack"] = &TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_first_hit_ack_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__td_ = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem_;
    td_["TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem"] = &TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr__td_ = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__drr_;
    td_["TOP__or1200_top.__PVT__or1200_du__DOT__drr"] = &TOP__or1200_top__DOT____PVT__or1200_du__DOT__drr_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__td_ = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem_;
    td_["TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem"] = &TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr__td_ = &TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picmr_;
    td_["TOP__or1200_top.__PVT__or1200_pic__DOT__picmr"] = &TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picmr_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush__td_ = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush_;
    td_["TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush"] = &TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush_;
    vrtl_.rootp->vlSymsp->TOP.iwb_bte_o__td_ = &TOP__DOT__iwb_bte_o_;
    td_["TOP.iwb_bte_o"] = &TOP__DOT__iwb_bte_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_adr_o__td_ = &TOP__DOT__dwb_adr_o_;
    td_["TOP.dwb_adr_o"] = &TOP__DOT__dwb_adr_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o__td_ = &TOP__DOT__dwb_cyc_o_;
    td_["TOP.dwb_cyc_o"] = &TOP__DOT__dwb_cyc_o_;
    vrtl_.rootp->vlSymsp->TOP.dbg_bp_o__td_ = &TOP__DOT__dbg_bp_o_;
    td_["TOP.dbg_bp_o"] = &TOP__DOT__dbg_bp_o_;
    vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o__td_ = &TOP__DOT__iwb_cyc_o_;
    td_["TOP.iwb_cyc_o"] = &TOP__DOT__iwb_cyc_o_;
    vrtl_.rootp->vlSymsp->TOP.iwb_we_o__td_ = &TOP__DOT__iwb_we_o_;
    td_["TOP.iwb_we_o"] = &TOP__DOT__iwb_we_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_stb_o__td_ = &TOP__DOT__dwb_stb_o_;
    td_["TOP.dwb_stb_o"] = &TOP__DOT__dwb_stb_o_;
    vrtl_.rootp->vlSymsp->TOP.dbg_ack_o__td_ = &TOP__DOT__dbg_ack_o_;
    td_["TOP.dbg_ack_o"] = &TOP__DOT__dbg_ack_o_;
    vrtl_.rootp->vlSymsp->TOP.iwb_adr_o__td_ = &TOP__DOT__iwb_adr_o_;
    td_["TOP.iwb_adr_o"] = &TOP__DOT__iwb_adr_o_;
    vrtl_.rootp->vlSymsp->TOP.iwb_stb_o__td_ = &TOP__DOT__iwb_stb_o_;
    td_["TOP.iwb_stb_o"] = &TOP__DOT__iwb_stb_o_;
    vrtl_.rootp->vlSymsp->TOP.sig_tick__td_ = &TOP__DOT__sig_tick_;
    td_["TOP.sig_tick"] = &TOP__DOT__sig_tick_;
    vrtl_.rootp->vlSymsp->TOP.dwb_sel_o__td_ = &TOP__DOT__dwb_sel_o_;
    td_["TOP.dwb_sel_o"] = &TOP__DOT__dwb_sel_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_dat_o__td_ = &TOP__DOT__dwb_dat_o_;
    td_["TOP.dwb_dat_o"] = &TOP__DOT__dwb_dat_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_cti_o__td_ = &TOP__DOT__dwb_cti_o_;
    td_["TOP.dwb_cti_o"] = &TOP__DOT__dwb_cti_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_bte_o__td_ = &TOP__DOT__dwb_bte_o_;
    td_["TOP.dwb_bte_o"] = &TOP__DOT__dwb_bte_o_;
    vrtl_.rootp->vlSymsp->TOP.dbg_dat_o__td_ = &TOP__DOT__dbg_dat_o_;
    td_["TOP.dbg_dat_o"] = &TOP__DOT__dbg_dat_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_we_o__td_ = &TOP__DOT__dwb_we_o_;
    td_["TOP.dwb_we_o"] = &TOP__DOT__dwb_we_o_;
    vrtl_.rootp->vlSymsp->TOP.iwb_cti_o__td_ = &TOP__DOT__iwb_cti_o_;
    td_["TOP.iwb_cti_o"] = &TOP__DOT__iwb_cti_o_;
    vrtl_.rootp->vlSymsp->TOP.dbg_is_o__td_ = &TOP__DOT__dbg_is_o_;
    td_["TOP.dbg_is_o"] = &TOP__DOT__dbg_is_o_;
    vrtl_.rootp->vlSymsp->TOP.iwb_sel_o__td_ = &TOP__DOT__iwb_sel_o_;
    td_["TOP.iwb_sel_o"] = &TOP__DOT__iwb_sel_o_;
}

void Vor1200_topVRTLmodAPI::dump_diff_csv(std::ostream& out) const
{
    for(auto const& it: this->target2id_)
    {
        out << (it.first)->get_name() << ", 0b";

        auto bitvector = (it.first)->read_data();
        for (auto it = bitvector.rbegin(); it != bitvector.rend(); ++it)
        {
            out << int(*it);
        }
        out << std::endl;
    }

}

void Vor1200_topVRTLmodAPI::dump_diff_csv_vertical(std::ostream& out) const
{
    static bool header = true;
    if(header)
    {
        header = false;
        for(auto it = this->target2id_.begin(); it != this->target2id_.end(); ++it)
        {
            out << (it->first)->get_name() << ",";
        }

        out << std::endl;
    }

    for(auto it = this->target2id_.begin(); it != this->target2id_.end(); ++it)
    {
        auto bitvector = (it->first)->read_data();
        for (auto bit = bitvector.rbegin(); bit != bitvector.rend(); ++bit)
        {
            out << int(*bit);
        }
        out << ",";
    }

    out << std::endl;
}
