////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmod_diffapi_compute.cpp
/// @date Sun Apr 12 21:49:01 2026
/// @author vrtlmod::vapi::VapiDiffComputeSource v0.10.1
/// @brief vrtlmod api diff compute source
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


int Vor1200_topVRTLmodAPIDifferential::diff_target_dictionaries(void)
{
    int ret = 0;

    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg) & 0x1ffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_sprs.sr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr) & 0x1ffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last) & 0x1f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw) & 0x1f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw) & 0x1f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2 = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2 ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget) & 0xfffffffffffffffc;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) & 0x1f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__operand_b:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__except_align:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__wb_forw:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr) & 0x3f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__operand_a:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg) & 0x3fffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default) & 0x3fffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg) & 0x1ff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg? 1 : 0;

    // TOP__or1200_top.dwb_sel_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o? 1 : 0;

    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) & 0x7ff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_du__DOT__dmr1:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1) & 0x1ffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0:
    for(size_t k = 0; k < 2048/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k] != 0))
            ++ret;
    }


    // TOP__or1200_top.dwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur? 1 : 0;

    // TOP__or1200_top.dwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state? 1 : 0;

    // TOP__or1200_top.dwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done? 1 : 0;

    // TOP__or1200_top.dwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o? 1 : 0;

    // TOP__or1200_top.dbg_is_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o? 1 : 0;

    // TOP__or1200_top.dwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o? 1 : 0;

    // TOP__or1200_top.iwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit? 1 : 0;

    // TOP__or1200_top.iwb_bte_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg) & 0x3f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt? 1 : 0;

    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load? 1 : 0;

    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss? 1 : 0;

    // TOP__or1200_top.dwb_bte_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval? 1 : 0;

    // TOP__or1200_top.iwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack? 1 : 0;

    // TOP__or1200_top.iwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg) & 0x3f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len? 1 : 0;

    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store? 1 : 0;

    // TOP__or1200_top.iwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg) & 0x3f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg) & 0x3f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg? 1 : 0;

    // TOP__or1200_top.dbg_ack_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk? 1 : 0;

    // TOP__or1200_top.iwb_sel_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k] != 0))
            ++ret;
    }


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_pic__DOT__picmr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr) & 0x3ffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr? 1 : 0;

    // TOP__or1200_top.dbg_dat_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r) & 0x7ffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) & 0x7ff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem:
    for(size_t k = 0; k < 512/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k] != 0))
            ++ret;
    }


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out) & 0x3fffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out? 1 : 0;

    // TOP__or1200_top.__PVT__icpu_adr_immu:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k] != 0))
            ++ret;
    }


    // TOP__or1200_top.iwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1:
    for(size_t k = 0; k < 2048/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k] != 0))
            ++ret;
    }


    // TOP__or1200_top.__PVT__or1200_du__DOT__drr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr) & 0x3fff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r? 1 : 0;

    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3:
    for(size_t k = 0; k < 2048/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k] != 0))
            ++ret;
    }


    // TOP__or1200_top.__PVT__or1200_du__DOT__dsr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr) & 0x3fff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem:
    for(size_t k = 0; k < 2048/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k] != 0))
            ++ret;
    }


    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k] != 0))
            ++ret;
    }


    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) & 0x3fff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2:
    for(size_t k = 0; k < 2048/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k] != 0))
            ++ret;
    }


    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out) & 0xffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_tt__DOT__match:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg) & 0x1ff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg? 1 : 0;

    // TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k] != 0))
            ++ret;
    }


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_pic__DOT__picsr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr) & 0xfffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) & 0x3fff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out? 1 : 0;

    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem:
    for(size_t k = 0; k < 512/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k] != 0))
            ++ret;
    }


    // TOP.dwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o? 1 : 0;

    // TOP.iwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o? 1 : 0;

    // TOP.dwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o? 1 : 0;

    // TOP.dwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o? 1 : 0;

    // TOP.dwb_bte_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_bte_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_bte_o) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_bte_o? 1 : 0;

    // TOP.iwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o? 1 : 0;

    // TOP.dbg_ack_o:
    this->vrtl_.rootp->vlSymsp->TOP.dbg_ack_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_ack_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_ack_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dbg_ack_o? 1 : 0;

    // TOP.dbg_bp_o:
    this->vrtl_.rootp->vlSymsp->TOP.dbg_bp_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_bp_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_bp_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dbg_bp_o? 1 : 0;

    // TOP.iwb_bte_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_bte_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_bte_o) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_bte_o? 1 : 0;

    // TOP.dwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o? 1 : 0;

    // TOP.dwb_dat_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_dat_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_dat_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_dat_o? 1 : 0;

    // TOP.dbg_is_o:
    this->vrtl_.rootp->vlSymsp->TOP.dbg_is_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_is_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_is_o) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dbg_is_o? 1 : 0;

    // TOP.iwb_sel_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_sel_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_sel_o) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_sel_o? 1 : 0;

    // TOP.dbg_dat_o:
    this->vrtl_.rootp->vlSymsp->TOP.dbg_dat_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_dat_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dbg_dat_o? 1 : 0;

    // TOP.iwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_we_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_we_o? 1 : 0;

    // TOP.dwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o? 1 : 0;

    // TOP.iwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o? 1 : 0;

    // TOP.iwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o? 1 : 0;

    // TOP.sig_tick:
    this->vrtl_.rootp->vlSymsp->TOP.sig_tick = (faulty_.vrtl_.rootp->vlSymsp->TOP.sig_tick ^ reference_.vrtl_.rootp->vlSymsp->TOP.sig_tick) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.sig_tick? 1 : 0;

    // TOP.dwb_sel_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_sel_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_sel_o) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_sel_o? 1 : 0;

    return ret;
}

std::vector<vrtlfi::td::UniqueElementTriplet> Vor1200_topVRTLmodAPIDifferential::compute_diff_vector(void)
{
    std::vector<vrtlfi::td::UniqueElementTriplet> diff_vec{};

    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg!= 0))
        diff_vec.push_back({ 0, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg)});


    // TOP__or1200_top__or1200_cpu__or1200_sprs.sr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr!= 0))
        diff_vec.push_back({ 1, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)});


    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph!= 0))
        diff_vec.push_back({ 2, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph)});


    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select!= 0))
        diff_vec.push_back({ 3, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select)});


    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow!= 0))
        diff_vec.push_back({ 4, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow)});


    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs!= 0))
        diff_vec.push_back({ 5, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs)});


    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last!= 0))
        diff_vec.push_back({ 6, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw!= 0))
        diff_vec.push_back({ 7, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn!= 0))
        diff_vec.push_back({ 8, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn!= 0))
        diff_vec.push_back({ 9, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal!= 0))
        diff_vec.push_back({ 10, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write!= 0))
        diff_vec.push_back({ 11, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read!= 0))
        diff_vec.push_back({ 12, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw!= 0))
        diff_vec.push_back({ 13, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn!= 0))
        diff_vec.push_back({ 14, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op!= 0))
        diff_vec.push_back({ 15, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap!= 0))
        diff_vec.push_back({ 16, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op!= 0))
        diff_vec.push_back({ 17, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall!= 0))
        diff_vec.push_back({ 18, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op!= 0))
        diff_vec.push_back({ 19, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op!= 0))
        diff_vec.push_back({ 20, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2 = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2 ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2!= 0))
        diff_vec.push_back({ 21, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm!= 0))
        diff_vec.push_back({ 22, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget!= 0))
        diff_vec.push_back({ 23, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm!= 0))
        diff_vec.push_back({ 24, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op!= 0))
        diff_vec.push_back({ 25, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op!= 0))
        diff_vec.push_back({ 26, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op)});


    // TOP__or1200_top__or1200_cpu.__PVT__operand_b:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b!= 0))
        diff_vec.push_back({ 27, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count!= 0))
        diff_vec.push_back({ 28, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on!= 0))
        diff_vec.push_back({ 29, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved!= 0))
        diff_vec.push_back({ 30, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved)});


    // TOP__or1200_top__or1200_cpu.__PVT__except_align:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align!= 0))
        diff_vec.push_back({ 31, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r!= 0))
        diff_vec.push_back({ 32, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r!= 0))
        diff_vec.push_back({ 33, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r!= 0))
        diff_vec.push_back({ 34, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r)});


    // TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o!= 0))
        diff_vec.push_back({ 35, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved!= 0))
        diff_vec.push_back({ 36, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved)});


    // TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o!= 0))
        diff_vec.push_back({ 37, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o)});


    // TOP__or1200_top__or1200_cpu.__PVT__wb_forw:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw!= 0))
        diff_vec.push_back({ 38, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_forw)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu!= 0))
        diff_vec.push_back({ 39, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr!= 0))
        diff_vec.push_back({ 40, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux!= 0))
        diff_vec.push_back({ 41, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1!= 0))
        diff_vec.push_back({ 42, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved!= 0))
        diff_vec.push_back({ 43, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved)});


    // TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result!= 0))
        diff_vec.push_back({ 44, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free!= 0))
        diff_vec.push_back({ 45, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg!= 0))
        diff_vec.push_back({ 46, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg)});


    // TOP__or1200_top__or1200_cpu.__PVT__operand_a:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a!= 0))
        diff_vec.push_back({ 47, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved!= 0))
        diff_vec.push_back({ 48, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved!= 0))
        diff_vec.push_back({ 49, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul!= 0))
        diff_vec.push_back({ 50, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r!= 0))
        diff_vec.push_back({ 51, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved!= 0))
        diff_vec.push_back({ 52, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and!= 0))
        diff_vec.push_back({ 53, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero!= 0))
        diff_vec.push_back({ 54, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b!= 0))
        diff_vec.push_back({ 55, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select!= 0))
        diff_vec.push_back({ 56, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a!= 0))
        diff_vec.push_back({ 57, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg!= 0))
        diff_vec.push_back({ 58, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg)});


    // TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o!= 0))
        diff_vec.push_back({ 59, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp!= 0))
        diff_vec.push_back({ 60, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x!= 0))
        diff_vec.push_back({ 61, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div!= 0))
        diff_vec.push_back({ 62, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y!= 0))
        diff_vec.push_back({ 63, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt!= 0))
        diff_vec.push_back({ 64, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default!= 0))
        diff_vec.push_back({ 65, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default)});


    // TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r!= 0))
        diff_vec.push_back({ 66, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r)});


    // TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid!= 0))
        diff_vec.push_back({ 67, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg!= 0))
        diff_vec.push_back({ 68, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval!= 0))
        diff_vec.push_back({ 69, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg!= 0))
        diff_vec.push_back({ 70, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg)});


    // TOP__or1200_top.dwb_sel_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o!= 0))
        diff_vec.push_back({ 71, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_sel_o)});


    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur!= 0))
        diff_vec.push_back({ 72, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk!= 0))
        diff_vec.push_back({ 73, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg!= 0))
        diff_vec.push_back({ 74, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read!= 0))
        diff_vec.push_back({ 75, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select!= 0))
        diff_vec.push_back({ 76, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select)});


    // TOP__or1200_top.__PVT__or1200_du__DOT__dmr1:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1 ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1!= 0))
        diff_vec.push_back({ 77, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss!= 0))
        diff_vec.push_back({ 78, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt!= 0))
        diff_vec.push_back({ 79, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt!= 0))
        diff_vec.push_back({ 80, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r!= 0))
        diff_vec.push_back({ 81, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0:
    for(size_t k = 0; k < 2048/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k] != 0))
        diff_vec.push_back({ 82, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[k])});
    }


    // TOP__or1200_top.dwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o!= 0))
        diff_vec.push_back({ 83, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt!= 0))
        diff_vec.push_back({ 84, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur!= 0))
        diff_vec.push_back({ 85, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur)});


    // TOP__or1200_top.dwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o!= 0))
        diff_vec.push_back({ 86, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state!= 0))
        diff_vec.push_back({ 87, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)});


    // TOP__or1200_top.dwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o!= 0))
        diff_vec.push_back({ 88, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_adr_o)});


    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done!= 0))
        diff_vec.push_back({ 89, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done)});


    // TOP__or1200_top.dwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o!= 0))
        diff_vec.push_back({ 90, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o)});


    // TOP__or1200_top.dbg_is_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o!= 0))
        diff_vec.push_back({ 91, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_is_o)});


    // TOP__or1200_top.dwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o!= 0))
        diff_vec.push_back({ 92, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o)});


    // TOP__or1200_top.iwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o!= 0))
        diff_vec.push_back({ 93, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit!= 0))
        diff_vec.push_back({ 94, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit)});


    // TOP__or1200_top.iwb_bte_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o!= 0))
        diff_vec.push_back({ 95, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_bte_o)});


    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg!= 0))
        diff_vec.push_back({ 96, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state!= 0))
        diff_vec.push_back({ 97, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt!= 0))
        diff_vec.push_back({ 98, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt)});


    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt!= 0))
        diff_vec.push_back({ 99, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load!= 0))
        diff_vec.push_back({ 100, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load)});


    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt!= 0))
        diff_vec.push_back({ 101, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit!= 0))
        diff_vec.push_back({ 102, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss!= 0))
        diff_vec.push_back({ 103, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss)});


    // TOP__or1200_top.dwb_bte_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o!= 0))
        diff_vec.push_back({ 104, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_bte_o)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt!= 0))
        diff_vec.push_back({ 105, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval!= 0))
        diff_vec.push_back({ 106, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)});


    // TOP__or1200_top.iwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o!= 0))
        diff_vec.push_back({ 107, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_we_o)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack!= 0))
        diff_vec.push_back({ 108, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack)});


    // TOP__or1200_top.iwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o!= 0))
        diff_vec.push_back({ 109, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o)});


    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg!= 0))
        diff_vec.push_back({ 110, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len!= 0))
        diff_vec.push_back({ 111, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len)});


    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt!= 0))
        diff_vec.push_back({ 112, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store!= 0))
        diff_vec.push_back({ 113, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)});


    // TOP__or1200_top.iwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o!= 0))
        diff_vec.push_back({ 114, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg!= 0))
        diff_vec.push_back({ 115, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg!= 0))
        diff_vec.push_back({ 116, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg)});


    // TOP__or1200_top.dbg_ack_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o!= 0))
        diff_vec.push_back({ 117, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_ack_o)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt!= 0))
        diff_vec.push_back({ 118, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk!= 0))
        diff_vec.push_back({ 119, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk)});


    // TOP__or1200_top.iwb_sel_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o!= 0))
        diff_vec.push_back({ 120, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_sel_o)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load!= 0))
        diff_vec.push_back({ 121, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load)});


    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss!= 0))
        diff_vec.push_back({ 122, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack!= 0))
        diff_vec.push_back({ 123, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback!= 0))
        diff_vec.push_back({ 124, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k] != 0))
        diff_vec.push_back({ 125, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[k])});
    }


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss!= 0))
        diff_vec.push_back({ 126, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss)});


    // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r!= 0))
        diff_vec.push_back({ 127, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r)});


    // TOP__or1200_top.__PVT__or1200_pic__DOT__picmr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr!= 0))
        diff_vec.push_back({ 128, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr)});


    // TOP__or1200_top.dbg_dat_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o!= 0))
        diff_vec.push_back({ 129, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dbg_dat_o)});


    // TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr!= 0))
        diff_vec.push_back({ 130, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram!= 0))
        diff_vec.push_back({ 131, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load!= 0))
        diff_vec.push_back({ 132, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush!= 0))
        diff_vec.push_back({ 133, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r!= 0))
        diff_vec.push_back({ 134, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg!= 0))
        diff_vec.push_back({ 135, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem:
    for(size_t k = 0; k < 512/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k] != 0))
        diff_vec.push_back({ 136, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[k])});
    }


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out!= 0))
        diff_vec.push_back({ 137, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out)});


    // TOP__or1200_top.__PVT__icpu_adr_immu:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu!= 0))
        diff_vec.push_back({ 138, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu)});


    // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r!= 0))
        diff_vec.push_back({ 139, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback!= 0))
        diff_vec.push_back({ 140, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback)});


    // TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr!= 0))
        diff_vec.push_back({ 141, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg!= 0))
        diff_vec.push_back({ 142, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k] != 0))
        diff_vec.push_back({ 143, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[k])});
    }


    // TOP__or1200_top.iwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o!= 0))
        diff_vec.push_back({ 144, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_adr_o)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1:
    for(size_t k = 0; k < 2048/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k] != 0))
        diff_vec.push_back({ 145, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[k])});
    }


    // TOP__or1200_top.__PVT__or1200_du__DOT__drr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr!= 0))
        diff_vec.push_back({ 146, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr)});


    // TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r!= 0))
        diff_vec.push_back({ 147, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r)});


    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg!= 0))
        diff_vec.push_back({ 148, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3:
    for(size_t k = 0; k < 2048/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k] != 0))
        diff_vec.push_back({ 149, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[k])});
    }


    // TOP__or1200_top.__PVT__or1200_du__DOT__dsr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr!= 0))
        diff_vec.push_back({ 150, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem:
    for(size_t k = 0; k < 2048/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k] != 0))
        diff_vec.push_back({ 151, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[k])});
    }


    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k] != 0))
        diff_vec.push_back({ 152, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[k])});
    }


    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt!= 0))
        diff_vec.push_back({ 153, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out!= 0))
        diff_vec.push_back({ 154, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r!= 0))
        diff_vec.push_back({ 155, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2:
    for(size_t k = 0; k < 2048/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k] != 0))
        diff_vec.push_back({ 156, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[k])});
    }


    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out!= 0))
        diff_vec.push_back({ 157, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out)});


    // TOP__or1200_top.__PVT__or1200_tt__DOT__match:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match!= 0))
        diff_vec.push_back({ 158, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__match)});


    // TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg!= 0))
        diff_vec.push_back({ 159, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg)});


    // TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len!= 0))
        diff_vec.push_back({ 160, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len)});


    // TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack!= 0))
        diff_vec.push_back({ 161, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack)});


    // TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default!= 0))
        diff_vec.push_back({ 162, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default)});


    // TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q!= 0))
        diff_vec.push_back({ 163, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q)});


    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem:
    for(size_t k = 0; k < 64/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k] != 0))
        diff_vec.push_back({ 164, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[k])});
    }


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r!= 0))
        diff_vec.push_back({ 165, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r)});


    // TOP__or1200_top.__PVT__or1200_pic__DOT__picsr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr!= 0))
        diff_vec.push_back({ 166, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr)});


    // TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out!= 0))
        diff_vec.push_back({ 167, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out)});


    // TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem:
    for(size_t k = 0; k < 512/*K*/; ++k)
    {
        this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k] = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k] ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k]);
        if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k] != 0))
        diff_vec.push_back({ 168, static_cast<uint16_t>(k), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[k])});
    }


    // TOP.dwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o!= 0))
        diff_vec.push_back({ 169, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o)});


    // TOP.iwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o!= 0))
        diff_vec.push_back({ 170, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o)});


    // TOP.dwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o!= 0))
        diff_vec.push_back({ 171, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o)});


    // TOP.dwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o!= 0))
        diff_vec.push_back({ 172, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o)});


    // TOP.dwb_bte_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_bte_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_bte_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_bte_o!= 0))
        diff_vec.push_back({ 173, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_bte_o)});


    // TOP.iwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o!= 0))
        diff_vec.push_back({ 174, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o)});


    // TOP.dbg_ack_o:
    this->vrtl_.rootp->vlSymsp->TOP.dbg_ack_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_ack_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_ack_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dbg_ack_o!= 0))
        diff_vec.push_back({ 175, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dbg_ack_o)});


    // TOP.dbg_bp_o:
    this->vrtl_.rootp->vlSymsp->TOP.dbg_bp_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_bp_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_bp_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dbg_bp_o!= 0))
        diff_vec.push_back({ 176, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dbg_bp_o)});


    // TOP.iwb_bte_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_bte_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_bte_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_bte_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_bte_o!= 0))
        diff_vec.push_back({ 177, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_bte_o)});


    // TOP.dwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o!= 0))
        diff_vec.push_back({ 178, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o)});


    // TOP.dwb_dat_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_dat_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_dat_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_dat_o!= 0))
        diff_vec.push_back({ 179, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_dat_o)});


    // TOP.dbg_is_o:
    this->vrtl_.rootp->vlSymsp->TOP.dbg_is_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_is_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_is_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dbg_is_o!= 0))
        diff_vec.push_back({ 180, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dbg_is_o)});


    // TOP.iwb_sel_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_sel_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_sel_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_sel_o!= 0))
        diff_vec.push_back({ 181, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_sel_o)});


    // TOP.dbg_dat_o:
    this->vrtl_.rootp->vlSymsp->TOP.dbg_dat_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dbg_dat_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dbg_dat_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dbg_dat_o!= 0))
        diff_vec.push_back({ 182, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dbg_dat_o)});


    // TOP.iwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_we_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_we_o!= 0))
        diff_vec.push_back({ 183, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_we_o)});


    // TOP.dwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o!= 0))
        diff_vec.push_back({ 184, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o)});


    // TOP.iwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o!= 0))
        diff_vec.push_back({ 185, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o)});


    // TOP.iwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o!= 0))
        diff_vec.push_back({ 186, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o)});


    // TOP.sig_tick:
    this->vrtl_.rootp->vlSymsp->TOP.sig_tick = (faulty_.vrtl_.rootp->vlSymsp->TOP.sig_tick ^ reference_.vrtl_.rootp->vlSymsp->TOP.sig_tick);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.sig_tick!= 0))
        diff_vec.push_back({ 187, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.sig_tick)});


    // TOP.dwb_sel_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_sel_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_sel_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_sel_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_sel_o!= 0))
        diff_vec.push_back({ 188, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_sel_o)});


    return diff_vec;
}
