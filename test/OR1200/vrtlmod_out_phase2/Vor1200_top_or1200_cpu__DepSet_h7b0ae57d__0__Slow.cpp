// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_cpu.h"

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__0(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__0\n"); )*/;
    // Body
    vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul 
        = ((6U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
           | (0xbU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.eear 
        = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear;
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.epcr 
        = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr;
    vlSelf->__Vcellinp__or1200_sprs__ov_we = (1U & 
                                              ((((1U 
                                                  == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                                 | (2U 
                                                    == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                                | (0U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                               | ((~ 
                                                   ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                    >> 4U)) 
                                                  & ((8U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                      ? 
                                                     ((~ 
                                                       ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                        >> 2U)) 
                                                      & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                          >> 1U) 
                                                         | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))
                                                      : (IData)(
                                                                (6U 
                                                                 == 
                                                                 (7U 
                                                                  & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))))))));
    vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div 
        = ((9U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
           | (0xaU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.esr 
        = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr;
    vlSelf->__PVT__except_align = ((((IData)(vlSelf->__PVT__or1200_lsu__DOT__except_align_r0) 
                                     & (IData)(vlSelf->__PVT__or1200_lsu__DOT__except_align_r1)) 
                                    | ((IData)(vlSelf->__PVT__or1200_lsu__DOT__except_align_r1) 
                                       & (IData)(vlSelf->__PVT__or1200_lsu__DOT__except_align_r2))) 
                                   | ((IData)(vlSelf->__PVT__or1200_lsu__DOT__except_align_r0) 
                                      & (IData)(vlSelf->__PVT__or1200_lsu__DOT__except_align_r2)));
    vlSelf->__PVT__or1200_genpc__DOT__pcreg_select 
        = ((((IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select_r0) 
             & (IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select_r1)) 
            | ((IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select_r1) 
               & (IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select_r2))) 
           | ((IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select_r0) 
              & (IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select_r2)));
    vlSelf->__PVT__dcpu_adr_o = ((((vlSelf->__PVT__operand_a 
                                    >> 2U) + ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                                               >> 2U) 
                                              + (1U 
                                                 & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r) 
                                                    >> 2U)))) 
                                  << 2U) | (3U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r)));
    vlSelf->__PVT__or1200_alu__DOT__result_and = (vlSelf->__PVT__operand_a 
                                                  & vlSelf->__PVT__operand_b);
    vlSelf->__PVT__mult_mac_result = ((0x10U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                       ? 0U : ((8U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                ? (
                                                   (4U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                      ? (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r)
                                                      : (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                      ? 
                                                     (((vlSelf->__PVT__operand_a 
                                                        ^ vlSelf->__PVT__operand_b) 
                                                       >> 0x1fU)
                                                       ? 
                                                      ((IData)(1U) 
                                                       + 
                                                       (~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r)))
                                                       : (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r))
                                                      : 0U)))
                                                : (
                                                   (4U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                      ? 0U
                                                      : 
                                                     (((vlSelf->__PVT__operand_a 
                                                        ^ vlSelf->__PVT__operand_b) 
                                                       >> 0x1fU)
                                                       ? 
                                                      ((IData)(1U) 
                                                       + 
                                                       (~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r)))
                                                       : (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r)))
                                                     : 0U)
                                                    : 0U)));
    vlSelf->__PVT__or1200_alu__DOT__b_mux = (((2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                              | (0x10U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))
                                              ? ((IData)(1U) 
                                                 + 
                                                 (~ vlSelf->__PVT__operand_b))
                                              : vlSelf->__PVT__operand_b);
    vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero 
        = ((~ (IData)((0U != vlSelf->__PVT__operand_b))) 
           & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div));
    vlSelf->__PVT__or1200_mult_mac__DOT__x = ((((9U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                                | (6U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                               & (vlSelf->__PVT__operand_a 
                                                  >> 0x1fU))
                                               ? ((IData)(1U) 
                                                  + 
                                                  (~ vlSelf->__PVT__operand_a))
                                               : (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div) 
                                                   | (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul))
                                                   ? vlSelf->__PVT__operand_a
                                                   : 0U));
    vlSelf->__PVT__or1200_mult_mac__DOT__y = ((((9U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                                | (6U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                               & (vlSelf->__PVT__operand_b 
                                                  >> 0x1fU))
                                               ? ((IData)(1U) 
                                                  + 
                                                  (~ vlSelf->__PVT__operand_b))
                                               : (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div) 
                                                   | (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul))
                                                   ? vlSelf->__PVT__operand_b
                                                   : 0U));
    vlSelf->__PVT__or1200_genpc__DOT__pcreg = ((IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select)
                                                ? 0x40U
                                                : vlSelf->__PVT__or1200_genpc__DOT__pcreg_default);
    vlSelf->__PVT__dcpu_dat_o = ((((0x28U == (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                               << 2U) 
                                              | (3U 
                                                 & vlSelf->__PVT__dcpu_adr_o)))
                                    ? vlSelf->__PVT__operand_b
                                    : ((0x30U == (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                   << 2U) 
                                                  | (3U 
                                                     & vlSelf->__PVT__dcpu_adr_o)))
                                        ? (vlSelf->__PVT__operand_b 
                                           >> 8U) : 
                                       (vlSelf->__PVT__operand_b 
                                        >> 0x18U))) 
                                  << 0x18U) | ((0xff0000U 
                                                & (((0x38U 
                                                     == 
                                                     (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                       << 2U) 
                                                      | (3U 
                                                         & vlSelf->__PVT__dcpu_adr_o)))
                                                     ? 
                                                    (vlSelf->__PVT__operand_b 
                                                     >> 0x10U)
                                                     : vlSelf->__PVT__operand_b) 
                                                   << 0x10U)) 
                                               | ((0xff00U 
                                                   & (((0x2aU 
                                                        == 
                                                        (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                          << 2U) 
                                                         | (3U 
                                                            & vlSelf->__PVT__dcpu_adr_o)))
                                                        ? vlSelf->__PVT__operand_b
                                                        : 
                                                       (vlSelf->__PVT__operand_b 
                                                        >> 8U)) 
                                                      << 8U)) 
                                                  | (0xffU 
                                                     & vlSelf->__PVT__operand_b))));
    vlSelf->__PVT__dcpu_sel_o = ((8U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                  ? ((4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                      ? ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                          ? ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                              ? 0U : 
                                             ((2U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 0U
                                               : ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 0U
                                                   : 0xfU)))
                                          : ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                              ? 0U : 
                                             ((2U & vlSelf->__PVT__dcpu_adr_o)
                                               ? ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 0U
                                                   : 3U)
                                               : ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 0U
                                                   : 0xcU))))
                                      : ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                          ? ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                              ? 0U : 
                                             ((2U & vlSelf->__PVT__dcpu_adr_o)
                                               ? ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 1U
                                                   : 2U)
                                               : ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 4U
                                                   : 8U)))
                                          : 0U)) : 
                                 ((4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                   ? ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                       ? ((2U & vlSelf->__PVT__dcpu_adr_o)
                                           ? 0U : (
                                                   (1U 
                                                    & vlSelf->__PVT__dcpu_adr_o)
                                                    ? 0U
                                                    : 0xfU))
                                       : ((2U & vlSelf->__PVT__dcpu_adr_o)
                                           ? ((1U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 0U
                                               : 3U)
                                           : ((1U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 0U
                                               : 0xcU)))
                                   : ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                       ? ((2U & vlSelf->__PVT__dcpu_adr_o)
                                           ? ((1U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 1U
                                               : 2U)
                                           : ((1U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 4U
                                               : 8U))
                                       : 0U)));
    vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp = 
        ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                  >> 0x20U)) - vlSelf->__PVT__or1200_mult_mac__DOT__y);
}

extern const VlUnpacked<CData/*0:0*/, 64> Vor1200_top__ConstPool__TABLE_h3367d8b5_0;

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__1\n"); )*/;
    // Init
    CData/*5:0*/ __Vtableidx1;
    // Body
    vlSelf->__PVT__immu_en = (1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                     >> 6U) & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started))));
    vlSelf->__PVT__or1200_alu__DOT__carry_in = ((1U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                 ? 
                                                (1U 
                                                 & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                    >> 0xaU))
                                                 : 0U);
    vlSelf->__PVT__genpc_refetch = ((IData)(vlSelf->__PVT__or1200_if__DOT__saved) 
                                    & (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic));
    vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
        = ((2U & vlSelf->__PVT__dcpu_adr_o) ? ((1U 
                                                & vlSelf->__PVT__dcpu_adr_o)
                                                ? (
                                                   ((1U 
                                                     & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack) 
                                                        | (~ 
                                                           (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                            >> 3U))))
                                                     ? vlSymsp->TOP.dwb_dat_i
                                                     : vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram) 
                                                   << 0x18U)
                                                : (
                                                   ((1U 
                                                     & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack) 
                                                        | (~ 
                                                           (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                            >> 3U))))
                                                     ? vlSymsp->TOP.dwb_dat_i
                                                     : vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram) 
                                                   << 0x10U))
            : ((1U & vlSelf->__PVT__dcpu_adr_o) ? (
                                                   ((1U 
                                                     & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack) 
                                                        | (~ 
                                                           (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                                            >> 3U))))
                                                     ? vlSymsp->TOP.dwb_dat_i
                                                     : vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram) 
                                                   << 8U)
                : ((1U & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__dcfsm_first_miss_ack) 
                          | (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                >> 3U)))) ? vlSymsp->TOP.dwb_dat_i
                    : vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__from_dcram)));
    vlSelf->__PVT__dcpu_cycstb_o = ((~ (((IData)(vlSymsp->TOP.dbg_stall_i) 
                                         | (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                        | (IData)(vlSelf->__PVT__except_align))) 
                                    & (0U != (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)));
    vlSelf->__PVT__or1200_alu__DOT__result_sum = ((vlSelf->__PVT__operand_a 
                                                   + vlSelf->__PVT__or1200_alu__DOT__b_mux) 
                                                  + vlSelf->__PVT__or1200_alu__DOT__carry_in);
    vlSelf->__PVT__lsu_stall = ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                & (IData)(vlSelf->__PVT__dcpu_cycstb_o));
    vlSelf->__PVT__alu_dataout = ((0x10U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                   ? ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                       ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                       : ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                           ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                           : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? 
                                                  (vlSelf->__PVT__operand_b 
                                                   << 0x10U)
                                                   : vlSelf->__PVT__or1200_alu__DOT__result_and))))
                                   : ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                       ? ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                           ? ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? 
                                                  ((0U 
                                                    == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                    ? 
                                                   ((1U 
                                                     & vlSelf->__PVT__operand_a)
                                                     ? 1U
                                                     : 
                                                    ((2U 
                                                      & vlSelf->__PVT__operand_a)
                                                      ? 2U
                                                      : 
                                                     ((4U 
                                                       & vlSelf->__PVT__operand_a)
                                                       ? 3U
                                                       : 
                                                      ((8U 
                                                        & vlSelf->__PVT__operand_a)
                                                        ? 4U
                                                        : 
                                                       ((0x10U 
                                                         & vlSelf->__PVT__operand_a)
                                                         ? 5U
                                                         : 
                                                        ((0x20U 
                                                          & vlSelf->__PVT__operand_a)
                                                          ? 6U
                                                          : 
                                                         ((0x40U 
                                                           & vlSelf->__PVT__operand_a)
                                                           ? 7U
                                                           : 
                                                          ((0x80U 
                                                            & vlSelf->__PVT__operand_a)
                                                            ? 8U
                                                            : 
                                                           ((0x100U 
                                                             & vlSelf->__PVT__operand_a)
                                                             ? 9U
                                                             : 
                                                            ((0x200U 
                                                              & vlSelf->__PVT__operand_a)
                                                              ? 0xaU
                                                              : 
                                                             ((0x400U 
                                                               & vlSelf->__PVT__operand_a)
                                                               ? 0xbU
                                                               : 
                                                              ((0x800U 
                                                                & vlSelf->__PVT__operand_a)
                                                                ? 0xcU
                                                                : 
                                                               ((0x1000U 
                                                                 & vlSelf->__PVT__operand_a)
                                                                 ? 0xdU
                                                                 : 
                                                                ((0x2000U 
                                                                  & vlSelf->__PVT__operand_a)
                                                                  ? 0xeU
                                                                  : 
                                                                 ((0x4000U 
                                                                   & vlSelf->__PVT__operand_a)
                                                                   ? 0xfU
                                                                   : 
                                                                  ((0x8000U 
                                                                    & vlSelf->__PVT__operand_a)
                                                                    ? 0x10U
                                                                    : 
                                                                   ((0x10000U 
                                                                     & vlSelf->__PVT__operand_a)
                                                                     ? 0x11U
                                                                     : 
                                                                    ((0x20000U 
                                                                      & vlSelf->__PVT__operand_a)
                                                                      ? 0x12U
                                                                      : 
                                                                     ((0x40000U 
                                                                       & vlSelf->__PVT__operand_a)
                                                                       ? 0x13U
                                                                       : 
                                                                      ((0x80000U 
                                                                        & vlSelf->__PVT__operand_a)
                                                                        ? 0x14U
                                                                        : 
                                                                       ((0x100000U 
                                                                         & vlSelf->__PVT__operand_a)
                                                                         ? 0x15U
                                                                         : 
                                                                        ((0x200000U 
                                                                          & vlSelf->__PVT__operand_a)
                                                                          ? 0x16U
                                                                          : 
                                                                         ((0x400000U 
                                                                           & vlSelf->__PVT__operand_a)
                                                                           ? 0x17U
                                                                           : 
                                                                          ((0x800000U 
                                                                            & vlSelf->__PVT__operand_a)
                                                                            ? 0x18U
                                                                            : 
                                                                           ((0x1000000U 
                                                                             & vlSelf->__PVT__operand_a)
                                                                             ? 0x19U
                                                                             : 
                                                                            ((0x2000000U 
                                                                              & vlSelf->__PVT__operand_a)
                                                                              ? 0x1aU
                                                                              : 
                                                                             ((0x4000000U 
                                                                               & vlSelf->__PVT__operand_a)
                                                                               ? 0x1bU
                                                                               : 
                                                                              ((0x8000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                ? 0x1cU
                                                                                : 
                                                                               ((0x10000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 0x1dU
                                                                                 : 
                                                                                ((0x20000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 0x1eU
                                                                                 : 
                                                                                ((0x40000000U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 0x1fU
                                                                                 : 
                                                                                ((vlSelf->__PVT__operand_a 
                                                                                >> 0x1fU)
                                                                                 ? 0x20U
                                                                                 : 0U))))))))))))))))))))))))))))))))
                                                    : 
                                                   ((vlSelf->__PVT__operand_a 
                                                     >> 0x1fU)
                                                     ? 0x20U
                                                     : 
                                                    ((0x40000000U 
                                                      & vlSelf->__PVT__operand_a)
                                                      ? 0x1fU
                                                      : 
                                                     ((0x20000000U 
                                                       & vlSelf->__PVT__operand_a)
                                                       ? 0x1eU
                                                       : 
                                                      ((0x10000000U 
                                                        & vlSelf->__PVT__operand_a)
                                                        ? 0x1dU
                                                        : 
                                                       ((0x8000000U 
                                                         & vlSelf->__PVT__operand_a)
                                                         ? 0x1cU
                                                         : 
                                                        ((0x4000000U 
                                                          & vlSelf->__PVT__operand_a)
                                                          ? 0x1bU
                                                          : 
                                                         ((0x2000000U 
                                                           & vlSelf->__PVT__operand_a)
                                                           ? 0x1aU
                                                           : 
                                                          ((0x1000000U 
                                                            & vlSelf->__PVT__operand_a)
                                                            ? 0x19U
                                                            : 
                                                           ((0x800000U 
                                                             & vlSelf->__PVT__operand_a)
                                                             ? 0x18U
                                                             : 
                                                            ((0x400000U 
                                                              & vlSelf->__PVT__operand_a)
                                                              ? 0x17U
                                                              : 
                                                             ((0x200000U 
                                                               & vlSelf->__PVT__operand_a)
                                                               ? 0x16U
                                                               : 
                                                              ((0x100000U 
                                                                & vlSelf->__PVT__operand_a)
                                                                ? 0x15U
                                                                : 
                                                               ((0x80000U 
                                                                 & vlSelf->__PVT__operand_a)
                                                                 ? 0x14U
                                                                 : 
                                                                ((0x40000U 
                                                                  & vlSelf->__PVT__operand_a)
                                                                  ? 0x13U
                                                                  : 
                                                                 ((0x20000U 
                                                                   & vlSelf->__PVT__operand_a)
                                                                   ? 0x12U
                                                                   : 
                                                                  ((0x10000U 
                                                                    & vlSelf->__PVT__operand_a)
                                                                    ? 0x11U
                                                                    : 
                                                                   ((0x8000U 
                                                                     & vlSelf->__PVT__operand_a)
                                                                     ? 0x10U
                                                                     : 
                                                                    ((0x4000U 
                                                                      & vlSelf->__PVT__operand_a)
                                                                      ? 0xfU
                                                                      : 
                                                                     ((0x2000U 
                                                                       & vlSelf->__PVT__operand_a)
                                                                       ? 0xeU
                                                                       : 
                                                                      ((0x1000U 
                                                                        & vlSelf->__PVT__operand_a)
                                                                        ? 0xdU
                                                                        : 
                                                                       ((0x800U 
                                                                         & vlSelf->__PVT__operand_a)
                                                                         ? 0xcU
                                                                         : 
                                                                        ((0x400U 
                                                                          & vlSelf->__PVT__operand_a)
                                                                          ? 0xbU
                                                                          : 
                                                                         ((0x200U 
                                                                           & vlSelf->__PVT__operand_a)
                                                                           ? 0xaU
                                                                           : 
                                                                          ((0x100U 
                                                                            & vlSelf->__PVT__operand_a)
                                                                            ? 9U
                                                                            : 
                                                                           ((0x80U 
                                                                             & vlSelf->__PVT__operand_a)
                                                                             ? 8U
                                                                             : 
                                                                            ((0x40U 
                                                                              & vlSelf->__PVT__operand_a)
                                                                              ? 7U
                                                                              : 
                                                                             ((0x20U 
                                                                               & vlSelf->__PVT__operand_a)
                                                                               ? 6U
                                                                               : 
                                                                              ((0x10U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                ? 5U
                                                                                : 
                                                                               ((8U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 4U
                                                                                 : 
                                                                                ((4U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 3U
                                                                                 : 
                                                                                ((2U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 2U
                                                                                 : 
                                                                                ((1U 
                                                                                & vlSelf->__PVT__operand_a)
                                                                                 ? 1U
                                                                                 : 0U)))))))))))))))))))))))))))))))))
                                                   : 
                                                  ((0x200U 
                                                    & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)
                                                    ? vlSelf->__PVT__operand_a
                                                    : vlSelf->__PVT__operand_b))
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__operand_a
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                    ? vlSelf->__PVT__operand_a
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                     ? vlSelf->__PVT__operand_a
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                       ? 
                                                      (0xffU 
                                                       & vlSelf->__PVT__operand_a)
                                                       : 
                                                      (0xffffU 
                                                       & vlSelf->__PVT__operand_a))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                       ? 
                                                      (((- (IData)(
                                                                   (1U 
                                                                    & (vlSelf->__PVT__operand_a 
                                                                       >> 7U)))) 
                                                        << 8U) 
                                                       | (0xffU 
                                                          & vlSelf->__PVT__operand_a))
                                                       : 
                                                      (((- (IData)(
                                                                   (1U 
                                                                    & (vlSelf->__PVT__operand_a 
                                                                       >> 0xfU)))) 
                                                        << 0x10U) 
                                                       | (0xffffU 
                                                          & vlSelf->__PVT__operand_a))))))))
                                           : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? vlSelf->__PVT__mult_mac_result
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__mult_mac_result
                                                   : 
                                                  ((0U 
                                                    == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                    ? 
                                                   (vlSelf->__PVT__operand_a 
                                                    << 
                                                    (0x1fU 
                                                     & vlSelf->__PVT__operand_b))
                                                    : 
                                                   ((1U 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                     ? 
                                                    (vlSelf->__PVT__operand_a 
                                                     >> 
                                                     (0x1fU 
                                                      & vlSelf->__PVT__operand_b))
                                                     : 
                                                    (((0x1fU 
                                                       >= 
                                                       (0x3fU 
                                                        & ((IData)(0x20U) 
                                                           - 
                                                           (0x1fU 
                                                            & vlSelf->__PVT__operand_b))))
                                                       ? 
                                                      ((- (IData)(
                                                                  (vlSelf->__PVT__operand_a 
                                                                   >> 0x1fU))) 
                                                       << 
                                                       (0x3fU 
                                                        & ((IData)(0x20U) 
                                                           - 
                                                           (0x1fU 
                                                            & vlSelf->__PVT__operand_b))))
                                                       : 0U) 
                                                     | (vlSelf->__PVT__operand_a 
                                                        >> 
                                                        (0x1fU 
                                                         & vlSelf->__PVT__operand_b))))))))
                                       : ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                           ? ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                                   : vlSelf->__PVT__mult_mac_result)
                                               : ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? 
                                                  (vlSelf->__PVT__operand_a 
                                                   ^ vlSelf->__PVT__operand_b)
                                                   : 
                                                  (vlSelf->__PVT__operand_a 
                                                   | vlSelf->__PVT__operand_b)))
                                           : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                   ? vlSelf->__PVT__or1200_alu__DOT__result_and
                                                   : vlSelf->__PVT__or1200_alu__DOT__result_sum)
                                               : vlSelf->__PVT__or1200_alu__DOT__result_sum))));
    vlSelf->__PVT__or1200_alu__DOT__a_lt_b = (1U & 
                                              ((8U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))
                                                ? (
                                                   (((vlSelf->__PVT__operand_a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        (vlSelf->__PVT__operand_b 
                                                         >> 0x1fU))) 
                                                    | (((~ 
                                                         (vlSelf->__PVT__operand_a 
                                                          >> 0x1fU)) 
                                                        & (~ 
                                                           (vlSelf->__PVT__operand_b 
                                                            >> 0x1fU))) 
                                                       & (vlSelf->__PVT__or1200_alu__DOT__result_sum 
                                                          >> 0x1fU))) 
                                                   | (((vlSelf->__PVT__operand_a 
                                                        & vlSelf->__PVT__operand_b) 
                                                       & vlSelf->__PVT__or1200_alu__DOT__result_sum) 
                                                      >> 0x1fU))
                                                : (vlSelf->__PVT__operand_a 
                                                   < vlSelf->__PVT__operand_b)));
    __Vtableidx1 = (((IData)(vlSelf->__PVT__or1200_alu__DOT__a_lt_b) 
                     << 5U) | ((0x10U & ((~ (IData)(
                                                    (0U 
                                                     != vlSelf->__PVT__or1200_alu__DOT__result_sum))) 
                                         << 4U)) | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op)));
    vlSelf->__PVT__or1200_alu__DOT__flagcomp = Vor1200_top__ConstPool__TABLE_h3367d8b5_0
        [__Vtableidx1];
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__2(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__2\n"); )*/;
    // Body
    vlSelf->__PVT__flag_we = ((0x10U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                              & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_mvspr)));
    vlSelf->__PVT__except_dtlbmiss = ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_err_dmmu) 
                                      & (0xdU == (IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_tag_dmmu)));
    vlSelf->__PVT__except_dmmufault = ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_err_dmmu) 
                                       & (0xcU == (IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_tag_dmmu)));
    vlSelf->__PVT__except_dbuserr = ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_err_dmmu) 
                                     & (0xbU == (IData)(vlSymsp->TOP__or1200_top.__PVT__dcpu_tag_dmmu)));
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__4(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__4\n"); )*/;
    // Body
    vlSelf->__PVT__icpu_adr_o = ((((((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                                     & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start))) 
                                    & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we))) 
                                   & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r))) 
                                  & ((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_rty_ic) 
                                     | (IData)(vlSelf->__PVT__genpc_refetch)))
                                  ? vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu
                                  : ((0xfffffffcU & vlSelf->__PVT__or1200_genpc__DOT__pc) 
                                     | ((IData)(vlSelf->__PVT__ex_branch_taken) 
                                        | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we))));
}

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__5(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___settle__TOP__or1200_top__or1200_cpu__5\n"); )*/;
    // Body
    vlSelf->__PVT__if_stall = (1U & (((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)) 
                                      & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic))) 
                                     & (~ (IData)(vlSelf->__PVT__or1200_if__DOT__saved))));
    vlSelf->__PVT__rf_dataw = ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                ? 0U : ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                         ? ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                             ? ((IData)(8U) 
                                                + vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.ex_pc)
                                             : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__to_wbmux)
                                         : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                             ? ((8U 
                                                 & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                 ? vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned
                                                 : 
                                                ((4U 
                                                  & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                   ? vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                    ? 
                                                   (((- (IData)(
                                                                (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                                 >> 0x1fU))) 
                                                     << 0x10U) 
                                                    | (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                       >> 0x10U))
                                                    : 
                                                   (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                    >> 0x10U)))
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                                    ? 
                                                   (((- (IData)(
                                                                (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                                 >> 0x1fU))) 
                                                     << 8U) 
                                                    | (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                       >> 0x18U))
                                                    : 
                                                   (vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned 
                                                    >> 0x18U))
                                                   : vlSelf->__PVT__or1200_lsu__DOT__or1200_mem2reg__DOT__aligned)))
                                             : vlSelf->__PVT__alu_dataout)));
    vlSelf->__PVT__id_freeze = (((((IData)(vlSelf->__PVT__lsu_stall) 
                                   | ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                      & (IData)(vlSelf->__PVT__if_stall))) 
                                  | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt))) 
                                 | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) 
                                | (IData)(vlSymsp->TOP.dbg_stall_i));
    vlSelf->__PVT__wb_freeze = ((((((IData)(vlSelf->__PVT__lsu_stall) 
                                    | ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcqmem_ack_dc)) 
                                       & (IData)(vlSelf->__PVT__if_stall))) 
                                   | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt))) 
                                  | (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) 
                                 | (IData)(vlSymsp->TOP.dbg_stall_i)) 
                                | ((((((IData)(vlSelf->__PVT__except_dbuserr) 
                                       | (IData)(vlSelf->__PVT__except_dmmufault)) 
                                      | (IData)(vlSelf->__PVT__except_dtlbmiss)) 
                                     | (IData)(vlSelf->__PVT__except_align)) 
                                    | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal)) 
                                   | ((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__trace_trap) 
                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__ex_pc_val)) 
                                       & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__sr_ted))) 
                                      & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__dsr_te)))));
    vlSelf->__PVT__muxed_b = ((1U == ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm)
                                       ? 1U : ((((0x1fU 
                                                  & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                     >> 0xbU)) 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)) 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                                ? 2U
                                                : (
                                                   (((0x1fU 
                                                      & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                         >> 0xbU)) 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)) 
                                                    & (IData)(vlSelf->__PVT__wbforw_valid))
                                                    ? 3U
                                                    : 0U))))
                               ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm
                               : ((2U == ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm)
                                           ? 1U : (
                                                   (((0x1fU 
                                                      & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                         >> 0xbU)) 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)) 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                                    ? 2U
                                                    : 
                                                   ((((0x1fU 
                                                       & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                          >> 0xbU)) 
                                                      == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)) 
                                                     & (IData)(vlSelf->__PVT__wbforw_valid))
                                                     ? 3U
                                                     : 0U))))
                                   ? vlSelf->__PVT__rf_dataw
                                   : ((3U == ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sel_imm)
                                               ? 1U
                                               : ((
                                                   ((0x1fU 
                                                     & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                        >> 0xbU)) 
                                                    == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)) 
                                                   & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                                   ? 2U
                                                   : 
                                                  ((((0x1fU 
                                                      & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                         >> 0xbU)) 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)) 
                                                    & (IData)(vlSelf->__PVT__wbforw_valid))
                                                    ? 3U
                                                    : 0U))))
                                       ? vlSelf->__PVT__wb_forw
                                       : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__mem
                                      [vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__PVT__addr_a_reg])));
    vlSelf->__PVT__muxed_a = ((2U == ((((0x1fU & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                  >> 0x10U)) 
                                        == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)) 
                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                       ? 2U : ((((0x1fU 
                                                  & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                     >> 0x10U)) 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)) 
                                                & (IData)(vlSelf->__PVT__wbforw_valid))
                                                ? 3U
                                                : 0U)))
                               ? vlSelf->__PVT__rf_dataw
                               : ((3U == ((((0x1fU 
                                             & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                >> 0x10U)) 
                                            == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)) 
                                           & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))
                                           ? 2U : (
                                                   (((0x1fU 
                                                      & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn 
                                                         >> 0x10U)) 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wb_rfaddrw)) 
                                                    & (IData)(vlSelf->__PVT__wbforw_valid))
                                                    ? 3U
                                                    : 0U)))
                                   ? vlSelf->__PVT__wb_forw
                                   : vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a));
    vlSelf->__PVT__if_freeze = ((IData)(vlSelf->__PVT__id_freeze) 
                                | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__extend_flush));
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_freeze 
        = vlSelf->__PVT__wb_freeze;
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_freeze 
        = vlSelf->__PVT__wb_freeze;
    vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum 
        = (7U & ((3U & vlSelf->__PVT__muxed_a) + (3U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_simm)));
    vlSelf->__PVT__or1200_if__DOT__save_insn = ((((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic) 
                                                  | (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)) 
                                                 & (IData)(vlSelf->__PVT__if_freeze)) 
                                                & (~ (IData)(vlSelf->__PVT__or1200_if__DOT__saved)));
}
