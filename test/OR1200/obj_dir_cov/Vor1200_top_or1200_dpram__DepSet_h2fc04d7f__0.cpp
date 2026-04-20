// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_dpram.h"

uint32_t Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__get_gpr(uint32_t gpr_no) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__get_gpr\n"); );
    VL_OUT(get_gpr__Vfuncrtn,31,0);
    // Body
    get_gpr__Vfuncrtn = this->__PVT__mem[gpr_no];
    ++(vlSymsp->__Vcoverage[5150]);
    // Final
    return (get_gpr__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_dpram::get_gpr(uint32_t gpr_no) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::get_gpr\n"); );
    VL_OUT(get_gpr__Vfuncrtn,31,0);
    // Body
    if ((this == &(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a))) {
        return (TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__get_gpr(gpr_no));
    }
    return (TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__get_gpr(gpr_no));
}

uint32_t Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__set_gpr(uint32_t gpr_no, uint32_t value) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__set_gpr\n"); );
    VL_OUT(set_gpr__Vfuncrtn,31,0);
    // Body
    this->__PVT__mem[gpr_no] = value;
    set_gpr__Vfuncrtn = 0U;
    ++(vlSymsp->__Vcoverage[5151]);
    // Final
    return (0U);
}

uint32_t Vor1200_top_or1200_dpram::set_gpr(uint32_t gpr_no, uint32_t value) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::set_gpr\n"); );
    VL_OUT(set_gpr__Vfuncrtn,31,0);
    // Body
    if ((this == &(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a))) {
        return (TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__set_gpr(gpr_no, value));
    }
    return (TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__set_gpr(gpr_no, value));
}

VL_INLINE_OPT void Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0(Vor1200_top_or1200_dpram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__mem__v0;
    IData/*31:0*/ __Vdlyvval__mem__v0;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    // Body
    ++(vlSymsp->__Vcoverage[5154]);
    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_ena)))) {
        ++(vlSymsp->__Vcoverage[5153]);
    }
    if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_ena) {
        ++(vlSymsp->__Vcoverage[5152]);
        vlSelf->__PVT__addr_a_reg = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_addra;
    }
    ++(vlSymsp->__Vcoverage[5157]);
    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we)))) {
        ++(vlSymsp->__Vcoverage[5156]);
    }
    __Vdlyvset__mem__v0 = 0U;
    if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we) {
        ++(vlSymsp->__Vcoverage[5155]);
        __Vdlyvval__mem__v0 = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_dataw;
        __Vdlyvset__mem__v0 = 1U;
        __Vdlyvdim0__mem__v0 = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_addrw;
    }
    if (__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[__Vdlyvdim0__mem__v0] = __Vdlyvval__mem__v0;
    }
    if ((1U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5145]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x1eU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (1U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5146]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x1dU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (2U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5147]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x1bU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (4U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5148]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x17U & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (8U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__addr_a_reg) 
                  ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5149]);
        vlSelf->__Vtogcov__addr_a_reg = ((0xfU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (0x10U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    vlSelf->__PVT__do_a = vlSelf->__PVT__mem[vlSelf->__PVT__addr_a_reg];
}

uint32_t Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__get_gpr(uint32_t gpr_no) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__get_gpr\n"); );
    VL_OUT(get_gpr__Vfuncrtn,31,0);
    // Body
    get_gpr__Vfuncrtn = this->__PVT__mem[gpr_no];
    ++(vlSymsp->__Vcoverage[5150]);
    // Final
    return (get_gpr__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__set_gpr(uint32_t gpr_no, uint32_t value) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__set_gpr\n"); );
    VL_OUT(set_gpr__Vfuncrtn,31,0);
    // Body
    this->__PVT__mem[gpr_no] = value;
    set_gpr__Vfuncrtn = 0U;
    ++(vlSymsp->__Vcoverage[5151]);
    // Final
    return (0U);
}

VL_INLINE_OPT void Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__0(Vor1200_top_or1200_dpram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__0\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__mem__v0;
    IData/*31:0*/ __Vdlyvval__mem__v0;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    // Body
    ++(vlSymsp->__Vcoverage[5154]);
    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_enb)))) {
        ++(vlSymsp->__Vcoverage[5153]);
    }
    if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_enb) {
        ++(vlSymsp->__Vcoverage[5152]);
        vlSelf->__PVT__addr_a_reg = (0x1fU & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0xbU));
    }
    ++(vlSymsp->__Vcoverage[5157]);
    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we)))) {
        ++(vlSymsp->__Vcoverage[5156]);
    }
    __Vdlyvset__mem__v0 = 0U;
    if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we) {
        ++(vlSymsp->__Vcoverage[5155]);
        __Vdlyvval__mem__v0 = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_dataw;
        __Vdlyvset__mem__v0 = 1U;
        __Vdlyvdim0__mem__v0 = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_addrw;
    }
    if (__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[__Vdlyvdim0__mem__v0] = __Vdlyvval__mem__v0;
    }
    if ((1U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5145]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x1eU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (1U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5146]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x1dU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (2U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5147]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x1bU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (4U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__addr_a_reg) ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5148]);
        vlSelf->__Vtogcov__addr_a_reg = ((0x17U & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (8U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__addr_a_reg) 
                  ^ (IData)(vlSelf->__Vtogcov__addr_a_reg)))) {
        ++(vlSymsp->__Vcoverage[5149]);
        vlSelf->__Vtogcov__addr_a_reg = ((0xfU & (IData)(vlSelf->__Vtogcov__addr_a_reg)) 
                                         | (0x10U & (IData)(vlSelf->__PVT__addr_a_reg)));
    }
    vlSelf->__PVT__do_a = vlSelf->__PVT__mem[vlSelf->__PVT__addr_a_reg];
}
