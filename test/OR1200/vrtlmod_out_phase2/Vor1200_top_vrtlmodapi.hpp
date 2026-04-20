////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmodapi.hpp
/// @date Tue Apr 21 06:02:18 2026
/// @author vrtlmod::vapi::VapiHeader v0.10.1
/// @brief vrtlmod api header
/// @details automatically generated file
////////////////////////////////////////////////////////////////////////////////

#ifndef __Vor1200_topVRTLMODAPI_VRTLMODAPI_HPP__
#define __Vor1200_topVRTLMODAPI_VRTLMODAPI_HPP__

#include "targetdictionary.hpp"
#include "Vor1200_top.h"
#include <iostream>
#include <list>
#include "verilated.h"

class Vor1200_top;

struct Vor1200_topVRTLmodAPI : public vrtlfi::td::TD_API
{
    //
    Vor1200_topVRTLmodAPI(const char* name ="Vor1200_top");
    //
    virtual ~Vor1200_topVRTLmodAPI(void) = default;
    //
    Vor1200_topVRTLmodAPI(Vor1200_topVRTLmodAPI const&) = delete;
    //
    void operator=(Vor1200_topVRTLmodAPI const&) = delete;
    //
    Vor1200_top vrtl_;
    //
    void connect_vrtl2api(void);
    /////////////////////////////////////////////////////////////////////////////
    /// \brief Dump the Diff as CSV
    /// \param out Stream handle, may be fstream, sstream, cout, cerr, etc. ...
    void dump_diff_csv(std::ostream& out = std::cout) const;
    void dump_diff_csv_vertical(std::ostream& out = std::cout) const;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__iwb_stb_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dwb_we_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dwb_stb_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dwb_cti_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__iwb_cyc_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__iwb_cti_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dwb_cyc_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__iwb_stb_o_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__DOT__iwb_adr_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dwb_we_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dwb_cyc_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__iwb_cyc_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__iwb_cti_o_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__DOT__dwb_adr_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dwb_stb_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dwb_cti_o_;
    

    //
    std::map<size_t, const vrtlfi::td::TDentry*> id2target_;
    std::map<const vrtlfi::td::TDentry*, size_t> target2id_;

};

#endif /*__Vor1200_topVRTLMODAPI_VRTLMODAPI_HPP__ */