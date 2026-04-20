////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmod_diffapi_compare_fast.cpp
/// @date Tue Apr 21 06:02:18 2026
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

        case 0: // TOP__or1200_top__or1200_cpu__or1200_sprs.sr:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr__td_;
        [[ fallthrough ]];

        case 1: // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg__td_;
        [[ fallthrough ]];

        case 2: // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs__td_;
        [[ fallthrough ]];

        case 3: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap__td_;
        [[ fallthrough ]];

        case 4: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op__td_;
        [[ fallthrough ]];

        case 5: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal__td_;
        [[ fallthrough ]];

        case 6: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op__td_;
        [[ fallthrough ]];

        case 7: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall__td_;
        [[ fallthrough ]];

        case 8: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op__td_;
        [[ fallthrough ]];

        case 9: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw__td_;
        [[ fallthrough ]];

        case 10: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op__td_;
        [[ fallthrough ]];

        case 11: // TOP__or1200_top__or1200_cpu.__PVT__except_align:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align__td_;
        [[ fallthrough ]];

        case 12: // TOP__or1200_top.iwb_stb_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o__td_;
        [[ fallthrough ]];

        case 13: // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt__td_;
        [[ fallthrough ]];

        case 14: // TOP__or1200_top.dwb_we_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o__td_;
        [[ fallthrough ]];

        case 15: // TOP__or1200_top.dwb_stb_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o__td_;
        [[ fallthrough ]];

        case 16: // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt__td_;
        [[ fallthrough ]];

        case 17: // TOP__or1200_top.dwb_cti_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o__td_;
        [[ fallthrough ]];

        case 18: // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg__td_;
        [[ fallthrough ]];

        case 19: // TOP__or1200_top.iwb_cyc_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o__td_;
        [[ fallthrough ]];

        case 20: // TOP__or1200_top.iwb_cti_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o__td_;
        [[ fallthrough ]];

        case 21: // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt__td_;
        [[ fallthrough ]];

        case 22: // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur__td_;
        [[ fallthrough ]];

        case 23: // TOP__or1200_top.dwb_cyc_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o__td_;
        [[ fallthrough ]];

        case 24: // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg__td_;
        [[ fallthrough ]];

        case 25: // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur__td_;
        [[ fallthrough ]];

        case 26: // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt ^ reference_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt))
                return faulty_.vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt__td_;
        [[ fallthrough ]];

        case 27: // TOP.iwb_stb_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_stb_o__td_;
        [[ fallthrough ]];

        case 28: // TOP.iwb_adr_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_adr_o__td_;
        [[ fallthrough ]];

        case 29: // TOP.dwb_we_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_we_o__td_;
        [[ fallthrough ]];

        case 30: // TOP.dwb_cyc_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o__td_;
        [[ fallthrough ]];

        case 31: // TOP.iwb_cyc_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o__td_;
        [[ fallthrough ]];

        case 32: // TOP.iwb_cti_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.iwb_cti_o__td_;
        [[ fallthrough ]];

        case 33: // TOP.dwb_adr_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_adr_o__td_;
        [[ fallthrough ]];

        case 34: // TOP.dwb_stb_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_stb_o__td_;
        [[ fallthrough ]];

        case 35: // TOP.dwb_cti_o:
            if(__UNLIKELY(faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o ^ reference_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o))
                return faulty_.vrtl_.rootp->vlSymsp->TOP.dwb_cti_o__td_;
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

