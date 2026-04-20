// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_sprs.h"

void Vor1200_top_or1200_sprs___ctor_var_reset(Vor1200_top_or1200_sprs* vlSelf);

Vor1200_top_or1200_sprs::Vor1200_top_or1200_sprs(Vor1200_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vor1200_top_or1200_sprs___ctor_var_reset(this);
    __PVT__sr_reg_bit_eph_select__td_ = nullptr;
    __PVT__sr_reg_bit_eph__td_ = nullptr;
    __PVT__sr_reg__td_ = nullptr;
    sr__td_ = nullptr;

}

void Vor1200_top_or1200_sprs::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vor1200_top_or1200_sprs::~Vor1200_top_or1200_sprs() {
}
