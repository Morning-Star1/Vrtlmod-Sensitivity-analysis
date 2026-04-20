// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_sprs.h"

VL_ATTR_COLD void Vor1200_top_or1200_sprs___ctor_var_reset(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flagforw = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flag_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flag = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cyforw = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cy_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__carry = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ovforw = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ov_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dsx = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addrbase = VL_RAND_RESET_I(32);
    vlSelf->__PVT__addrofs = VL_RAND_RESET_I(16);
    vlSelf->__PVT__dat_i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__branch_op = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ex_spr_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ex_spr_write = VL_RAND_RESET_I(1);
    vlSelf->epcr = VL_RAND_RESET_I(32);
    vlSelf->eear = VL_RAND_RESET_I(32);
    vlSelf->esr = VL_RAND_RESET_I(17);
    vlSelf->__PVT__except_started = VL_RAND_RESET_I(1);
    vlSelf->__PVT__to_wbmux = VL_RAND_RESET_I(32);
    vlSelf->__PVT__epcr_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__eear_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__esr_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pc_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sr_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__to_sr = VL_RAND_RESET_I(17);
    vlSelf->sr = VL_RAND_RESET_I(17);
    vlSelf->__PVT__spr_dat_cfgr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_rf = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_npc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_ppc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_mac = VL_RAND_RESET_I(32);
    vlSelf->__PVT__boot_adr_sel_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fpcsr = VL_RAND_RESET_I(12);
    vlSelf->__PVT__fpcsr_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_dat_fpu = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_pic = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_tt = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_pm = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_dmmu = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_immu = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_du = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_o = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_cs = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__du_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__du_dat_du = VL_RAND_RESET_I(32);
    vlSelf->__PVT__du_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__du_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__du_dat_cpu = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sr_reg = VL_RAND_RESET_I(17);
    vlSelf->__PVT__sr_reg_bit_eph = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sr_reg_bit_eph_select = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sr_reg_bit_eph_muxed = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sr_sel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sys_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__du_access = VL_RAND_RESET_I(1);
    vlSelf->__PVT__unqualified_cs = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__ovforw = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__ov_we = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__epcr = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__eear = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__esr = VL_RAND_RESET_I(17);
    vlSelf->__Vtogcov__sr_reg = VL_RAND_RESET_I(17);
    vlSelf->__Vtogcov__sr_reg_bit_eph = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__sr_reg_bit_eph_select = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__sr_reg_bit_eph_muxed = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__cfgr_sel = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__rf_sel = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__npc_sel = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__ppc_sel = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__sr_sel = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__epcr_sel = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__eear_sel = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__esr_sel = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__fpcsr_sel = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__sys_data = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__du_access = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__unqualified_cs = VL_RAND_RESET_I(32);
}
