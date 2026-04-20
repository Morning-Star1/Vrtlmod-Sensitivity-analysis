////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmodapi.cpp
/// @date Tue Apr 21 06:02:18 2026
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

    , TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_{ "TOP__or1200_top__or1200_cpu__or1200_sprs.sr", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr, 17, 17 }
    , TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_{ "TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg, 17, 17 }
    , TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_{ "TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op, 3, 3 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op, 3, 3 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall, 1, 1 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op, 4, 4 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw, 5, 5 }
    , TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_{ "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op, 5, 5 }
    , TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_{ "TOP__or1200_top__or1200_cpu.__PVT__except_align", vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align, 1, 1 }
    , TOP__or1200_top__DOT__iwb_stb_o_{ "TOP__or1200_top.iwb_stb_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o, 1, 1 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt, 1, 1 }
    , TOP__or1200_top__DOT__dwb_we_o_{ "TOP__or1200_top.dwb_we_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o, 1, 1 }
    , TOP__or1200_top__DOT__dwb_stb_o_{ "TOP__or1200_top.dwb_stb_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o, 1, 1 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt, 1, 1 }
    , TOP__or1200_top__DOT__dwb_cti_o_{ "TOP__or1200_top.dwb_cti_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o, 3, 3 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg, 1, 1 }
    , TOP__or1200_top__DOT__iwb_cyc_o_{ "TOP__or1200_top.iwb_cyc_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o, 1, 1 }
    , TOP__or1200_top__DOT__iwb_cti_o_{ "TOP__or1200_top.iwb_cti_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o, 3, 3 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt, 1, 1 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur, 2, 2 }
    , TOP__or1200_top__DOT__dwb_cyc_o_{ "TOP__or1200_top.dwb_cyc_o", vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o, 1, 1 }
    , TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_{ "TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg, 1, 1 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur, 2, 2 }
    , TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_{ "TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt", vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt, 1, 1 }
    , TOP__DOT__iwb_stb_o_{ "TOP.iwb_stb_o", vrtl_.rootp->vlSymsp->TOP.iwb_stb_o, 1, 1 }
    , TOP__DOT__iwb_adr_o_{ "TOP.iwb_adr_o", vrtl_.rootp->vlSymsp->TOP.iwb_adr_o, 32, 32 }
    , TOP__DOT__dwb_we_o_{ "TOP.dwb_we_o", vrtl_.rootp->vlSymsp->TOP.dwb_we_o, 1, 1 }
    , TOP__DOT__dwb_cyc_o_{ "TOP.dwb_cyc_o", vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o, 1, 1 }
    , TOP__DOT__iwb_cyc_o_{ "TOP.iwb_cyc_o", vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o, 1, 1 }
    , TOP__DOT__iwb_cti_o_{ "TOP.iwb_cti_o", vrtl_.rootp->vlSymsp->TOP.iwb_cti_o, 3, 3 }
    , TOP__DOT__dwb_adr_o_{ "TOP.dwb_adr_o", vrtl_.rootp->vlSymsp->TOP.dwb_adr_o, 32, 32 }
    , TOP__DOT__dwb_stb_o_{ "TOP.dwb_stb_o", vrtl_.rootp->vlSymsp->TOP.dwb_stb_o, 1, 1 }
    , TOP__DOT__dwb_cti_o_{ "TOP.dwb_cti_o", vrtl_.rootp->vlSymsp->TOP.dwb_cti_o, 3, 3 }


    , id2target_{
          { 0, &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_ }
        , { 1, &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_ }
        , { 2, &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_ }
        , { 3, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_ }
        , { 4, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_ }
        , { 5, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_ }
        , { 6, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_ }
        , { 7, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_ }
        , { 8, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_ }
        , { 9, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_ }
        , { 10, &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_ }
        , { 11, &TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_ }
        , { 12, &TOP__or1200_top__DOT__iwb_stb_o_ }
        , { 13, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_ }
        , { 14, &TOP__or1200_top__DOT__dwb_we_o_ }
        , { 15, &TOP__or1200_top__DOT__dwb_stb_o_ }
        , { 16, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_ }
        , { 17, &TOP__or1200_top__DOT__dwb_cti_o_ }
        , { 18, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_ }
        , { 19, &TOP__or1200_top__DOT__iwb_cyc_o_ }
        , { 20, &TOP__or1200_top__DOT__iwb_cti_o_ }
        , { 21, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_ }
        , { 22, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_ }
        , { 23, &TOP__or1200_top__DOT__dwb_cyc_o_ }
        , { 24, &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_ }
        , { 25, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_ }
        , { 26, &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_ }
        , { 27, &TOP__DOT__iwb_stb_o_ }
        , { 28, &TOP__DOT__iwb_adr_o_ }
        , { 29, &TOP__DOT__dwb_we_o_ }
        , { 30, &TOP__DOT__dwb_cyc_o_ }
        , { 31, &TOP__DOT__iwb_cyc_o_ }
        , { 32, &TOP__DOT__iwb_cti_o_ }
        , { 33, &TOP__DOT__dwb_adr_o_ }
        , { 34, &TOP__DOT__dwb_stb_o_ }
        , { 35, &TOP__DOT__dwb_cti_o_ }
    }
    , target2id_{
          { &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_, 0 }
        , { &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_, 1 }
        , { &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_, 2 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_, 3 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_, 4 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_, 5 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_, 6 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_, 7 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_, 8 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_, 9 }
        , { &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_, 10 }
        , { &TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_, 11 }
        , { &TOP__or1200_top__DOT__iwb_stb_o_, 12 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_, 13 }
        , { &TOP__or1200_top__DOT__dwb_we_o_, 14 }
        , { &TOP__or1200_top__DOT__dwb_stb_o_, 15 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_, 16 }
        , { &TOP__or1200_top__DOT__dwb_cti_o_, 17 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_, 18 }
        , { &TOP__or1200_top__DOT__iwb_cyc_o_, 19 }
        , { &TOP__or1200_top__DOT__iwb_cti_o_, 20 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_, 21 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_, 22 }
        , { &TOP__or1200_top__DOT__dwb_cyc_o_, 23 }
        , { &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_, 24 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_, 25 }
        , { &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_, 26 }
        , { &TOP__DOT__iwb_stb_o_, 27 }
        , { &TOP__DOT__iwb_adr_o_, 28 }
        , { &TOP__DOT__dwb_we_o_, 29 }
        , { &TOP__DOT__dwb_cyc_o_, 30 }
        , { &TOP__DOT__iwb_cyc_o_, 31 }
        , { &TOP__DOT__iwb_cti_o_, 32 }
        , { &TOP__DOT__dwb_adr_o_, 33 }
        , { &TOP__DOT__dwb_stb_o_, 34 }
        , { &TOP__DOT__dwb_cti_o_, 35 }
    }
{
    connect_vrtl2api();
}
void Vor1200_topVRTLmodAPI::connect_vrtl2api(void)
{

    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr__td_ = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_;
    td_["TOP__or1200_top__or1200_cpu__or1200_sprs.sr"] = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg__td_ = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_;
    td_["TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg"] = &TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs__td_ = &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_;
    td_["TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs"] = &TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op__td_ = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_;
    td_["TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op"] = &TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align__td_ = &TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_;
    td_["TOP__or1200_top__or1200_cpu.__PVT__except_align"] = &TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o__td_ = &TOP__or1200_top__DOT__iwb_stb_o_;
    td_["TOP__or1200_top.iwb_stb_o"] = &TOP__or1200_top__DOT__iwb_stb_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o__td_ = &TOP__or1200_top__DOT__dwb_we_o_;
    td_["TOP__or1200_top.dwb_we_o"] = &TOP__or1200_top__DOT__dwb_we_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o__td_ = &TOP__or1200_top__DOT__dwb_stb_o_;
    td_["TOP__or1200_top.dwb_stb_o"] = &TOP__or1200_top__DOT__dwb_stb_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o__td_ = &TOP__or1200_top__DOT__dwb_cti_o_;
    td_["TOP__or1200_top.dwb_cti_o"] = &TOP__or1200_top__DOT__dwb_cti_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o__td_ = &TOP__or1200_top__DOT__iwb_cyc_o_;
    td_["TOP__or1200_top.iwb_cyc_o"] = &TOP__or1200_top__DOT__iwb_cyc_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o__td_ = &TOP__or1200_top__DOT__iwb_cti_o_;
    td_["TOP__or1200_top.iwb_cti_o"] = &TOP__or1200_top__DOT__iwb_cti_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o__td_ = &TOP__or1200_top__DOT__dwb_cyc_o_;
    td_["TOP__or1200_top.dwb_cyc_o"] = &TOP__or1200_top__DOT__dwb_cyc_o_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg__td_ = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_;
    td_["TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg"] = &TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_;
    vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt__td_ = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_;
    td_["TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt"] = &TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_;
    vrtl_.rootp->vlSymsp->TOP.iwb_stb_o__td_ = &TOP__DOT__iwb_stb_o_;
    td_["TOP.iwb_stb_o"] = &TOP__DOT__iwb_stb_o_;
    vrtl_.rootp->vlSymsp->TOP.iwb_adr_o__td_ = &TOP__DOT__iwb_adr_o_;
    td_["TOP.iwb_adr_o"] = &TOP__DOT__iwb_adr_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_we_o__td_ = &TOP__DOT__dwb_we_o_;
    td_["TOP.dwb_we_o"] = &TOP__DOT__dwb_we_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o__td_ = &TOP__DOT__dwb_cyc_o_;
    td_["TOP.dwb_cyc_o"] = &TOP__DOT__dwb_cyc_o_;
    vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o__td_ = &TOP__DOT__iwb_cyc_o_;
    td_["TOP.iwb_cyc_o"] = &TOP__DOT__iwb_cyc_o_;
    vrtl_.rootp->vlSymsp->TOP.iwb_cti_o__td_ = &TOP__DOT__iwb_cti_o_;
    td_["TOP.iwb_cti_o"] = &TOP__DOT__iwb_cti_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_adr_o__td_ = &TOP__DOT__dwb_adr_o_;
    td_["TOP.dwb_adr_o"] = &TOP__DOT__dwb_adr_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_stb_o__td_ = &TOP__DOT__dwb_stb_o_;
    td_["TOP.dwb_stb_o"] = &TOP__DOT__dwb_stb_o_;
    vrtl_.rootp->vlSymsp->TOP.dwb_cti_o__td_ = &TOP__DOT__dwb_cti_o_;
    td_["TOP.dwb_cti_o"] = &TOP__DOT__dwb_cti_o_;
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
