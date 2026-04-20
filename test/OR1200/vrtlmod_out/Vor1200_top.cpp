// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Model implementation (design independent parts)*/

#include "Vor1200_top.h"
#include "Vor1200_top__Syms.h"
#include "verilated_dpi.h"

//============================================================
 /*// Constructors*/

Vor1200_top::Vor1200_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vor1200_top__Syms(contextp(), _vcname__, this)}
    , clk_i{vlSymsp->TOP.clk_i}
    , rst_i{vlSymsp->TOP.rst_i}
    , iwb_clk_i{vlSymsp->TOP.iwb_clk_i}
    , iwb_rst_i{vlSymsp->TOP.iwb_rst_i}
    , dwb_clk_i{vlSymsp->TOP.dwb_clk_i}
    , dwb_rst_i{vlSymsp->TOP.dwb_rst_i}
    , clmode_i{vlSymsp->TOP.clmode_i}
    , iwb_ack_i{vlSymsp->TOP.iwb_ack_i}
    , iwb_err_i{vlSymsp->TOP.iwb_err_i}
    , iwb_rty_i{vlSymsp->TOP.iwb_rty_i}
    , iwb_cyc_o{vlSymsp->TOP.iwb_cyc_o}
    , iwb_stb_o{vlSymsp->TOP.iwb_stb_o}
    , iwb_we_o{vlSymsp->TOP.iwb_we_o}
    , iwb_sel_o{vlSymsp->TOP.iwb_sel_o}
    , iwb_cti_o{vlSymsp->TOP.iwb_cti_o}
    , iwb_bte_o{vlSymsp->TOP.iwb_bte_o}
    , dwb_ack_i{vlSymsp->TOP.dwb_ack_i}
    , dwb_err_i{vlSymsp->TOP.dwb_err_i}
    , dwb_rty_i{vlSymsp->TOP.dwb_rty_i}
    , dwb_cyc_o{vlSymsp->TOP.dwb_cyc_o}
    , dwb_stb_o{vlSymsp->TOP.dwb_stb_o}
    , dwb_we_o{vlSymsp->TOP.dwb_we_o}
    , dwb_sel_o{vlSymsp->TOP.dwb_sel_o}
    , dwb_cti_o{vlSymsp->TOP.dwb_cti_o}
    , dwb_bte_o{vlSymsp->TOP.dwb_bte_o}
    , dbg_stall_i{vlSymsp->TOP.dbg_stall_i}
    , dbg_ewt_i{vlSymsp->TOP.dbg_ewt_i}
    , dbg_lss_o{vlSymsp->TOP.dbg_lss_o}
    , dbg_is_o{vlSymsp->TOP.dbg_is_o}
    , dbg_bp_o{vlSymsp->TOP.dbg_bp_o}
    , dbg_stb_i{vlSymsp->TOP.dbg_stb_i}
    , dbg_we_i{vlSymsp->TOP.dbg_we_i}
    , dbg_ack_o{vlSymsp->TOP.dbg_ack_o}
    , pm_cpustall_i{vlSymsp->TOP.pm_cpustall_i}
    , pm_clksd_o{vlSymsp->TOP.pm_clksd_o}
    , pm_dc_gate_o{vlSymsp->TOP.pm_dc_gate_o}
    , pm_ic_gate_o{vlSymsp->TOP.pm_ic_gate_o}
    , pm_dmmu_gate_o{vlSymsp->TOP.pm_dmmu_gate_o}
    , pm_immu_gate_o{vlSymsp->TOP.pm_immu_gate_o}
    , pm_tt_gate_o{vlSymsp->TOP.pm_tt_gate_o}
    , pm_cpu_gate_o{vlSymsp->TOP.pm_cpu_gate_o}
    , pm_wakeup_o{vlSymsp->TOP.pm_wakeup_o}
    , pm_lvolt_o{vlSymsp->TOP.pm_lvolt_o}
    , sig_tick{vlSymsp->TOP.sig_tick}
    , dbg_wp_o{vlSymsp->TOP.dbg_wp_o}
    , pic_ints_i{vlSymsp->TOP.pic_ints_i}
    , iwb_dat_i{vlSymsp->TOP.iwb_dat_i}
    , iwb_adr_o{vlSymsp->TOP.iwb_adr_o}
    , iwb_dat_o{vlSymsp->TOP.iwb_dat_o}
    , dwb_dat_i{vlSymsp->TOP.dwb_dat_i}
    , dwb_adr_o{vlSymsp->TOP.dwb_adr_o}
    , dwb_dat_o{vlSymsp->TOP.dwb_dat_o}
    , dbg_adr_i{vlSymsp->TOP.dbg_adr_i}
    , dbg_dat_i{vlSymsp->TOP.dbg_dat_i}
    , dbg_dat_o{vlSymsp->TOP.dbg_dat_o}
    , or1200_top{vlSymsp->TOP.or1200_top}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vor1200_top::Vor1200_top(const char* _vcname__)
    : Vor1200_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
 /*// Destructor*/

Vor1200_top::~Vor1200_top() {
    delete vlSymsp;
}

//============================================================
 /*// Evaluation loop*/

void Vor1200_top___024root___eval_initial(Vor1200_top___024root* vlSelf);
void Vor1200_top___024root___eval_settle(Vor1200_top___024root* vlSelf);
void Vor1200_top___024root___eval(Vor1200_top___024root* vlSelf);
#ifdef VL_DEBUG
 /*void Vor1200_top___024root___eval_debug_assertions(Vor1200_top___024root* vlSelf);*/
#endif  // VL_DEBUG
void Vor1200_top___024root___final(Vor1200_top___024root* vlSelf);

static void _eval_initial_loop(Vor1200_top__Syms* __restrict vlSymsp) {
    vlSymsp->__Vm_didInit = true;
    Vor1200_top___024root___eval_initial(&(vlSymsp->TOP));
    // Evaluate till stable
    do {
         do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+ Initial loop\n");)*/;
        Vor1200_top___024root___eval_settle(&(vlSymsp->TOP));
        Vor1200_top___024root___eval(&(vlSymsp->TOP));
    } while (0);
}

void Vor1200_top::eval_step() {
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+++++TOP Evaluate Vor1200_top::eval_step\n"); )*/;
#ifdef VL_DEBUG
    // Debug assertions
    /*Vor1200_top___024root___eval_debug_assertions(&(vlSymsp->TOP));*/
#endif  // VL_DEBUG
    /*// Initialize*/
    if ( __builtin_expect ( ! ! ( ! vlSymsp -> __Vm_didInit ) , 0 )  /*VL_UNLIKELY*/ /*(!vlSymsp->__Vm_didInit)*/) _eval_initial_loop(vlSymsp);
    // Evaluate till stable
    do {
         do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+ Clock loop\n");)*/;
        Vor1200_top___024root___eval(&(vlSymsp->TOP));
    } while (0);
    // Evaluate cleanup
}

//============================================================
 /*// Utilities*/

const char* Vor1200_top::name() const {
    return vlSymsp->name();
}

//============================================================
 /*// Invoke final blocks*/

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top::final() {
    Vor1200_top___024root___final(&(vlSymsp->TOP));
}

//============================================================
 /*// Implementations of abstract methods from VerilatedModel*/

const char* Vor1200_top::hierName() const { return vlSymsp->name(); }
const char* Vor1200_top::modelName() const { return "Vor1200_top"; }
unsigned Vor1200_top::threads() const { return 1; }
