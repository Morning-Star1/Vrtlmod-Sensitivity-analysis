////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmod_diffapi_compare_fast.cpp
/// @date Wed Apr  8 01:42:26 2026
/// @author vrtlmod::vapi::VapiDiffCompareFastSource v0.10.1
/// @brief vrtlmod api diff compare source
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
#include "Vor1200_top_vrtlmod_diffapi.hpp"


vrtlfi::td::TDentry const* Vor1200_topVRTLmodAPIDifferential::compare_fast(vrtlfi::td::TDentry const *start) const
{
    size_t id = get_id(start);
    bool break_ = (id == 0);

compare_rotate_switch_entry:
    switch(id)
    {

        case 0: // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph__td_;
        [[ fallthrough ]];

        case 1: // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select__td_;
        [[ fallthrough ]];

        case 2: // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg__td_;
        [[ fallthrough ]];

        case 3: // TOP__or1200_top__or1200_cpu__or1200_sprs.sr:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr__td_;
        [[ fallthrough ]];

        case 4: // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow__td_;
        [[ fallthrough ]];

        case 5: // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last__td_;
        [[ fallthrough ]];

        case 6: // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs__td_;
        [[ fallthrough ]];

        case 7: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap__td_;
        [[ fallthrough ]];

        case 8: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write__td_;
        [[ fallthrough ]];

        case 9: // TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn__td_;
        [[ fallthrough ]];

        case 10: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op__td_;
        [[ fallthrough ]];

        case 11: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm__td_;
        [[ fallthrough ]];

        case 12: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw__td_;
        [[ fallthrough ]];

        case 13: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm__td_;
        [[ fallthrough ]];

        case 14: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op__td_;
        [[ fallthrough ]];

        case 15: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op__td_;
        [[ fallthrough ]];

        case 16: // TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn__td_;
        [[ fallthrough ]];

        case 17: // TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn__td_;
        [[ fallthrough ]];

        case 18: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op__td_;
        [[ fallthrough ]];

        case 19: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget__td_;
        [[ fallthrough ]];

        case 20: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw__td_;
        [[ fallthrough ]];

        case 21: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall__td_;
        [[ fallthrough ]];

        case 22: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal__td_;
        [[ fallthrough ]];

        case 23: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op__td_;
        [[ fallthrough ]];

        case 24: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2 ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2__td_;
        [[ fallthrough ]];

        case 25: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read__td_;
        [[ fallthrough ]];

        case 26: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr__td_;
        [[ fallthrough ]];

        case 27: // TOP__or1200_top__or1200_cpu.__PVT__wb_forw:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw__td_;
        [[ fallthrough ]];

        case 28: // TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op__td_;
        [[ fallthrough ]];

        case 29: // TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o__td_;
        [[ fallthrough ]];

        case 30: // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select__td_;
        [[ fallthrough ]];

        case 31: // TOP__or1200_top__or1200_cpu.__PVT__operand_a:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a__td_;
        [[ fallthrough ]];

        case 32: // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt__td_;
        [[ fallthrough ]];

        case 33: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1__td_;
        [[ fallthrough ]];

        case 34: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div__td_;
        [[ fallthrough ]];

        case 35: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r__td_;
        [[ fallthrough ]];

        case 36: // TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a__td_;
        [[ fallthrough ]];

        case 37: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp__td_;
        [[ fallthrough ]];

        case 38: // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved__td_;
        [[ fallthrough ]];

        case 39: // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved__td_;
        [[ fallthrough ]];

        case 40: // TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result__td_;
        [[ fallthrough ]];

        case 41: // TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o__td_;
        [[ fallthrough ]];

        case 42: // TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid__td_;
        [[ fallthrough ]];

        case 43: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul__td_;
        [[ fallthrough ]];

        case 44: // TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux__td_;
        [[ fallthrough ]];

        case 45: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero__td_;
        [[ fallthrough ]];

        case 46: // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved__td_;
        [[ fallthrough ]];

        case 47: // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved__td_;
        [[ fallthrough ]];

        case 48: // TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o__td_;
        [[ fallthrough ]];

        case 49: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved__td_;
        [[ fallthrough ]];

        case 50: // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg__td_;
        [[ fallthrough ]];

        case 51: // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on__td_;
        [[ fallthrough ]];

        case 52: // TOP__or1200_top__or1200_cpu.__PVT__except_align:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align__td_;
        [[ fallthrough ]];

        case 53: // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg__td_;
        [[ fallthrough ]];

        case 54: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved__td_;
        [[ fallthrough ]];

        case 55: // TOP__or1200_top__or1200_cpu.__PVT__operand_b:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b__td_;
        [[ fallthrough ]];

        case 56: // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu__td_;
        [[ fallthrough ]];

        case 57: // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default__td_;
        [[ fallthrough ]];

        case 58: // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r__td_;
        [[ fallthrough ]];

        case 59: // TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b__td_;
        [[ fallthrough ]];

        case 60: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r__td_;
        [[ fallthrough ]];

        case 61: // TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r__td_;
        [[ fallthrough ]];

        case 62: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free__td_;
        [[ fallthrough ]];

        case 63: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r__td_;
        [[ fallthrough ]];

        case 64: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y__td_;
        [[ fallthrough ]];

        case 65: // TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and__td_;
        [[ fallthrough ]];

        case 66: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count__td_;
        [[ fallthrough ]];

        case 67: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x__td_;
        [[ fallthrough ]];

        case 68: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg__td_;
        [[ fallthrough ]];

        case 69: // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt__td_;
        [[ fallthrough ]];

        case 70: // TOP__or1200_top.dwb_cti_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o__td_;
        [[ fallthrough ]];

        case 71: // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt__td_;
        [[ fallthrough ]];

        case 72: // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt__td_;
        [[ fallthrough ]];

        case 73: // TOP__or1200_top.dbg_is_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o__td_;
        [[ fallthrough ]];

        case 74: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem:
            for(size_t m = 0; m < 512; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__td_;
        [[ fallthrough ]];

        case 75: // TOP__or1200_top.dwb_sel_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o__td_;
        [[ fallthrough ]];

        case 76: // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt__td_;
        [[ fallthrough ]];

        case 77: // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt__td_;
        [[ fallthrough ]];

        case 78: // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt__td_;
        [[ fallthrough ]];

        case 79: // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur__td_;
        [[ fallthrough ]];

        case 80: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r__td_;
        [[ fallthrough ]];

        case 81: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit__td_;
        [[ fallthrough ]];

        case 82: // TOP__or1200_top.iwb_cyc_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o__td_;
        [[ fallthrough ]];

        case 83: // TOP__or1200_top.iwb_we_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o__td_;
        [[ fallthrough ]];

        case 84: // TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len__td_;
        [[ fallthrough ]];

        case 85: // TOP__or1200_top.iwb_sel_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o__td_;
        [[ fallthrough ]];

        case 86: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select__td_;
        [[ fallthrough ]];

        case 87: // TOP__or1200_top.dwb_cyc_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o__td_;
        [[ fallthrough ]];

        case 88: // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt__td_;
        [[ fallthrough ]];

        case 89: // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur__td_;
        [[ fallthrough ]];

        case 90: // TOP__or1200_top.iwb_stb_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o__td_;
        [[ fallthrough ]];

        case 91: // TOP__or1200_top.iwb_bte_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o__td_;
        [[ fallthrough ]];

        case 92: // TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q__td_;
        [[ fallthrough ]];

        case 93: // TOP__or1200_top.iwb_cti_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o__td_;
        [[ fallthrough ]];

        case 94: // TOP__or1200_top.dwb_we_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o__td_;
        [[ fallthrough ]];

        case 95: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg__td_;
        [[ fallthrough ]];

        case 96: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg__td_;
        [[ fallthrough ]];

        case 97: // TOP__or1200_top.__PVT__or1200_tt__DOT__match:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match__td_;
        [[ fallthrough ]];

        case 98: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg__td_;
        [[ fallthrough ]];

        case 99: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3:
            for(size_t m = 0; m < 2048; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__td_;
        [[ fallthrough ]];

        case 100: // TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr__td_;
        [[ fallthrough ]];

        case 101: // TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r__td_;
        [[ fallthrough ]];

        case 102: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem:
            for(size_t m = 0; m < 64; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__td_;
        [[ fallthrough ]];

        case 103: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default__td_;
        [[ fallthrough ]];

        case 104: // TOP__or1200_top.iwb_adr_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o__td_;
        [[ fallthrough ]];

        case 105: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out__td_;
        [[ fallthrough ]];

        case 106: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out__td_;
        [[ fallthrough ]];

        case 107: // TOP__or1200_top.dwb_stb_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o__td_;
        [[ fallthrough ]];

        case 108: // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg__td_;
        [[ fallthrough ]];

        case 109: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk__td_;
        [[ fallthrough ]];

        case 110: // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack__td_;
        [[ fallthrough ]];

        case 111: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load__td_;
        [[ fallthrough ]];

        case 112: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss__td_;
        [[ fallthrough ]];

        case 113: // TOP__or1200_top.__PVT__icpu_adr_immu:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu__td_;
        [[ fallthrough ]];

        case 114: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out__td_;
        [[ fallthrough ]];

        case 115: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram__td_;
        [[ fallthrough ]];

        case 116: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack__td_;
        [[ fallthrough ]];

        case 117: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk__td_;
        [[ fallthrough ]];

        case 118: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg__td_;
        [[ fallthrough ]];

        case 119: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem:
            for(size_t m = 0; m < 2048; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__td_;
        [[ fallthrough ]];

        case 120: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r__td_;
        [[ fallthrough ]];

        case 121: // TOP__or1200_top.__PVT__or1200_pic__DOT__picsr:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr__td_;
        [[ fallthrough ]];

        case 122: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt__td_;
        [[ fallthrough ]];

        case 123: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval__td_;
        [[ fallthrough ]];

        case 124: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit__td_;
        [[ fallthrough ]];

        case 125: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem:
            for(size_t m = 0; m < 512; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__td_;
        [[ fallthrough ]];

        case 126: // TOP__or1200_top.__PVT__or1200_du__DOT__dmr1:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1__td_;
        [[ fallthrough ]];

        case 127: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state__td_;
        [[ fallthrough ]];

        case 128: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load__td_;
        [[ fallthrough ]];

        case 129: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback__td_;
        [[ fallthrough ]];

        case 130: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss__td_;
        [[ fallthrough ]];

        case 131: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r__td_;
        [[ fallthrough ]];

        case 132: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load__td_;
        [[ fallthrough ]];

        case 133: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1:
            for(size_t m = 0; m < 2048; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__td_;
        [[ fallthrough ]];

        case 134: // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt__td_;
        [[ fallthrough ]];

        case 135: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt__td_;
        [[ fallthrough ]];

        case 136: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss__td_;
        [[ fallthrough ]];

        case 137: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r__td_;
        [[ fallthrough ]];

        case 138: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval__td_;
        [[ fallthrough ]];

        case 139: // TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr__td_;
        [[ fallthrough ]];

        case 140: // TOP__or1200_top.dbg_ack_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o__td_;
        [[ fallthrough ]];

        case 141: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done__td_;
        [[ fallthrough ]];

        case 142: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback__td_;
        [[ fallthrough ]];

        case 143: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg__td_;
        [[ fallthrough ]];

        case 144: // TOP__or1200_top.__PVT__or1200_du__DOT__dsr:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr__td_;
        [[ fallthrough ]];

        case 145: // TOP__or1200_top.dbg_dat_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o__td_;
        [[ fallthrough ]];

        case 146: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state__td_;
        [[ fallthrough ]];

        case 147: // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r__td_;
        [[ fallthrough ]];

        case 148: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2:
            for(size_t m = 0; m < 2048; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__td_;
        [[ fallthrough ]];

        case 149: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store__td_;
        [[ fallthrough ]];

        case 150: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg__td_;
        [[ fallthrough ]];

        case 151: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read__td_;
        [[ fallthrough ]];

        case 152: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem:
            for(size_t m = 0; m < 64; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__td_;
        [[ fallthrough ]];

        case 153: // TOP__or1200_top.dwb_bte_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o__td_;
        [[ fallthrough ]];

        case 154: // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg__td_;
        [[ fallthrough ]];

        case 155: // TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len__td_;
        [[ fallthrough ]];

        case 156: // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r__td_;
        [[ fallthrough ]];

        case 157: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg__td_;
        [[ fallthrough ]];

        case 158: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0:
            for(size_t m = 0; m < 2048; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__td_;
        [[ fallthrough ]];

        case 159: // TOP__or1200_top.dwb_adr_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o__td_;
        [[ fallthrough ]];

        case 160: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss__td_;
        [[ fallthrough ]];

        case 161: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out__td_;
        [[ fallthrough ]];

        case 162: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack__td_;
        [[ fallthrough ]];

        case 163: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem:
            for(size_t m = 0; m < 64; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__td_;
        [[ fallthrough ]];

        case 164: // TOP__or1200_top.__PVT__or1200_du__DOT__drr:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr__td_;
        [[ fallthrough ]];

        case 165: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg__td_;
        [[ fallthrough ]];

        case 166: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem:
            for(size_t m = 0; m < 64; ++m)
                if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[m] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[m]))
                    return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__td_;
        [[ fallthrough ]];

        case 167: // TOP__or1200_top.__PVT__or1200_pic__DOT__picmr:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr__td_;
        [[ fallthrough ]];

        case 168: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush__td_;
        [[ fallthrough ]];

        case 169: // TOP.iwb_bte_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_bte_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_bte_o__td_;
        [[ fallthrough ]];

        case 170: // TOP.dwb_adr_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o__td_;
        [[ fallthrough ]];

        case 171: // TOP.dwb_cyc_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o__td_;
        [[ fallthrough ]];

        case 172: // TOP.dbg_bp_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_bp_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_bp_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_bp_o__td_;
        [[ fallthrough ]];

        case 173: // TOP.iwb_cyc_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o__td_;
        [[ fallthrough ]];

        case 174: // TOP.iwb_we_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_we_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_we_o__td_;
        [[ fallthrough ]];

        case 175: // TOP.dwb_stb_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o__td_;
        [[ fallthrough ]];

        case 176: // TOP.dbg_ack_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_ack_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_ack_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_ack_o__td_;
        [[ fallthrough ]];

        case 177: // TOP.iwb_adr_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o__td_;
        [[ fallthrough ]];

        case 178: // TOP.iwb_stb_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o__td_;
        [[ fallthrough ]];

        case 179: // TOP.sig_tick:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.sig_tick ^ reference_.vrtl_.rootp->vlSymsp->TOP.sig_tick))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.sig_tick__td_;
        [[ fallthrough ]];

        case 180: // TOP.dwb_sel_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_sel_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_sel_o__td_;
        [[ fallthrough ]];

        case 181: // TOP.dwb_dat_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_dat_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_dat_o__td_;
        [[ fallthrough ]];

        case 182: // TOP.dwb_cti_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o__td_;
        [[ fallthrough ]];

        case 183: // TOP.dwb_bte_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_bte_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_bte_o__td_;
        [[ fallthrough ]];

        case 184: // TOP.dbg_dat_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_dat_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_dat_o__td_;
        [[ fallthrough ]];

        case 185: // TOP.dwb_we_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o__td_;
        [[ fallthrough ]];

        case 186: // TOP.iwb_cti_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o__td_;
        [[ fallthrough ]];

        case 187: // TOP.dbg_is_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_is_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_is_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_is_o__td_;
        [[ fallthrough ]];

        case 188: // TOP.iwb_sel_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_sel_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_sel_o__td_;
        [[ fallthrough ]];

        default:
        {
            if (!break_)
            {
                id = 0;
                break_ = true;
                goto compare_rotate_switch_entry;
            }
        }
        break;
    }
    return nullptr;
}

