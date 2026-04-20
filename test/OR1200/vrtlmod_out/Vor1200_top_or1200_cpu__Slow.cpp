// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_cpu.h"

void Vor1200_top_or1200_cpu___ctor_var_reset(Vor1200_top_or1200_cpu* vlSelf);

Vor1200_top_or1200_cpu::Vor1200_top_or1200_cpu(Vor1200_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vor1200_top_or1200_cpu___ctor_var_reset(this);
    __PVT__dcpu_adr_o__td_ = nullptr;
    __PVT__dcpu_dat_o__td_ = nullptr;
    __PVT__dcpu_sel_o__td_ = nullptr;
    __PVT__except_align__td_ = nullptr;
    __PVT__mult_mac_result__td_ = nullptr;
    __PVT__operand_a__td_ = nullptr;
    __PVT__operand_b__td_ = nullptr;
    __PVT__or1200_alu__DOT__b_mux__td_ = nullptr;
    __PVT__or1200_alu__DOT__result_and__td_ = nullptr;
    __PVT__or1200_freeze__DOT__flushpipe_r__td_ = nullptr;
    __PVT__or1200_freeze__DOT__multicycle_cnt__td_ = nullptr;
    __PVT__or1200_freeze__DOT__waiting_on__td_ = nullptr;
    __PVT__or1200_genpc__DOT__pcreg_default__td_ = nullptr;
    __PVT__or1200_genpc__DOT__pcreg_select__td_ = nullptr;
    __PVT__or1200_genpc__DOT__pcreg__td_ = nullptr;
    __PVT__or1200_genpc__DOT__wait_lsu__td_ = nullptr;
    __PVT__or1200_if__DOT__addr_saved__td_ = nullptr;
    __PVT__or1200_if__DOT__err_saved__td_ = nullptr;
    __PVT__or1200_if__DOT__if_bypass_reg__td_ = nullptr;
    __PVT__or1200_if__DOT__insn_saved__td_ = nullptr;
    __PVT__or1200_if__DOT__saved__td_ = nullptr;
    __PVT__or1200_lsu__DOT__dcpu_adr_r__td_ = nullptr;
    __PVT__or1200_lsu__DOT__ex_lsu_op__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__alu_op_div__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__alu_op_mul__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__div_by_zero__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__div_cntr__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__div_free__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__div_quot_r__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__div_tmp__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__ex_freeze_r__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__mul_prod_r__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__mul_stall_count__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__x__td_ = nullptr;
    __PVT__or1200_mult_mac__DOT__y__td_ = nullptr;
    __PVT__or1200_operandmuxes__DOT__saved_a__td_ = nullptr;
    __PVT__or1200_operandmuxes__DOT__saved_b__td_ = nullptr;
    __PVT__wb_forw__td_ = nullptr;
    __PVT__wbforw_valid__td_ = nullptr;

}

void Vor1200_top_or1200_cpu::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vor1200_top_or1200_cpu::~Vor1200_top_or1200_cpu() {
}
