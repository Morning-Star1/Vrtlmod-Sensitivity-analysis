// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_except.h"

uint32_t Vor1200_top_or1200_except::get_wb_pc() {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except::get_wb_pc\n"); )*/;
     IData get_wb_pc__Vfuncrtn /*VL_OUT*/ /*(get_wb_pc__Vfuncrtn,31,0)*/;
    // Body
    get_wb_pc__Vfuncrtn = this->wb_pc;
    // Final
    return (get_wb_pc__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_except::get_id_pc() {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except::get_id_pc\n"); )*/;
     IData get_id_pc__Vfuncrtn /*VL_OUT*/ /*(get_id_pc__Vfuncrtn,31,0)*/;
    // Body
    get_id_pc__Vfuncrtn = this->id_pc;
    // Final
    return (get_id_pc__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_except::get_ex_pc() {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except::get_ex_pc\n"); )*/;
     IData get_ex_pc__Vfuncrtn /*VL_OUT*/ /*(get_ex_pc__Vfuncrtn,31,0)*/;
    // Body
    get_ex_pc__Vfuncrtn = this->ex_pc;
    // Final
    return (get_ex_pc__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_except::get_except_type() {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_except::get_except_type\n"); )*/;
     CData get_except_type__Vfuncrtn /*VL_OUT8*/ /*(get_except_type__Vfuncrtn,3,0)*/;
    // Body
    get_except_type__Vfuncrtn = this->except_type;
    // Final
    return (get_except_type__Vfuncrtn);
}
