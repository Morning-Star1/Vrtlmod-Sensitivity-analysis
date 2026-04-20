////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmodapi.hpp
/// @date Sun Apr 12 21:49:01 2026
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
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__or1200_sprs__DOT__sr_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_sprs__DOT____PVT__sr_reg_bit_eph_select_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__rf_we_allow_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__spr_du_cs_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_rf__DOT____PVT__addra_last_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rf_addrw_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__ex_insn_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__id_insn_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__except_illegal_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_write_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__spr_read_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__wb_rfaddrw_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT__wb_insn_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__rfwb_op_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_trap_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__id_branch_op_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sig_syscall_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_op_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__comp_op_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op2_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__sel_imm_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_branch_addrtarget_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__ex_simm_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__or1200_ctrl__DOT____PVT__alu_op_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__ex_lsu_op_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__operand_b_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_stall_count_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__waiting_on_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__insn_saved_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__except_align_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__flushpipe_r_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__ex_freeze_r_;
    vrtlfi::td::ZeroD_TDentry< QData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_quot_r_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_dat_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__saved_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_sel_o_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__wb_forw_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__wait_lsu_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_cntr_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__b_mux_;
    vrtlfi::td::ZeroD_TDentry< QData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__err_saved_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__mult_mac_result_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_free_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__if_bypass_reg_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__operand_a_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_mul_;
    vrtlfi::td::ZeroD_TDentry< QData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__mul_prod_r_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_if__DOT__addr_saved_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_alu__DOT__result_and_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_by_zero_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_b_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_select_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_operandmuxes__DOT__saved_a_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__dcpu_adr_o_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__div_tmp_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__x_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__alu_op_div_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_mult_mac__DOT__y_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_freeze__DOT__multicycle_cnt_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_genpc__DOT__pcreg_default_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__or1200_lsu__DOT__dcpu_adr_r_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__or1200_cpu__DOT____PVT__wbforw_valid_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_stb_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval_;
    vrtlfi::td::ZeroD_TDentry< SData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dwb_sel_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_fsm_state_cur_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk_;
    vrtlfi::td::ZeroD_TDentry< SData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_biu_read_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_select_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_du__DOT__dmr1_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__tagcomp_miss_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_ack_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_ack_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__itlb_en_r_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<CData, 2048>, CData, 2048 > TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dwb_cti_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_fsm_state_cur_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dwb_stb_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT__dwb_adr_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__dtlb_done_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dwb_we_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dbg_is_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dwb_cyc_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__iwb_stb_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__iwb_bte_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_err_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_err_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dwb_bte_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__biu_err_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__iwb_we_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__icfsm_first_hit_ack_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__iwb_cyc_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__burst_len_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_ack_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__iwb_cti_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__dbg_ack_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__iwb_biu__DOT__wb_err_cnt_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT__iwb_sel_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__miss_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<SData, 64>, SData, 64 > TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_bp_r_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picmr_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT__dbg_dat_o_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttmr_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__from_dcram_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_vpn_r_;
    vrtlfi::td::ZeroD_TDentry< SData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<IData, 512>, IData, 512 > TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__icpu_adr_immu_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_stall_i_r_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_tt__DOT__ttcr_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__spr_dat_reg_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<IData, 64>, IData, 64 > TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT__iwb_adr_o_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<CData, 2048>, CData, 2048 > TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1_;
    vrtlfi::td::ZeroD_TDentry< SData> TOP__or1200_top__DOT____PVT__or1200_du__DOT__drr_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_du__DOT__du_flush_pipe_r_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__biu_stb_reg_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<CData, 2048>, CData, 2048 > TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3_;
    vrtlfi::td::ZeroD_TDentry< SData> TOP__or1200_top__DOT____PVT__or1200_du__DOT__dsr_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<IData, 2048>, IData, 2048 > TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<IData, 64>, IData, 64 > TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__wb_ack_cnt_;
    vrtlfi::td::ZeroD_TDentry< SData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<CData, 2048>, CData, 2048 > TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_tt__DOT__match_;
    vrtlfi::td::ZeroD_TDentry< SData> TOP__or1200_top__DOT____PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__dwb_biu__DOT__burst_len_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_du__DOT__dbg_ack_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_immu_top__DOT__icpu_adr_default_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__or1200_top__DOT____PVT__or1200_du__DOT__ex_freeze_q_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<SData, 64>, SData, 64 > TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__or1200_top__DOT____PVT__or1200_pic__DOT__picsr_;
    vrtlfi::td::ZeroD_TDentry< SData> TOP__or1200_top__DOT____PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out_;
    vrtlfi::td::OneD_TDentry< VlUnpacked<IData, 512>, IData, 512 > TOP__or1200_top__DOT____PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dwb_stb_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__iwb_cyc_o_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__DOT__dwb_adr_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dwb_cyc_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dwb_bte_o_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__DOT__iwb_adr_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dbg_ack_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dbg_bp_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__iwb_bte_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dwb_cti_o_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__DOT__dwb_dat_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dbg_is_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__iwb_sel_o_;
    vrtlfi::td::ZeroD_TDentry< IData> TOP__DOT__dbg_dat_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__iwb_we_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dwb_we_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__iwb_stb_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__iwb_cti_o_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__sig_tick_;
    vrtlfi::td::ZeroD_TDentry< CData> TOP__DOT__dwb_sel_o_;
    

    //
    std::map<size_t, const vrtlfi::td::TDentry*> id2target_;
    std::map<const vrtlfi::td::TDentry*, size_t> target2id_;

};

#endif /*__Vor1200_topVRTLMODAPI_VRTLMODAPI_HPP__ */