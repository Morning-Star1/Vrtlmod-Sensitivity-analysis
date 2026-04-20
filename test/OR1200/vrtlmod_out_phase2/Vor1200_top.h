// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Primary model header*/
//
// This header should be included by all source files instantiating the design.
 /*// The class here is then constructed to instantiate the design.*/
// See the Verilator manual for examples.

#ifndef VERILATED_VOR1200_TOP_H_
#define VERILATED_VOR1200_TOP_H_  // guard

#include "verilated.h"
#include "svdpi.h"

class Vor1200_top__Syms;
class Vor1200_top___024root;
class Vor1200_top_or1200_top;


// This class is the main interface to the Verilated model
class Vor1200_top /*VL_NOT_FINAL*/ : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Vor1200_top__Syms* const vlSymsp;

  public:

    // PORTS
    /*// The application code writes and reads these signals to*/
    // propagate new values into/out from the Verilated model.
     CData & clk_i /*VL_IN8*/ /*(&clk_i,0,0)*/;
     CData & rst_i /*VL_IN8*/ /*(&rst_i,0,0)*/;
     CData & iwb_clk_i /*VL_IN8*/ /*(&iwb_clk_i,0,0)*/;
     CData & iwb_rst_i /*VL_IN8*/ /*(&iwb_rst_i,0,0)*/;
     CData & dwb_clk_i /*VL_IN8*/ /*(&dwb_clk_i,0,0)*/;
     CData & dwb_rst_i /*VL_IN8*/ /*(&dwb_rst_i,0,0)*/;
     CData & clmode_i /*VL_IN8*/ /*(&clmode_i,1,0)*/;
     CData & iwb_ack_i /*VL_IN8*/ /*(&iwb_ack_i,0,0)*/;
     CData & iwb_err_i /*VL_IN8*/ /*(&iwb_err_i,0,0)*/;
     CData & iwb_rty_i /*VL_IN8*/ /*(&iwb_rty_i,0,0)*/;
     CData & iwb_cyc_o /*VL_OUT8*/ /*(&iwb_cyc_o,0,0)*/;
     CData & iwb_stb_o /*VL_OUT8*/ /*(&iwb_stb_o,0,0)*/;
     CData & iwb_we_o /*VL_OUT8*/ /*(&iwb_we_o,0,0)*/;
     CData & iwb_sel_o /*VL_OUT8*/ /*(&iwb_sel_o,3,0)*/;
     CData & iwb_cti_o /*VL_OUT8*/ /*(&iwb_cti_o,2,0)*/;
     CData & iwb_bte_o /*VL_OUT8*/ /*(&iwb_bte_o,1,0)*/;
     CData & dwb_ack_i /*VL_IN8*/ /*(&dwb_ack_i,0,0)*/;
     CData & dwb_err_i /*VL_IN8*/ /*(&dwb_err_i,0,0)*/;
     CData & dwb_rty_i /*VL_IN8*/ /*(&dwb_rty_i,0,0)*/;
     CData & dwb_cyc_o /*VL_OUT8*/ /*(&dwb_cyc_o,0,0)*/;
     CData & dwb_stb_o /*VL_OUT8*/ /*(&dwb_stb_o,0,0)*/;
     CData & dwb_we_o /*VL_OUT8*/ /*(&dwb_we_o,0,0)*/;
     CData & dwb_sel_o /*VL_OUT8*/ /*(&dwb_sel_o,3,0)*/;
     CData & dwb_cti_o /*VL_OUT8*/ /*(&dwb_cti_o,2,0)*/;
     CData & dwb_bte_o /*VL_OUT8*/ /*(&dwb_bte_o,1,0)*/;
     CData & dbg_stall_i /*VL_IN8*/ /*(&dbg_stall_i,0,0)*/;
     CData & dbg_ewt_i /*VL_IN8*/ /*(&dbg_ewt_i,0,0)*/;
     CData & dbg_lss_o /*VL_OUT8*/ /*(&dbg_lss_o,3,0)*/;
     CData & dbg_is_o /*VL_OUT8*/ /*(&dbg_is_o,1,0)*/;
     CData & dbg_bp_o /*VL_OUT8*/ /*(&dbg_bp_o,0,0)*/;
     CData & dbg_stb_i /*VL_IN8*/ /*(&dbg_stb_i,0,0)*/;
     CData & dbg_we_i /*VL_IN8*/ /*(&dbg_we_i,0,0)*/;
     CData & dbg_ack_o /*VL_OUT8*/ /*(&dbg_ack_o,0,0)*/;
     CData & pm_cpustall_i /*VL_IN8*/ /*(&pm_cpustall_i,0,0)*/;
     CData & pm_clksd_o /*VL_OUT8*/ /*(&pm_clksd_o,3,0)*/;
     CData & pm_dc_gate_o /*VL_OUT8*/ /*(&pm_dc_gate_o,0,0)*/;
     CData & pm_ic_gate_o /*VL_OUT8*/ /*(&pm_ic_gate_o,0,0)*/;
     CData & pm_dmmu_gate_o /*VL_OUT8*/ /*(&pm_dmmu_gate_o,0,0)*/;
     CData & pm_immu_gate_o /*VL_OUT8*/ /*(&pm_immu_gate_o,0,0)*/;
     CData & pm_tt_gate_o /*VL_OUT8*/ /*(&pm_tt_gate_o,0,0)*/;
     CData & pm_cpu_gate_o /*VL_OUT8*/ /*(&pm_cpu_gate_o,0,0)*/;
     CData & pm_wakeup_o /*VL_OUT8*/ /*(&pm_wakeup_o,0,0)*/;
     CData & pm_lvolt_o /*VL_OUT8*/ /*(&pm_lvolt_o,0,0)*/;
     CData & sig_tick /*VL_OUT8*/ /*(&sig_tick,0,0)*/;
     SData & dbg_wp_o /*VL_OUT16*/ /*(&dbg_wp_o,10,0)*/;
     IData & pic_ints_i /*VL_IN*/ /*(&pic_ints_i,19,0)*/;
     IData & iwb_dat_i /*VL_IN*/ /*(&iwb_dat_i,31,0)*/;
     IData & iwb_adr_o /*VL_OUT*/ /*(&iwb_adr_o,31,0)*/;
     IData & iwb_dat_o /*VL_OUT*/ /*(&iwb_dat_o,31,0)*/;
     IData & dwb_dat_i /*VL_IN*/ /*(&dwb_dat_i,31,0)*/;
     IData & dwb_adr_o /*VL_OUT*/ /*(&dwb_adr_o,31,0)*/;
     IData & dwb_dat_o /*VL_OUT*/ /*(&dwb_dat_o,31,0)*/;
     IData & dbg_adr_i /*VL_IN*/ /*(&dbg_adr_i,31,0)*/;
     IData & dbg_dat_i /*VL_IN*/ /*(&dbg_dat_i,31,0)*/;
     IData & dbg_dat_o /*VL_OUT*/ /*(&dbg_dat_o,31,0)*/;

    // CELLS
    /*// Public to allow access to \/\* verilator public \*\/ items.*/
    // Otherwise the application code can consider these internals.
    Vor1200_top_or1200_top* const or1200_top;

    // Root instance pointer to allow access to model internals,
    /*// including inlined \/\* verilator public_flat_* \*\/ items.*/
    Vor1200_top___024root* const rootp;

    // CONSTRUCTORS
    /*/// Construct the model; called by application code*/
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /*/// single model invisible with respect to DPI scope names.*/
    explicit Vor1200_top(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vor1200_top(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vor1200_top();
  private:
     Vor1200_top ( const Vor1200_top & other ) = delete ; Vor1200_top & operator = ( const Vor1200_top & ) = delete /*VL_UNCOPYABLE*/ /*(Vor1200_top)*/;  ///< Copying not allowed

  public:
    // API METHODS
    /*/// Evaluate the model.  Application must call when inputs change.*/
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /*/// Application must call after all eval() and before time changes.*/
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
}  __attribute__ ( ( aligned ( 64 ) ) ) /*VL_ATTR_ALIGNED*/ /*(VL_CACHE_LINE_BYTES)*/;

#endif  // guard



