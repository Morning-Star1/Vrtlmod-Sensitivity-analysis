// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_DPRAM_H_
#define VERILATED_VOR1200_TOP_OR1200_DPRAM_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"

class Vor1200_top__Syms;

class Vor1200_top_or1200_dpram final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk_a,0,0);
    VL_IN8(__PVT__clk_b,0,0);
    VL_IN8(__PVT__ce_a,0,0);
    VL_IN8(__PVT__addr_a,4,0);
    VL_IN8(__PVT__ce_b,0,0);
    VL_IN8(__PVT__we_b,0,0);
    VL_IN8(__PVT__addr_b,4,0);
    CData/*4:0*/ __PVT__addr_a_reg;
    CData/*4:0*/ __Vtogcov__addr_a_reg;
    VL_OUT(__PVT__do_a,31,0);
    VL_IN(__PVT__di_b,31,0);
    VlUnpacked<IData/*31:0*/, 32> __PVT__mem;

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_dpram(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_dpram();
    VL_UNCOPYABLE(Vor1200_top_or1200_dpram);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
  private:
    uint32_t TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__get_gpr(uint32_t gpr_no);
    uint32_t TOP__or1200_top__or1200_cpu__or1200_rf__rf_a__set_gpr(uint32_t gpr_no, uint32_t value);
    uint32_t TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__get_gpr(uint32_t gpr_no);
    uint32_t TOP__or1200_top__or1200_cpu__or1200_rf__rf_b__set_gpr(uint32_t gpr_no, uint32_t value);
  public:
    uint32_t get_gpr(uint32_t gpr_no);
    uint32_t set_gpr(uint32_t gpr_no, uint32_t value);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
