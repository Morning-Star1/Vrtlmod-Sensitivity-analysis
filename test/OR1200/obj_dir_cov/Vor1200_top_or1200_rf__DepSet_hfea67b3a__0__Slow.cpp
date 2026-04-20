// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_rf.h"

VL_ATTR_COLD void Vor1200_top_or1200_rf___ctor_var_reset(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cy_we_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cy_we_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__supv = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_freeze = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addrw = VL_RAND_RESET_I(5);
    vlSelf->__PVT__dataw = VL_RAND_RESET_I(32);
    vlSelf->__PVT__we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flushpipe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__id_freeze = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addra = VL_RAND_RESET_I(5);
    vlSelf->__PVT__addrb = VL_RAND_RESET_I(5);
    vlSelf->__PVT__dataa = VL_RAND_RESET_I(32);
    vlSelf->__PVT__datab = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rda = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rdb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_cs = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spr_dat_o = VL_RAND_RESET_I(32);
    vlSelf->__PVT__du_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rf_addra = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rf_addrw = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rf_dataw = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rf_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rf_ena = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rf_enb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rf_we_allow = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_du_cs = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spr_cs_fe = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addra_last = VL_RAND_RESET_I(5);
    vlSelf->__Vtogcov__we = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__spr_cs = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__rf_addra = VL_RAND_RESET_I(5);
    vlSelf->__Vtogcov__rf_addrw = VL_RAND_RESET_I(5);
    vlSelf->__Vtogcov__rf_dataw = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__rf_we = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__spr_valid = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__rf_ena = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__rf_enb = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__rf_we_allow = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__spr_du_cs = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__spr_cs_fe = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__addra_last = VL_RAND_RESET_I(5);
}
