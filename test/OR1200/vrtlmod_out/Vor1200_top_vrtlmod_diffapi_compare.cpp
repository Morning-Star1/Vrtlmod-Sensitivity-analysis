////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmod_diffapi_compare.cpp
/// @date Wed Apr  8 01:42:26 2026
/// @author vrtlmod::vapi::VapiDiffCompareSource v0.10.1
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


bool Vor1200_topVRTLmodAPIDifferential::diff_target(size_t target_idx, size_t element_idx, uint64_t val) const
{

    switch (target_idx)
    {
        case 0: // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 1: // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 2: // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg ^ val) & 0x1ffff;
            return d == 0 ? true : false;
        }
        case 3: // TOP__or1200_top__or1200_cpu__or1200_sprs.sr:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr ^ val) & 0x1ffff;
            return d == 0 ? true : false;
        }
        case 4: // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 5: // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last ^ val) & 0x1f;
            return d == 0 ? true : false;
        }
        case 6: // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 7: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 8: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 9: // TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 10: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 11: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 12: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw ^ val) & 0x1f;
            return d == 0 ? true : false;
        }
        case 13: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 14: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 15: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 16: // TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 17: // TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 18: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op ^ val) & 0x1f;
            return d == 0 ? true : false;
        }
        case 19: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget ^ val) & 0xfffffffffffffffc;
            return d == 0 ? true : false;
        }
        case 20: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw ^ val) & 0x1f;
            return d == 0 ? true : false;
        }
        case 21: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 22: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 23: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 24: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2 ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 25: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 26: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr ^ val) & 0x3f;
            return d == 0 ? true : false;
        }
        case 27: // TOP__or1200_top__or1200_cpu.__PVT__wb_forw:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 28: // TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 29: // TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 30: // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 31: // TOP__or1200_top__or1200_cpu.__PVT__operand_a:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 32: // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 33: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 34: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 35: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 36: // TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 37: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 38: // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 39: // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 40: // TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 41: // TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 42: // TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 43: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 44: // TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 45: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 46: // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 47: // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 48: // TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 49: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 50: // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 51: // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 52: // TOP__or1200_top__or1200_cpu.__PVT__except_align:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 53: // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg ^ val) & 0x3fffffff;
            return d == 0 ? true : false;
        }
        case 54: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 55: // TOP__or1200_top__or1200_cpu.__PVT__operand_b:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 56: // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 57: // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default ^ val) & 0x3fffffff;
            return d == 0 ? true : false;
        }
        case 58: // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 59: // TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 60: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 61: // TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 62: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 63: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 64: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 65: // TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 66: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 67: // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 68: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg ^ val) & 0x1ff;
            return d == 0 ? true : false;
        }
        case 69: // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 70: // TOP__or1200_top.dwb_cti_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 71: // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 72: // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 73: // TOP__or1200_top.dbg_is_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 74: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k]) == 0) ? true : false;
        }
        case 75: // TOP__or1200_top.dwb_sel_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 76: // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 77: // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 78: // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 79: // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 80: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 81: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 82: // TOP__or1200_top.iwb_cyc_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 83: // TOP__or1200_top.iwb_we_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 84: // TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 85: // TOP__or1200_top.iwb_sel_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 86: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 87: // TOP__or1200_top.dwb_cyc_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 88: // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 89: // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 90: // TOP__or1200_top.iwb_stb_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 91: // TOP__or1200_top.iwb_bte_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 92: // TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 93: // TOP__or1200_top.iwb_cti_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 94: // TOP__or1200_top.dwb_we_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 95: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg ^ val) & 0x7ff;
            return d == 0 ? true : false;
        }
        case 96: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg ^ val) & 0x3f;
            return d == 0 ? true : false;
        }
        case 97: // TOP__or1200_top.__PVT__or1200_tt__DOT__match:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 98: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg ^ val) & 0x7ff;
            return d == 0 ? true : false;
        }
        case 99: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k]) == 0) ? true : false;
        }
        case 100: // TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 101: // TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 102: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k]) == 0) ? true : false;
        }
        case 103: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 104: // TOP__or1200_top.iwb_adr_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 105: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out ^ val) & 0x3fff;
            return d == 0 ? true : false;
        }
        case 106: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out ^ val) & 0x3fffff;
            return d == 0 ? true : false;
        }
        case 107: // TOP__or1200_top.dwb_stb_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 108: // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 109: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 110: // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 111: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 112: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 113: // TOP__or1200_top.__PVT__icpu_adr_immu:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 114: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out ^ val) & 0x3fff;
            return d == 0 ? true : false;
        }
        case 115: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 116: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 117: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 118: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 119: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k]) == 0) ? true : false;
        }
        case 120: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 121: // TOP__or1200_top.__PVT__or1200_pic__DOT__picsr:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr ^ val) & 0xfffff;
            return d == 0 ? true : false;
        }
        case 122: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 123: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 124: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 125: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k]) == 0) ? true : false;
        }
        case 126: // TOP__or1200_top.__PVT__or1200_du__DOT__dmr1:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 ^ val) & 0x1ffffff;
            return d == 0 ? true : false;
        }
        case 127: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 128: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 129: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 130: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 131: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 132: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 133: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k]) == 0) ? true : false;
        }
        case 134: // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 135: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 136: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 137: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r ^ val) & 0x7ffff;
            return d == 0 ? true : false;
        }
        case 138: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 139: // TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 140: // TOP__or1200_top.dbg_ack_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 141: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 142: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 143: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg ^ val) & 0x3f;
            return d == 0 ? true : false;
        }
        case 144: // TOP__or1200_top.__PVT__or1200_du__DOT__dsr:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr ^ val) & 0x3fff;
            return d == 0 ? true : false;
        }
        case 145: // TOP__or1200_top.dbg_dat_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 146: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 147: // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 148: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k]) == 0) ? true : false;
        }
        case 149: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 150: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg ^ val) & 0x3f;
            return d == 0 ? true : false;
        }
        case 151: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 152: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k]) == 0) ? true : false;
        }
        case 153: // TOP__or1200_top.dwb_bte_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 154: // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 155: // TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 156: // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 157: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg ^ val) & 0x1ff;
            return d == 0 ? true : false;
        }
        case 158: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k]) == 0) ? true : false;
        }
        case 159: // TOP__or1200_top.dwb_adr_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 160: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 161: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out ^ val) & 0xffffff;
            return d == 0 ? true : false;
        }
        case 162: // TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 163: // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k]) == 0) ? true : false;
        }
        case 164: // TOP__or1200_top.__PVT__or1200_du__DOT__drr:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr ^ val) & 0x3fff;
            return d == 0 ? true : false;
        }
        case 165: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg ^ val) & 0x3f;
            return d == 0 ? true : false;
        }
        case 166: // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem:
        {
            size_t k = element_idx;
            return ((val ^ this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k]) == 0) ? true : false;
        }
        case 167: // TOP__or1200_top.__PVT__or1200_pic__DOT__picmr:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr ^ val) & 0x3ffff;
            return d == 0 ? true : false;
        }
        case 168: // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 169: // TOP.iwb_bte_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_bte_o ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 170: // TOP.dwb_adr_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 171: // TOP.dwb_cyc_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 172: // TOP.dbg_bp_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dbg_bp_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 173: // TOP.iwb_cyc_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 174: // TOP.iwb_we_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_we_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 175: // TOP.dwb_stb_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 176: // TOP.dbg_ack_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dbg_ack_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 177: // TOP.iwb_adr_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 178: // TOP.iwb_stb_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 179: // TOP.sig_tick:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.sig_tick ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 180: // TOP.dwb_sel_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_sel_o ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 181: // TOP.dwb_dat_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_dat_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 182: // TOP.dwb_cti_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 183: // TOP.dwb_bte_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_bte_o ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 184: // TOP.dbg_dat_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dbg_dat_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 185: // TOP.dwb_we_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 186: // TOP.iwb_cti_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 187: // TOP.dbg_is_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dbg_is_o ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 188: // TOP.iwb_sel_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_sel_o ^ val) & 0xf;
            return d == 0 ? true : false;
        }

        default:
            // TODO: we should maybe except here.
            break;
    }
    return false;
}
