// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_sprs.h"

uint32_t Vor1200_top_or1200_sprs::get_sr() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs::get_sr\n"); );
    VL_OUT(get_sr__Vfuncrtn,31,0);
    // Body
    get_sr__Vfuncrtn = this->sr;
    // Final
    return (get_sr__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_sprs::get_epcr() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs::get_epcr\n"); );
    VL_OUT(get_epcr__Vfuncrtn,31,0);
    // Body
    get_epcr__Vfuncrtn = this->epcr;
    // Final
    return (get_epcr__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_sprs::get_eear() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs::get_eear\n"); );
    VL_OUT(get_eear__Vfuncrtn,31,0);
    // Body
    get_eear__Vfuncrtn = this->eear;
    // Final
    return (get_eear__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_sprs::get_esr() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs::get_esr\n"); );
    VL_OUT(get_esr__Vfuncrtn,31,0);
    // Body
    get_esr__Vfuncrtn = this->esr;
    // Final
    return (get_esr__Vfuncrtn);
}
