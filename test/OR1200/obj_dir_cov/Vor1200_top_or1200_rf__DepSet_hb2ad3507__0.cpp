// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_rf.h"

VL_INLINE_OPT void Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__0(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__0\n"); );
    // Body
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
               ^ (IData)(vlSelf->__Vtogcov__we)))) {
        ++(vlSymsp->__Vcoverage[4704]);
        vlSelf->__Vtogcov__we = (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op));
    }
    ++(vlSymsp->__Vcoverage[4767]);
    if (vlSymsp->TOP.rst_i) {
        ++(vlSymsp->__Vcoverage[4766]);
        vlSelf->__PVT__rf_we_allow = 1U;
    } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
        vlSelf->__PVT__rf_we_allow = (1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)));
    }
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        if (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze) {
            ++(vlSymsp->__Vcoverage[4765]);
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
            ++(vlSymsp->__Vcoverage[4764]);
        }
    }
    if (((IData)(vlSelf->__PVT__rf_we_allow) ^ (IData)(vlSelf->__Vtogcov__rf_we_allow))) {
        ++(vlSymsp->__Vcoverage[4752]);
        vlSelf->__Vtogcov__rf_we_allow = vlSelf->__PVT__rf_we_allow;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__1(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__1\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[4762]);
    ++(vlSymsp->__Vcoverage[4763]);
    if ((1U & (~ ((IData)(vlSelf->__PVT__rf_ena) & 
                  (~ ((IData)(vlSelf->__PVT__spr_cs_fe) 
                      | ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_read) 
                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs))))))) {
        ++(vlSymsp->__Vcoverage[4761]);
    }
    if (((IData)(vlSelf->__PVT__rf_ena) & (~ ((IData)(vlSelf->__PVT__spr_cs_fe) 
                                              | ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_read) 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs))))) {
        ++(vlSymsp->__Vcoverage[4760]);
        vlSelf->__PVT__addra_last = (0x1fU & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0x10U));
    }
    vlSelf->__PVT__spr_du_cs = (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                & (IData)(vlSymsp->TOP__or1200_top.__PVT__du_read));
    if (((IData)(vlSelf->__PVT__spr_du_cs) ^ (IData)(vlSelf->__Vtogcov__spr_du_cs))) {
        ++(vlSymsp->__Vcoverage[4753]);
        vlSelf->__Vtogcov__spr_du_cs = vlSelf->__PVT__spr_du_cs;
    }
    if ((1U & ((IData)(vlSelf->__PVT__addra_last) ^ (IData)(vlSelf->__Vtogcov__addra_last)))) {
        ++(vlSymsp->__Vcoverage[4755]);
        vlSelf->__Vtogcov__addra_last = ((0x1eU & (IData)(vlSelf->__Vtogcov__addra_last)) 
                                         | (1U & (IData)(vlSelf->__PVT__addra_last)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__addra_last) ^ (IData)(vlSelf->__Vtogcov__addra_last)))) {
        ++(vlSymsp->__Vcoverage[4756]);
        vlSelf->__Vtogcov__addra_last = ((0x1dU & (IData)(vlSelf->__Vtogcov__addra_last)) 
                                         | (2U & (IData)(vlSelf->__PVT__addra_last)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__addra_last) ^ (IData)(vlSelf->__Vtogcov__addra_last)))) {
        ++(vlSymsp->__Vcoverage[4757]);
        vlSelf->__Vtogcov__addra_last = ((0x1bU & (IData)(vlSelf->__Vtogcov__addra_last)) 
                                         | (4U & (IData)(vlSelf->__PVT__addra_last)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__addra_last) ^ (IData)(vlSelf->__Vtogcov__addra_last)))) {
        ++(vlSymsp->__Vcoverage[4758]);
        vlSelf->__Vtogcov__addra_last = ((0x17U & (IData)(vlSelf->__Vtogcov__addra_last)) 
                                         | (8U & (IData)(vlSelf->__PVT__addra_last)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__addra_last) 
                  ^ (IData)(vlSelf->__Vtogcov__addra_last)))) {
        ++(vlSymsp->__Vcoverage[4759]);
        vlSelf->__Vtogcov__addra_last = ((0xfU & (IData)(vlSelf->__Vtogcov__addra_last)) 
                                         | (0x10U & (IData)(vlSelf->__PVT__addra_last)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__0(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__0\n"); );
    // Body
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
               ^ (IData)(vlSelf->__Vtogcov__spr_cs)))) {
        ++(vlSymsp->__Vcoverage[4705]);
        vlSelf->__Vtogcov__spr_cs = (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs);
    }
    vlSelf->__PVT__spr_cs_fe = ((IData)(vlSelf->__PVT__spr_du_cs) 
                                & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                      & (IData)(vlSymsp->TOP__or1200_top.__PVT__du_read))));
    vlSelf->__PVT__spr_valid = (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                                & (0x400U == (0x7e0U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr)));
    if (((IData)(vlSelf->__PVT__spr_cs_fe) ^ (IData)(vlSelf->__Vtogcov__spr_cs_fe))) {
        ++(vlSymsp->__Vcoverage[4754]);
        vlSelf->__Vtogcov__spr_cs_fe = vlSelf->__PVT__spr_cs_fe;
    }
    if (((IData)(vlSelf->__PVT__spr_valid) ^ (IData)(vlSelf->__Vtogcov__spr_valid))) {
        ++(vlSymsp->__Vcoverage[4749]);
        vlSelf->__Vtogcov__spr_valid = vlSelf->__PVT__spr_valid;
    }
    vlSelf->__PVT__rf_addrw = (0x1fU & (((IData)(vlSelf->__PVT__spr_valid) 
                                         & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))
                                         ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr
                                         : (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)));
    if ((1U & ((IData)(vlSelf->__PVT__rf_addrw) ^ (IData)(vlSelf->__Vtogcov__rf_addrw)))) {
        ++(vlSymsp->__Vcoverage[4711]);
        vlSelf->__Vtogcov__rf_addrw = ((0x1eU & (IData)(vlSelf->__Vtogcov__rf_addrw)) 
                                       | (1U & (IData)(vlSelf->__PVT__rf_addrw)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__rf_addrw) ^ (IData)(vlSelf->__Vtogcov__rf_addrw)))) {
        ++(vlSymsp->__Vcoverage[4712]);
        vlSelf->__Vtogcov__rf_addrw = ((0x1dU & (IData)(vlSelf->__Vtogcov__rf_addrw)) 
                                       | (2U & (IData)(vlSelf->__PVT__rf_addrw)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__rf_addrw) ^ (IData)(vlSelf->__Vtogcov__rf_addrw)))) {
        ++(vlSymsp->__Vcoverage[4713]);
        vlSelf->__Vtogcov__rf_addrw = ((0x1bU & (IData)(vlSelf->__Vtogcov__rf_addrw)) 
                                       | (4U & (IData)(vlSelf->__PVT__rf_addrw)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__rf_addrw) ^ (IData)(vlSelf->__Vtogcov__rf_addrw)))) {
        ++(vlSymsp->__Vcoverage[4714]);
        vlSelf->__Vtogcov__rf_addrw = ((0x17U & (IData)(vlSelf->__Vtogcov__rf_addrw)) 
                                       | (8U & (IData)(vlSelf->__PVT__rf_addrw)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__rf_addrw) 
                  ^ (IData)(vlSelf->__Vtogcov__rf_addrw)))) {
        ++(vlSymsp->__Vcoverage[4715]);
        vlSelf->__Vtogcov__rf_addrw = ((0xfU & (IData)(vlSelf->__Vtogcov__rf_addrw)) 
                                       | (0x10U & (IData)(vlSelf->__PVT__rf_addrw)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__1(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__1\n"); );
    // Body
    vlSelf->__PVT__rf_dataw = (((IData)(vlSelf->__PVT__spr_valid) 
                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))
                                ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__rf_dataw);
    vlSelf->__PVT__rf_we = ((((IData)(vlSelf->__PVT__spr_valid) 
                              & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)) 
                             | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
                                & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) 
                            & (IData)(vlSelf->__PVT__rf_we_allow));
    vlSelf->__PVT__cy_we_o = (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__cy_we_alu) 
                               & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze))) 
                              & (IData)(vlSelf->__PVT__rf_we_allow));
    if ((1U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4716]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffffeU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (1U & vlSelf->__PVT__rf_dataw));
    }
    if ((2U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4717]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffffdU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (2U & vlSelf->__PVT__rf_dataw));
    }
    if ((4U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4718]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffffbU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (4U & vlSelf->__PVT__rf_dataw));
    }
    if ((8U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4719]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffff7U 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (8U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x10U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4720]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffffefU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x10U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x20U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4721]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffffdfU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x20U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x40U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4722]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffffbfU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x40U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x80U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4723]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffff7fU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x80U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x100U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4724]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffeffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x100U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x200U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4725]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffdffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x200U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x400U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4726]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffffbffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x400U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x800U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4727]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffff7ffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x800U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x1000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4728]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffefffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x1000U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x2000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4729]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffdfffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x2000U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x4000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4730]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffffbfffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x4000U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x8000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4731]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffff7fffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x8000U & vlSelf->__PVT__rf_dataw));
    }
    if ((0x10000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4732]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffeffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x10000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x20000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4733]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffdffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x20000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x40000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4734]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfffbffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x40000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x80000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4735]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfff7ffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x80000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x100000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4736]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffefffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x100000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x200000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4737]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffdfffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x200000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x400000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4738]);
        vlSelf->__Vtogcov__rf_dataw = ((0xffbfffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x400000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x800000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4739]);
        vlSelf->__Vtogcov__rf_dataw = ((0xff7fffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x800000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x1000000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4740]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfeffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x1000000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x2000000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4741]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfdffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x2000000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x4000000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4742]);
        vlSelf->__Vtogcov__rf_dataw = ((0xfbffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x4000000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x8000000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4743]);
        vlSelf->__Vtogcov__rf_dataw = ((0xf7ffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x8000000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x10000000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4744]);
        vlSelf->__Vtogcov__rf_dataw = ((0xefffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x10000000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x20000000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4745]);
        vlSelf->__Vtogcov__rf_dataw = ((0xdfffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x20000000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if ((0x40000000U & (vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw))) {
        ++(vlSymsp->__Vcoverage[4746]);
        vlSelf->__Vtogcov__rf_dataw = ((0xbfffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x40000000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if (((vlSelf->__PVT__rf_dataw ^ vlSelf->__Vtogcov__rf_dataw) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4747]);
        vlSelf->__Vtogcov__rf_dataw = ((0x7fffffffU 
                                        & vlSelf->__Vtogcov__rf_dataw) 
                                       | (0x80000000U 
                                          & vlSelf->__PVT__rf_dataw));
    }
    if (((IData)(vlSelf->__PVT__rf_we) ^ (IData)(vlSelf->__Vtogcov__rf_we))) {
        ++(vlSymsp->__Vcoverage[4748]);
        vlSelf->__Vtogcov__rf_we = vlSelf->__PVT__rf_we;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__2(Vor1200_top_or1200_rf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_rf___combo__TOP__or1200_top__or1200_cpu__or1200_rf__2\n"); );
    // Body
    vlSelf->__PVT__rf_enb = (1U & ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                    >> 0x1eU) & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))));
    vlSelf->__PVT__rf_ena = (1U & ((((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                      >> 0x1fU) & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))) 
                                    | ((IData)(vlSelf->__PVT__spr_valid) 
                                       & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)))) 
                                   | (IData)(vlSelf->__PVT__spr_cs_fe)));
    vlSelf->__PVT__rf_addra = (0x1fU & (((IData)(vlSelf->__PVT__spr_valid) 
                                         & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)))
                                         ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr
                                         : ((IData)(vlSelf->__PVT__spr_cs_fe)
                                             ? (IData)(vlSelf->__PVT__addra_last)
                                             : (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                >> 0x10U))));
    if (((IData)(vlSelf->__PVT__rf_enb) ^ (IData)(vlSelf->__Vtogcov__rf_enb))) {
        ++(vlSymsp->__Vcoverage[4751]);
        vlSelf->__Vtogcov__rf_enb = vlSelf->__PVT__rf_enb;
    }
    if (((IData)(vlSelf->__PVT__rf_ena) ^ (IData)(vlSelf->__Vtogcov__rf_ena))) {
        ++(vlSymsp->__Vcoverage[4750]);
        vlSelf->__Vtogcov__rf_ena = vlSelf->__PVT__rf_ena;
    }
    if ((1U & ((IData)(vlSelf->__PVT__rf_addra) ^ (IData)(vlSelf->__Vtogcov__rf_addra)))) {
        ++(vlSymsp->__Vcoverage[4706]);
        vlSelf->__Vtogcov__rf_addra = ((0x1eU & (IData)(vlSelf->__Vtogcov__rf_addra)) 
                                       | (1U & (IData)(vlSelf->__PVT__rf_addra)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__rf_addra) ^ (IData)(vlSelf->__Vtogcov__rf_addra)))) {
        ++(vlSymsp->__Vcoverage[4707]);
        vlSelf->__Vtogcov__rf_addra = ((0x1dU & (IData)(vlSelf->__Vtogcov__rf_addra)) 
                                       | (2U & (IData)(vlSelf->__PVT__rf_addra)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__rf_addra) ^ (IData)(vlSelf->__Vtogcov__rf_addra)))) {
        ++(vlSymsp->__Vcoverage[4708]);
        vlSelf->__Vtogcov__rf_addra = ((0x1bU & (IData)(vlSelf->__Vtogcov__rf_addra)) 
                                       | (4U & (IData)(vlSelf->__PVT__rf_addra)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__rf_addra) ^ (IData)(vlSelf->__Vtogcov__rf_addra)))) {
        ++(vlSymsp->__Vcoverage[4709]);
        vlSelf->__Vtogcov__rf_addra = ((0x17U & (IData)(vlSelf->__Vtogcov__rf_addra)) 
                                       | (8U & (IData)(vlSelf->__PVT__rf_addra)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__rf_addra) 
                  ^ (IData)(vlSelf->__Vtogcov__rf_addra)))) {
        ++(vlSymsp->__Vcoverage[4710]);
        vlSelf->__Vtogcov__rf_addra = ((0xfU & (IData)(vlSelf->__Vtogcov__rf_addra)) 
                                       | (0x10U & (IData)(vlSelf->__PVT__rf_addra)));
    }
}
