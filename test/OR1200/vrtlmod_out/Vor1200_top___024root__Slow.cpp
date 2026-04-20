// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top___024root.h"

void Vor1200_top___024root___ctor_var_reset(Vor1200_top___024root* vlSelf);

Vor1200_top___024root::Vor1200_top___024root(Vor1200_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vor1200_top___024root___ctor_var_reset(this);
    dbg_ack_o__td_ = nullptr;
    dbg_bp_o__td_ = nullptr;
    dbg_dat_o__td_ = nullptr;
    dbg_is_o__td_ = nullptr;
    dwb_adr_o__td_ = nullptr;
    dwb_bte_o__td_ = nullptr;
    dwb_cti_o__td_ = nullptr;
    dwb_cyc_o__td_ = nullptr;
    dwb_dat_o__td_ = nullptr;
    dwb_sel_o__td_ = nullptr;
    dwb_stb_o__td_ = nullptr;
    dwb_we_o__td_ = nullptr;
    iwb_adr_o__td_ = nullptr;
    iwb_bte_o__td_ = nullptr;
    iwb_cti_o__td_ = nullptr;
    iwb_cyc_o__td_ = nullptr;
    iwb_sel_o__td_ = nullptr;
    iwb_stb_o__td_ = nullptr;
    iwb_we_o__td_ = nullptr;
    sig_tick__td_ = nullptr;

}

void Vor1200_top___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vor1200_top___024root::~Vor1200_top___024root() {
}
