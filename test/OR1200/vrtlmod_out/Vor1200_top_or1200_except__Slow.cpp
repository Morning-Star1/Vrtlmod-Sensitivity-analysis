// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_except.h"

void Vor1200_top_or1200_except___ctor_var_reset(Vor1200_top_or1200_except* vlSelf);

Vor1200_top_or1200_except::Vor1200_top_or1200_except(Vor1200_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vor1200_top_or1200_except___ctor_var_reset(this);
    except_type__td_ = nullptr;
    ex_dslot__td_ = nullptr;
    ex_pc__td_ = nullptr;
    id_pc__td_ = nullptr;
    __PVT__delayed1_ex_dslot__td_ = nullptr;
    __PVT__delayed2_ex_dslot__td_ = nullptr;
    __PVT__delayed_iee__td_ = nullptr;
    __PVT__delayed_tee__td_ = nullptr;
    __PVT__dl_pc__td_ = nullptr;
    __PVT__dmr1_bt_prev__td_ = nullptr;
    __PVT__dmr1_st_prev__td_ = nullptr;
    __PVT__dsr_te_prev__td_ = nullptr;
    __PVT__dsr_te__td_ = nullptr;
    __PVT__dsx__td_ = nullptr;
    __PVT__eear__td_ = nullptr;
    __PVT__epcr__td_ = nullptr;
    __PVT__esr__td_ = nullptr;
    __PVT__ex_exceptflags__td_ = nullptr;
    __PVT__ex_freeze_prev__td_ = nullptr;
    __PVT__ex_pc_val__td_ = nullptr;
    __PVT__extend_flush__td_ = nullptr;
    __PVT__id_exceptflags__td_ = nullptr;
    __PVT__id_pc_val__td_ = nullptr;
    __PVT__sr_ted_prev__td_ = nullptr;
    __PVT__state__td_ = nullptr;
    __PVT__trace_trap__td_ = nullptr;
    wb_pc__td_ = nullptr;

}

void Vor1200_top_or1200_except::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vor1200_top_or1200_except::~Vor1200_top_or1200_except() {
}
