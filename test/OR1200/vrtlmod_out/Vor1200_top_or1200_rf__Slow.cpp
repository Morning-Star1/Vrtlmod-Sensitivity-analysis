// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_rf.h"

void Vor1200_top_or1200_rf___ctor_var_reset(Vor1200_top_or1200_rf* vlSelf);

Vor1200_top_or1200_rf::Vor1200_top_or1200_rf(Vor1200_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vor1200_top_or1200_rf___ctor_var_reset(this);
    __PVT__addra_last__td_ = nullptr;
    __PVT__rf_we_allow__td_ = nullptr;
    __PVT__spr_du_cs__td_ = nullptr;

}

void Vor1200_top_or1200_rf::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vor1200_top_or1200_rf::~Vor1200_top_or1200_rf() {
}
