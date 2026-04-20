////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmod_diffapi.cpp
/// @date Sun Apr 12 21:49:01 2026
/// @author vrtlmod::vapi::VapiDiffSource v0.10.1
/// @brief vrtlmod api diff source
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

Vor1200_topVRTLmodAPIDifferential::Vor1200_topVRTLmodAPIDifferential(const Vor1200_topVRTLmodAPI& faulty, const Vor1200_topVRTLmodAPI& reference)
    : Vor1200_topVRTLmodAPI("Differential")
    , faulty_(faulty)
    , reference_(reference)
{
}


size_t Vor1200_topVRTLmodAPIDifferential::get_id(vrtlfi::td::TDentry const *target) const
{
    if(auto pos = faulty_.target2id_.find(target); pos != faulty_.target2id_.end())
    {
        return pos->second;
    }
    if(auto pos = reference_.target2id_.find(target); pos != reference_.target2id_.end())
    {
        return pos->second;
    }
    if(auto pos = this->target2id_.find(target); pos != this->target2id_.end())
    {
        return pos->second;
    }
    return 0;
}


std::vector<vrtlfi::td::UniqueElementTriplet> Vor1200_topVRTLmodAPIDifferential::gen_nz_triplet_vec(void) const
{
    std::vector<vrtlfi::td::UniqueElementTriplet> nz_triplet_list{};

    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg))
    {
        nz_triplet_list.push_back({ 0, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_sprs.sr:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr))
    {
        nz_triplet_list.push_back({ 1, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph))
    {
        nz_triplet_list.push_back({ 2, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select))
    {
        nz_triplet_list.push_back({ 3, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow))
    {
        nz_triplet_list.push_back({ 4, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs))
    {
        nz_triplet_list.push_back({ 5, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last))
    {
        nz_triplet_list.push_back({ 6, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw))
    {
        nz_triplet_list.push_back({ 7, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn))
    {
        nz_triplet_list.push_back({ 8, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn))
    {
        nz_triplet_list.push_back({ 9, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal))
    {
        nz_triplet_list.push_back({ 10, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write))
    {
        nz_triplet_list.push_back({ 11, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read))
    {
        nz_triplet_list.push_back({ 12, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw))
    {
        nz_triplet_list.push_back({ 13, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn))
    {
        nz_triplet_list.push_back({ 14, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
    {
        nz_triplet_list.push_back({ 15, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap))
    {
        nz_triplet_list.push_back({ 16, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op))
    {
        nz_triplet_list.push_back({ 17, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall))
    {
        nz_triplet_list.push_back({ 18, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
    {
        nz_triplet_list.push_back({ 19, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))
    {
        nz_triplet_list.push_back({ 20, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
    {
        nz_triplet_list.push_back({ 21, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm))
    {
        nz_triplet_list.push_back({ 22, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget))
    {
        nz_triplet_list.push_back({ 23, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm))
    {
        nz_triplet_list.push_back({ 24, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
    {
        nz_triplet_list.push_back({ 25, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op))
    {
        nz_triplet_list.push_back({ 26, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__operand_b:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b))
    {
        nz_triplet_list.push_back({ 27, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count))
    {
        nz_triplet_list.push_back({ 28, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on))
    {
        nz_triplet_list.push_back({ 29, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved))
    {
        nz_triplet_list.push_back({ 30, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__except_align:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align))
    {
        nz_triplet_list.push_back({ 31, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r))
    {
        nz_triplet_list.push_back({ 32, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r))
    {
        nz_triplet_list.push_back({ 33, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r))
    {
        nz_triplet_list.push_back({ 34, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o))
    {
        nz_triplet_list.push_back({ 35, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved))
    {
        nz_triplet_list.push_back({ 36, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o))
    {
        nz_triplet_list.push_back({ 37, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__wb_forw:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw))
    {
        nz_triplet_list.push_back({ 38, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu))
    {
        nz_triplet_list.push_back({ 39, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr))
    {
        nz_triplet_list.push_back({ 40, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux))
    {
        nz_triplet_list.push_back({ 41, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1))
    {
        nz_triplet_list.push_back({ 42, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved))
    {
        nz_triplet_list.push_back({ 43, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result))
    {
        nz_triplet_list.push_back({ 44, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free))
    {
        nz_triplet_list.push_back({ 45, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg))
    {
        nz_triplet_list.push_back({ 46, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__operand_a:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a))
    {
        nz_triplet_list.push_back({ 47, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved))
    {
        nz_triplet_list.push_back({ 48, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved))
    {
        nz_triplet_list.push_back({ 49, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul))
    {
        nz_triplet_list.push_back({ 50, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r))
    {
        nz_triplet_list.push_back({ 51, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved))
    {
        nz_triplet_list.push_back({ 52, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and))
    {
        nz_triplet_list.push_back({ 53, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero))
    {
        nz_triplet_list.push_back({ 54, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b))
    {
        nz_triplet_list.push_back({ 55, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select))
    {
        nz_triplet_list.push_back({ 56, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a))
    {
        nz_triplet_list.push_back({ 57, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg))
    {
        nz_triplet_list.push_back({ 58, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o))
    {
        nz_triplet_list.push_back({ 59, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp))
    {
        nz_triplet_list.push_back({ 60, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x))
    {
        nz_triplet_list.push_back({ 61, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div))
    {
        nz_triplet_list.push_back({ 62, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y))
    {
        nz_triplet_list.push_back({ 63, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt))
    {
        nz_triplet_list.push_back({ 64, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default))
    {
        nz_triplet_list.push_back({ 65, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r))
    {
        nz_triplet_list.push_back({ 66, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid))
    {
        nz_triplet_list.push_back({ 67, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg))
    {
        nz_triplet_list.push_back({ 68, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval))
    {
        nz_triplet_list.push_back({ 69, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg))
    {
        nz_triplet_list.push_back({ 70, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dwb_sel_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o))
    {
        nz_triplet_list.push_back({ 71, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur))
    {
        nz_triplet_list.push_back({ 72, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk))
    {
        nz_triplet_list.push_back({ 73, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg))
    {
        nz_triplet_list.push_back({ 74, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read))
    {
        nz_triplet_list.push_back({ 75, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select))
    {
        nz_triplet_list.push_back({ 76, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_du__DOT__dmr1:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1))
    {
        nz_triplet_list.push_back({ 77, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss))
    {
        nz_triplet_list.push_back({ 78, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt))
    {
        nz_triplet_list.push_back({ 79, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt))
    {
        nz_triplet_list.push_back({ 80, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r))
    {
        nz_triplet_list.push_back({ 81, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0:
    for(size_t k = 0; k < 2048/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k] != 0)
            nz_triplet_list.push_back({ 82, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k])});

    // TOP__or1200_top.dwb_cti_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o))
    {
        nz_triplet_list.push_back({ 83, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt))
    {
        nz_triplet_list.push_back({ 84, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur))
    {
        nz_triplet_list.push_back({ 85, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dwb_stb_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o))
    {
        nz_triplet_list.push_back({ 86, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))
    {
        nz_triplet_list.push_back({ 87, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dwb_adr_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o))
    {
        nz_triplet_list.push_back({ 88, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done))
    {
        nz_triplet_list.push_back({ 89, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dwb_we_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o))
    {
        nz_triplet_list.push_back({ 90, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dbg_is_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o))
    {
        nz_triplet_list.push_back({ 91, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dwb_cyc_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o))
    {
        nz_triplet_list.push_back({ 92, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.iwb_stb_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o))
    {
        nz_triplet_list.push_back({ 93, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit))
    {
        nz_triplet_list.push_back({ 94, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.iwb_bte_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o))
    {
        nz_triplet_list.push_back({ 95, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg))
    {
        nz_triplet_list.push_back({ 96, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))
    {
        nz_triplet_list.push_back({ 97, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt))
    {
        nz_triplet_list.push_back({ 98, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt))
    {
        nz_triplet_list.push_back({ 99, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load))
    {
        nz_triplet_list.push_back({ 100, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt))
    {
        nz_triplet_list.push_back({ 101, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit))
    {
        nz_triplet_list.push_back({ 102, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss))
    {
        nz_triplet_list.push_back({ 103, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dwb_bte_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o))
    {
        nz_triplet_list.push_back({ 104, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt))
    {
        nz_triplet_list.push_back({ 105, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval))
    {
        nz_triplet_list.push_back({ 106, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.iwb_we_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o))
    {
        nz_triplet_list.push_back({ 107, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack))
    {
        nz_triplet_list.push_back({ 108, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.iwb_cyc_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o))
    {
        nz_triplet_list.push_back({ 109, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg))
    {
        nz_triplet_list.push_back({ 110, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len))
    {
        nz_triplet_list.push_back({ 111, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt))
    {
        nz_triplet_list.push_back({ 112, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))
    {
        nz_triplet_list.push_back({ 113, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.iwb_cti_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o))
    {
        nz_triplet_list.push_back({ 114, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg))
    {
        nz_triplet_list.push_back({ 115, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg))
    {
        nz_triplet_list.push_back({ 116, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dbg_ack_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o))
    {
        nz_triplet_list.push_back({ 117, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt))
    {
        nz_triplet_list.push_back({ 118, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk))
    {
        nz_triplet_list.push_back({ 119, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.iwb_sel_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o))
    {
        nz_triplet_list.push_back({ 120, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load))
    {
        nz_triplet_list.push_back({ 121, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss))
    {
        nz_triplet_list.push_back({ 122, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack))
    {
        nz_triplet_list.push_back({ 123, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback))
    {
        nz_triplet_list.push_back({ 124, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k] != 0)
            nz_triplet_list.push_back({ 125, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k])});

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss))
    {
        nz_triplet_list.push_back({ 126, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r))
    {
        nz_triplet_list.push_back({ 127, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_pic__DOT__picmr:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr))
    {
        nz_triplet_list.push_back({ 128, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dbg_dat_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o))
    {
        nz_triplet_list.push_back({ 129, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr))
    {
        nz_triplet_list.push_back({ 130, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram))
    {
        nz_triplet_list.push_back({ 131, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load))
    {
        nz_triplet_list.push_back({ 132, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush))
    {
        nz_triplet_list.push_back({ 133, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r))
    {
        nz_triplet_list.push_back({ 134, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg))
    {
        nz_triplet_list.push_back({ 135, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem:
    for(size_t k = 0; k < 512/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k] != 0)
            nz_triplet_list.push_back({ 136, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k])});

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out))
    {
        nz_triplet_list.push_back({ 137, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__icpu_adr_immu:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu))
    {
        nz_triplet_list.push_back({ 138, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r))
    {
        nz_triplet_list.push_back({ 139, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback))
    {
        nz_triplet_list.push_back({ 140, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr))
    {
        nz_triplet_list.push_back({ 141, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg))
    {
        nz_triplet_list.push_back({ 142, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k] != 0)
            nz_triplet_list.push_back({ 143, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k])});

    // TOP__or1200_top.iwb_adr_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o))
    {
        nz_triplet_list.push_back({ 144, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1:
    for(size_t k = 0; k < 2048/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k] != 0)
            nz_triplet_list.push_back({ 145, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k])});

    // TOP__or1200_top.__PVT__or1200_du__DOT__drr:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr))
    {
        nz_triplet_list.push_back({ 146, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r))
    {
        nz_triplet_list.push_back({ 147, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg))
    {
        nz_triplet_list.push_back({ 148, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3:
    for(size_t k = 0; k < 2048/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k] != 0)
            nz_triplet_list.push_back({ 149, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k])});

    // TOP__or1200_top.__PVT__or1200_du__DOT__dsr:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr))
    {
        nz_triplet_list.push_back({ 150, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem:
    for(size_t k = 0; k < 2048/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k] != 0)
            nz_triplet_list.push_back({ 151, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k])});

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k] != 0)
            nz_triplet_list.push_back({ 152, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k])});

    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt))
    {
        nz_triplet_list.push_back({ 153, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out))
    {
        nz_triplet_list.push_back({ 154, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r))
    {
        nz_triplet_list.push_back({ 155, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2:
    for(size_t k = 0; k < 2048/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k] != 0)
            nz_triplet_list.push_back({ 156, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k])});

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out))
    {
        nz_triplet_list.push_back({ 157, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_tt__DOT__match:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match))
    {
        nz_triplet_list.push_back({ 158, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg))
    {
        nz_triplet_list.push_back({ 159, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len))
    {
        nz_triplet_list.push_back({ 160, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack))
    {
        nz_triplet_list.push_back({ 161, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default))
    {
        nz_triplet_list.push_back({ 162, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q))
    {
        nz_triplet_list.push_back({ 163, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k] != 0)
            nz_triplet_list.push_back({ 164, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k])});

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r))
    {
        nz_triplet_list.push_back({ 165, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_pic__DOT__picsr:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr))
    {
        nz_triplet_list.push_back({ 166, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out))
    {
        nz_triplet_list.push_back({ 167, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem:
    for(size_t k = 0; k < 512/*K*/; ++k)
        if(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k] != 0)
            nz_triplet_list.push_back({ 168, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k])});

    // TOP.dwb_stb_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o))
    {
        nz_triplet_list.push_back({ 169, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_cyc_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o))
    {
        nz_triplet_list.push_back({ 170, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_adr_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o))
    {
        nz_triplet_list.push_back({ 171, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_cyc_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o))
    {
        nz_triplet_list.push_back({ 172, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_bte_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_bte_o))
    {
        nz_triplet_list.push_back({ 173, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_adr_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o))
    {
        nz_triplet_list.push_back({ 174, static_cast<uint16_t>(-1), d });
    }

    // TOP.dbg_ack_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dbg_ack_o))
    {
        nz_triplet_list.push_back({ 175, static_cast<uint16_t>(-1), d });
    }

    // TOP.dbg_bp_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dbg_bp_o))
    {
        nz_triplet_list.push_back({ 176, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_bte_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_bte_o))
    {
        nz_triplet_list.push_back({ 177, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_cti_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o))
    {
        nz_triplet_list.push_back({ 178, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_dat_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_dat_o))
    {
        nz_triplet_list.push_back({ 179, static_cast<uint16_t>(-1), d });
    }

    // TOP.dbg_is_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dbg_is_o))
    {
        nz_triplet_list.push_back({ 180, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_sel_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_sel_o))
    {
        nz_triplet_list.push_back({ 181, static_cast<uint16_t>(-1), d });
    }

    // TOP.dbg_dat_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dbg_dat_o))
    {
        nz_triplet_list.push_back({ 182, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_we_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_we_o))
    {
        nz_triplet_list.push_back({ 183, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_we_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o))
    {
        nz_triplet_list.push_back({ 184, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_stb_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o))
    {
        nz_triplet_list.push_back({ 185, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_cti_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o))
    {
        nz_triplet_list.push_back({ 186, static_cast<uint16_t>(-1), d });
    }

    // TOP.sig_tick:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.sig_tick))
    {
        nz_triplet_list.push_back({ 187, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_sel_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_sel_o))
    {
        nz_triplet_list.push_back({ 188, static_cast<uint16_t>(-1), d });
    }

    return nz_triplet_list;
}

