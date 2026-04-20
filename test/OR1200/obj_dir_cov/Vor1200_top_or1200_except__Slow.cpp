// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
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
}

void Vor1200_top_or1200_except___configure_coverage(Vor1200_top_or1200_except* vlSelf, bool first);

void Vor1200_top_or1200_except::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
    Vor1200_top_or1200_except___configure_coverage(this, first);
}

Vor1200_top_or1200_except::~Vor1200_top_or1200_except() {
}

// Coverage
void Vor1200_top_or1200_except::__vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
    const char* hierp, const char* pagep, const char* commentp, const char* linescovp) {
    uint32_t* count32p = countp;
    static uint32_t fake_zero_count = 0;
    if (!enable) count32p = &fake_zero_count;
    *count32p = 0;
    VL_COVER_INSERT(vlSymsp->_vm_contextp__->coveragep(), count32p,  "filename",filenamep,  "lineno",lineno,  "column",column,
        "hier",std::string{name()} + hierp,  "page",pagep,  "comment",commentp,  (linescovp[0] ? "linescov" : ""), linescovp);
}
