// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VOR1200_TOP__SYMS_H_
#define VERILATED_VOR1200_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vor1200_top.h"

// INCLUDE MODULE CLASSES
#include "Vor1200_top___024root.h"
#include "Vor1200_top_or1200_top.h"
#include "Vor1200_top_or1200_cpu.h"
#include "Vor1200_top_or1200_wb_biu__B4.h"
#include "Vor1200_top_or1200_ctrl.h"
#include "Vor1200_top_or1200_rf.h"
#include "Vor1200_top_or1200_sprs.h"
#include "Vor1200_top_or1200_except.h"
#include "Vor1200_top_or1200_dpram.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class Vor1200_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vor1200_top* const __Vm_modelp;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vor1200_top___024root          TOP;
    Vor1200_top_or1200_top         TOP__or1200_top;
    Vor1200_top_or1200_wb_biu__B4  TOP__or1200_top__dwb_biu;
    Vor1200_top_or1200_wb_biu__B4  TOP__or1200_top__iwb_biu;
    Vor1200_top_or1200_cpu         TOP__or1200_top__or1200_cpu;
    Vor1200_top_or1200_ctrl        TOP__or1200_top__or1200_cpu__or1200_ctrl;
    Vor1200_top_or1200_except      TOP__or1200_top__or1200_cpu__or1200_except;
    Vor1200_top_or1200_rf          TOP__or1200_top__or1200_cpu__or1200_rf;
    Vor1200_top_or1200_dpram       TOP__or1200_top__or1200_cpu__or1200_rf__rf_a;
    Vor1200_top_or1200_dpram       TOP__or1200_top__or1200_cpu__or1200_rf__rf_b;
    Vor1200_top_or1200_sprs        TOP__or1200_top__or1200_cpu__or1200_sprs;

    // COVERAGE
    uint32_t __Vcoverage[5158];

    // SCOPE NAMES
    VerilatedScope __Vscope_or1200_top__or1200_cpu__or1200_ctrl;
    VerilatedScope __Vscope_or1200_top__or1200_cpu__or1200_except;
    VerilatedScope __Vscope_or1200_top__or1200_cpu__or1200_sprs;

    // CONSTRUCTORS
    Vor1200_top__Syms(VerilatedContext* contextp, const char* namep, Vor1200_top* modelp);
    ~Vor1200_top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
