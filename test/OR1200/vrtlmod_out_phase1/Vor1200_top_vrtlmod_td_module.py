"""
@file Vor1200_top_vrtlmod_td_module.py
@date Sun Apr 12 21:49:01 2026

@author vrtlmod::vapi::VapiTargetDictionaryPythonModule v0.10.1
@brief vrtlmod api target dictionary python module
@details automatically generated file
"""
class TD:
    """
    Trackable targets, use data_ as: <id>: (<name>, <nmb_bits>, <injectable>)
    """
    data_ = {
          0: ( "TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg", 17, True )
        , 1: ( "TOP__or1200_top__or1200_cpu__or1200_sprs.sr", 17, True )
        , 2: ( "TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph", 1, True )
        , 3: ( "TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg_bit_eph_select", 1, True )
        , 4: ( "TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we_allow", 1, True )
        , 5: ( "TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs", 1, True )
        , 6: ( "TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last", 5, True )
        , 7: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw", 5, True )
        , 8: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn", 32, True )
        , 9: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn", 32, True )
        , 10: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal", 1, True )
        , 11: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_write", 1, True )
        , 12: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read", 1, True )
        , 13: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw", 5, True )
        , 14: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn", 32, True )
        , 15: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op", 4, True )
        , 16: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap", 1, True )
        , 17: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op", 3, True )
        , 18: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall", 1, True )
        , 19: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op", 3, True )
        , 20: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op", 4, True )
        , 21: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2", 4, True )
        , 22: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm", 1, True )
        , 23: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget", 30, True )
        , 24: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm", 32, True )
        , 25: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op", 5, True )
        , 26: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op", 4, True )
        , 27: ( "TOP__or1200_top__or1200_cpu.__PVT__operand_b", 32, True )
        , 28: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_stall_count", 2, True )
        , 29: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__waiting_on", 2, True )
        , 30: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__insn_saved", 32, True )
        , 31: ( "TOP__or1200_top__or1200_cpu.__PVT__except_align", 1, True )
        , 32: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__flushpipe_r", 1, True )
        , 33: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__ex_freeze_r", 1, True )
        , 34: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_quot_r", 64, True )
        , 35: ( "TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o", 32, True )
        , 36: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__saved", 1, True )
        , 37: ( "TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o", 4, True )
        , 38: ( "TOP__or1200_top__or1200_cpu.__PVT__wb_forw", 32, True )
        , 39: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__wait_lsu", 1, True )
        , 40: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_cntr", 6, True )
        , 41: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux", 32, True )
        , 42: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1", 64, True )
        , 43: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__err_saved", 3, True )
        , 44: ( "TOP__or1200_top__or1200_cpu.__PVT__mult_mac_result", 32, True )
        , 45: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_free", 1, True )
        , 46: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__if_bypass_reg", 1, True )
        , 47: ( "TOP__or1200_top__or1200_cpu.__PVT__operand_a", 32, True )
        , 48: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved", 32, True )
        , 49: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved", 32, True )
        , 50: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_mul", 1, True )
        , 51: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r", 64, True )
        , 52: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_if__DOT__addr_saved", 32, True )
        , 53: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_and", 32, True )
        , 54: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero", 1, True )
        , 55: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_b", 1, True )
        , 56: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_select", 1, True )
        , 57: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_operandmuxes__DOT__saved_a", 1, True )
        , 58: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg", 30, True )
        , 59: ( "TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o", 32, True )
        , 60: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_tmp", 32, True )
        , 61: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__x", 32, True )
        , 62: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__alu_op_div", 1, True )
        , 63: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__y", 32, True )
        , 64: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_freeze__DOT__multicycle_cnt", 3, True )
        , 65: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_genpc__DOT__pcreg_default", 30, True )
        , 66: ( "TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__dcpu_adr_r", 3, True )
        , 67: ( "TOP__or1200_top__or1200_cpu.__PVT__wbforw_valid", 1, True )
        , 68: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg", 1, True )
        , 69: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval", 1, True )
        , 70: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg", 9, True )
        , 71: ( "TOP__or1200_top.dwb_sel_o", 4, True )
        , 72: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur", 2, True )
        , 73: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk", 1, True )
        , 74: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg", 11, True )
        , 75: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_biu_read", 1, True )
        , 76: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_select", 1, True )
        , 77: ( "TOP__or1200_top.__PVT__or1200_du__DOT__dmr1", 25, True )
        , 78: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__tagcomp_miss", 1, True )
        , 79: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt", 1, True )
        , 80: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt", 1, True )
        , 81: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_en_r", 1, True )
        , 82: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0", 16384, True )
        , 83: ( "TOP__or1200_top.dwb_cti_o", 3, True )
        , 84: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt", 4, True )
        , 85: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur", 2, True )
        , 86: ( "TOP__or1200_top.dwb_stb_o", 1, True )
        , 87: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state", 2, True )
        , 88: ( "TOP__or1200_top.dwb_adr_o", 32, True )
        , 89: ( "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__dtlb_done", 1, True )
        , 90: ( "TOP__or1200_top.dwb_we_o", 1, True )
        , 91: ( "TOP__or1200_top.dbg_is_o", 2, True )
        , 92: ( "TOP__or1200_top.dwb_cyc_o", 1, True )
        , 93: ( "TOP__or1200_top.iwb_stb_o", 1, True )
        , 94: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit", 1, True )
        , 95: ( "TOP__or1200_top.iwb_bte_o", 2, True )
        , 96: ( "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg", 6, True )
        , 97: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state", 3, True )
        , 98: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt", 4, True )
        , 99: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__wb_err_cnt", 1, True )
        , 100: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load", 1, True )
        , 101: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__biu_err_cnt", 1, True )
        , 102: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit", 1, True )
        , 103: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss", 1, True )
        , 104: ( "TOP__or1200_top.dwb_bte_o", 2, True )
        , 105: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__biu_err_cnt", 1, True )
        , 106: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval", 1, True )
        , 107: ( "TOP__or1200_top.iwb_we_o", 1, True )
        , 108: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__icfsm_first_hit_ack", 1, True )
        , 109: ( "TOP__or1200_top.iwb_cyc_o", 1, True )
        , 110: ( "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg", 6, True )
        , 111: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__burst_len", 4, True )
        , 112: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt", 1, True )
        , 113: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store", 1, True )
        , 114: ( "TOP__or1200_top.iwb_cti_o", 3, True )
        , 115: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg", 6, True )
        , 116: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg", 6, True )
        , 117: ( "TOP__or1200_top.dbg_ack_o", 1, True )
        , 118: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__wb_err_cnt", 1, True )
        , 119: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk", 1, True )
        , 120: ( "TOP__or1200_top.iwb_sel_o", 4, True )
        , 121: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load", 1, True )
        , 122: ( "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__miss", 1, True )
        , 123: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack", 1, True )
        , 124: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback", 1, True )
        , 125: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem", 896, True )
        , 126: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss", 1, True )
        , 127: ( "TOP__or1200_top.__PVT__or1200_du__DOT__dbg_bp_r", 1, True )
        , 128: ( "TOP__or1200_top.__PVT__or1200_pic__DOT__picmr", 18, True )
        , 129: ( "TOP__or1200_top.dbg_dat_o", 32, True )
        , 130: ( "TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr", 32, True )
        , 131: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram", 32, True )
        , 132: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load", 1, True )
        , 133: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush", 1, True )
        , 134: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_vpn_r", 19, True )
        , 135: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg", 11, True )
        , 136: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem", 10752, True )
        , 137: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out", 22, True )
        , 138: ( "TOP__or1200_top.__PVT__icpu_adr_immu", 32, True )
        , 139: ( "TOP__or1200_top.__PVT__or1200_du__DOT__dbg_stall_i_r", 1, True )
        , 140: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback", 1, True )
        , 141: ( "TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr", 32, True )
        , 142: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg", 32, True )
        , 143: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem", 1408, True )
        , 144: ( "TOP__or1200_top.iwb_adr_o", 32, True )
        , 145: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1", 16384, True )
        , 146: ( "TOP__or1200_top.__PVT__or1200_du__DOT__drr", 14, True )
        , 147: ( "TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r", 1, True )
        , 148: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg", 1, True )
        , 149: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3", 16384, True )
        , 150: ( "TOP__or1200_top.__PVT__or1200_du__DOT__dsr", 14, True )
        , 151: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem", 65536, True )
        , 152: ( "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem", 1536, True )
        , 153: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt", 1, True )
        , 154: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out", 14, True )
        , 155: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r", 32, True )
        , 156: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2", 16384, True )
        , 157: ( "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out", 24, True )
        , 158: ( "TOP__or1200_top.__PVT__or1200_tt__DOT__match", 1, True )
        , 159: ( "TOP__or1200_top.__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg", 9, True )
        , 160: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__burst_len", 4, True )
        , 161: ( "TOP__or1200_top.__PVT__or1200_du__DOT__dbg_ack", 1, True )
        , 162: ( "TOP__or1200_top.__PVT__or1200_immu_top__DOT__icpu_adr_default", 32, True )
        , 163: ( "TOP__or1200_top.__PVT__or1200_du__DOT__ex_freeze_q", 1, True )
        , 164: ( "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem", 896, True )
        , 165: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r", 32, True )
        , 166: ( "TOP__or1200_top.__PVT__or1200_pic__DOT__picsr", 20, True )
        , 167: ( "TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out", 14, True )
        , 168: ( "TOP__or1200_top.__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem", 10240, True )
        , 169: ( "TOP.dwb_stb_o", 1, True )
        , 170: ( "TOP.iwb_cyc_o", 1, True )
        , 171: ( "TOP.dwb_adr_o", 32, True )
        , 172: ( "TOP.dwb_cyc_o", 1, True )
        , 173: ( "TOP.dwb_bte_o", 2, True )
        , 174: ( "TOP.iwb_adr_o", 32, True )
        , 175: ( "TOP.dbg_ack_o", 1, True )
        , 176: ( "TOP.dbg_bp_o", 1, True )
        , 177: ( "TOP.iwb_bte_o", 2, True )
        , 178: ( "TOP.dwb_cti_o", 3, True )
        , 179: ( "TOP.dwb_dat_o", 32, True )
        , 180: ( "TOP.dbg_is_o", 2, True )
        , 181: ( "TOP.iwb_sel_o", 4, True )
        , 182: ( "TOP.dbg_dat_o", 32, True )
        , 183: ( "TOP.iwb_we_o", 1, True )
        , 184: ( "TOP.dwb_we_o", 1, True )
        , 185: ( "TOP.iwb_stb_o", 1, True )
        , 186: ( "TOP.iwb_cti_o", 3, True )
        , 187: ( "TOP.sig_tick", 1, True )
        , 188: ( "TOP.dwb_sel_o", 4, True )
    }

    def get_name_from_id(self, target_id):
        """
        Get the name of a passed target by ID
        """
        name, __, ___ = self.data_[target_id]
        return name

    def get_id_from_name(self, target_name):
        """
        Get the ID for the passed target by name
        """
        for id in self.data_:
            name, __, ___ = self.data_[id]
            if name == target_name: return id
        return None 

    def is_target_injectable(self, target):
        """
        Check whether the passed target (either and ID or a name) is injectable
        """
        if isinstance(target, str):
            target = self.get_id(target)

        _, __, injectable = self.data_[target]
        return injectable

    def get_target_ubit_map(self):
        """
        Return the target map as a map of single unique bits and their reference to
        their hosting target's (<id>, <name>, <bitoffset within target>)
        """
        ubit = 0
        ret = dict()
        for id in self.data_:
            name, bits, injectable = self.data_[id]
            for bit in range(bits):
                ret[ubit] = (id, name, bit)
                ubit += 1
        return ret

    def get_target_ubit_config(self, ubit, ubit_map=None):
        """
        Use python's wacky mutable default arguments to accel multiple ubit-wise map accesses
        """
        if ubit_map == None:
            ubit_map = self.get_target_ubit_map()
        return ubit_map[ubit]

    def get_target_id_map(self):
        """
        Return the target map as a list of dicts with <id>, <name>, <size>, <ubit_start>, and <ubit_end> keys
        """
        ubit_count = 0
        ret = []
        for id in self.data_:
            name, bits, injectable = self.data_[id]
            ret.append( { 'id': id, 'name': name, 'size': bits, 'ubit_start': ubit_count, 'ubit_end': ubit_count+bits-1 } )
            ubit_count += bits
        return ret

    def get_targets(self):
        """
        !!!DEPRECATED!!! use the TD.data_
        Get the TD's targets as a tuple of their names.
        """
        ret = ()
        for id in self.data_:
            name, __, ___ = self.data_[id]
            ret += (name,)
        return ret

    def get_target_map(self):
        """
        !!!DEPRECATED!!! use the TD.data_
        Get the TD as a map with name-keys and bits as value
        """
        ret = {}
        for id in self.data_:
            name, bits, ___ = self.data_[id]
            ret[name] = bits
        return ret
