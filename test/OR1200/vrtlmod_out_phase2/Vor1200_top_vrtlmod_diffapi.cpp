////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmod_diffapi.cpp
/// @date Tue Apr 21 06:02:18 2026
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

    // TOP__or1200_top__or1200_cpu__or1200_sprs.sr:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr))
    {
        nz_triplet_list.push_back({ 0, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg))
    {
        nz_triplet_list.push_back({ 1, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs))
    {
        nz_triplet_list.push_back({ 2, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap))
    {
        nz_triplet_list.push_back({ 3, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
    {
        nz_triplet_list.push_back({ 4, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal))
    {
        nz_triplet_list.push_back({ 5, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op))
    {
        nz_triplet_list.push_back({ 6, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall))
    {
        nz_triplet_list.push_back({ 7, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
    {
        nz_triplet_list.push_back({ 8, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw))
    {
        nz_triplet_list.push_back({ 9, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
    {
        nz_triplet_list.push_back({ 10, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top__or1200_cpu.__PVT__except_align:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align))
    {
        nz_triplet_list.push_back({ 11, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.iwb_stb_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o))
    {
        nz_triplet_list.push_back({ 12, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt))
    {
        nz_triplet_list.push_back({ 13, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dwb_we_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o))
    {
        nz_triplet_list.push_back({ 14, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dwb_stb_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o))
    {
        nz_triplet_list.push_back({ 15, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt))
    {
        nz_triplet_list.push_back({ 16, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dwb_cti_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o))
    {
        nz_triplet_list.push_back({ 17, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg))
    {
        nz_triplet_list.push_back({ 18, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.iwb_cyc_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o))
    {
        nz_triplet_list.push_back({ 19, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.iwb_cti_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o))
    {
        nz_triplet_list.push_back({ 20, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt))
    {
        nz_triplet_list.push_back({ 21, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur))
    {
        nz_triplet_list.push_back({ 22, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.dwb_cyc_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o))
    {
        nz_triplet_list.push_back({ 23, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg))
    {
        nz_triplet_list.push_back({ 24, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur))
    {
        nz_triplet_list.push_back({ 25, static_cast<uint16_t>(-1), d });
    }

    // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt))
    {
        nz_triplet_list.push_back({ 26, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_stb_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o))
    {
        nz_triplet_list.push_back({ 27, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_adr_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o))
    {
        nz_triplet_list.push_back({ 28, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_we_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o))
    {
        nz_triplet_list.push_back({ 29, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_cyc_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o))
    {
        nz_triplet_list.push_back({ 30, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_cyc_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o))
    {
        nz_triplet_list.push_back({ 31, static_cast<uint16_t>(-1), d });
    }

    // TOP.iwb_cti_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o))
    {
        nz_triplet_list.push_back({ 32, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_adr_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o))
    {
        nz_triplet_list.push_back({ 33, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_stb_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o))
    {
        nz_triplet_list.push_back({ 34, static_cast<uint16_t>(-1), d });
    }

    // TOP.dwb_cti_o:
    if (auto d = static_cast<uint64_t>(this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o))
    {
        nz_triplet_list.push_back({ 35, static_cast<uint16_t>(-1), d });
    }

    return nz_triplet_list;
}

