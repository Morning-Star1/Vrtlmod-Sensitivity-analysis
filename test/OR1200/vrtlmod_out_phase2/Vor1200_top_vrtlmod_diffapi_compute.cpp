////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmod_diffapi_compute.cpp
/// @date Tue Apr 21 06:02:18 2026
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

    // TOP__or1200_top__or1200_cpu__or1200_sprs.sr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr) & 0x1ffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg) & 0x1ffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) & 0xf;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw) & 0x1f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw? 1 : 0;

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) & 0x1f;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op? 1 : 0;

    // TOP__or1200_top__or1200_cpu.__PVT__except_align:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align? 1 : 0;

    // TOP__or1200_top.iwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o? 1 : 0;

    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt? 1 : 0;

    // TOP__or1200_top.dwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o? 1 : 0;

    // TOP__or1200_top.dwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt? 1 : 0;

    // TOP__or1200_top.dwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg? 1 : 0;

    // TOP__or1200_top.iwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o? 1 : 0;

    // TOP__or1200_top.iwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o? 1 : 0;

    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt? 1 : 0;

    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur? 1 : 0;

    // TOP__or1200_top.dwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o? 1 : 0;

    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur) & 0x3;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur? 1 : 0;

    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt? 1 : 0;

    // TOP.iwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o? 1 : 0;

    // TOP.iwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o? 1 : 0;

    // TOP.dwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o? 1 : 0;

    // TOP.dwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o? 1 : 0;

    // TOP.iwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o? 1 : 0;

    // TOP.iwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o? 1 : 0;

    // TOP.dwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o) & 0xffffffffffffffff;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o? 1 : 0;

    // TOP.dwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o) & 0x1;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o? 1 : 0;

    // TOP.dwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o) & 0x7;
    ret += this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o? 1 : 0;

    return ret;
}

std::vector<vrtlfi::td::UniqueElementTriplet> Vor1200_topVRTLmodAPIDifferential::compute_diff_vector(void)
{
    std::vector<vrtlfi::td::UniqueElementTriplet> diff_vec{};

    // TOP__or1200_top__or1200_cpu__or1200_sprs.sr:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr!= 0))
        diff_vec.push_back({ 0, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)});


    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg!= 0))
        diff_vec.push_back({ 1, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg)});


    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs!= 0))
        diff_vec.push_back({ 2, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap!= 0))
        diff_vec.push_back({ 3, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op!= 0))
        diff_vec.push_back({ 4, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal!= 0))
        diff_vec.push_back({ 5, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op!= 0))
        diff_vec.push_back({ 6, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall!= 0))
        diff_vec.push_back({ 7, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op!= 0))
        diff_vec.push_back({ 8, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw!= 0))
        diff_vec.push_back({ 9, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)});


    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op!= 0))
        diff_vec.push_back({ 10, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)});


    // TOP__or1200_top__or1200_cpu.__PVT__except_align:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align!= 0))
        diff_vec.push_back({ 11, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align)});


    // TOP__or1200_top.iwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o!= 0))
        diff_vec.push_back({ 12, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o)});


    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt!= 0))
        diff_vec.push_back({ 13, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt)});


    // TOP__or1200_top.dwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o!= 0))
        diff_vec.push_back({ 14, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o)});


    // TOP__or1200_top.dwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o!= 0))
        diff_vec.push_back({ 15, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt!= 0))
        diff_vec.push_back({ 16, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt)});


    // TOP__or1200_top.dwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o!= 0))
        diff_vec.push_back({ 17, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg!= 0))
        diff_vec.push_back({ 18, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg)});


    // TOP__or1200_top.iwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o!= 0))
        diff_vec.push_back({ 19, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o)});


    // TOP__or1200_top.iwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o!= 0))
        diff_vec.push_back({ 20, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o)});


    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt!= 0))
        diff_vec.push_back({ 21, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt)});


    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur!= 0))
        diff_vec.push_back({ 22, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur)});


    // TOP__or1200_top.dwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o!= 0))
        diff_vec.push_back({ 23, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o)});


    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg!= 0))
        diff_vec.push_back({ 24, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur!= 0))
        diff_vec.push_back({ 25, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur)});


    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt:
    this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt = (faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt!= 0))
        diff_vec.push_back({ 26, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt)});


    // TOP.iwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o!= 0))
        diff_vec.push_back({ 27, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o)});


    // TOP.iwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o!= 0))
        diff_vec.push_back({ 28, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o)});


    // TOP.dwb_we_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o!= 0))
        diff_vec.push_back({ 29, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o)});


    // TOP.dwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o!= 0))
        diff_vec.push_back({ 30, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o)});


    // TOP.iwb_cyc_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o!= 0))
        diff_vec.push_back({ 31, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o)});


    // TOP.iwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o!= 0))
        diff_vec.push_back({ 32, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o)});


    // TOP.dwb_adr_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o!= 0))
        diff_vec.push_back({ 33, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o)});


    // TOP.dwb_stb_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o!= 0))
        diff_vec.push_back({ 34, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o)});


    // TOP.dwb_cti_o:
    this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o = (faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o);
    if(__UNLIKELY(this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o!= 0))
        diff_vec.push_back({ 35, static_cast<uint16_t>(-1), static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o)});


    return diff_vec;
}
