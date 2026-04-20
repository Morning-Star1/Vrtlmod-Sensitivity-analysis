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
    ex_insn__td_ = nullptr;
    id_insn__td_ = nullptr;
    __PVT__alu_op2__td_ = nullptr;
    __PVT__alu_op__td_ = nullptr;
    __PVT__comp_op__td_ = nullptr;
    __PVT__ex_branch_addrtarget__td_ = nullptr;
    __PVT__ex_branch_op__td_ = nullptr;
    __PVT__except_illegal__td_ = nullptr;
    __PVT__ex_simm__td_ = nullptr;
    __PVT__id_branch_op__td_ = nullptr;
    __PVT__rf_addrw__td_ = nullptr;
    __PVT__rfwb_op__td_ = nullptr;
    __PVT__sel_imm__td_ = nullptr;
    __PVT__sig_syscall__td_ = nullptr;
    __PVT__sig_trap__td_ = nullptr;
    __PVT__spr_read__td_ = nullptr;
    __PVT__spr_write__td_ = nullptr;
    __PVT__wb_rfaddrw__td_ = nullptr;
    wb_insn__td_ = nullptr;

}

void Vor1200_top_or1200_ctrl::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vor1200_top_or1200_ctrl::~Vor1200_top_or1200_ctrl() {
}
