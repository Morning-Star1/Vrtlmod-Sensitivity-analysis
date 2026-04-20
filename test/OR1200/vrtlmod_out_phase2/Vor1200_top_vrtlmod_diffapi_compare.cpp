////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmod_diffapi_compare.cpp
/// @date Tue Apr 21 06:02:18 2026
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
        case 0: // TOP__or1200_top__or1200_cpu__or1200_sprs.sr:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr ^ val) & 0x1ffff;
            return d == 0 ? true : false;
        }
        case 1: // TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg ^ val) & 0x1ffff;
            return d == 0 ? true : false;
        }
        case 2: // TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 3: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 4: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 5: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 6: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 7: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 8: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op ^ val) & 0xf;
            return d == 0 ? true : false;
        }
        case 9: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw ^ val) & 0x1f;
            return d == 0 ? true : false;
        }
        case 10: // TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op ^ val) & 0x1f;
            return d == 0 ? true : false;
        }
        case 11: // TOP__or1200_top__or1200_cpu.__PVT__except_align:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__except_align ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 12: // TOP__or1200_top.iwb_stb_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_stb_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 13: // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 14: // TOP__or1200_top.dwb_we_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_we_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 15: // TOP__or1200_top.dwb_stb_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_stb_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 16: // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 17: // TOP__or1200_top.dwb_cti_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cti_o ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 18: // TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 19: // TOP__or1200_top.iwb_cyc_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cyc_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 20: // TOP__or1200_top.iwb_cti_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.iwb_cti_o ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 21: // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 22: // TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 23: // TOP__or1200_top.dwb_cyc_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.dwb_cyc_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 24: // TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 25: // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur ^ val) & 0x3;
            return d == 0 ? true : false;
        }
        case 26: // TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 27: // TOP.iwb_stb_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_stb_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 28: // TOP.iwb_adr_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_adr_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 29: // TOP.dwb_we_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_we_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 30: // TOP.dwb_cyc_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_cyc_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 31: // TOP.iwb_cyc_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_cyc_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 32: // TOP.iwb_cti_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.iwb_cti_o ^ val) & 0x7;
            return d == 0 ? true : false;
        }
        case 33: // TOP.dwb_adr_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_adr_o ^ val) & 0xffffffffffffffff;
            return d == 0 ? true : false;
        }
        case 34: // TOP.dwb_stb_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_stb_o ^ val) & 0x1;
            return d == 0 ? true : false;
        }
        case 35: // TOP.dwb_cti_o:
        {
            (void)(element_idx) /* unused */;
            auto d = (this->vrtl_.rootp->vlSymsp->TOP.dwb_cti_o ^ val) & 0x7;
            return d == 0 ? true : false;
        }

        default:
            // TODO: we should maybe except here.
            break;
    }
    return false;
}
