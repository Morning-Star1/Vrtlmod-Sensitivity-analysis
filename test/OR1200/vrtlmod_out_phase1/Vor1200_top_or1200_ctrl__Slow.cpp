// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_ctrl.h"

void Vor1200_top_or1200_ctrl___ctor_var_reset(Vor1200_top_or1200_ctrl* vlSelf);

Vor1200_top_or1200_ctrl::Vor1200_top_or1200_ctrl(Vor1200_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vor1200_top_or1200_ctrl___ctor_var_reset(this);
}

void Vor1200_top_or1200_ctrl::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vor1200_top_or1200_ctrl::~Vor1200_top_or1200_ctrl() {
}
