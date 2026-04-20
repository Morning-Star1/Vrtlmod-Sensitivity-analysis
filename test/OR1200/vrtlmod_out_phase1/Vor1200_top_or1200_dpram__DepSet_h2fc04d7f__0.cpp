// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_dpram.h"

uint32_t Vor1200_top_or1200_dpram::get_gpr(uint32_t gpr_no) {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::get_gpr\n"); )*/;
     IData get_gpr__Vfuncrtn /*VL_OUT*/ /*(get_gpr__Vfuncrtn,31,0)*/;
    // Body
    if ((this == &(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a))) {
        return (TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__get_gpr(gpr_no));
    }
    return (TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__get_gpr(gpr_no));
}

uint32_t Vor1200_top_or1200_dpram::set_gpr(uint32_t gpr_no, uint32_t value) {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::set_gpr\n"); )*/;
     IData set_gpr__Vfuncrtn /*VL_OUT*/ /*(set_gpr__Vfuncrtn,31,0)*/;
    // Body
    if ((this == &(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a))) {
        return (TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__set_gpr(gpr_no, value));
    }
    return (TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__set_gpr(gpr_no, value));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0(Vor1200_top_or1200_dpram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__0\n"); )*/;
    // Init
    CData/*4:0*/ __Vdlyvdim0__mem__v0;
    IData/*31:0*/ __Vdlyvval__mem__v0;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    // Body
    __Vdlyvset__mem__v0 = 0U;
    if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we) {
        __Vdlyvval__mem__v0 = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_dataw;
        __Vdlyvset__mem__v0 = 1U;
        __Vdlyvdim0__mem__v0 = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_addrw;
    }
    if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_ena) {
        vlSelf->__PVT__addr_a_reg = (0x1fU & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_valid) 
                                               & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we)))
                                               ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_addr
                                               : ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_cs_fe)
                                                   ? (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__addra_last)
                                                   : 
                                                  (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                                   >> 0x10U)))); if (vlSelf->__PVT__addr_a_reg__td_) vlSelf->__PVT__addr_a_reg__td_->__inject_on_update();
    }
    if (__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[__Vdlyvdim0__mem__v0] = __Vdlyvval__mem__v0; // if (vlSelf->__PVT__mem__td_) vlSelf->__PVT__mem__td_->__inject_on_update(__Vdlyvdim0__mem__v0);
    }
    vlSelf->__PVT__do_a = vlSelf->__PVT__mem[vlSelf->__PVT__addr_a_reg]; if (vlSelf->__PVT__do_a__td_) vlSelf->__PVT__do_a__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__mem__td_) vlSelf->__PVT__mem__td_->inject_synchronous();
    if (vlSelf->__PVT__addr_a_reg__td_) vlSelf->__PVT__addr_a_reg__td_->inject_synchronous();
    if (vlSelf->__PVT__do_a__td_) vlSelf->__PVT__do_a__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__0(Vor1200_top_or1200_dpram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram___sequent__TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__0\n"); )*/;
    // Init
    CData/*4:0*/ __Vdlyvdim0__mem__v0;
    IData/*31:0*/ __Vdlyvval__mem__v0;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    // Body
    __Vdlyvset__mem__v0 = 0U;
    if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_we) {
        __Vdlyvval__mem__v0 = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_dataw;
        __Vdlyvset__mem__v0 = 1U;
        __Vdlyvdim0__mem__v0 = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__rf_addrw;
    }
    if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                >> 0x1eU) & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__id_freeze))))) {
        vlSelf->__PVT__addr_a_reg = (0x1fU & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__if_insn 
                                              >> 0xbU)); if (vlSelf->__PVT__addr_a_reg__td_) vlSelf->__PVT__addr_a_reg__td_->__inject_on_update();
    }
    if (__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[__Vdlyvdim0__mem__v0] = __Vdlyvval__mem__v0; // if (vlSelf->__PVT__mem__td_) vlSelf->__PVT__mem__td_->__inject_on_update(__Vdlyvdim0__mem__v0);
    }

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__mem__td_) vlSelf->__PVT__mem__td_->inject_synchronous();
    if (vlSelf->__PVT__addr_a_reg__td_) vlSelf->__PVT__addr_a_reg__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}
