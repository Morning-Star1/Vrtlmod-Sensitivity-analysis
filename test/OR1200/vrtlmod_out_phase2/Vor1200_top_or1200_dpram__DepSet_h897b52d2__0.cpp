// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_dpram.h"

uint32_t Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__get_gpr(uint32_t gpr_no) {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__get_gpr\n"); )*/;
     IData get_gpr__Vfuncrtn /*VL_OUT*/ /*(get_gpr__Vfuncrtn,31,0)*/;
    // Body
    get_gpr__Vfuncrtn = this->__PVT__mem[gpr_no];
    // Final
    return (get_gpr__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__set_gpr(uint32_t gpr_no, uint32_t value) {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__set_gpr\n"); )*/;
     IData set_gpr__Vfuncrtn /*VL_OUT*/ /*(set_gpr__Vfuncrtn,31,0)*/;
    // Body
    this->__PVT__mem[gpr_no] = value;
    set_gpr__Vfuncrtn = 0U;
    // Final
    return (0U);
}

uint32_t Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__get_gpr(uint32_t gpr_no) {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__get_gpr\n"); )*/;
     IData get_gpr__Vfuncrtn /*VL_OUT*/ /*(get_gpr__Vfuncrtn,31,0)*/;
    // Body
    get_gpr__Vfuncrtn = this->__PVT__mem[gpr_no];
    // Final
    return (get_gpr__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__set_gpr(uint32_t gpr_no, uint32_t value) {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+            Vor1200_top_or1200_dpram::TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__set_gpr\n"); )*/;
     IData set_gpr__Vfuncrtn /*VL_OUT*/ /*(set_gpr__Vfuncrtn,31,0)*/;
    // Body
    this->__PVT__mem[gpr_no] = value;
    set_gpr__Vfuncrtn = 0U;
    // Final
    return (0U);
}
