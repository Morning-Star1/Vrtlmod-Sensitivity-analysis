// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_cpu.h"

VL_INLINE_OPT void Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__0(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__or1200_genpc__DOT__wait_lsu;
    CData/*0:0*/ __Vdly__or1200_genpc__DOT__pcreg_select;
    CData/*0:0*/ __Vdly__or1200_operandmuxes__DOT__saved_a;
    CData/*0:0*/ __Vdly__or1200_operandmuxes__DOT__saved_b;
    QData/*63:0*/ __Vdly__or1200_mult_mac__DOT__div_quot_r;
    CData/*0:0*/ __Vdly__or1200_mult_mac__DOT__div_free;
    CData/*5:0*/ __Vdly__or1200_mult_mac__DOT__div_cntr;
    CData/*2:0*/ __Vdly__or1200_freeze__DOT__multicycle_cnt;
    CData/*1:0*/ __Vdly__or1200_freeze__DOT__waiting_on;
    // Body
    __Vdly__or1200_genpc__DOT__wait_lsu = vlSelf->__PVT__or1200_genpc__DOT__wait_lsu;
    __Vdly__or1200_mult_mac__DOT__div_free = vlSelf->__PVT__or1200_mult_mac__DOT__div_free;
    __Vdly__or1200_mult_mac__DOT__div_cntr = vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr;
    __Vdly__or1200_mult_mac__DOT__div_quot_r = vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r;
    __Vdly__or1200_freeze__DOT__waiting_on = vlSelf->__PVT__or1200_freeze__DOT__waiting_on;
    __Vdly__or1200_freeze__DOT__multicycle_cnt = vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt;
    __Vdly__or1200_operandmuxes__DOT__saved_b = vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b;
    __Vdly__or1200_genpc__DOT__pcreg_select = vlSelf->__PVT__or1200_genpc__DOT__pcreg_select;
    __Vdly__or1200_operandmuxes__DOT__saved_a = vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a;
    ++(vlSymsp->__Vcoverage[3389]);
    ++(vlSymsp->__Vcoverage[3393]);
    ++(vlSymsp->__Vcoverage[3413]);
    ++(vlSymsp->__Vcoverage[3490]);
    ++(vlSymsp->__Vcoverage[3496]);
    ++(vlSymsp->__Vcoverage[3502]);
    ++(vlSymsp->__Vcoverage[3508]);
    ++(vlSymsp->__Vcoverage[3514]);
    ++(vlSymsp->__Vcoverage[3522]);
    ++(vlSymsp->__Vcoverage[3528]);
    ++(vlSymsp->__Vcoverage[4153]);
    ++(vlSymsp->__Vcoverage[4167]);
    ++(vlSymsp->__Vcoverage[4171]);
    ++(vlSymsp->__Vcoverage[4180]);
    ++(vlSymsp->__Vcoverage[4249]);
    ++(vlSymsp->__Vcoverage[4252]);
    ++(vlSymsp->__Vcoverage[4267]);
    ++(vlSymsp->__Vcoverage[4271]);
    ++(vlSymsp->__Vcoverage[4276]);
    ++(vlSymsp->__Vcoverage[4374]);
    ++(vlSymsp->__Vcoverage[4392]);
    ++(vlSymsp->__Vcoverage[4397]);
    ++(vlSymsp->__Vcoverage[4404]);
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        ++(vlSymsp->__Vcoverage[3489]);
        ++(vlSymsp->__Vcoverage[4152]);
        ++(vlSymsp->__Vcoverage[4166]);
        ++(vlSymsp->__Vcoverage[4248]);
        ++(vlSymsp->__Vcoverage[4251]);
        if ((0U != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count))) {
            ++(vlSymsp->__Vcoverage[4169]);
        }
        if ((1U & (~ (IData)((0U != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count)))))) {
            ++(vlSymsp->__Vcoverage[4168]);
        }
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe) {
            ++(vlSymsp->__Vcoverage[3494]);
            ++(vlSymsp->__Vcoverage[3500]);
            ++(vlSymsp->__Vcoverage[3506]);
            ++(vlSymsp->__Vcoverage[3512]);
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)))) {
            if (vlSelf->__PVT__or1200_if__DOT__save_insn) {
                ++(vlSymsp->__Vcoverage[3493]);
                ++(vlSymsp->__Vcoverage[3499]);
                ++(vlSymsp->__Vcoverage[3505]);
                ++(vlSymsp->__Vcoverage[3511]);
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__or1200_if__DOT__save_insn)))) {
                if (vlSelf->__PVT__if_freeze) {
                    ++(vlSymsp->__Vcoverage[3492]);
                    ++(vlSymsp->__Vcoverage[3498]);
                    ++(vlSymsp->__Vcoverage[3504]);
                    ++(vlSymsp->__Vcoverage[3510]);
                }
                if ((1U & (~ (IData)(vlSelf->__PVT__if_freeze)))) {
                    ++(vlSymsp->__Vcoverage[3491]);
                    ++(vlSymsp->__Vcoverage[3497]);
                    ++(vlSymsp->__Vcoverage[3503]);
                    ++(vlSymsp->__Vcoverage[3509]);
                }
            }
        }
        if (vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero) {
            ++(vlSymsp->__Vcoverage[4178]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero)))) {
            if ((0U != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr))) {
                ++(vlSymsp->__Vcoverage[4177]);
                if ((1U & (~ (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                              >> 0x1fU)))) {
                    ++(vlSymsp->__Vcoverage[4173]);
                }
                if ((vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                     >> 0x1fU)) {
                    ++(vlSymsp->__Vcoverage[4172]);
                }
            }
        }
        if (vlSelf->__PVT__wb_freeze) {
            ++(vlSymsp->__Vcoverage[4269]);
            ++(vlSymsp->__Vcoverage[4372]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
            ++(vlSymsp->__Vcoverage[4268]);
            ++(vlSymsp->__Vcoverage[4371]);
        }
        if ((0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt))) {
            ++(vlSymsp->__Vcoverage[4395]);
        }
        if ((1U & (~ ((1U == (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on)) 
                      & (~ (IData)(vlSelf->__PVT__mult_mac_stall)))))) {
            if ((2U == (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) {
                ++(vlSymsp->__Vcoverage[4401]);
            }
            if ((2U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) {
                if ((3U == (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) {
                    ++(vlSymsp->__Vcoverage[4400]);
                }
            }
        }
        if (((1U == (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on)) 
             & (~ (IData)(vlSelf->__PVT__mult_mac_stall)))) {
            ++(vlSymsp->__Vcoverage[4402]);
        }
        if ((1U & (~ (((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                       & (IData)(vlSelf->__PVT__id_freeze)) 
                      & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a)))))) {
            if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                       & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a))))) {
                ++(vlSymsp->__Vcoverage[3519]);
            }
            if ((1U & (~ ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                          & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a)))))) {
                if ((1U & (~ ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                              & (~ (IData)(vlSelf->__PVT__id_freeze)))))) {
                    ++(vlSymsp->__Vcoverage[3518]);
                }
                if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                           & (~ (IData)(vlSelf->__PVT__id_freeze))))) {
                    ++(vlSymsp->__Vcoverage[3517]);
                }
            }
        }
        if ((((~ (IData)(vlSelf->__PVT__wb_freeze)) 
              & (IData)(vlSelf->__PVT__id_freeze)) 
             & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a)))) {
            ++(vlSymsp->__Vcoverage[3520]);
        }
        if ((1U & (~ (((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                       & (IData)(vlSelf->__PVT__id_freeze)) 
                      & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b)))))) {
            if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                       & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b))))) {
                ++(vlSymsp->__Vcoverage[3525]);
            }
            if ((1U & (~ ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                          & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b)))))) {
                if ((1U & (~ ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                              & (~ (IData)(vlSelf->__PVT__id_freeze)))))) {
                    ++(vlSymsp->__Vcoverage[3524]);
                }
                if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                           & (~ (IData)(vlSelf->__PVT__id_freeze))))) {
                    ++(vlSymsp->__Vcoverage[3523]);
                }
            }
        }
        if ((((~ (IData)(vlSelf->__PVT__wb_freeze)) 
              & (IData)(vlSelf->__PVT__id_freeze)) 
             & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b)))) {
            ++(vlSymsp->__Vcoverage[3526]);
        }
        if ((((~ (IData)(vlSelf->__PVT__wb_freeze)) 
              & (IData)(vlSelf->__PVT__id_freeze)) 
             | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe))) {
            ++(vlSymsp->__Vcoverage[4265]);
        }
    }
    if (vlSymsp->TOP.rst_i) {
        ++(vlSymsp->__Vcoverage[3388]);
        ++(vlSymsp->__Vcoverage[3392]);
        ++(vlSymsp->__Vcoverage[3412]);
        ++(vlSymsp->__Vcoverage[3488]);
        ++(vlSymsp->__Vcoverage[3495]);
        ++(vlSymsp->__Vcoverage[3501]);
        ++(vlSymsp->__Vcoverage[3507]);
        ++(vlSymsp->__Vcoverage[3513]);
        ++(vlSymsp->__Vcoverage[3521]);
        ++(vlSymsp->__Vcoverage[3527]);
        ++(vlSymsp->__Vcoverage[4151]);
        ++(vlSymsp->__Vcoverage[4165]);
        ++(vlSymsp->__Vcoverage[4170]);
        ++(vlSymsp->__Vcoverage[4179]);
        ++(vlSymsp->__Vcoverage[4247]);
        ++(vlSymsp->__Vcoverage[4250]);
        ++(vlSymsp->__Vcoverage[4266]);
        ++(vlSymsp->__Vcoverage[4270]);
        ++(vlSymsp->__Vcoverage[4275]);
        ++(vlSymsp->__Vcoverage[4373]);
        ++(vlSymsp->__Vcoverage[4391]);
        ++(vlSymsp->__Vcoverage[4396]);
        ++(vlSymsp->__Vcoverage[4403]);
        vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count = 0U;
        vlSelf->__PVT__wb_forw = 0U;
        vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r = 0ULL;
        __Vdly__or1200_genpc__DOT__wait_lsu = 0U;
        __Vdly__or1200_mult_mac__DOT__div_quot_r = 0ULL;
        __Vdly__or1200_mult_mac__DOT__div_free = 1U;
        __Vdly__or1200_mult_mac__DOT__div_cntr = 0U;
        vlSelf->__PVT__or1200_if__DOT__err_saved = 0U;
        vlSelf->__PVT__or1200_if__DOT__insn_saved = 0x14410000U;
        __Vdly__or1200_freeze__DOT__waiting_on = 0U;
        __Vdly__or1200_freeze__DOT__multicycle_cnt = 0U;
        vlSelf->__PVT__or1200_if__DOT__addr_saved = 0U;
        vlSelf->__PVT__or1200_if__DOT__saved = 0U;
        vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r = 0U;
        vlSelf->__PVT__wbforw_valid = 0U;
        vlSelf->__PVT__operand_b = 0U;
        __Vdly__or1200_operandmuxes__DOT__saved_b = 0U;
        vlSelf->__PVT__except_align = 0U;
        vlSelf->__PVT__or1200_genpc__DOT__pcreg_default = 0x3cU;
        __Vdly__or1200_genpc__DOT__pcreg_select = 1U;
        vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op = 0U;
        vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r = 0U;
        vlSelf->__PVT__operand_a = 0U;
        __Vdly__or1200_operandmuxes__DOT__saved_a = 0U;
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 = 0ULL;
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved = 0U;
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved = 0U;
    } else {
        vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count 
            = ((0U != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count))
                ? (2U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count) 
                         << 1U)) : ((2U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count) 
                                           << 1U)) 
                                    | ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul) 
                                       & (~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r)))));
        if ((1U & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
            vlSelf->__PVT__wb_forw = vlSelf->__PVT__rf_dataw;
            vlSelf->__PVT__wbforw_valid = (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op));
            vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r 
                = vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum;
        }
        vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
            = vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1;
        if ((((~ (IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu)) 
              & (0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op))) 
             & (IData)(vlSelf->__PVT__lsu_stall))) {
            __Vdly__or1200_genpc__DOT__wait_lsu = 1U;
        } else if (((IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu) 
                    & (~ (IData)((0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)))))) {
            __Vdly__or1200_genpc__DOT__wait_lsu = 0U;
        }
        if (vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero) {
            __Vdly__or1200_mult_mac__DOT__div_quot_r = 0ULL;
            __Vdly__or1200_mult_mac__DOT__div_free = 1U;
            __Vdly__or1200_mult_mac__DOT__div_cntr = 0U;
        } else if ((0U != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr))) {
            __Vdly__or1200_mult_mac__DOT__div_quot_r 
                = ((vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                    >> 0x1fU) ? (vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                 << 1U) : (1ULL | (
                                                   ((QData)((IData)(
                                                                    (0x7fffffffU 
                                                                     & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp))) 
                                                    << 0x21U) 
                                                   | ((QData)((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r)) 
                                                      << 1U))));
            __Vdly__or1200_mult_mac__DOT__div_cntr 
                = (0x3fU & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr) 
                            - (IData)(1U)));
        } else if (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div) 
                    & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_free))) {
            __Vdly__or1200_mult_mac__DOT__div_quot_r 
                = ((QData)((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__x)) 
                   << 1U);
            __Vdly__or1200_mult_mac__DOT__div_cntr = 0x20U;
            __Vdly__or1200_mult_mac__DOT__div_free = 0U;
        } else if ((1U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_free) 
                          | (~ (IData)(vlSelf->__PVT__wb_freeze))))) {
            __Vdly__or1200_mult_mac__DOT__div_free = 1U;
        }
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe) {
            vlSelf->__PVT__or1200_if__DOT__err_saved = 0U;
            vlSelf->__PVT__or1200_if__DOT__insn_saved = 0x14410000U;
            vlSelf->__PVT__or1200_if__DOT__addr_saved = 0U;
            vlSelf->__PVT__or1200_if__DOT__saved = 0U;
        } else if (vlSelf->__PVT__or1200_if__DOT__save_insn) {
            vlSelf->__PVT__or1200_if__DOT__err_saved 
                = ((4U & (IData)(vlSelf->__PVT__or1200_if__DOT__err_saved)) 
                   | ((((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                        & (0xcU == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu))) 
                       << 1U) | ((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                                 & (0xdU == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu)))));
            vlSelf->__PVT__or1200_if__DOT__err_saved 
                = ((3U & (IData)(vlSelf->__PVT__or1200_if__DOT__err_saved)) 
                   | (((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu) 
                       & (0xbU == (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_tag_immu))) 
                      << 2U));
            vlSelf->__PVT__or1200_if__DOT__insn_saved 
                = ((IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu)
                    ? 0x14410000U : vlSymsp->TOP__or1200_top.__PVT__icqmem_dat_ic);
            vlSelf->__PVT__or1200_if__DOT__addr_saved 
                = (0xfffffffcU & vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu);
            vlSelf->__PVT__or1200_if__DOT__saved = 1U;
        } else if ((1U & (~ (IData)(vlSelf->__PVT__if_freeze)))) {
            vlSelf->__PVT__or1200_if__DOT__err_saved = 0U;
            vlSelf->__PVT__or1200_if__DOT__insn_saved = 0x14410000U;
            vlSelf->__PVT__or1200_if__DOT__addr_saved 
                = (0xfffffffcU & vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu);
            vlSelf->__PVT__or1200_if__DOT__saved = 0U;
        }
        if (((1U == (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on)) 
             & (~ (IData)(vlSelf->__PVT__mult_mac_stall)))) {
            __Vdly__or1200_freeze__DOT__waiting_on = 0U;
        } else if ((2U == (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) {
            __Vdly__or1200_freeze__DOT__waiting_on = 0U;
        } else if ((3U == (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) {
            __Vdly__or1200_freeze__DOT__waiting_on = 0U;
        } else if ((1U & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
            __Vdly__or1200_freeze__DOT__waiting_on 
                = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__wait_on;
        }
        if ((0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt))) {
            __Vdly__or1200_freeze__DOT__multicycle_cnt 
                = (7U & ((IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt) 
                         - (IData)(1U)));
        } else if (((0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__multicycle)) 
                    & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
            __Vdly__or1200_freeze__DOT__multicycle_cnt 
                = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__multicycle;
        }
        if (((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic) 
             | (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu))) {
            vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r 
                = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe;
        } else if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)))) {
            vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r = 0U;
        }
        if ((((~ (IData)(vlSelf->__PVT__wb_freeze)) 
              & (IData)(vlSelf->__PVT__id_freeze)) 
             & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b)))) {
            vlSelf->__PVT__operand_b = vlSelf->__PVT__muxed_b;
            __Vdly__or1200_operandmuxes__DOT__saved_b = 1U;
        } else if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                          & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b))))) {
            vlSelf->__PVT__operand_b = vlSelf->__PVT__muxed_b;
        } else if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                          & (~ (IData)(vlSelf->__PVT__id_freeze))))) {
            __Vdly__or1200_operandmuxes__DOT__saved_b = 0U;
        }
        if ((((~ (IData)(vlSelf->__PVT__wb_freeze)) 
              & (IData)(vlSelf->__PVT__id_freeze)) 
             | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe))) {
            vlSelf->__PVT__except_align = 0U;
            vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op = 0U;
        } else if ((1U & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
            vlSelf->__PVT__except_align = (((((0xcU 
                                               == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op)) 
                                              | (4U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op))) 
                                             | (5U 
                                                == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op))) 
                                            & (IData)(vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum)) 
                                           | ((((0xeU 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op)) 
                                                | (6U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op))) 
                                               | (7U 
                                                  == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op))) 
                                              & (0U 
                                                 != 
                                                 (3U 
                                                  & (IData)(vlSelf->__PVT__or1200_lsu__DOT__id_precalc_sum)))));
            vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op 
                = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_lsu_op;
        }
        if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_select) {
            vlSelf->__PVT__or1200_genpc__DOT__pcreg_default = 0x40U;
            __Vdly__or1200_genpc__DOT__pcreg_select = 0U;
        } else if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we) {
            vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                = (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                   >> 2U);
        } else if ((1U & ((((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r) 
                            | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                           | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start)) 
                          | (((~ (IData)(vlSelf->__PVT__genpc_freeze)) 
                              & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_rty_ic))) 
                             & (~ (IData)(vlSelf->__PVT__genpc_refetch)))))) {
            vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                = (vlSelf->__PVT__or1200_genpc__DOT__pc 
                   >> 2U);
        }
        if ((((~ (IData)(vlSelf->__PVT__wb_freeze)) 
              & (IData)(vlSelf->__PVT__id_freeze)) 
             & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a)))) {
            vlSelf->__PVT__operand_a = vlSelf->__PVT__muxed_a;
            __Vdly__or1200_operandmuxes__DOT__saved_a = 1U;
        } else if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                          & (~ (IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a))))) {
            vlSelf->__PVT__operand_a = vlSelf->__PVT__muxed_a;
        } else if ((1U & ((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                          & (~ (IData)(vlSelf->__PVT__id_freeze))))) {
            __Vdly__or1200_operandmuxes__DOT__saved_a = 0U;
        }
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
            = VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved), 
                          VL_EXTENDS_QI(64,32, vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
            = vlSelf->__PVT__or1200_mult_mac__DOT__x;
        vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
            = vlSelf->__PVT__or1200_mult_mac__DOT__y;
    }
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        if ((1U & (~ (((~ (IData)(vlSelf->__PVT__wb_freeze)) 
                       & (IData)(vlSelf->__PVT__id_freeze)) 
                      | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe))))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
                ++(vlSymsp->__Vcoverage[4263]);
                ++(vlSymsp->__Vcoverage[4272]);
            }
            if (vlSelf->__PVT__wb_freeze) {
                ++(vlSymsp->__Vcoverage[4264]);
                ++(vlSymsp->__Vcoverage[4273]);
            }
        }
        if ((((~ (IData)(vlSelf->__PVT__wb_freeze)) 
              & (IData)(vlSelf->__PVT__id_freeze)) 
             | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe))) {
            ++(vlSymsp->__Vcoverage[4274]);
        }
        if ((1U & (~ ((1U == (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on)) 
                      & (~ (IData)(vlSelf->__PVT__mult_mac_stall)))))) {
            if ((2U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) {
                if ((3U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on))) {
                    if (vlSelf->__PVT__wb_freeze) {
                        ++(vlSymsp->__Vcoverage[4399]);
                    }
                    if ((1U & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
                        ++(vlSymsp->__Vcoverage[4398]);
                    }
                }
            }
        }
        if ((1U & (~ (IData)((0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt)))))) {
            if (((0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__multicycle)) 
                 & (~ (IData)(vlSelf->__PVT__wb_freeze)))) {
                ++(vlSymsp->__Vcoverage[4393]);
            }
            if ((1U & (~ ((0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__multicycle)) 
                          & (~ (IData)(vlSelf->__PVT__wb_freeze)))))) {
                ++(vlSymsp->__Vcoverage[4394]);
            }
        }
        if ((1U & (~ (((~ (IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu)) 
                       & (0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op))) 
                      & (IData)(vlSelf->__PVT__lsu_stall))))) {
            if (((IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu) 
                 & (~ (IData)((0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)))))) {
                ++(vlSymsp->__Vcoverage[3385]);
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu) 
                          & (~ (IData)((0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)))))))) {
                ++(vlSymsp->__Vcoverage[3386]);
            }
        }
        if ((((~ (IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu)) 
              & (0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op))) 
             & (IData)(vlSelf->__PVT__lsu_stall))) {
            ++(vlSymsp->__Vcoverage[3387]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero)))) {
            if ((1U & (~ (IData)((0U != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr)))))) {
                if (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div) 
                     & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_free))) {
                    ++(vlSymsp->__Vcoverage[4176]);
                }
                if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div) 
                              & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_free))))) {
                    if ((1U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_free) 
                               | (~ (IData)(vlSelf->__PVT__wb_freeze))))) {
                        ++(vlSymsp->__Vcoverage[4174]);
                    }
                    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_free) 
                                  | (~ (IData)(vlSelf->__PVT__wb_freeze)))))) {
                        ++(vlSymsp->__Vcoverage[4175]);
                    }
                }
            }
        }
        if (vlSelf->__PVT__genpc_refetch) {
            ++(vlSymsp->__Vcoverage[3390]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__genpc_refetch)))) {
            ++(vlSymsp->__Vcoverage[3391]);
        }
        if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_select) {
            ++(vlSymsp->__Vcoverage[3411]);
        }
        if (((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic) 
             | (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu))) {
            ++(vlSymsp->__Vcoverage[4390]);
        }
        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_ack_ic) 
                      | (IData)(vlSymsp->TOP__or1200_top.__PVT__icpu_err_immu))))) {
            if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe) {
                ++(vlSymsp->__Vcoverage[4389]);
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_flushpipe)))) {
                ++(vlSymsp->__Vcoverage[4388]);
            }
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select)))) {
            if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we) {
                ++(vlSymsp->__Vcoverage[3410]);
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__pc_we)))) {
                if ((1U & (~ ((((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r) 
                                | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                               | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start)) 
                              | (((~ (IData)(vlSelf->__PVT__genpc_freeze)) 
                                  & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_rty_ic))) 
                                 & (~ (IData)(vlSelf->__PVT__genpc_refetch))))))) {
                    ++(vlSymsp->__Vcoverage[3409]);
                }
                if ((1U & ((((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__du_flush_pipe_r) 
                             | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__no_more_dslot)) 
                            | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_start)) 
                           | (((~ (IData)(vlSelf->__PVT__genpc_freeze)) 
                               & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icqmem_rty_ic))) 
                              & (~ (IData)(vlSelf->__PVT__genpc_refetch)))))) {
                    ++(vlSymsp->__Vcoverage[3408]);
                }
            }
        }
    }
    vlSelf->__PVT__or1200_if__DOT__if_bypass_reg = 
        ((~ (IData)(vlSymsp->TOP.rst_i)) & (IData)(vlSelf->__PVT__or1200_if__DOT__if_bypass));
    vlSelf->__PVT__or1200_genpc__DOT__genpc_refetch_r 
        = ((~ (IData)(vlSymsp->TOP.rst_i)) & (IData)(vlSelf->__PVT__genpc_refetch));
    vlSelf->__PVT__or1200_genpc__DOT__wait_lsu = __Vdly__or1200_genpc__DOT__wait_lsu;
    vlSelf->__PVT__or1200_mult_mac__DOT__div_free = __Vdly__or1200_mult_mac__DOT__div_free;
    vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr = __Vdly__or1200_mult_mac__DOT__div_cntr;
    vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
        = __Vdly__or1200_mult_mac__DOT__div_quot_r;
    vlSelf->__PVT__or1200_freeze__DOT__waiting_on = __Vdly__or1200_freeze__DOT__waiting_on;
    vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt 
        = __Vdly__or1200_freeze__DOT__multicycle_cnt;
    vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b 
        = __Vdly__or1200_operandmuxes__DOT__saved_b;
    vlSelf->__PVT__or1200_genpc__DOT__pcreg_select 
        = __Vdly__or1200_genpc__DOT__pcreg_select;
    vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a 
        = __Vdly__or1200_operandmuxes__DOT__saved_a;
    if (((IData)(vlSelf->__PVT__or1200_if__DOT__if_bypass_reg) 
         ^ (IData)(vlSelf->or1200_if__DOT____Vtogcov__if_bypass_reg))) {
        ++(vlSymsp->__Vcoverage[3419]);
        vlSelf->or1200_if__DOT____Vtogcov__if_bypass_reg 
            = vlSelf->__PVT__or1200_if__DOT__if_bypass_reg;
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count) 
               ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_stall_count)))) {
        ++(vlSymsp->__Vcoverage[3977]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_stall_count 
            = ((2U & (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_stall_count)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count) 
               ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_stall_count)))) {
        ++(vlSymsp->__Vcoverage[3978]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_stall_count 
            = ((1U & (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_stall_count)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count)));
    }
    vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r 
        = ((IData)(vlSymsp->TOP.rst_i) | (IData)(vlSelf->__PVT__wb_freeze));
    if ((1U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2895]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffffffeU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (1U & vlSelf->__PVT__wb_forw));
    }
    if ((2U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2896]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffffffdU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (2U & vlSelf->__PVT__wb_forw));
    }
    if ((4U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2897]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffffffbU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (4U & vlSelf->__PVT__wb_forw));
    }
    if ((8U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2898]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffffff7U 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (8U & vlSelf->__PVT__wb_forw));
    }
    if ((0x10U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2899]);
        vlSelf->__Vtogcov__wb_forw = ((0xffffffefU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x10U & vlSelf->__PVT__wb_forw));
    }
    if ((0x20U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2900]);
        vlSelf->__Vtogcov__wb_forw = ((0xffffffdfU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x20U & vlSelf->__PVT__wb_forw));
    }
    if ((0x40U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2901]);
        vlSelf->__Vtogcov__wb_forw = ((0xffffffbfU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x40U & vlSelf->__PVT__wb_forw));
    }
    if ((0x80U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2902]);
        vlSelf->__Vtogcov__wb_forw = ((0xffffff7fU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x80U & vlSelf->__PVT__wb_forw));
    }
    if ((0x100U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2903]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffffeffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x100U & vlSelf->__PVT__wb_forw));
    }
    if ((0x200U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2904]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffffdffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x200U & vlSelf->__PVT__wb_forw));
    }
    if ((0x400U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2905]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffffbffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x400U & vlSelf->__PVT__wb_forw));
    }
    if ((0x800U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2906]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffff7ffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x800U & vlSelf->__PVT__wb_forw));
    }
    if ((0x1000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2907]);
        vlSelf->__Vtogcov__wb_forw = ((0xffffefffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x1000U & vlSelf->__PVT__wb_forw));
    }
    if ((0x2000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2908]);
        vlSelf->__Vtogcov__wb_forw = ((0xffffdfffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x2000U & vlSelf->__PVT__wb_forw));
    }
    if ((0x4000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2909]);
        vlSelf->__Vtogcov__wb_forw = ((0xffffbfffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x4000U & vlSelf->__PVT__wb_forw));
    }
    if ((0x8000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2910]);
        vlSelf->__Vtogcov__wb_forw = ((0xffff7fffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x8000U & vlSelf->__PVT__wb_forw));
    }
    if ((0x10000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2911]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffeffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x10000U & vlSelf->__PVT__wb_forw));
    }
    if ((0x20000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2912]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffdffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x20000U & vlSelf->__PVT__wb_forw));
    }
    if ((0x40000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2913]);
        vlSelf->__Vtogcov__wb_forw = ((0xfffbffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x40000U & vlSelf->__PVT__wb_forw));
    }
    if ((0x80000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2914]);
        vlSelf->__Vtogcov__wb_forw = ((0xfff7ffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x80000U & vlSelf->__PVT__wb_forw));
    }
    if ((0x100000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2915]);
        vlSelf->__Vtogcov__wb_forw = ((0xffefffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x100000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((0x200000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2916]);
        vlSelf->__Vtogcov__wb_forw = ((0xffdfffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x200000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((0x400000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2917]);
        vlSelf->__Vtogcov__wb_forw = ((0xffbfffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x400000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((0x800000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2918]);
        vlSelf->__Vtogcov__wb_forw = ((0xff7fffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x800000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((0x1000000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2919]);
        vlSelf->__Vtogcov__wb_forw = ((0xfeffffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x1000000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((0x2000000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2920]);
        vlSelf->__Vtogcov__wb_forw = ((0xfdffffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x2000000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((0x4000000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2921]);
        vlSelf->__Vtogcov__wb_forw = ((0xfbffffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x4000000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((0x8000000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2922]);
        vlSelf->__Vtogcov__wb_forw = ((0xf7ffffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x8000000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((0x10000000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2923]);
        vlSelf->__Vtogcov__wb_forw = ((0xefffffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x10000000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((0x20000000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2924]);
        vlSelf->__Vtogcov__wb_forw = ((0xdfffffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x20000000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((0x40000000U & (vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw))) {
        ++(vlSymsp->__Vcoverage[2925]);
        vlSelf->__Vtogcov__wb_forw = ((0xbfffffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x40000000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if (((vlSelf->__PVT__wb_forw ^ vlSelf->__Vtogcov__wb_forw) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2926]);
        vlSelf->__Vtogcov__wb_forw = ((0x7fffffffU 
                                       & vlSelf->__Vtogcov__wb_forw) 
                                      | (0x80000000U 
                                         & vlSelf->__PVT__wb_forw));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r) 
               ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r)))) {
        ++(vlSymsp->__Vcoverage[3847]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffffffeULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | (IData)((IData)((1U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r)))));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 1U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                           >> 1U))))) {
        ++(vlSymsp->__Vcoverage[3848]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffffffdULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 1U))))) 
                  << 1U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 2U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                           >> 2U))))) {
        ++(vlSymsp->__Vcoverage[3849]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffffffbULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 2U))))) 
                  << 2U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 3U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                           >> 3U))))) {
        ++(vlSymsp->__Vcoverage[3850]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffffff7ULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 3U))))) 
                  << 3U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 4U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                           >> 4U))))) {
        ++(vlSymsp->__Vcoverage[3851]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffffffefULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 4U))))) 
                  << 4U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 5U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                           >> 5U))))) {
        ++(vlSymsp->__Vcoverage[3852]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffffffdfULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 5U))))) 
                  << 5U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 6U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                           >> 6U))))) {
        ++(vlSymsp->__Vcoverage[3853]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffffffbfULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 6U))))) 
                  << 6U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 7U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                           >> 7U))))) {
        ++(vlSymsp->__Vcoverage[3854]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffffff7fULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 7U))))) 
                  << 7U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 8U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                           >> 8U))))) {
        ++(vlSymsp->__Vcoverage[3855]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffffeffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 8U))))) 
                  << 8U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 9U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                           >> 9U))))) {
        ++(vlSymsp->__Vcoverage[3856]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffffdffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 9U))))) 
                  << 9U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0xaU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                             >> 0xaU))))) {
        ++(vlSymsp->__Vcoverage[3857]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffffbffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0xaU))))) 
                  << 0xaU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0xbU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                             >> 0xbU))))) {
        ++(vlSymsp->__Vcoverage[3858]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffff7ffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0xbU))))) 
                  << 0xbU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0xcU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                             >> 0xcU))))) {
        ++(vlSymsp->__Vcoverage[3859]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffffefffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0xcU))))) 
                  << 0xcU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0xdU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                             >> 0xdU))))) {
        ++(vlSymsp->__Vcoverage[3860]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffffdfffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0xdU))))) 
                  << 0xdU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0xeU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                             >> 0xeU))))) {
        ++(vlSymsp->__Vcoverage[3861]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffffbfffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0xeU))))) 
                  << 0xeU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0xfU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                             >> 0xfU))))) {
        ++(vlSymsp->__Vcoverage[3862]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffff7fffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0xfU))))) 
                  << 0xfU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x10U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x10U))))) {
        ++(vlSymsp->__Vcoverage[3863]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffeffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x10U))))) 
                  << 0x10U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x11U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x11U))))) {
        ++(vlSymsp->__Vcoverage[3864]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffdffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x11U))))) 
                  << 0x11U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x12U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x12U))))) {
        ++(vlSymsp->__Vcoverage[3865]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffffbffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x12U))))) 
                  << 0x12U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x13U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x13U))))) {
        ++(vlSymsp->__Vcoverage[3866]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffff7ffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x13U))))) 
                  << 0x13U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x14U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x14U))))) {
        ++(vlSymsp->__Vcoverage[3867]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffefffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x14U))))) 
                  << 0x14U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x15U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x15U))))) {
        ++(vlSymsp->__Vcoverage[3868]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffdfffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x15U))))) 
                  << 0x15U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x16U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x16U))))) {
        ++(vlSymsp->__Vcoverage[3869]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffffbfffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x16U))))) 
                  << 0x16U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x17U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x17U))))) {
        ++(vlSymsp->__Vcoverage[3870]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffff7fffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x17U))))) 
                  << 0x17U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x18U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x18U))))) {
        ++(vlSymsp->__Vcoverage[3871]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffeffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x18U))))) 
                  << 0x18U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x19U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x19U))))) {
        ++(vlSymsp->__Vcoverage[3872]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffdffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x19U))))) 
                  << 0x19U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x1aU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x1aU))))) {
        ++(vlSymsp->__Vcoverage[3873]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffffbffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x1aU))))) 
                  << 0x1aU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x1bU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x1bU))))) {
        ++(vlSymsp->__Vcoverage[3874]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffff7ffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x1bU))))) 
                  << 0x1bU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x1cU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x1cU))))) {
        ++(vlSymsp->__Vcoverage[3875]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffefffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x1cU))))) 
                  << 0x1cU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x1dU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x1dU))))) {
        ++(vlSymsp->__Vcoverage[3876]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffdfffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x1dU))))) 
                  << 0x1dU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x1eU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x1eU))))) {
        ++(vlSymsp->__Vcoverage[3877]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffffbfffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x1eU))))) 
                  << 0x1eU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x1fU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x1fU))))) {
        ++(vlSymsp->__Vcoverage[3878]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffff7fffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x1fU))))) 
                  << 0x1fU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x20U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x20U))))) {
        ++(vlSymsp->__Vcoverage[3879]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffeffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x20U))))) 
                  << 0x20U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x21U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x21U))))) {
        ++(vlSymsp->__Vcoverage[3880]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffdffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x21U))))) 
                  << 0x21U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x22U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x22U))))) {
        ++(vlSymsp->__Vcoverage[3881]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffffbffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x22U))))) 
                  << 0x22U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x23U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x23U))))) {
        ++(vlSymsp->__Vcoverage[3882]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffff7ffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x23U))))) 
                  << 0x23U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x24U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x24U))))) {
        ++(vlSymsp->__Vcoverage[3883]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffefffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x24U))))) 
                  << 0x24U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x25U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x25U))))) {
        ++(vlSymsp->__Vcoverage[3884]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffdfffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x25U))))) 
                  << 0x25U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x26U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x26U))))) {
        ++(vlSymsp->__Vcoverage[3885]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffffbfffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x26U))))) 
                  << 0x26U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x27U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x27U))))) {
        ++(vlSymsp->__Vcoverage[3886]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffff7fffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x27U))))) 
                  << 0x27U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x28U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x28U))))) {
        ++(vlSymsp->__Vcoverage[3887]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffeffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x28U))))) 
                  << 0x28U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x29U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x29U))))) {
        ++(vlSymsp->__Vcoverage[3888]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffdffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x29U))))) 
                  << 0x29U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x2aU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x2aU))))) {
        ++(vlSymsp->__Vcoverage[3889]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffffbffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x2aU))))) 
                  << 0x2aU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x2bU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x2bU))))) {
        ++(vlSymsp->__Vcoverage[3890]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffff7ffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x2bU))))) 
                  << 0x2bU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x2cU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x2cU))))) {
        ++(vlSymsp->__Vcoverage[3891]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffefffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x2cU))))) 
                  << 0x2cU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x2dU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x2dU))))) {
        ++(vlSymsp->__Vcoverage[3892]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffdfffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x2dU))))) 
                  << 0x2dU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x2eU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x2eU))))) {
        ++(vlSymsp->__Vcoverage[3893]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffffbfffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x2eU))))) 
                  << 0x2eU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x2fU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x2fU))))) {
        ++(vlSymsp->__Vcoverage[3894]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffff7fffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x2fU))))) 
                  << 0x2fU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x30U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x30U))))) {
        ++(vlSymsp->__Vcoverage[3895]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffeffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x30U))))) 
                  << 0x30U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x31U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x31U))))) {
        ++(vlSymsp->__Vcoverage[3896]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffdffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x31U))))) 
                  << 0x31U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x32U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x32U))))) {
        ++(vlSymsp->__Vcoverage[3897]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfffbffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x32U))))) 
                  << 0x32U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x33U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x33U))))) {
        ++(vlSymsp->__Vcoverage[3898]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfff7ffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x33U))))) 
                  << 0x33U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x34U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x34U))))) {
        ++(vlSymsp->__Vcoverage[3899]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffefffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x34U))))) 
                  << 0x34U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x35U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x35U))))) {
        ++(vlSymsp->__Vcoverage[3900]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffdfffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x35U))))) 
                  << 0x35U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x36U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x36U))))) {
        ++(vlSymsp->__Vcoverage[3901]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xffbfffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x36U))))) 
                  << 0x36U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x37U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x37U))))) {
        ++(vlSymsp->__Vcoverage[3902]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xff7fffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x37U))))) 
                  << 0x37U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x38U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x38U))))) {
        ++(vlSymsp->__Vcoverage[3903]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfeffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x38U))))) 
                  << 0x38U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x39U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x39U))))) {
        ++(vlSymsp->__Vcoverage[3904]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfdffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x39U))))) 
                  << 0x39U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x3aU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x3aU))))) {
        ++(vlSymsp->__Vcoverage[3905]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xfbffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x3aU))))) 
                  << 0x3aU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x3bU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x3bU))))) {
        ++(vlSymsp->__Vcoverage[3906]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xf7ffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x3bU))))) 
                  << 0x3bU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x3cU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x3cU))))) {
        ++(vlSymsp->__Vcoverage[3907]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xefffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x3cU))))) 
                  << 0x3cU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x3dU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x3dU))))) {
        ++(vlSymsp->__Vcoverage[3908]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xdfffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x3dU))))) 
                  << 0x3dU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                        >> 0x3eU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
                                              >> 0x3eU))))) {
        ++(vlSymsp->__Vcoverage[3909]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0xbfffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x3eU))))) 
                  << 0x3eU));
    }
    if ((IData)(((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
                 >> 0x3fU))) {
        ++(vlSymsp->__Vcoverage[3910]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r 
            = ((0x7fffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                 >> 0x3fU))))) 
                  << 0x3fU));
    }
    if (((IData)(vlSelf->__PVT__or1200_genpc__DOT__wait_lsu) 
         ^ (IData)(vlSelf->or1200_genpc__DOT____Vtogcov__wait_lsu))) {
        ++(vlSymsp->__Vcoverage[3384]);
        vlSelf->or1200_genpc__DOT____Vtogcov__wait_lsu 
            = vlSelf->__PVT__or1200_genpc__DOT__wait_lsu;
    }
    if (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_free) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_free))) {
        ++(vlSymsp->__Vcoverage[4046]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_free 
            = vlSelf->__PVT__or1200_mult_mac__DOT__div_free;
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr) 
               ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)))) {
        ++(vlSymsp->__Vcoverage[4144]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr 
            = ((0x3eU & (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr) 
               ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)))) {
        ++(vlSymsp->__Vcoverage[4145]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr 
            = ((0x3dU & (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr) 
               ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)))) {
        ++(vlSymsp->__Vcoverage[4146]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr 
            = ((0x3bU & (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr) 
               ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)))) {
        ++(vlSymsp->__Vcoverage[4147]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr 
            = ((0x37U & (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr) 
                  ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)))) {
        ++(vlSymsp->__Vcoverage[4148]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr 
            = ((0x2fU & (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr) 
                  ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)))) {
        ++(vlSymsp->__Vcoverage[4149]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr 
            = ((0x1fU & (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_cntr)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r) 
               ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r)))) {
        ++(vlSymsp->__Vcoverage[4048]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffffffeULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | (IData)((IData)((1U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r)))));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 1U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                           >> 1U))))) {
        ++(vlSymsp->__Vcoverage[4049]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffffffdULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 1U))))) 
                  << 1U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 2U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                           >> 2U))))) {
        ++(vlSymsp->__Vcoverage[4050]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffffffbULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 2U))))) 
                  << 2U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 3U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                           >> 3U))))) {
        ++(vlSymsp->__Vcoverage[4051]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffffff7ULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 3U))))) 
                  << 3U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 4U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                           >> 4U))))) {
        ++(vlSymsp->__Vcoverage[4052]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffffffefULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 4U))))) 
                  << 4U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 5U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                           >> 5U))))) {
        ++(vlSymsp->__Vcoverage[4053]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffffffdfULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 5U))))) 
                  << 5U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 6U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                           >> 6U))))) {
        ++(vlSymsp->__Vcoverage[4054]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffffffbfULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 6U))))) 
                  << 6U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 7U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                           >> 7U))))) {
        ++(vlSymsp->__Vcoverage[4055]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffffff7fULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 7U))))) 
                  << 7U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 8U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                           >> 8U))))) {
        ++(vlSymsp->__Vcoverage[4056]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffffeffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 8U))))) 
                  << 8U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 9U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                           >> 9U))))) {
        ++(vlSymsp->__Vcoverage[4057]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffffdffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 9U))))) 
                  << 9U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0xaU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                             >> 0xaU))))) {
        ++(vlSymsp->__Vcoverage[4058]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffffbffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0xaU))))) 
                  << 0xaU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0xbU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                             >> 0xbU))))) {
        ++(vlSymsp->__Vcoverage[4059]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffff7ffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0xbU))))) 
                  << 0xbU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0xcU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                             >> 0xcU))))) {
        ++(vlSymsp->__Vcoverage[4060]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffffefffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0xcU))))) 
                  << 0xcU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0xdU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                             >> 0xdU))))) {
        ++(vlSymsp->__Vcoverage[4061]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffffdfffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0xdU))))) 
                  << 0xdU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0xeU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                             >> 0xeU))))) {
        ++(vlSymsp->__Vcoverage[4062]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffffbfffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0xeU))))) 
                  << 0xeU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0xfU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                             >> 0xfU))))) {
        ++(vlSymsp->__Vcoverage[4063]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffff7fffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0xfU))))) 
                  << 0xfU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x10U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x10U))))) {
        ++(vlSymsp->__Vcoverage[4064]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffeffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x10U))))) 
                  << 0x10U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x11U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x11U))))) {
        ++(vlSymsp->__Vcoverage[4065]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffdffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x11U))))) 
                  << 0x11U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x12U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x12U))))) {
        ++(vlSymsp->__Vcoverage[4066]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffffbffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x12U))))) 
                  << 0x12U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x13U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x13U))))) {
        ++(vlSymsp->__Vcoverage[4067]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffff7ffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x13U))))) 
                  << 0x13U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x14U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x14U))))) {
        ++(vlSymsp->__Vcoverage[4068]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffefffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x14U))))) 
                  << 0x14U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x15U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x15U))))) {
        ++(vlSymsp->__Vcoverage[4069]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffdfffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x15U))))) 
                  << 0x15U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x16U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x16U))))) {
        ++(vlSymsp->__Vcoverage[4070]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffffbfffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x16U))))) 
                  << 0x16U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x17U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x17U))))) {
        ++(vlSymsp->__Vcoverage[4071]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffff7fffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x17U))))) 
                  << 0x17U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x18U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x18U))))) {
        ++(vlSymsp->__Vcoverage[4072]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffeffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x18U))))) 
                  << 0x18U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x19U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x19U))))) {
        ++(vlSymsp->__Vcoverage[4073]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffdffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x19U))))) 
                  << 0x19U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x1aU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x1aU))))) {
        ++(vlSymsp->__Vcoverage[4074]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffffbffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x1aU))))) 
                  << 0x1aU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x1bU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x1bU))))) {
        ++(vlSymsp->__Vcoverage[4075]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffff7ffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x1bU))))) 
                  << 0x1bU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x1cU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x1cU))))) {
        ++(vlSymsp->__Vcoverage[4076]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffefffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x1cU))))) 
                  << 0x1cU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x1dU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x1dU))))) {
        ++(vlSymsp->__Vcoverage[4077]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffdfffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x1dU))))) 
                  << 0x1dU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x1eU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x1eU))))) {
        ++(vlSymsp->__Vcoverage[4078]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffffbfffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x1eU))))) 
                  << 0x1eU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x1fU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x1fU))))) {
        ++(vlSymsp->__Vcoverage[4079]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffff7fffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x1fU))))) 
                  << 0x1fU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x20U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x20U))))) {
        ++(vlSymsp->__Vcoverage[4080]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffeffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x20U))))) 
                  << 0x20U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x21U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x21U))))) {
        ++(vlSymsp->__Vcoverage[4081]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffdffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x21U))))) 
                  << 0x21U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x22U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x22U))))) {
        ++(vlSymsp->__Vcoverage[4082]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffffbffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x22U))))) 
                  << 0x22U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x23U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x23U))))) {
        ++(vlSymsp->__Vcoverage[4083]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffff7ffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x23U))))) 
                  << 0x23U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x24U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x24U))))) {
        ++(vlSymsp->__Vcoverage[4084]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffefffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x24U))))) 
                  << 0x24U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x25U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x25U))))) {
        ++(vlSymsp->__Vcoverage[4085]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffdfffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x25U))))) 
                  << 0x25U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x26U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x26U))))) {
        ++(vlSymsp->__Vcoverage[4086]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffffbfffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x26U))))) 
                  << 0x26U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x27U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x27U))))) {
        ++(vlSymsp->__Vcoverage[4087]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffff7fffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x27U))))) 
                  << 0x27U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x28U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x28U))))) {
        ++(vlSymsp->__Vcoverage[4088]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffeffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x28U))))) 
                  << 0x28U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x29U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x29U))))) {
        ++(vlSymsp->__Vcoverage[4089]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffdffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x29U))))) 
                  << 0x29U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x2aU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x2aU))))) {
        ++(vlSymsp->__Vcoverage[4090]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffffbffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x2aU))))) 
                  << 0x2aU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x2bU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x2bU))))) {
        ++(vlSymsp->__Vcoverage[4091]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffff7ffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x2bU))))) 
                  << 0x2bU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x2cU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x2cU))))) {
        ++(vlSymsp->__Vcoverage[4092]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffefffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x2cU))))) 
                  << 0x2cU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x2dU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x2dU))))) {
        ++(vlSymsp->__Vcoverage[4093]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffdfffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x2dU))))) 
                  << 0x2dU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x2eU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x2eU))))) {
        ++(vlSymsp->__Vcoverage[4094]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffffbfffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x2eU))))) 
                  << 0x2eU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x2fU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x2fU))))) {
        ++(vlSymsp->__Vcoverage[4095]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffff7fffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x2fU))))) 
                  << 0x2fU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x30U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x30U))))) {
        ++(vlSymsp->__Vcoverage[4096]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffeffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x30U))))) 
                  << 0x30U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x31U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x31U))))) {
        ++(vlSymsp->__Vcoverage[4097]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffdffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x31U))))) 
                  << 0x31U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x32U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x32U))))) {
        ++(vlSymsp->__Vcoverage[4098]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfffbffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x32U))))) 
                  << 0x32U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x33U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x33U))))) {
        ++(vlSymsp->__Vcoverage[4099]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfff7ffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x33U))))) 
                  << 0x33U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x34U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x34U))))) {
        ++(vlSymsp->__Vcoverage[4100]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffefffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x34U))))) 
                  << 0x34U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x35U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x35U))))) {
        ++(vlSymsp->__Vcoverage[4101]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffdfffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x35U))))) 
                  << 0x35U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x36U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x36U))))) {
        ++(vlSymsp->__Vcoverage[4102]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xffbfffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x36U))))) 
                  << 0x36U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x37U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x37U))))) {
        ++(vlSymsp->__Vcoverage[4103]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xff7fffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x37U))))) 
                  << 0x37U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x38U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x38U))))) {
        ++(vlSymsp->__Vcoverage[4104]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfeffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x38U))))) 
                  << 0x38U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x39U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x39U))))) {
        ++(vlSymsp->__Vcoverage[4105]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfdffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x39U))))) 
                  << 0x39U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x3aU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x3aU))))) {
        ++(vlSymsp->__Vcoverage[4106]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xfbffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x3aU))))) 
                  << 0x3aU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x3bU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x3bU))))) {
        ++(vlSymsp->__Vcoverage[4107]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xf7ffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x3bU))))) 
                  << 0x3bU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x3cU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x3cU))))) {
        ++(vlSymsp->__Vcoverage[4108]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xefffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x3cU))))) 
                  << 0x3cU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x3dU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x3dU))))) {
        ++(vlSymsp->__Vcoverage[4109]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xdfffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x3dU))))) 
                  << 0x3dU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                        >> 0x3eU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
                                              >> 0x3eU))))) {
        ++(vlSymsp->__Vcoverage[4110]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0xbfffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x3eU))))) 
                  << 0x3eU));
    }
    if ((IData)(((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
                 >> 0x3fU))) {
        ++(vlSymsp->__Vcoverage[4111]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r 
            = ((0x7fffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_quot_r) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                                                 >> 0x3fU))))) 
                  << 0x3fU));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_if__DOT__err_saved) 
               ^ (IData)(vlSelf->or1200_if__DOT____Vtogcov__err_saved)))) {
        ++(vlSymsp->__Vcoverage[3484]);
        vlSelf->or1200_if__DOT____Vtogcov__err_saved 
            = ((6U & (IData)(vlSelf->or1200_if__DOT____Vtogcov__err_saved)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_if__DOT__err_saved)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_if__DOT__err_saved) 
               ^ (IData)(vlSelf->or1200_if__DOT____Vtogcov__err_saved)))) {
        ++(vlSymsp->__Vcoverage[3485]);
        vlSelf->or1200_if__DOT____Vtogcov__err_saved 
            = ((5U & (IData)(vlSelf->or1200_if__DOT____Vtogcov__err_saved)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_if__DOT__err_saved)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_if__DOT__err_saved) 
               ^ (IData)(vlSelf->or1200_if__DOT____Vtogcov__err_saved)))) {
        ++(vlSymsp->__Vcoverage[3486]);
        vlSelf->or1200_if__DOT____Vtogcov__err_saved 
            = ((3U & (IData)(vlSelf->or1200_if__DOT____Vtogcov__err_saved)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_if__DOT__err_saved)));
    }
    if ((1U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
               ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3420]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffffffeU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (1U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((2U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
               ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3421]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffffffdU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (2U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((4U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
               ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3422]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffffffbU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (4U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((8U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
               ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3423]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffffff7U & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (8U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                  ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3424]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffffffefU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x10U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                  ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3425]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffffffdfU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x20U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                  ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3426]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffffffbfU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x40U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                  ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3427]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffffff7fU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x80U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                   ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3428]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffffeffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x100U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                   ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3429]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffffdffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x200U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                   ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3430]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffffbffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x400U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                   ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3431]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffff7ffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x800U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                    ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3432]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffffefffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x1000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                    ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3433]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffffdfffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x2000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                    ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3434]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffffbfffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x4000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                    ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3435]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffff7fffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x8000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                     ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3436]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffeffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x10000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                     ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3437]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffdffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x20000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                     ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3438]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfffbffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x40000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                     ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3439]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfff7ffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x80000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                      ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3440]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffefffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x100000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                      ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3441]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffdfffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x200000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                      ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3442]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xffbfffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x400000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                      ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3443]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xff7fffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x800000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                       ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3444]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfeffffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x1000000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                       ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3445]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfdffffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x2000000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                       ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3446]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xfbffffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x4000000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                       ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3447]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xf7ffffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x8000000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                        ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3448]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xefffffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x10000000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                        ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3449]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xdfffffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x20000000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_if__DOT__insn_saved 
                        ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved))) {
        ++(vlSymsp->__Vcoverage[3450]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0xbfffffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x40000000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if (((vlSelf->__PVT__or1200_if__DOT__insn_saved 
          ^ vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3451]);
        vlSelf->or1200_if__DOT____Vtogcov__insn_saved 
            = ((0x7fffffffU & vlSelf->or1200_if__DOT____Vtogcov__insn_saved) 
               | (0x80000000U & vlSelf->__PVT__or1200_if__DOT__insn_saved));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on) 
               ^ (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__waiting_on)))) {
        ++(vlSymsp->__Vcoverage[4386]);
        vlSelf->or1200_freeze__DOT____Vtogcov__waiting_on 
            = ((2U & (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__waiting_on)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on) 
               ^ (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__waiting_on)))) {
        ++(vlSymsp->__Vcoverage[4387]);
        vlSelf->or1200_freeze__DOT____Vtogcov__waiting_on 
            = ((1U & (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__waiting_on)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_freeze__DOT__waiting_on)));
    }
    if (((0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt)) 
         ^ (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_freeze))) {
        ++(vlSymsp->__Vcoverage[4381]);
        vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_freeze 
            = (0U != (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt) 
               ^ (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_cnt)))) {
        ++(vlSymsp->__Vcoverage[4382]);
        vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_cnt 
            = ((6U & (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_cnt)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt) 
               ^ (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_cnt)))) {
        ++(vlSymsp->__Vcoverage[4383]);
        vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_cnt 
            = ((5U & (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_cnt)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt) 
               ^ (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_cnt)))) {
        ++(vlSymsp->__Vcoverage[4384]);
        vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_cnt 
            = ((3U & (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__multicycle_cnt)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_freeze__DOT__multicycle_cnt)));
    }
    if (((IData)(vlSelf->__PVT__or1200_genpc__DOT__genpc_refetch_r) 
         ^ (IData)(vlSelf->or1200_genpc__DOT____Vtogcov__genpc_refetch_r))) {
        ++(vlSymsp->__Vcoverage[3383]);
        vlSelf->or1200_genpc__DOT____Vtogcov__genpc_refetch_r 
            = vlSelf->__PVT__or1200_genpc__DOT__genpc_refetch_r;
    }
    if ((1U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
               ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3452]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffffffeU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (1U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((2U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
               ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3453]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffffffdU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (2U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((4U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
               ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3454]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffffffbU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (4U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((8U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
               ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3455]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffffff7U & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (8U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                  ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3456]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffffffefU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x10U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                  ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3457]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffffffdfU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x20U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                  ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3458]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffffffbfU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x40U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                  ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3459]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffffff7fU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x80U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                   ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3460]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffffeffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x100U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                   ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3461]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffffdffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x200U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                   ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3462]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffffbffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x400U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                   ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3463]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffff7ffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x800U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                    ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3464]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffffefffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x1000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                    ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3465]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffffdfffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x2000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                    ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3466]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffffbfffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x4000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                    ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3467]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffff7fffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x8000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                     ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3468]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffeffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x10000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                     ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3469]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffdffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x20000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                     ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3470]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfffbffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x40000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                     ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3471]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfff7ffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x80000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                      ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3472]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffefffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x100000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                      ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3473]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffdfffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x200000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                      ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3474]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xffbfffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x400000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                      ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3475]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xff7fffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x800000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                       ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3476]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfeffffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x1000000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                       ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3477]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfdffffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x2000000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                       ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3478]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xfbffffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x4000000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                       ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3479]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xf7ffffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x8000000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                        ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3480]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xefffffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x10000000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                        ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3481]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xdfffffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x20000000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_if__DOT__addr_saved 
                        ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved))) {
        ++(vlSymsp->__Vcoverage[3482]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0xbfffffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x40000000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if (((vlSelf->__PVT__or1200_if__DOT__addr_saved 
          ^ vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3483]);
        vlSelf->or1200_if__DOT____Vtogcov__addr_saved 
            = ((0x7fffffffU & vlSelf->or1200_if__DOT____Vtogcov__addr_saved) 
               | (0x80000000U & vlSelf->__PVT__or1200_if__DOT__addr_saved));
    }
    if (((IData)(vlSelf->__PVT__or1200_if__DOT__saved) 
         ^ (IData)(vlSelf->or1200_if__DOT____Vtogcov__saved))) {
        ++(vlSymsp->__Vcoverage[3487]);
        vlSelf->or1200_if__DOT____Vtogcov__saved = vlSelf->__PVT__or1200_if__DOT__saved;
    }
    if (((IData)(vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r) 
         ^ (IData)(vlSelf->or1200_freeze__DOT____Vtogcov__flushpipe_r))) {
        ++(vlSymsp->__Vcoverage[4385]);
        vlSelf->or1200_freeze__DOT____Vtogcov__flushpipe_r 
            = vlSelf->__PVT__or1200_freeze__DOT__flushpipe_r;
    }
    if (((IData)(vlSelf->__PVT__wbforw_valid) ^ (IData)(vlSelf->__Vtogcov__wbforw_valid))) {
        ++(vlSymsp->__Vcoverage[2927]);
        vlSelf->__Vtogcov__wbforw_valid = vlSelf->__PVT__wbforw_valid;
    }
    if (((IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b) 
         ^ (IData)(vlSelf->or1200_operandmuxes__DOT____Vtogcov__saved_b))) {
        ++(vlSymsp->__Vcoverage[3516]);
        vlSelf->or1200_operandmuxes__DOT____Vtogcov__saved_b 
            = vlSelf->__PVT__or1200_operandmuxes__DOT__saved_b;
    }
    if (((IData)(vlSelf->__PVT__except_align) ^ (IData)(vlSelf->__Vtogcov__except_align))) {
        ++(vlSymsp->__Vcoverage[3281]);
        vlSelf->__Vtogcov__except_align = vlSelf->__PVT__except_align;
    }
    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select)))) {
        ++(vlSymsp->__Vcoverage[3415]);
    }
    if (vlSelf->__PVT__or1200_genpc__DOT__pcreg_select) {
        ++(vlSymsp->__Vcoverage[3414]);
        vlSelf->__PVT__or1200_genpc__DOT__pcreg = 0x40U;
    } else {
        vlSelf->__PVT__or1200_genpc__DOT__pcreg = vlSelf->__PVT__or1200_genpc__DOT__pcreg_default;
    }
    if (((IData)(vlSelf->__PVT__or1200_genpc__DOT__pcreg_select) 
         ^ (IData)(vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_select))) {
        ++(vlSymsp->__Vcoverage[3320]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_select 
            = vlSelf->__PVT__or1200_genpc__DOT__pcreg_select;
    }
    if ((1U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3290]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffffffeU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (1U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((2U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3291]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffffffdU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (2U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((4U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3292]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffffffbU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (4U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((8U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3293]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffffff7U & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (8U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3294]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fffffefU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x10U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3295]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fffffdfU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x20U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3296]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fffffbfU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x40U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3297]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fffff7fU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x80U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3298]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffffeffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x100U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3299]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffffdffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x200U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3300]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffffbffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x400U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3301]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffff7ffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x800U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3302]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fffefffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x1000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3303]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fffdfffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x2000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3304]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fffbfffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x4000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3305]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fff7fffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x8000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3306]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffeffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x10000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3307]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffdffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x20000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3308]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ffbffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x40000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3309]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3ff7ffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x80000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3310]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fefffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x100000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3311]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fdfffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x200000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3312]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3fbfffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x400000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3313]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3f7fffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x800000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3314]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3effffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x1000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3315]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3dffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x2000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3316]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x3bffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x4000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3317]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x37ffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x8000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                        ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3318]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x2fffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x10000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg_default 
                        ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default))) {
        ++(vlSymsp->__Vcoverage[3319]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default 
            = ((0x1fffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg_default) 
               | (0x20000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg_default));
    }
    if ((8U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
        if ((4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
            if ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                if ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                    ++(vlSymsp->__Vcoverage[4291]);
                }
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                    ++(vlSymsp->__Vcoverage[4291]);
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                if ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                    ++(vlSymsp->__Vcoverage[4291]);
                }
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                          >> 1U)))) {
                ++(vlSymsp->__Vcoverage[4291]);
            }
        }
        ++(vlSymsp->__Vcoverage[4334]);
    }
    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                  >> 3U)))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                          >> 1U)))) {
                ++(vlSymsp->__Vcoverage[4291]);
                ++(vlSymsp->__Vcoverage[4334]);
            }
            if ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                if ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                    ++(vlSymsp->__Vcoverage[4331]);
                }
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)))) {
                    ++(vlSymsp->__Vcoverage[4330]);
                }
            }
        }
        if ((4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)))) {
                    ++(vlSymsp->__Vcoverage[4332]);
                }
                if ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                    ++(vlSymsp->__Vcoverage[4333]);
                }
            }
            if ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                ++(vlSymsp->__Vcoverage[4334]);
            }
        }
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
               ^ (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op)))) {
        ++(vlSymsp->__Vcoverage[4253]);
        vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op 
            = ((0xeU & (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
               ^ (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op)))) {
        ++(vlSymsp->__Vcoverage[4254]);
        vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op 
            = ((0xdU & (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
               ^ (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op)))) {
        ++(vlSymsp->__Vcoverage[4255]);
        vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op 
            = ((0xbU & (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
               ^ (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op)))) {
        ++(vlSymsp->__Vcoverage[4256]);
        vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op 
            = ((7U & (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__ex_lsu_op)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r) 
               ^ (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__dcpu_adr_r)))) {
        ++(vlSymsp->__Vcoverage[4260]);
        vlSelf->or1200_lsu__DOT____Vtogcov__dcpu_adr_r 
            = ((6U & (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__dcpu_adr_r)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r) 
               ^ (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__dcpu_adr_r)))) {
        ++(vlSymsp->__Vcoverage[4261]);
        vlSelf->or1200_lsu__DOT____Vtogcov__dcpu_adr_r 
            = ((5U & (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__dcpu_adr_r)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r) 
               ^ (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__dcpu_adr_r)))) {
        ++(vlSymsp->__Vcoverage[4262]);
        vlSelf->or1200_lsu__DOT____Vtogcov__dcpu_adr_r 
            = ((3U & (IData)(vlSelf->or1200_lsu__DOT____Vtogcov__dcpu_adr_r)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r)));
    }
    if (((IData)(vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a) 
         ^ (IData)(vlSelf->or1200_operandmuxes__DOT____Vtogcov__saved_a))) {
        ++(vlSymsp->__Vcoverage[3515]);
        vlSelf->or1200_operandmuxes__DOT____Vtogcov__saved_a 
            = vlSelf->__PVT__or1200_operandmuxes__DOT__saved_a;
    }
    if ((1U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2928]);
        vlSelf->__Vtogcov__operand_a = ((0xfffffffeU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (1U & vlSelf->__PVT__operand_a));
    }
    if ((2U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2929]);
        vlSelf->__Vtogcov__operand_a = ((0xfffffffdU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (2U & vlSelf->__PVT__operand_a));
    }
    if ((4U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2930]);
        vlSelf->__Vtogcov__operand_a = ((0xfffffffbU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (4U & vlSelf->__PVT__operand_a));
    }
    if ((8U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2931]);
        vlSelf->__Vtogcov__operand_a = ((0xfffffff7U 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (8U & vlSelf->__PVT__operand_a));
    }
    if ((0x10U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2932]);
        vlSelf->__Vtogcov__operand_a = ((0xffffffefU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x10U & vlSelf->__PVT__operand_a));
    }
    if ((0x20U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2933]);
        vlSelf->__Vtogcov__operand_a = ((0xffffffdfU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x20U & vlSelf->__PVT__operand_a));
    }
    if ((0x40U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2934]);
        vlSelf->__Vtogcov__operand_a = ((0xffffffbfU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x40U & vlSelf->__PVT__operand_a));
    }
    if ((0x80U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2935]);
        vlSelf->__Vtogcov__operand_a = ((0xffffff7fU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x80U & vlSelf->__PVT__operand_a));
    }
    if ((0x100U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2936]);
        vlSelf->__Vtogcov__operand_a = ((0xfffffeffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x100U & vlSelf->__PVT__operand_a));
    }
    if ((0x200U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2937]);
        vlSelf->__Vtogcov__operand_a = ((0xfffffdffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x200U & vlSelf->__PVT__operand_a));
    }
    if ((0x400U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2938]);
        vlSelf->__Vtogcov__operand_a = ((0xfffffbffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x400U & vlSelf->__PVT__operand_a));
    }
    if ((0x800U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2939]);
        vlSelf->__Vtogcov__operand_a = ((0xfffff7ffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x800U & vlSelf->__PVT__operand_a));
    }
    if ((0x1000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2940]);
        vlSelf->__Vtogcov__operand_a = ((0xffffefffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x1000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x2000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2941]);
        vlSelf->__Vtogcov__operand_a = ((0xffffdfffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x2000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x4000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2942]);
        vlSelf->__Vtogcov__operand_a = ((0xffffbfffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x4000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x8000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2943]);
        vlSelf->__Vtogcov__operand_a = ((0xffff7fffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x8000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x10000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2944]);
        vlSelf->__Vtogcov__operand_a = ((0xfffeffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x10000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x20000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2945]);
        vlSelf->__Vtogcov__operand_a = ((0xfffdffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x20000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x40000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2946]);
        vlSelf->__Vtogcov__operand_a = ((0xfffbffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x40000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x80000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2947]);
        vlSelf->__Vtogcov__operand_a = ((0xfff7ffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x80000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x100000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2948]);
        vlSelf->__Vtogcov__operand_a = ((0xffefffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x100000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x200000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2949]);
        vlSelf->__Vtogcov__operand_a = ((0xffdfffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x200000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x400000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2950]);
        vlSelf->__Vtogcov__operand_a = ((0xffbfffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x400000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x800000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2951]);
        vlSelf->__Vtogcov__operand_a = ((0xff7fffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x800000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x1000000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2952]);
        vlSelf->__Vtogcov__operand_a = ((0xfeffffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x1000000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x2000000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2953]);
        vlSelf->__Vtogcov__operand_a = ((0xfdffffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x2000000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x4000000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2954]);
        vlSelf->__Vtogcov__operand_a = ((0xfbffffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x4000000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x8000000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2955]);
        vlSelf->__Vtogcov__operand_a = ((0xf7ffffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x8000000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x10000000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2956]);
        vlSelf->__Vtogcov__operand_a = ((0xefffffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x10000000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x20000000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2957]);
        vlSelf->__Vtogcov__operand_a = ((0xdfffffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x20000000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if ((0x40000000U & (vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a))) {
        ++(vlSymsp->__Vcoverage[2958]);
        vlSelf->__Vtogcov__operand_a = ((0xbfffffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x40000000U 
                                           & vlSelf->__PVT__operand_a));
    }
    if (((vlSelf->__PVT__operand_a ^ vlSelf->__Vtogcov__operand_a) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2959]);
        vlSelf->__Vtogcov__operand_a = ((0x7fffffffU 
                                         & vlSelf->__Vtogcov__operand_a) 
                                        | (0x80000000U 
                                           & vlSelf->__PVT__operand_a));
    }
    vlSelf->__PVT__or1200_alu__DOT__result_and = (vlSelf->__PVT__operand_a 
                                                  & vlSelf->__PVT__operand_b);
    if ((1U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3321]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffffffeU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (1U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((2U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3322]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffffffdU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (2U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((4U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3323]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffffffbU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (4U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((8U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
               ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3324]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffffff7U & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (8U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3325]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fffffefU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x10U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3326]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fffffdfU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x20U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3327]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fffffbfU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x40U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                  ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3328]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fffff7fU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x80U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3329]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffffeffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x100U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3330]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffffdffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x200U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3331]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffffbffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x400U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                   ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3332]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffff7ffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x800U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3333]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fffefffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x1000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3334]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fffdfffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x2000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3335]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fffbfffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x4000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                    ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3336]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fff7fffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x8000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3337]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffeffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x10000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3338]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffdffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x20000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3339]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ffbffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x40000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                     ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3340]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3ff7ffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x80000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3341]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fefffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x100000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3342]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fdfffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x200000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3343]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3fbfffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x400000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                      ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3344]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3f7fffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x800000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3345]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3effffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x1000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3346]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3dffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x2000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3347]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x3bffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x4000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                       ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3348]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x37ffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x8000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                        ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3349]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x2fffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x10000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_genpc__DOT__pcreg 
                        ^ vlSelf->or1200_genpc__DOT____Vtogcov__pcreg))) {
        ++(vlSymsp->__Vcoverage[3350]);
        vlSelf->or1200_genpc__DOT____Vtogcov__pcreg 
            = ((0x1fffffffU & vlSelf->or1200_genpc__DOT____Vtogcov__pcreg) 
               | (0x20000000U & vlSelf->__PVT__or1200_genpc__DOT__pcreg));
    }
    if ((1U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3700]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffffffeU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (1U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((2U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3701]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffffffdU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (2U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((4U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3702]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffffffbU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (4U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((8U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3703]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffffff7U & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (8U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3704]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffffffefU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x10U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3705]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffffffdfU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x20U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3706]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffffffbfU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x40U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3707]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffffff7fU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x80U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3708]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffffeffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x100U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3709]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffffdffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x200U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3710]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffffbffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x400U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3711]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffff7ffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x800U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3712]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffffefffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x1000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3713]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffffdfffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x2000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3714]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffffbfffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x4000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3715]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffff7fffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x8000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3716]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffeffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x10000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3717]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffdffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x20000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3718]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfffbffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x40000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3719]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfff7ffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x80000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3720]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffefffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x100000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3721]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffdfffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x200000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3722]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xffbfffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x400000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3723]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xff7fffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x800000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3724]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfeffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x1000000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3725]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfdffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x2000000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3726]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xfbffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x4000000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3727]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xf7ffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x8000000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3728]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xefffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x10000000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3729]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xdfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x20000000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_alu__DOT__result_and 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and))) {
        ++(vlSymsp->__Vcoverage[3730]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0xbfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x40000000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if (((vlSelf->__PVT__or1200_alu__DOT__result_and 
          ^ vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3731]);
        vlSelf->or1200_alu__DOT____Vtogcov__result_and 
            = ((0x7fffffffU & vlSelf->or1200_alu__DOT____Vtogcov__result_and) 
               | (0x80000000U & vlSelf->__PVT__or1200_alu__DOT__result_and));
    }
    if (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__ex_freeze_r))) {
        ++(vlSymsp->__Vcoverage[3844]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__ex_freeze_r 
            = vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r;
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1) 
               ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod)))) {
        ++(vlSymsp->__Vcoverage[3912]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffffffeULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | (IData)((IData)((1U & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1)))));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 1U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                           >> 1U))))) {
        ++(vlSymsp->__Vcoverage[3913]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffffffdULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 1U))))) 
                  << 1U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 2U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                           >> 2U))))) {
        ++(vlSymsp->__Vcoverage[3914]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffffffbULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 2U))))) 
                  << 2U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 3U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                           >> 3U))))) {
        ++(vlSymsp->__Vcoverage[3915]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffffff7ULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 3U))))) 
                  << 3U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 4U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                           >> 4U))))) {
        ++(vlSymsp->__Vcoverage[3916]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffffffefULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 4U))))) 
                  << 4U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 5U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                           >> 5U))))) {
        ++(vlSymsp->__Vcoverage[3917]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffffffdfULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 5U))))) 
                  << 5U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 6U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                           >> 6U))))) {
        ++(vlSymsp->__Vcoverage[3918]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffffffbfULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 6U))))) 
                  << 6U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 7U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                           >> 7U))))) {
        ++(vlSymsp->__Vcoverage[3919]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffffff7fULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 7U))))) 
                  << 7U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 8U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                           >> 8U))))) {
        ++(vlSymsp->__Vcoverage[3920]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffffeffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 8U))))) 
                  << 8U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 9U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                           >> 9U))))) {
        ++(vlSymsp->__Vcoverage[3921]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffffdffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 9U))))) 
                  << 9U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0xaU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                             >> 0xaU))))) {
        ++(vlSymsp->__Vcoverage[3922]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffffbffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0xaU))))) 
                  << 0xaU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0xbU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                             >> 0xbU))))) {
        ++(vlSymsp->__Vcoverage[3923]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffff7ffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0xbU))))) 
                  << 0xbU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0xcU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                             >> 0xcU))))) {
        ++(vlSymsp->__Vcoverage[3924]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffffefffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0xcU))))) 
                  << 0xcU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0xdU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                             >> 0xdU))))) {
        ++(vlSymsp->__Vcoverage[3925]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffffdfffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0xdU))))) 
                  << 0xdU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0xeU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                             >> 0xeU))))) {
        ++(vlSymsp->__Vcoverage[3926]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffffbfffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0xeU))))) 
                  << 0xeU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0xfU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                             >> 0xfU))))) {
        ++(vlSymsp->__Vcoverage[3927]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffff7fffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0xfU))))) 
                  << 0xfU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x10U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x10U))))) {
        ++(vlSymsp->__Vcoverage[3928]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffeffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x10U))))) 
                  << 0x10U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x11U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x11U))))) {
        ++(vlSymsp->__Vcoverage[3929]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffdffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x11U))))) 
                  << 0x11U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x12U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x12U))))) {
        ++(vlSymsp->__Vcoverage[3930]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffffbffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x12U))))) 
                  << 0x12U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x13U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x13U))))) {
        ++(vlSymsp->__Vcoverage[3931]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffff7ffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x13U))))) 
                  << 0x13U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x14U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x14U))))) {
        ++(vlSymsp->__Vcoverage[3932]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffefffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x14U))))) 
                  << 0x14U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x15U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x15U))))) {
        ++(vlSymsp->__Vcoverage[3933]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffdfffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x15U))))) 
                  << 0x15U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x16U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x16U))))) {
        ++(vlSymsp->__Vcoverage[3934]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffffbfffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x16U))))) 
                  << 0x16U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x17U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x17U))))) {
        ++(vlSymsp->__Vcoverage[3935]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffff7fffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x17U))))) 
                  << 0x17U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x18U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x18U))))) {
        ++(vlSymsp->__Vcoverage[3936]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffeffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x18U))))) 
                  << 0x18U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x19U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x19U))))) {
        ++(vlSymsp->__Vcoverage[3937]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffdffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x19U))))) 
                  << 0x19U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x1aU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x1aU))))) {
        ++(vlSymsp->__Vcoverage[3938]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffffbffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x1aU))))) 
                  << 0x1aU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x1bU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x1bU))))) {
        ++(vlSymsp->__Vcoverage[3939]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffff7ffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x1bU))))) 
                  << 0x1bU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x1cU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x1cU))))) {
        ++(vlSymsp->__Vcoverage[3940]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffefffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x1cU))))) 
                  << 0x1cU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x1dU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x1dU))))) {
        ++(vlSymsp->__Vcoverage[3941]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffdfffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x1dU))))) 
                  << 0x1dU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x1eU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x1eU))))) {
        ++(vlSymsp->__Vcoverage[3942]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffffbfffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x1eU))))) 
                  << 0x1eU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x1fU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x1fU))))) {
        ++(vlSymsp->__Vcoverage[3943]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffff7fffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x1fU))))) 
                  << 0x1fU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x20U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x20U))))) {
        ++(vlSymsp->__Vcoverage[3944]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffeffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x20U))))) 
                  << 0x20U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x21U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x21U))))) {
        ++(vlSymsp->__Vcoverage[3945]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffdffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x21U))))) 
                  << 0x21U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x22U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x22U))))) {
        ++(vlSymsp->__Vcoverage[3946]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffffbffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x22U))))) 
                  << 0x22U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x23U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x23U))))) {
        ++(vlSymsp->__Vcoverage[3947]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffff7ffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x23U))))) 
                  << 0x23U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x24U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x24U))))) {
        ++(vlSymsp->__Vcoverage[3948]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffefffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x24U))))) 
                  << 0x24U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x25U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x25U))))) {
        ++(vlSymsp->__Vcoverage[3949]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffdfffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x25U))))) 
                  << 0x25U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x26U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x26U))))) {
        ++(vlSymsp->__Vcoverage[3950]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffffbfffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x26U))))) 
                  << 0x26U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x27U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x27U))))) {
        ++(vlSymsp->__Vcoverage[3951]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffff7fffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x27U))))) 
                  << 0x27U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x28U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x28U))))) {
        ++(vlSymsp->__Vcoverage[3952]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffeffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x28U))))) 
                  << 0x28U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x29U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x29U))))) {
        ++(vlSymsp->__Vcoverage[3953]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffdffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x29U))))) 
                  << 0x29U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x2aU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x2aU))))) {
        ++(vlSymsp->__Vcoverage[3954]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffffbffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x2aU))))) 
                  << 0x2aU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x2bU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x2bU))))) {
        ++(vlSymsp->__Vcoverage[3955]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffff7ffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x2bU))))) 
                  << 0x2bU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x2cU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x2cU))))) {
        ++(vlSymsp->__Vcoverage[3956]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffefffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x2cU))))) 
                  << 0x2cU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x2dU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x2dU))))) {
        ++(vlSymsp->__Vcoverage[3957]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffdfffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x2dU))))) 
                  << 0x2dU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x2eU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x2eU))))) {
        ++(vlSymsp->__Vcoverage[3958]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffffbfffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x2eU))))) 
                  << 0x2eU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x2fU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x2fU))))) {
        ++(vlSymsp->__Vcoverage[3959]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffff7fffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x2fU))))) 
                  << 0x2fU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x30U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x30U))))) {
        ++(vlSymsp->__Vcoverage[3960]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffeffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x30U))))) 
                  << 0x30U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x31U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x31U))))) {
        ++(vlSymsp->__Vcoverage[3961]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffdffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x31U))))) 
                  << 0x31U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x32U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x32U))))) {
        ++(vlSymsp->__Vcoverage[3962]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfffbffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x32U))))) 
                  << 0x32U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x33U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x33U))))) {
        ++(vlSymsp->__Vcoverage[3963]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfff7ffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x33U))))) 
                  << 0x33U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x34U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x34U))))) {
        ++(vlSymsp->__Vcoverage[3964]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffefffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x34U))))) 
                  << 0x34U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x35U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x35U))))) {
        ++(vlSymsp->__Vcoverage[3965]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffdfffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x35U))))) 
                  << 0x35U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x36U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x36U))))) {
        ++(vlSymsp->__Vcoverage[3966]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xffbfffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x36U))))) 
                  << 0x36U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x37U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x37U))))) {
        ++(vlSymsp->__Vcoverage[3967]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xff7fffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x37U))))) 
                  << 0x37U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x38U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x38U))))) {
        ++(vlSymsp->__Vcoverage[3968]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfeffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x38U))))) 
                  << 0x38U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x39U)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x39U))))) {
        ++(vlSymsp->__Vcoverage[3969]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfdffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x39U))))) 
                  << 0x39U));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x3aU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x3aU))))) {
        ++(vlSymsp->__Vcoverage[3970]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xfbffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x3aU))))) 
                  << 0x3aU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x3bU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x3bU))))) {
        ++(vlSymsp->__Vcoverage[3971]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xf7ffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x3bU))))) 
                  << 0x3bU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x3cU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x3cU))))) {
        ++(vlSymsp->__Vcoverage[3972]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xefffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x3cU))))) 
                  << 0x3cU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x3dU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x3dU))))) {
        ++(vlSymsp->__Vcoverage[3973]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xdfffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x3dU))))) 
                  << 0x3dU));
    }
    if ((1U & ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                        >> 0x3eU)) ^ (IData)((vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
                                              >> 0x3eU))))) {
        ++(vlSymsp->__Vcoverage[3974]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0xbfffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x3eU))))) 
                  << 0x3eU));
    }
    if ((IData)(((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
                 >> 0x3fU))) {
        ++(vlSymsp->__Vcoverage[3975]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod 
            = ((0x7fffffffffffffffULL & vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_prod) 
               | ((QData)((IData)((1U & (IData)((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__p1 
                                                 >> 0x3fU))))) 
                  << 0x3fU));
    }
    if ((1U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
               ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4181]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffffffeU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (1U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((2U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
               ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4182]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffffffdU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (2U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((4U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
               ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4183]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffffffbU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (4U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((8U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
               ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4184]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffffff7U & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (8U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                  ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4185]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffffffefU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x10U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                  ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4186]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffffffdfU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x20U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                  ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4187]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffffffbfU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x40U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                  ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4188]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffffff7fU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x80U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                   ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4189]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffffeffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x100U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                   ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4190]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffffdffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x200U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                   ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4191]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffffbffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x400U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                   ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4192]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffff7ffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x800U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                    ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4193]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffffefffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x1000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                    ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4194]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffffdfffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x2000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                    ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4195]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffffbfffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x4000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                    ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4196]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffff7fffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x8000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                     ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4197]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffeffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x10000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                     ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4198]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffdffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x20000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                     ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4199]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfffbffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x40000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                     ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4200]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfff7ffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x80000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                      ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4201]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffefffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x100000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                      ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4202]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffdfffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x200000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                      ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4203]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xffbfffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x400000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                      ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4204]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xff7fffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x800000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                       ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4205]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfeffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x1000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                       ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4206]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfdffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x2000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                       ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4207]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xfbffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x4000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                       ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4208]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xf7ffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x8000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                        ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4209]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xefffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x10000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                        ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4210]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xdfffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x20000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
                        ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved))) {
        ++(vlSymsp->__Vcoverage[4211]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0xbfffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x40000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if (((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved 
          ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4212]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved 
            = ((0x7fffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__X_saved) 
               | (0x80000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__X_saved));
    }
    if ((1U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
               ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4213]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffffffeU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (1U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((2U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
               ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4214]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffffffdU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (2U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((4U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
               ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4215]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffffffbU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (4U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((8U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
               ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4216]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffffff7U & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (8U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                  ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4217]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffffffefU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x10U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                  ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4218]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffffffdfU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x20U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                  ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4219]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffffffbfU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x40U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                  ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4220]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffffff7fU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x80U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                   ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4221]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffffeffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x100U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                   ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4222]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffffdffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x200U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                   ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4223]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffffbffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x400U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                   ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4224]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffff7ffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x800U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                    ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4225]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffffefffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x1000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                    ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4226]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffffdfffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x2000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                    ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4227]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffffbfffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x4000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                    ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4228]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffff7fffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x8000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                     ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4229]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffeffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x10000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                     ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4230]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffdffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x20000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                     ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4231]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfffbffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x40000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                     ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4232]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfff7ffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x80000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                      ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4233]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffefffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x100000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                      ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4234]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffdfffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x200000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                      ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4235]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xffbfffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x400000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                      ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4236]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xff7fffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x800000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                       ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4237]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfeffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x1000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                       ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4238]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfdffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x2000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                       ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4239]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xfbffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x4000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                       ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4240]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xf7ffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x8000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                        ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4241]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xefffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x10000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                        ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4242]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xdfffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x20000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
                        ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved))) {
        ++(vlSymsp->__Vcoverage[4243]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0xbfffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x40000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
    if (((vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved 
          ^ vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4244]);
        vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved 
            = ((0x7fffffffU & vlSelf->or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT____Vtogcov__Y_saved) 
               | (0x80000000U & vlSelf->__PVT__or1200_mult_mac__DOT__or1200_gmultp2_32x32__DOT__Y_saved));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__1(Vor1200_top_or1200_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_cpu___sequent__TOP__or1200_top__or1200_cpu__1\n"); );
    // Init
    CData/*0:0*/ __PVT__ov_we_alu;
    CData/*0:0*/ __PVT__ov_we_mult_mac;
    IData/*31:0*/ __PVT__or1200_alu__DOT__comp_a;
    IData/*31:0*/ __PVT__or1200_alu__DOT__comp_b;
    CData/*0:0*/ __PVT__or1200_mult_mac__DOT__mul_stall;
    CData/*0:0*/ __PVT__or1200_mult_mac__DOT__div_stall;
    CData/*7:0*/ __PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh;
    CData/*7:0*/ __PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl;
    CData/*7:0*/ __PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh;
    // Body
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
               ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2706]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffffffeU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (1U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
               ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2707]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffffffdU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (2U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
               ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2708]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffffffbU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (4U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
               ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2709]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffffff7U 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (8U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                  ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2710]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fffffefU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x10U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                  ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2711]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fffffdfU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x20U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                  ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2712]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fffffbfU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x40U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                  ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2713]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fffff7fU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x80U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                   ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2714]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffffeffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x100U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                   ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2715]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffffdffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x200U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                   ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2716]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffffbffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x400U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                   ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2717]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffff7ffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x800U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                    ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2718]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fffefffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x1000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                    ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2719]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fffdfffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x2000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                    ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2720]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fffbfffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x4000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                    ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2721]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fff7fffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x8000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                     ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2722]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffeffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x10000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                     ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2723]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffdffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x20000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                     ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2724]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ffbffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x40000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                     ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2725]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3ff7ffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x80000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                      ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2726]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fefffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x100000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                      ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2727]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fdfffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x200000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                      ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2728]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3fbfffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x400000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                      ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2729]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3f7fffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x800000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                       ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2730]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3effffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x1000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                       ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2731]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3dffffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x2000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                       ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2732]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x3bffffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x4000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                       ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2733]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x37ffffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x8000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                        ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2734]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x2fffffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x10000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget 
                        ^ vlSelf->__Vtogcov__ex_branch_addrtarget))) {
        ++(vlSymsp->__Vcoverage[2735]);
        vlSelf->__Vtogcov__ex_branch_addrtarget = (
                                                   (0x1fffffffU 
                                                    & vlSelf->__Vtogcov__ex_branch_addrtarget) 
                                                   | (0x20000000U 
                                                      & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_addrtarget));
    }
    if ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))) {
        ++(vlSymsp->__Vcoverage[4379]);
    }
    if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
                  >> 3U)))) {
        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))) {
                ++(vlSymsp->__Vcoverage[4376]);
            }
            if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
                          >> 1U)))) {
                ++(vlSymsp->__Vcoverage[4375]);
            }
        }
        if ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))) {
            if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op))) {
                ++(vlSymsp->__Vcoverage[4378]);
            }
            if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
                          >> 1U)))) {
                ++(vlSymsp->__Vcoverage[4377]);
            }
        }
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
               ^ (IData)(vlSelf->__Vtogcov__rfwb_op)))) {
        ++(vlSymsp->__Vcoverage[2763]);
        vlSelf->__Vtogcov__rfwb_op = ((0xeU & (IData)(vlSelf->__Vtogcov__rfwb_op)) 
                                      | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
               ^ (IData)(vlSelf->__Vtogcov__rfwb_op)))) {
        ++(vlSymsp->__Vcoverage[2764]);
        vlSelf->__Vtogcov__rfwb_op = ((0xdU & (IData)(vlSelf->__Vtogcov__rfwb_op)) 
                                      | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
               ^ (IData)(vlSelf->__Vtogcov__rfwb_op)))) {
        ++(vlSymsp->__Vcoverage[2765]);
        vlSelf->__Vtogcov__rfwb_op = ((0xbU & (IData)(vlSelf->__Vtogcov__rfwb_op)) 
                                      | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op) 
               ^ (IData)(vlSelf->__Vtogcov__rfwb_op)))) {
        ++(vlSymsp->__Vcoverage[2766]);
        vlSelf->__Vtogcov__rfwb_op = ((7U & (IData)(vlSelf->__Vtogcov__rfwb_op)) 
                                      | (8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op)));
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap) 
         ^ (IData)(vlSelf->__Vtogcov__sig_trap))) {
        ++(vlSymsp->__Vcoverage[3208]);
        vlSelf->__Vtogcov__sig_trap = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall) 
         ^ (IData)(vlSelf->__Vtogcov__sig_syscall))) {
        ++(vlSymsp->__Vcoverage[3207]);
        vlSelf->__Vtogcov__sig_syscall = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall;
    }
    if ((0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
        if ((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
            ++(vlSymsp->__Vcoverage[3825]);
        }
        if ((1U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
            ++(vlSymsp->__Vcoverage[3826]);
        }
    }
    if ((0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
        ++(vlSymsp->__Vcoverage[3824]);
        vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
            = (vlSelf->__PVT__operand_a << (0x1fU & vlSelf->__PVT__operand_b));
    } else {
        vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
            = ((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                ? (vlSelf->__PVT__operand_a >> (0x1fU 
                                                & vlSelf->__PVT__operand_b))
                : (((0x1fU >= (0x3fU & ((IData)(0x20U) 
                                        - (0x1fU & vlSelf->__PVT__operand_b))))
                     ? ((- (IData)((vlSelf->__PVT__operand_a 
                                    >> 0x1fU))) << 
                        (0x3fU & ((IData)(0x20U) - 
                                  (0x1fU & vlSelf->__PVT__operand_b))))
                     : 0U) | (vlSelf->__PVT__operand_a 
                              >> (0x1fU & vlSelf->__PVT__operand_b))));
    }
    if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2) 
                  >> 3U)))) {
        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
                if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2)))) {
                    ++(vlSymsp->__Vcoverage[3838]);
                }
                if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
                    ++(vlSymsp->__Vcoverage[3839]);
                }
            }
            if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
                    ++(vlSymsp->__Vcoverage[3837]);
                }
                if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2)))) {
                    ++(vlSymsp->__Vcoverage[3836]);
                }
            }
        }
        if ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
            ++(vlSymsp->__Vcoverage[3840]);
        }
    }
    if ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
        ++(vlSymsp->__Vcoverage[3840]);
        vlSelf->__PVT__or1200_alu__DOT__extended = vlSelf->__PVT__operand_a;
    } else {
        vlSelf->__PVT__or1200_alu__DOT__extended = 
            ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
              ? vlSelf->__PVT__operand_a : ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                             ? ((1U 
                                                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))
                                                 ? 
                                                (0xffU 
                                                 & vlSelf->__PVT__operand_a)
                                                 : 
                                                (0xffffU 
                                                 & vlSelf->__PVT__operand_a))
                                             : ((1U 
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
                                                    & vlSelf->__PVT__operand_a)))));
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2) 
               ^ (IData)(vlSelf->__Vtogcov__alu_op2)))) {
        ++(vlSymsp->__Vcoverage[2741]);
        vlSelf->__Vtogcov__alu_op2 = ((0xeU & (IData)(vlSelf->__Vtogcov__alu_op2)) 
                                      | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2) 
               ^ (IData)(vlSelf->__Vtogcov__alu_op2)))) {
        ++(vlSymsp->__Vcoverage[2742]);
        vlSelf->__Vtogcov__alu_op2 = ((0xdU & (IData)(vlSelf->__Vtogcov__alu_op2)) 
                                      | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2) 
               ^ (IData)(vlSelf->__Vtogcov__alu_op2)))) {
        ++(vlSymsp->__Vcoverage[2743]);
        vlSelf->__Vtogcov__alu_op2 = ((0xbU & (IData)(vlSelf->__Vtogcov__alu_op2)) 
                                      | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2) 
               ^ (IData)(vlSelf->__Vtogcov__alu_op2)))) {
        ++(vlSymsp->__Vcoverage[2744]);
        vlSelf->__Vtogcov__alu_op2 = ((7U & (IData)(vlSelf->__Vtogcov__alu_op2)) 
                                      | (8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2)));
    }
    if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) 
                  >> 2U)))) {
        if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))) {
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op)))) {
                ++(vlSymsp->__Vcoverage[3830]);
            }
            if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))) {
                ++(vlSymsp->__Vcoverage[3831]);
            }
        }
        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) 
                      >> 1U)))) {
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op)))) {
                ++(vlSymsp->__Vcoverage[3828]);
            }
            if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))) {
                ++(vlSymsp->__Vcoverage[3829]);
            }
        }
    }
    if ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))) {
        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) 
                      >> 1U)))) {
            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op)))) {
                ++(vlSymsp->__Vcoverage[3832]);
            }
            if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))) {
                ++(vlSymsp->__Vcoverage[3833]);
            }
        }
        if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op))) {
            ++(vlSymsp->__Vcoverage[3834]);
        }
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) 
               ^ (IData)(vlSelf->__Vtogcov__comp_op)))) {
        ++(vlSymsp->__Vcoverage[2745]);
        vlSelf->__Vtogcov__comp_op = ((0xeU & (IData)(vlSelf->__Vtogcov__comp_op)) 
                                      | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) 
               ^ (IData)(vlSelf->__Vtogcov__comp_op)))) {
        ++(vlSymsp->__Vcoverage[2746]);
        vlSelf->__Vtogcov__comp_op = ((0xdU & (IData)(vlSelf->__Vtogcov__comp_op)) 
                                      | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) 
               ^ (IData)(vlSelf->__Vtogcov__comp_op)))) {
        ++(vlSymsp->__Vcoverage[2747]);
        vlSelf->__Vtogcov__comp_op = ((0xbU & (IData)(vlSelf->__Vtogcov__comp_op)) 
                                      | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) 
               ^ (IData)(vlSelf->__Vtogcov__comp_op)))) {
        ++(vlSymsp->__Vcoverage[2748]);
        vlSelf->__Vtogcov__comp_op = ((7U & (IData)(vlSelf->__Vtogcov__comp_op)) 
                                      | (8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op)));
    }
    __PVT__or1200_alu__DOT__comp_a = ((((vlSelf->__PVT__operand_a 
                                         >> 0x1fU) 
                                        ^ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) 
                                           >> 3U)) 
                                       << 0x1fU) | 
                                      (0x7fffffffU 
                                       & vlSelf->__PVT__operand_a));
    __PVT__or1200_alu__DOT__comp_b = ((((vlSelf->__PVT__operand_b 
                                         >> 0x1fU) 
                                        ^ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__comp_op) 
                                           >> 3U)) 
                                       << 0x1fU) | 
                                      (0x7fffffffU 
                                       & vlSelf->__PVT__operand_b));
    if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                  >> 4U)))) {
        if ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
            if ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                        ++(vlSymsp->__Vcoverage[3806]);
                    }
                    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) {
                        ++(vlSymsp->__Vcoverage[3805]);
                    }
                }
                if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) {
                        ++(vlSymsp->__Vcoverage[3811]);
                    }
                    if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                        ++(vlSymsp->__Vcoverage[3800]);
                        if ((0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
                            ++(vlSymsp->__Vcoverage[3798]);
                        }
                        if ((0U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op2))) {
                            ++(vlSymsp->__Vcoverage[3799]);
                        }
                    }
                }
                ++(vlSymsp->__Vcoverage[4158]);
                ++(vlSymsp->__Vcoverage[4163]);
            }
            if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                          >> 2U)))) {
                if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) {
                        ++(vlSymsp->__Vcoverage[3801]);
                        ++(vlSymsp->__Vcoverage[4158]);
                        ++(vlSymsp->__Vcoverage[4163]);
                    }
                    if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                        ++(vlSymsp->__Vcoverage[3810]);
                        ++(vlSymsp->__Vcoverage[4154]);
                        ++(vlSymsp->__Vcoverage[4162]);
                    }
                }
                if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                    ++(vlSymsp->__Vcoverage[3810]);
                    if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                        ++(vlSymsp->__Vcoverage[4157]);
                        ++(vlSymsp->__Vcoverage[4161]);
                    }
                    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) {
                        ++(vlSymsp->__Vcoverage[4155]);
                        ++(vlSymsp->__Vcoverage[4162]);
                    }
                }
            }
        }
        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                      >> 3U)))) {
            if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                          >> 2U)))) {
                if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                              >> 1U)))) {
                    ++(vlSymsp->__Vcoverage[3802]);
                }
                if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) {
                        ++(vlSymsp->__Vcoverage[3802]);
                    }
                    if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                        ++(vlSymsp->__Vcoverage[3812]);
                    }
                }
                ++(vlSymsp->__Vcoverage[4158]);
                ++(vlSymsp->__Vcoverage[4163]);
            }
            if ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                        ++(vlSymsp->__Vcoverage[3803]);
                    }
                    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) {
                        ++(vlSymsp->__Vcoverage[3804]);
                    }
                    ++(vlSymsp->__Vcoverage[4158]);
                    ++(vlSymsp->__Vcoverage[4163]);
                }
                if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) {
                        ++(vlSymsp->__Vcoverage[3810]);
                        ++(vlSymsp->__Vcoverage[4156]);
                        ++(vlSymsp->__Vcoverage[4160]);
                    }
                    if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                        ++(vlSymsp->__Vcoverage[3812]);
                        ++(vlSymsp->__Vcoverage[4158]);
                        ++(vlSymsp->__Vcoverage[4163]);
                    }
                }
            }
        }
    }
    if ((0x10U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                      >> 3U)))) {
            if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                          >> 2U)))) {
                if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) {
                        ++(vlSymsp->__Vcoverage[3812]);
                    }
                    if ((1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                        ++(vlSymsp->__Vcoverage[3809]);
                        ++(vlSymsp->__Vcoverage[3808]);
                    }
                }
                if ((2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                    ++(vlSymsp->__Vcoverage[3812]);
                }
            }
            if ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
                ++(vlSymsp->__Vcoverage[3812]);
            }
        }
        if ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
            ++(vlSymsp->__Vcoverage[3812]);
        }
        ++(vlSymsp->__Vcoverage[4158]);
        ++(vlSymsp->__Vcoverage[4163]);
        vlSelf->__PVT__mult_mac_result = 0U;
    } else {
        vlSelf->__PVT__mult_mac_result = ((8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                           ? ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? 0U
                                               : ((2U 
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
                                           : ((4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                               ? ((2U 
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
                                               : 0U));
    }
    if ((0x10U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
        ++(vlSymsp->__Vcoverage[3815]);
    }
    if ((0x10U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
        ++(vlSymsp->__Vcoverage[3814]);
    }
    if (((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
         | (0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) {
        ++(vlSymsp->__Vcoverage[3817]);
    }
    if ((1U & (~ ((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                  | (0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))))) {
        if ((2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
            ++(vlSymsp->__Vcoverage[3818]);
        }
        if ((2U != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) {
            ++(vlSymsp->__Vcoverage[3819]);
        }
    }
    if ((1U & (~ (((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                   | (2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                  | (0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))))) {
        ++(vlSymsp->__Vcoverage[3822]);
    }
    if ((((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
          | (2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
         | (0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) {
        ++(vlSymsp->__Vcoverage[3821]);
    }
    if (((0x10U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
         ^ (IData)(vlSelf->__Vtogcov__flag_we_alu))) {
        ++(vlSymsp->__Vcoverage[3071]);
        vlSelf->__Vtogcov__flag_we_alu = (0x10U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op));
    }
    if (((6U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_smul))) {
        ++(vlSymsp->__Vcoverage[3846]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_smul 
            = (6U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op));
    }
    if (((0xbU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_umul))) {
        ++(vlSymsp->__Vcoverage[3911]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_umul 
            = (0xbU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op));
    }
    if (((0xaU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_udiv))) {
        ++(vlSymsp->__Vcoverage[4044]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_udiv 
            = (0xaU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op));
    }
    if (((9U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_sdiv))) {
        ++(vlSymsp->__Vcoverage[4045]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_sdiv 
            = (9U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op));
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
               ^ (IData)(vlSelf->__Vtogcov__alu_op)))) {
        ++(vlSymsp->__Vcoverage[2736]);
        vlSelf->__Vtogcov__alu_op = ((0x1eU & (IData)(vlSelf->__Vtogcov__alu_op)) 
                                     | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
               ^ (IData)(vlSelf->__Vtogcov__alu_op)))) {
        ++(vlSymsp->__Vcoverage[2737]);
        vlSelf->__Vtogcov__alu_op = ((0x1dU & (IData)(vlSelf->__Vtogcov__alu_op)) 
                                     | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
               ^ (IData)(vlSelf->__Vtogcov__alu_op)))) {
        ++(vlSymsp->__Vcoverage[2738]);
        vlSelf->__Vtogcov__alu_op = ((0x1bU & (IData)(vlSelf->__Vtogcov__alu_op)) 
                                     | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
               ^ (IData)(vlSelf->__Vtogcov__alu_op)))) {
        ++(vlSymsp->__Vcoverage[2739]);
        vlSelf->__Vtogcov__alu_op = ((0x17U & (IData)(vlSelf->__Vtogcov__alu_op)) 
                                     | (8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    }
    if ((0x10U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                  ^ (IData)(vlSelf->__Vtogcov__alu_op)))) {
        ++(vlSymsp->__Vcoverage[2740]);
        vlSelf->__Vtogcov__alu_op = ((0xfU & (IData)(vlSelf->__Vtogcov__alu_op)) 
                                     | (0x10U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    }
    vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul 
        = ((6U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
           | (0xbU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    __PVT__ov_we_alu = (((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                         | (2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                        | (0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    __PVT__ov_we_mult_mac = (1U & ((~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                       >> 4U)) & ((8U 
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
                                                               & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))))));
    vlSelf->__PVT__cy_we_alu = (((1U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                 | (0U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                | (2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div 
        = ((9U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
           | (0xaU == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)));
    vlSelf->__PVT__or1200_alu__DOT__b_mux = (((2U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                              | (0x10U 
                                                 == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))
                                              ? ((IData)(1U) 
                                                 + 
                                                 (~ vlSelf->__PVT__operand_b))
                                              : vlSelf->__PVT__operand_b);
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal) 
         ^ (IData)(vlSelf->__Vtogcov__except_illegal))) {
        ++(vlSymsp->__Vcoverage[3284]);
        vlSelf->__Vtogcov__except_illegal = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal;
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
               ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3024]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffffffeU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
               ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3025]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffffffdU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
               ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3026]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffffffbU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
               ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3027]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffffff7U 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                  ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3028]);
        vlSelf->__Vtogcov__ex_simm = ((0xffffffefU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                  ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3029]);
        vlSelf->__Vtogcov__ex_simm = ((0xffffffdfU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                  ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3030]);
        vlSelf->__Vtogcov__ex_simm = ((0xffffffbfU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                  ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3031]);
        vlSelf->__Vtogcov__ex_simm = ((0xffffff7fU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                   ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3032]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffffeffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                   ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3033]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffffdffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                   ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3034]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffffbffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                   ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3035]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffff7ffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                    ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3036]);
        vlSelf->__Vtogcov__ex_simm = ((0xffffefffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                    ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3037]);
        vlSelf->__Vtogcov__ex_simm = ((0xffffdfffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                    ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3038]);
        vlSelf->__Vtogcov__ex_simm = ((0xffffbfffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                    ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3039]);
        vlSelf->__Vtogcov__ex_simm = ((0xffff7fffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                     ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3040]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffeffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                     ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3041]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffdffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                     ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3042]);
        vlSelf->__Vtogcov__ex_simm = ((0xfffbffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                     ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3043]);
        vlSelf->__Vtogcov__ex_simm = ((0xfff7ffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                      ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3044]);
        vlSelf->__Vtogcov__ex_simm = ((0xffefffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x100000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                      ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3045]);
        vlSelf->__Vtogcov__ex_simm = ((0xffdfffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x200000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                      ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3046]);
        vlSelf->__Vtogcov__ex_simm = ((0xffbfffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x400000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                      ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3047]);
        vlSelf->__Vtogcov__ex_simm = ((0xff7fffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x800000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                       ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3048]);
        vlSelf->__Vtogcov__ex_simm = ((0xfeffffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x1000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                       ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3049]);
        vlSelf->__Vtogcov__ex_simm = ((0xfdffffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x2000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                       ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3050]);
        vlSelf->__Vtogcov__ex_simm = ((0xfbffffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x4000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                       ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3051]);
        vlSelf->__Vtogcov__ex_simm = ((0xf7ffffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x8000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                        ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3052]);
        vlSelf->__Vtogcov__ex_simm = ((0xefffffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x10000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                        ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3053]);
        vlSelf->__Vtogcov__ex_simm = ((0xdfffffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x20000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                        ^ vlSelf->__Vtogcov__ex_simm))) {
        ++(vlSymsp->__Vcoverage[3054]);
        vlSelf->__Vtogcov__ex_simm = ((0xbfffffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x40000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
          ^ vlSelf->__Vtogcov__ex_simm) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3055]);
        vlSelf->__Vtogcov__ex_simm = ((0x7fffffffU 
                                       & vlSelf->__Vtogcov__ex_simm) 
                                      | (0x80000000U 
                                         & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm));
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw) 
               ^ (IData)(vlSelf->__Vtogcov__rf_addrw)))) {
        ++(vlSymsp->__Vcoverage[2637]);
        vlSelf->__Vtogcov__rf_addrw = ((0x1eU & (IData)(vlSelf->__Vtogcov__rf_addrw)) 
                                       | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw) 
               ^ (IData)(vlSelf->__Vtogcov__rf_addrw)))) {
        ++(vlSymsp->__Vcoverage[2638]);
        vlSelf->__Vtogcov__rf_addrw = ((0x1dU & (IData)(vlSelf->__Vtogcov__rf_addrw)) 
                                       | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw) 
               ^ (IData)(vlSelf->__Vtogcov__rf_addrw)))) {
        ++(vlSymsp->__Vcoverage[2639]);
        vlSelf->__Vtogcov__rf_addrw = ((0x1bU & (IData)(vlSelf->__Vtogcov__rf_addrw)) 
                                       | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw) 
               ^ (IData)(vlSelf->__Vtogcov__rf_addrw)))) {
        ++(vlSymsp->__Vcoverage[2640]);
        vlSelf->__Vtogcov__rf_addrw = ((0x17U & (IData)(vlSelf->__Vtogcov__rf_addrw)) 
                                       | (8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)));
    }
    if ((0x10U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw) 
                  ^ (IData)(vlSelf->__Vtogcov__rf_addrw)))) {
        ++(vlSymsp->__Vcoverage[2641]);
        vlSelf->__Vtogcov__rf_addrw = ((0xfU & (IData)(vlSelf->__Vtogcov__rf_addrw)) 
                                       | (0x10U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw)));
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op) 
               ^ (IData)(vlSelf->__Vtogcov__pre_branch_op)))) {
        ++(vlSymsp->__Vcoverage[2749]);
        vlSelf->__Vtogcov__pre_branch_op = ((6U & (IData)(vlSelf->__Vtogcov__pre_branch_op)) 
                                            | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op) 
               ^ (IData)(vlSelf->__Vtogcov__pre_branch_op)))) {
        ++(vlSymsp->__Vcoverage[2750]);
        vlSelf->__Vtogcov__pre_branch_op = ((5U & (IData)(vlSelf->__Vtogcov__pre_branch_op)) 
                                            | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op) 
               ^ (IData)(vlSelf->__Vtogcov__pre_branch_op)))) {
        ++(vlSymsp->__Vcoverage[2751]);
        vlSelf->__Vtogcov__pre_branch_op = ((3U & (IData)(vlSelf->__Vtogcov__pre_branch_op)) 
                                            | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op)));
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfe) 
         ^ (IData)(vlSelf->__Vtogcov__rfe))) {
        ++(vlSymsp->__Vcoverage[3280]);
        vlSelf->__Vtogcov__rfe = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfe;
    }
    vlSelf->__PVT__dcpu_adr_o = ((((vlSelf->__PVT__operand_a 
                                    >> 2U) + ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm 
                                               >> 2U) 
                                              + (1U 
                                                 & ((IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r) 
                                                    >> 2U)))) 
                                  << 2U) | (3U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__dcpu_adr_r)));
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
               ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3117]);
        vlSelf->__Vtogcov__eear = ((0xfffffffeU & vlSelf->__Vtogcov__eear) 
                                   | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
               ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3118]);
        vlSelf->__Vtogcov__eear = ((0xfffffffdU & vlSelf->__Vtogcov__eear) 
                                   | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
               ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3119]);
        vlSelf->__Vtogcov__eear = ((0xfffffffbU & vlSelf->__Vtogcov__eear) 
                                   | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
               ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3120]);
        vlSelf->__Vtogcov__eear = ((0xfffffff7U & vlSelf->__Vtogcov__eear) 
                                   | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                  ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3121]);
        vlSelf->__Vtogcov__eear = ((0xffffffefU & vlSelf->__Vtogcov__eear) 
                                   | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                  ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3122]);
        vlSelf->__Vtogcov__eear = ((0xffffffdfU & vlSelf->__Vtogcov__eear) 
                                   | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                  ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3123]);
        vlSelf->__Vtogcov__eear = ((0xffffffbfU & vlSelf->__Vtogcov__eear) 
                                   | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                  ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3124]);
        vlSelf->__Vtogcov__eear = ((0xffffff7fU & vlSelf->__Vtogcov__eear) 
                                   | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                   ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3125]);
        vlSelf->__Vtogcov__eear = ((0xfffffeffU & vlSelf->__Vtogcov__eear) 
                                   | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                   ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3126]);
        vlSelf->__Vtogcov__eear = ((0xfffffdffU & vlSelf->__Vtogcov__eear) 
                                   | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                   ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3127]);
        vlSelf->__Vtogcov__eear = ((0xfffffbffU & vlSelf->__Vtogcov__eear) 
                                   | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                   ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3128]);
        vlSelf->__Vtogcov__eear = ((0xfffff7ffU & vlSelf->__Vtogcov__eear) 
                                   | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                    ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3129]);
        vlSelf->__Vtogcov__eear = ((0xffffefffU & vlSelf->__Vtogcov__eear) 
                                   | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                    ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3130]);
        vlSelf->__Vtogcov__eear = ((0xffffdfffU & vlSelf->__Vtogcov__eear) 
                                   | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                    ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3131]);
        vlSelf->__Vtogcov__eear = ((0xffffbfffU & vlSelf->__Vtogcov__eear) 
                                   | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                    ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3132]);
        vlSelf->__Vtogcov__eear = ((0xffff7fffU & vlSelf->__Vtogcov__eear) 
                                   | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                     ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3133]);
        vlSelf->__Vtogcov__eear = ((0xfffeffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                     ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3134]);
        vlSelf->__Vtogcov__eear = ((0xfffdffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                     ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3135]);
        vlSelf->__Vtogcov__eear = ((0xfffbffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                     ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3136]);
        vlSelf->__Vtogcov__eear = ((0xfff7ffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                      ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3137]);
        vlSelf->__Vtogcov__eear = ((0xffefffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x100000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                      ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3138]);
        vlSelf->__Vtogcov__eear = ((0xffdfffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x200000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                      ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3139]);
        vlSelf->__Vtogcov__eear = ((0xffbfffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x400000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                      ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3140]);
        vlSelf->__Vtogcov__eear = ((0xff7fffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x800000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                       ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3141]);
        vlSelf->__Vtogcov__eear = ((0xfeffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x1000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                       ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3142]);
        vlSelf->__Vtogcov__eear = ((0xfdffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x2000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                       ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3143]);
        vlSelf->__Vtogcov__eear = ((0xfbffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                       ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3144]);
        vlSelf->__Vtogcov__eear = ((0xf7ffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                        ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3145]);
        vlSelf->__Vtogcov__eear = ((0xefffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                        ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3146]);
        vlSelf->__Vtogcov__eear = ((0xdfffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x20000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
                        ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[3147]);
        vlSelf->__Vtogcov__eear = ((0xbfffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x40000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear 
          ^ vlSelf->__Vtogcov__eear) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3148]);
        vlSelf->__Vtogcov__eear = ((0x7fffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x80000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear));
    }
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.eear 
        = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__eear;
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__dsx) 
         ^ (IData)(vlSelf->__Vtogcov__dsx))) {
        ++(vlSymsp->__Vcoverage[3202]);
        vlSelf->__Vtogcov__dsx = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__dsx;
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
               ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3149]);
        vlSelf->__Vtogcov__esr = ((0x1fffeU & vlSelf->__Vtogcov__esr) 
                                  | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
               ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3150]);
        vlSelf->__Vtogcov__esr = ((0x1fffdU & vlSelf->__Vtogcov__esr) 
                                  | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
               ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3151]);
        vlSelf->__Vtogcov__esr = ((0x1fffbU & vlSelf->__Vtogcov__esr) 
                                  | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
               ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3152]);
        vlSelf->__Vtogcov__esr = ((0x1fff7U & vlSelf->__Vtogcov__esr) 
                                  | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                  ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3153]);
        vlSelf->__Vtogcov__esr = ((0x1ffefU & vlSelf->__Vtogcov__esr) 
                                  | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                  ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3154]);
        vlSelf->__Vtogcov__esr = ((0x1ffdfU & vlSelf->__Vtogcov__esr) 
                                  | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                  ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3155]);
        vlSelf->__Vtogcov__esr = ((0x1ffbfU & vlSelf->__Vtogcov__esr) 
                                  | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                  ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3156]);
        vlSelf->__Vtogcov__esr = ((0x1ff7fU & vlSelf->__Vtogcov__esr) 
                                  | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                   ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3157]);
        vlSelf->__Vtogcov__esr = ((0x1feffU & vlSelf->__Vtogcov__esr) 
                                  | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                   ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3158]);
        vlSelf->__Vtogcov__esr = ((0x1fdffU & vlSelf->__Vtogcov__esr) 
                                  | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                   ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3159]);
        vlSelf->__Vtogcov__esr = ((0x1fbffU & vlSelf->__Vtogcov__esr) 
                                  | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                   ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3160]);
        vlSelf->__Vtogcov__esr = ((0x1f7ffU & vlSelf->__Vtogcov__esr) 
                                  | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                    ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3161]);
        vlSelf->__Vtogcov__esr = ((0x1efffU & vlSelf->__Vtogcov__esr) 
                                  | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                    ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3162]);
        vlSelf->__Vtogcov__esr = ((0x1dfffU & vlSelf->__Vtogcov__esr) 
                                  | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                    ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3163]);
        vlSelf->__Vtogcov__esr = ((0x1bfffU & vlSelf->__Vtogcov__esr) 
                                  | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                    ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3164]);
        vlSelf->__Vtogcov__esr = ((0x17fffU & vlSelf->__Vtogcov__esr) 
                                  | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr 
                     ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[3165]);
        vlSelf->__Vtogcov__esr = ((0xffffU & vlSelf->__Vtogcov__esr) 
                                  | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr));
    }
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.esr 
        = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__esr;
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
               ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3085]);
        vlSelf->__Vtogcov__epcr = ((0xfffffffeU & vlSelf->__Vtogcov__epcr) 
                                   | (1U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
               ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3086]);
        vlSelf->__Vtogcov__epcr = ((0xfffffffdU & vlSelf->__Vtogcov__epcr) 
                                   | (2U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
               ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3087]);
        vlSelf->__Vtogcov__epcr = ((0xfffffffbU & vlSelf->__Vtogcov__epcr) 
                                   | (4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
               ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3088]);
        vlSelf->__Vtogcov__epcr = ((0xfffffff7U & vlSelf->__Vtogcov__epcr) 
                                   | (8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                  ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3089]);
        vlSelf->__Vtogcov__epcr = ((0xffffffefU & vlSelf->__Vtogcov__epcr) 
                                   | (0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                  ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3090]);
        vlSelf->__Vtogcov__epcr = ((0xffffffdfU & vlSelf->__Vtogcov__epcr) 
                                   | (0x20U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                  ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3091]);
        vlSelf->__Vtogcov__epcr = ((0xffffffbfU & vlSelf->__Vtogcov__epcr) 
                                   | (0x40U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                  ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3092]);
        vlSelf->__Vtogcov__epcr = ((0xffffff7fU & vlSelf->__Vtogcov__epcr) 
                                   | (0x80U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                   ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3093]);
        vlSelf->__Vtogcov__epcr = ((0xfffffeffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x100U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                   ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3094]);
        vlSelf->__Vtogcov__epcr = ((0xfffffdffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x200U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                   ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3095]);
        vlSelf->__Vtogcov__epcr = ((0xfffffbffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x400U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                   ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3096]);
        vlSelf->__Vtogcov__epcr = ((0xfffff7ffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x800U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                    ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3097]);
        vlSelf->__Vtogcov__epcr = ((0xffffefffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x1000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                    ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3098]);
        vlSelf->__Vtogcov__epcr = ((0xffffdfffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x2000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                    ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3099]);
        vlSelf->__Vtogcov__epcr = ((0xffffbfffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x4000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                    ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3100]);
        vlSelf->__Vtogcov__epcr = ((0xffff7fffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x8000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                     ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3101]);
        vlSelf->__Vtogcov__epcr = ((0xfffeffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x10000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                     ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3102]);
        vlSelf->__Vtogcov__epcr = ((0xfffdffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x20000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                     ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3103]);
        vlSelf->__Vtogcov__epcr = ((0xfffbffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x40000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                     ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3104]);
        vlSelf->__Vtogcov__epcr = ((0xfff7ffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x80000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                      ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3105]);
        vlSelf->__Vtogcov__epcr = ((0xffefffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x100000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                      ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3106]);
        vlSelf->__Vtogcov__epcr = ((0xffdfffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x200000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                      ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3107]);
        vlSelf->__Vtogcov__epcr = ((0xffbfffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x400000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                      ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3108]);
        vlSelf->__Vtogcov__epcr = ((0xff7fffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x800000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                       ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3109]);
        vlSelf->__Vtogcov__epcr = ((0xfeffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x1000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                       ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3110]);
        vlSelf->__Vtogcov__epcr = ((0xfdffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x2000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                       ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3111]);
        vlSelf->__Vtogcov__epcr = ((0xfbffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x4000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                       ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3112]);
        vlSelf->__Vtogcov__epcr = ((0xf7ffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x8000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                        ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3113]);
        vlSelf->__Vtogcov__epcr = ((0xefffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x10000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                        ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3114]);
        vlSelf->__Vtogcov__epcr = ((0xdfffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x20000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
                        ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[3115]);
        vlSelf->__Vtogcov__epcr = ((0xbfffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x40000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr 
          ^ vlSelf->__Vtogcov__epcr) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3116]);
        vlSelf->__Vtogcov__epcr = ((0x7fffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x80000000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr));
    }
    vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.epcr 
        = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__epcr;
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__extend_flush) 
         ^ (IData)(vlSelf->__Vtogcov__extend_flush))) {
        ++(vlSymsp->__Vcoverage[3065]);
        vlSelf->__Vtogcov__extend_flush = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__extend_flush;
    }
    vlSelf->__PVT__if_pc = ((IData)(vlSelf->__PVT__or1200_if__DOT__saved)
                             ? vlSelf->__PVT__or1200_if__DOT__addr_saved
                             : (0xfffffffcU & vlSymsp->TOP__or1200_top.__PVT__icpu_adr_immu));
    if ((1U & (vlSelf->__PVT__or1200_alu__DOT__extended 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3570]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffffffeU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (1U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((2U & (vlSelf->__PVT__or1200_alu__DOT__extended 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3571]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffffffdU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (2U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((4U & (vlSelf->__PVT__or1200_alu__DOT__extended 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3572]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffffffbU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (4U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((8U & (vlSelf->__PVT__or1200_alu__DOT__extended 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3573]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffffff7U & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (8U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3574]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffffffefU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x10U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3575]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffffffdfU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x20U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3576]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffffffbfU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x40U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3577]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffffff7fU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x80U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3578]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffffeffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x100U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3579]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffffdffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x200U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3580]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffffbffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x400U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3581]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffff7ffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x800U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3582]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffffefffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x1000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3583]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffffdfffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x2000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3584]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffffbfffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x4000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3585]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffff7fffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x8000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3586]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffeffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x10000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3587]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffdffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x20000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3588]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfffbffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x40000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3589]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfff7ffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x80000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3590]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffefffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x100000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3591]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffdfffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x200000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3592]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xffbfffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x400000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3593]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xff7fffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x800000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3594]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfeffffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x1000000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3595]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfdffffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x2000000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3596]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xfbffffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x4000000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3597]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xf7ffffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x8000000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3598]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xefffffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x10000000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3599]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xdfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x20000000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_alu__DOT__extended 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__extended))) {
        ++(vlSymsp->__Vcoverage[3600]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0xbfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x40000000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if (((vlSelf->__PVT__or1200_alu__DOT__extended 
          ^ vlSelf->or1200_alu__DOT____Vtogcov__extended) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3601]);
        vlSelf->or1200_alu__DOT____Vtogcov__extended 
            = ((0x7fffffffU & vlSelf->or1200_alu__DOT____Vtogcov__extended) 
               | (0x80000000U & vlSelf->__PVT__or1200_alu__DOT__extended));
    }
    if ((1U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3538]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffffffeU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (1U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((2U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3539]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffffffdU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (2U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((4U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3540]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffffffbU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (4U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((8U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3541]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffffff7U & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (8U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3542]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffffffefU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x10U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3543]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffffffdfU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x20U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3544]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffffffbfU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x40U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3545]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffffff7fU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x80U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3546]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffffeffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x100U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3547]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffffdffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x200U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3548]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffffbffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x400U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3549]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffff7ffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x800U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3550]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffffefffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x1000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3551]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffffdfffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x2000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3552]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffffbfffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x4000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3553]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffff7fffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x8000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3554]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffeffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x10000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3555]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffdffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x20000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3556]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfffbffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x40000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3557]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfff7ffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x80000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3558]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffefffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x100000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3559]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffdfffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x200000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3560]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xffbfffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x400000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3561]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xff7fffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x800000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3562]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfeffffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x1000000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3563]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfdffffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x2000000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3564]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xfbffffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x4000000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3565]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xf7ffffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x8000000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3566]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xefffffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x10000000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3567]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xdfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x20000000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated))) {
        ++(vlSymsp->__Vcoverage[3568]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0xbfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x40000000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if (((vlSelf->__PVT__or1200_alu__DOT__shifted_rotated 
          ^ vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3569]);
        vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated 
            = ((0x7fffffffU & vlSelf->or1200_alu__DOT____Vtogcov__shifted_rotated) 
               | (0x80000000U & vlSelf->__PVT__or1200_alu__DOT__shifted_rotated));
    }
    if ((1U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3602]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffffffeU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (1U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((2U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3603]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffffffdU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (2U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((4U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3604]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffffffbU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (4U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((8U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3605]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffffff7U & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (8U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x10U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3606]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffffffefU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x10U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x20U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3607]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffffffdfU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x20U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x40U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3608]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffffffbfU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x40U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x80U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3609]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffffff7fU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x80U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x100U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3610]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffffeffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x100U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x200U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3611]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffffdffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x200U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x400U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3612]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffffbffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x400U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x800U & (__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3613]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffff7ffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x800U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x1000U & (__PVT__or1200_alu__DOT__comp_a 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3614]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffffefffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x1000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x2000U & (__PVT__or1200_alu__DOT__comp_a 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3615]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffffdfffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x2000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x4000U & (__PVT__or1200_alu__DOT__comp_a 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3616]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffffbfffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x4000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x8000U & (__PVT__or1200_alu__DOT__comp_a 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3617]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffff7fffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x8000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x10000U & (__PVT__or1200_alu__DOT__comp_a 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3618]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffeffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x10000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x20000U & (__PVT__or1200_alu__DOT__comp_a 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3619]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffdffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x20000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x40000U & (__PVT__or1200_alu__DOT__comp_a 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3620]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfffbffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x40000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x80000U & (__PVT__or1200_alu__DOT__comp_a 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3621]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfff7ffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x80000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x100000U & (__PVT__or1200_alu__DOT__comp_a 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3622]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffefffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x100000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x200000U & (__PVT__or1200_alu__DOT__comp_a 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3623]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffdfffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x200000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x400000U & (__PVT__or1200_alu__DOT__comp_a 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3624]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xffbfffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x400000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x800000U & (__PVT__or1200_alu__DOT__comp_a 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3625]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xff7fffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x800000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x1000000U & (__PVT__or1200_alu__DOT__comp_a 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3626]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfeffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x1000000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x2000000U & (__PVT__or1200_alu__DOT__comp_a 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3627]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfdffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x2000000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x4000000U & (__PVT__or1200_alu__DOT__comp_a 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3628]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xfbffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x4000000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x8000000U & (__PVT__or1200_alu__DOT__comp_a 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3629]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xf7ffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x8000000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x10000000U & (__PVT__or1200_alu__DOT__comp_a 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3630]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xefffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x10000000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x20000000U & (__PVT__or1200_alu__DOT__comp_a 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3631]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xdfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x20000000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((0x40000000U & (__PVT__or1200_alu__DOT__comp_a 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a))) {
        ++(vlSymsp->__Vcoverage[3632]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0xbfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x40000000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if (((__PVT__or1200_alu__DOT__comp_a ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3633]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_a 
            = ((0x7fffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_a) 
               | (0x80000000U & __PVT__or1200_alu__DOT__comp_a));
    }
    if ((1U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3634]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffffffeU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (1U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((2U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3635]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffffffdU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (2U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((4U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3636]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffffffbU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (4U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((8U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3637]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffffff7U & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (8U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x10U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3638]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffffffefU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x10U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x20U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3639]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffffffdfU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x20U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x40U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3640]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffffffbfU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x40U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x80U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3641]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffffff7fU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x80U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x100U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3642]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffffeffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x100U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x200U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3643]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffffdffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x200U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x400U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3644]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffffbffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x400U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x800U & (__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3645]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffff7ffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x800U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x1000U & (__PVT__or1200_alu__DOT__comp_b 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3646]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffffefffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x1000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x2000U & (__PVT__or1200_alu__DOT__comp_b 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3647]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffffdfffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x2000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x4000U & (__PVT__or1200_alu__DOT__comp_b 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3648]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffffbfffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x4000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x8000U & (__PVT__or1200_alu__DOT__comp_b 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3649]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffff7fffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x8000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x10000U & (__PVT__or1200_alu__DOT__comp_b 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3650]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffeffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x10000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x20000U & (__PVT__or1200_alu__DOT__comp_b 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3651]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffdffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x20000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x40000U & (__PVT__or1200_alu__DOT__comp_b 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3652]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfffbffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x40000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x80000U & (__PVT__or1200_alu__DOT__comp_b 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3653]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfff7ffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x80000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x100000U & (__PVT__or1200_alu__DOT__comp_b 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3654]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffefffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x100000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x200000U & (__PVT__or1200_alu__DOT__comp_b 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3655]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffdfffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x200000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x400000U & (__PVT__or1200_alu__DOT__comp_b 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3656]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xffbfffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x400000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x800000U & (__PVT__or1200_alu__DOT__comp_b 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3657]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xff7fffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x800000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x1000000U & (__PVT__or1200_alu__DOT__comp_b 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3658]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfeffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x1000000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x2000000U & (__PVT__or1200_alu__DOT__comp_b 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3659]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfdffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x2000000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x4000000U & (__PVT__or1200_alu__DOT__comp_b 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3660]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xfbffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x4000000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x8000000U & (__PVT__or1200_alu__DOT__comp_b 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3661]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xf7ffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x8000000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x10000000U & (__PVT__or1200_alu__DOT__comp_b 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3662]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xefffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x10000000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x20000000U & (__PVT__or1200_alu__DOT__comp_b 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3663]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xdfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x20000000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if ((0x40000000U & (__PVT__or1200_alu__DOT__comp_b 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b))) {
        ++(vlSymsp->__Vcoverage[3664]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0xbfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x40000000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if (((__PVT__or1200_alu__DOT__comp_b ^ vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3665]);
        vlSelf->or1200_alu__DOT____Vtogcov__comp_b 
            = ((0x7fffffffU & vlSelf->or1200_alu__DOT____Vtogcov__comp_b) 
               | (0x80000000U & __PVT__or1200_alu__DOT__comp_b));
    }
    if (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_mul))) {
        ++(vlSymsp->__Vcoverage[3845]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_mul 
            = vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul;
    }
    __PVT__or1200_mult_mac__DOT__mul_stall = ((0U != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count)) 
                                              | (((~ (IData)(
                                                             (0U 
                                                              != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_stall_count)))) 
                                                  & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_mul)) 
                                                 & (~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r))));
    if ((1U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3246]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffffffeU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (1U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((2U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3247]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffffffdU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (2U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((4U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3248]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffffffbU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (4U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((8U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3249]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffffff7U 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (8U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x10U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3250]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffffffefU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x10U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x20U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3251]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffffffdfU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x20U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x40U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3252]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffffffbfU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x40U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x80U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3253]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffffff7fU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x80U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x100U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3254]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffffeffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x100U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x200U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3255]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffffdffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x200U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x400U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3256]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffffbffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x400U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x800U & (vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3257]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffff7ffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x800U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x1000U & (vlSelf->__PVT__mult_mac_result 
                    ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3258]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffffefffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x1000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x2000U & (vlSelf->__PVT__mult_mac_result 
                    ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3259]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffffdfffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x2000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x4000U & (vlSelf->__PVT__mult_mac_result 
                    ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3260]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffffbfffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x4000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x8000U & (vlSelf->__PVT__mult_mac_result 
                    ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3261]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffff7fffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x8000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x10000U & (vlSelf->__PVT__mult_mac_result 
                     ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3262]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffeffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x10000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x20000U & (vlSelf->__PVT__mult_mac_result 
                     ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3263]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffdffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x20000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x40000U & (vlSelf->__PVT__mult_mac_result 
                     ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3264]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfffbffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x40000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x80000U & (vlSelf->__PVT__mult_mac_result 
                     ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3265]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfff7ffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x80000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x100000U & (vlSelf->__PVT__mult_mac_result 
                      ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3266]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffefffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x100000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x200000U & (vlSelf->__PVT__mult_mac_result 
                      ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3267]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffdfffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x200000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x400000U & (vlSelf->__PVT__mult_mac_result 
                      ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3268]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xffbfffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x400000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x800000U & (vlSelf->__PVT__mult_mac_result 
                      ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3269]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xff7fffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x800000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x1000000U & (vlSelf->__PVT__mult_mac_result 
                       ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3270]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfeffffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x1000000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x2000000U & (vlSelf->__PVT__mult_mac_result 
                       ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3271]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfdffffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x2000000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x4000000U & (vlSelf->__PVT__mult_mac_result 
                       ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3272]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xfbffffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x4000000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x8000000U & (vlSelf->__PVT__mult_mac_result 
                       ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3273]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xf7ffffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x8000000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x10000000U & (vlSelf->__PVT__mult_mac_result 
                        ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3274]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xefffffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x10000000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x20000000U & (vlSelf->__PVT__mult_mac_result 
                        ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3275]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xdfffffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x20000000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if ((0x40000000U & (vlSelf->__PVT__mult_mac_result 
                        ^ vlSelf->__Vtogcov__mult_mac_result))) {
        ++(vlSymsp->__Vcoverage[3276]);
        vlSelf->__Vtogcov__mult_mac_result = ((0xbfffffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x40000000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if (((vlSelf->__PVT__mult_mac_result ^ vlSelf->__Vtogcov__mult_mac_result) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3277]);
        vlSelf->__Vtogcov__mult_mac_result = ((0x7fffffffU 
                                               & vlSelf->__Vtogcov__mult_mac_result) 
                                              | (0x80000000U 
                                                 & vlSelf->__PVT__mult_mac_result));
    }
    if (((IData)(__PVT__ov_we_alu) ^ (IData)(vlSelf->__Vtogcov__ov_we_alu))) {
        ++(vlSymsp->__Vcoverage[3076]);
        vlSelf->__Vtogcov__ov_we_alu = __PVT__ov_we_alu;
    }
    if (((IData)(__PVT__ov_we_mult_mac) ^ (IData)(vlSelf->__Vtogcov__ov_we_mult_mac))) {
        ++(vlSymsp->__Vcoverage[3078]);
        vlSelf->__Vtogcov__ov_we_mult_mac = __PVT__ov_we_mult_mac;
    }
    vlSelf->__Vcellinp__or1200_sprs__ov_we = ((IData)(__PVT__ov_we_alu) 
                                              | (IData)(__PVT__ov_we_mult_mac));
    if (((IData)(vlSelf->__PVT__cy_we_alu) ^ (IData)(vlSelf->__Vtogcov__cy_we_alu))) {
        ++(vlSymsp->__Vcoverage[3074]);
        vlSelf->__Vtogcov__cy_we_alu = vlSelf->__PVT__cy_we_alu;
    }
    if (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_div))) {
        ++(vlSymsp->__Vcoverage[4043]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__alu_op_div 
            = vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div;
    }
    vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero 
        = ((~ (IData)((0U != vlSelf->__PVT__operand_b))) 
           & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div));
    __PVT__or1200_mult_mac__DOT__div_stall = ((0U != (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_cntr)) 
                                              | ((~ (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__ex_freeze_r)) 
                                                 & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__alu_op_div)));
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
    if ((1U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3766]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffffffeU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (1U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((2U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3767]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffffffdU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (2U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((4U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3768]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffffffbU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (4U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((8U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
               ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3769]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffffff7U & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (8U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3770]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffffffefU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x10U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3771]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffffffdfU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x20U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3772]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffffffbfU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x40U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                  ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3773]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffffff7fU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x80U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3774]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffffeffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x100U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3775]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffffdffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x200U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3776]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffffbffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x400U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                   ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3777]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffff7ffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x800U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3778]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffffefffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x1000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3779]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffffdfffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x2000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3780]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffffbfffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x4000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                    ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3781]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffff7fffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x8000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3782]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffeffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x10000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3783]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffdffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x20000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3784]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfffbffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x40000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                     ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3785]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfff7ffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x80000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3786]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffefffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x100000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3787]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffdfffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x200000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3788]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xffbfffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x400000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                      ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3789]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xff7fffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x800000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3790]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfeffffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x1000000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3791]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfdffffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x2000000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3792]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xfbffffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x4000000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                       ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3793]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xf7ffffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x8000000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3794]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xefffffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x10000000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3795]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xdfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x20000000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_alu__DOT__b_mux 
                        ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux))) {
        ++(vlSymsp->__Vcoverage[3796]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0xbfffffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x40000000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if (((vlSelf->__PVT__or1200_alu__DOT__b_mux ^ vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3797]);
        vlSelf->or1200_alu__DOT____Vtogcov__b_mux = 
            ((0x7fffffffU & vlSelf->or1200_alu__DOT____Vtogcov__b_mux) 
             | (0x80000000U & vlSelf->__PVT__or1200_alu__DOT__b_mux));
    }
    if ((2U & vlSelf->__PVT__dcpu_adr_o)) {
        if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
            ++(vlSymsp->__Vcoverage[4328]);
        }
        if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
            ++(vlSymsp->__Vcoverage[4327]);
        }
    }
    if ((1U & (~ (vlSelf->__PVT__dcpu_adr_o >> 1U)))) {
        if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
            ++(vlSymsp->__Vcoverage[4326]);
        }
        if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
            ++(vlSymsp->__Vcoverage[4325]);
        }
    }
    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                  >> 3U)))) {
        if ((4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
            if ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                if ((1U & (~ (vlSelf->__PVT__dcpu_adr_o 
                              >> 1U)))) {
                    if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
                        ++(vlSymsp->__Vcoverage[4290]);
                    }
                    if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
                        ++(vlSymsp->__Vcoverage[4291]);
                    }
                }
                if ((2U & vlSelf->__PVT__dcpu_adr_o)) {
                    ++(vlSymsp->__Vcoverage[4291]);
                }
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                          >> 1U)))) {
                if ((2U & vlSelf->__PVT__dcpu_adr_o)) {
                    if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
                        ++(vlSymsp->__Vcoverage[4289]);
                    }
                    if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
                        ++(vlSymsp->__Vcoverage[4291]);
                    }
                }
                if ((1U & (~ (vlSelf->__PVT__dcpu_adr_o 
                              >> 1U)))) {
                    if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
                        ++(vlSymsp->__Vcoverage[4291]);
                    }
                    if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
                        ++(vlSymsp->__Vcoverage[4288]);
                    }
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                if ((2U & vlSelf->__PVT__dcpu_adr_o)) {
                    if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
                        ++(vlSymsp->__Vcoverage[4287]);
                    }
                    if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
                        ++(vlSymsp->__Vcoverage[4286]);
                    }
                }
                if ((1U & (~ (vlSelf->__PVT__dcpu_adr_o 
                              >> 1U)))) {
                    if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
                        ++(vlSymsp->__Vcoverage[4285]);
                    }
                    if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
                        ++(vlSymsp->__Vcoverage[4284]);
                    }
                }
            }
        }
    }
    if ((8U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)))) {
                    if ((1U & (~ (vlSelf->__PVT__dcpu_adr_o 
                                  >> 1U)))) {
                        if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
                            ++(vlSymsp->__Vcoverage[4277]);
                        }
                        if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
                            ++(vlSymsp->__Vcoverage[4278]);
                        }
                    }
                    if ((2U & vlSelf->__PVT__dcpu_adr_o)) {
                        if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
                            ++(vlSymsp->__Vcoverage[4279]);
                        }
                        if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
                            ++(vlSymsp->__Vcoverage[4280]);
                        }
                    }
                }
            }
        }
        if ((4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)))) {
                    if ((1U & (~ (vlSelf->__PVT__dcpu_adr_o 
                                  >> 1U)))) {
                        if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
                            ++(vlSymsp->__Vcoverage[4281]);
                        }
                        if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
                            ++(vlSymsp->__Vcoverage[4291]);
                        }
                    }
                    if ((2U & vlSelf->__PVT__dcpu_adr_o)) {
                        if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
                            ++(vlSymsp->__Vcoverage[4282]);
                        }
                        if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
                            ++(vlSymsp->__Vcoverage[4291]);
                        }
                    }
                }
            }
            if ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op)))) {
                    if ((2U & vlSelf->__PVT__dcpu_adr_o)) {
                        ++(vlSymsp->__Vcoverage[4291]);
                    }
                    if ((1U & (~ (vlSelf->__PVT__dcpu_adr_o 
                                  >> 1U)))) {
                        if ((1U & (~ vlSelf->__PVT__dcpu_adr_o))) {
                            ++(vlSymsp->__Vcoverage[4283]);
                        }
                        if ((1U & vlSelf->__PVT__dcpu_adr_o)) {
                            ++(vlSymsp->__Vcoverage[4291]);
                        }
                    }
                }
                vlSelf->__PVT__dcpu_sel_o = ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                              ? 0U : 
                                             ((2U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 0U
                                               : ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 0U
                                                   : 0xfU)));
            } else {
                vlSelf->__PVT__dcpu_sel_o = ((1U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                              ? 0U : 
                                             ((2U & vlSelf->__PVT__dcpu_adr_o)
                                               ? ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 0U
                                                   : 3U)
                                               : ((1U 
                                                   & vlSelf->__PVT__dcpu_adr_o)
                                                   ? 0U
                                                   : 0xcU)));
            }
        } else {
            vlSelf->__PVT__dcpu_sel_o = ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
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
                                          : 0U);
        }
    } else {
        vlSelf->__PVT__dcpu_sel_o = ((4U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                      ? ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                          ? ((2U & vlSelf->__PVT__dcpu_adr_o)
                                              ? 0U : 
                                             ((1U & vlSelf->__PVT__dcpu_adr_o)
                                               ? 0U
                                               : 0xfU))
                                          : ((2U & vlSelf->__PVT__dcpu_adr_o)
                                              ? ((1U 
                                                  & vlSelf->__PVT__dcpu_adr_o)
                                                  ? 0U
                                                  : 3U)
                                              : ((1U 
                                                  & vlSelf->__PVT__dcpu_adr_o)
                                                  ? 0U
                                                  : 0xcU)))
                                      : ((2U & (IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op))
                                          ? ((2U & vlSelf->__PVT__dcpu_adr_o)
                                              ? ((1U 
                                                  & vlSelf->__PVT__dcpu_adr_o)
                                                  ? 1U
                                                  : 2U)
                                              : ((1U 
                                                  & vlSelf->__PVT__dcpu_adr_o)
                                                  ? 4U
                                                  : 8U))
                                          : 0U));
    }
    if ((0x28U != (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                    << 2U) | (3U & vlSelf->__PVT__dcpu_adr_o)))) {
        if ((0x30U == (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                        << 2U) | (3U & vlSelf->__PVT__dcpu_adr_o)))) {
            ++(vlSymsp->__Vcoverage[4361]);
        }
        if ((0x30U != (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                        << 2U) | (3U & vlSelf->__PVT__dcpu_adr_o)))) {
            ++(vlSymsp->__Vcoverage[4362]);
        }
    }
    if ((0x28U == (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                    << 2U) | (3U & vlSelf->__PVT__dcpu_adr_o)))) {
        ++(vlSymsp->__Vcoverage[4360]);
        __PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh 
            = (0xffU & vlSelf->__PVT__operand_b);
    } else {
        __PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh 
            = (0xffU & ((0x30U == (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                    << 2U) | (3U & vlSelf->__PVT__dcpu_adr_o)))
                         ? (vlSelf->__PVT__operand_b 
                            >> 8U) : (vlSelf->__PVT__operand_b 
                                      >> 0x18U)));
    }
    if ((0x38U != (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                    << 2U) | (3U & vlSelf->__PVT__dcpu_adr_o)))) {
        ++(vlSymsp->__Vcoverage[4365]);
    }
    if ((0x38U == (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                    << 2U) | (3U & vlSelf->__PVT__dcpu_adr_o)))) {
        ++(vlSymsp->__Vcoverage[4364]);
        __PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl 
            = (0xffU & (vlSelf->__PVT__operand_b >> 0x10U));
    } else {
        __PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl 
            = (0xffU & vlSelf->__PVT__operand_b);
    }
    if ((0x2aU != (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                    << 2U) | (3U & vlSelf->__PVT__dcpu_adr_o)))) {
        ++(vlSymsp->__Vcoverage[4368]);
    }
    if ((0x2aU == (((IData)(vlSelf->__PVT__or1200_lsu__DOT__ex_lsu_op) 
                    << 2U) | (3U & vlSelf->__PVT__dcpu_adr_o)))) {
        ++(vlSymsp->__Vcoverage[4367]);
        __PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh 
            = (0xffU & vlSelf->__PVT__operand_b);
    } else {
        __PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh 
            = (0xffU & (vlSelf->__PVT__operand_b >> 8U));
    }
    if ((1U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2605]);
        vlSelf->__Vtogcov__if_pc = ((0xfffffffeU & vlSelf->__Vtogcov__if_pc) 
                                    | (1U & vlSelf->__PVT__if_pc));
    }
    if ((2U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2606]);
        vlSelf->__Vtogcov__if_pc = ((0xfffffffdU & vlSelf->__Vtogcov__if_pc) 
                                    | (2U & vlSelf->__PVT__if_pc));
    }
    if ((4U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2607]);
        vlSelf->__Vtogcov__if_pc = ((0xfffffffbU & vlSelf->__Vtogcov__if_pc) 
                                    | (4U & vlSelf->__PVT__if_pc));
    }
    if ((8U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2608]);
        vlSelf->__Vtogcov__if_pc = ((0xfffffff7U & vlSelf->__Vtogcov__if_pc) 
                                    | (8U & vlSelf->__PVT__if_pc));
    }
    if ((0x10U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2609]);
        vlSelf->__Vtogcov__if_pc = ((0xffffffefU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x10U & vlSelf->__PVT__if_pc));
    }
    if ((0x20U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2610]);
        vlSelf->__Vtogcov__if_pc = ((0xffffffdfU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x20U & vlSelf->__PVT__if_pc));
    }
    if ((0x40U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2611]);
        vlSelf->__Vtogcov__if_pc = ((0xffffffbfU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x40U & vlSelf->__PVT__if_pc));
    }
    if ((0x80U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2612]);
        vlSelf->__Vtogcov__if_pc = ((0xffffff7fU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x80U & vlSelf->__PVT__if_pc));
    }
    if ((0x100U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2613]);
        vlSelf->__Vtogcov__if_pc = ((0xfffffeffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x100U & vlSelf->__PVT__if_pc));
    }
    if ((0x200U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2614]);
        vlSelf->__Vtogcov__if_pc = ((0xfffffdffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x200U & vlSelf->__PVT__if_pc));
    }
    if ((0x400U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2615]);
        vlSelf->__Vtogcov__if_pc = ((0xfffffbffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x400U & vlSelf->__PVT__if_pc));
    }
    if ((0x800U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2616]);
        vlSelf->__Vtogcov__if_pc = ((0xfffff7ffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x800U & vlSelf->__PVT__if_pc));
    }
    if ((0x1000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2617]);
        vlSelf->__Vtogcov__if_pc = ((0xffffefffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x1000U & vlSelf->__PVT__if_pc));
    }
    if ((0x2000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2618]);
        vlSelf->__Vtogcov__if_pc = ((0xffffdfffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x2000U & vlSelf->__PVT__if_pc));
    }
    if ((0x4000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2619]);
        vlSelf->__Vtogcov__if_pc = ((0xffffbfffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x4000U & vlSelf->__PVT__if_pc));
    }
    if ((0x8000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2620]);
        vlSelf->__Vtogcov__if_pc = ((0xffff7fffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x8000U & vlSelf->__PVT__if_pc));
    }
    if ((0x10000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2621]);
        vlSelf->__Vtogcov__if_pc = ((0xfffeffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x10000U & vlSelf->__PVT__if_pc));
    }
    if ((0x20000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2622]);
        vlSelf->__Vtogcov__if_pc = ((0xfffdffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x20000U & vlSelf->__PVT__if_pc));
    }
    if ((0x40000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2623]);
        vlSelf->__Vtogcov__if_pc = ((0xfffbffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x40000U & vlSelf->__PVT__if_pc));
    }
    if ((0x80000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2624]);
        vlSelf->__Vtogcov__if_pc = ((0xfff7ffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x80000U & vlSelf->__PVT__if_pc));
    }
    if ((0x100000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2625]);
        vlSelf->__Vtogcov__if_pc = ((0xffefffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x100000U & vlSelf->__PVT__if_pc));
    }
    if ((0x200000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2626]);
        vlSelf->__Vtogcov__if_pc = ((0xffdfffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x200000U & vlSelf->__PVT__if_pc));
    }
    if ((0x400000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2627]);
        vlSelf->__Vtogcov__if_pc = ((0xffbfffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x400000U & vlSelf->__PVT__if_pc));
    }
    if ((0x800000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2628]);
        vlSelf->__Vtogcov__if_pc = ((0xff7fffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x800000U & vlSelf->__PVT__if_pc));
    }
    if ((0x1000000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2629]);
        vlSelf->__Vtogcov__if_pc = ((0xfeffffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x1000000U & vlSelf->__PVT__if_pc));
    }
    if ((0x2000000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2630]);
        vlSelf->__Vtogcov__if_pc = ((0xfdffffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x2000000U & vlSelf->__PVT__if_pc));
    }
    if ((0x4000000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2631]);
        vlSelf->__Vtogcov__if_pc = ((0xfbffffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x4000000U & vlSelf->__PVT__if_pc));
    }
    if ((0x8000000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2632]);
        vlSelf->__Vtogcov__if_pc = ((0xf7ffffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x8000000U & vlSelf->__PVT__if_pc));
    }
    if ((0x10000000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2633]);
        vlSelf->__Vtogcov__if_pc = ((0xefffffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x10000000U 
                                       & vlSelf->__PVT__if_pc));
    }
    if ((0x20000000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2634]);
        vlSelf->__Vtogcov__if_pc = ((0xdfffffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x20000000U 
                                       & vlSelf->__PVT__if_pc));
    }
    if ((0x40000000U & (vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2635]);
        vlSelf->__Vtogcov__if_pc = ((0xbfffffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x40000000U 
                                       & vlSelf->__PVT__if_pc));
    }
    if (((vlSelf->__PVT__if_pc ^ vlSelf->__Vtogcov__if_pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2636]);
        vlSelf->__Vtogcov__if_pc = ((0x7fffffffU & vlSelf->__Vtogcov__if_pc) 
                                    | (0x80000000U 
                                       & vlSelf->__PVT__if_pc));
    }
    if (((IData)(__PVT__or1200_mult_mac__DOT__mul_stall) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_stall))) {
        ++(vlSymsp->__Vcoverage[3976]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__mul_stall 
            = __PVT__or1200_mult_mac__DOT__mul_stall;
    }
    if (((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_by_zero))) {
        ++(vlSymsp->__Vcoverage[4150]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_by_zero 
            = vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero;
    }
    vlSelf->__PVT__ovforw_mult_mac = (1U & ((~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                >> 4U)) 
                                            & ((8U 
                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                ? (
                                                   (~ 
                                                    ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                     >> 2U)) 
                                                   & ((2U 
                                                       & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                        ? 
                                                       (0U 
                                                        != (IData)(
                                                                   (vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                                    >> 0x20U)))
                                                        : 
                                                       ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero) 
                                                        | ((0x80000000U 
                                                            == vlSelf->__PVT__operand_a) 
                                                           & (0xffffffffU 
                                                              == vlSelf->__PVT__operand_b))))
                                                       : 
                                                      ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                       & ((IData)(vlSelf->__PVT__or1200_mult_mac__DOT__div_by_zero) 
                                                          | ((0x80000000U 
                                                              == vlSelf->__PVT__operand_a) 
                                                             & (0xffffffffU 
                                                                == vlSelf->__PVT__operand_b))))))
                                                : (IData)(
                                                          ((6U 
                                                            == 
                                                            (7U 
                                                             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                                           & (((IData)(
                                                                       (vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                                        >> 0x1fU)) 
                                                               & (~ 
                                                                  (((vlSelf->__PVT__operand_a 
                                                                     ^ vlSelf->__PVT__operand_b) 
                                                                    >> 0x1fU) 
                                                                   & (~ (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x7fffffffU 
                                                                                & (IData)(vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r)))))))) 
                                                              | (0U 
                                                                 != (IData)(
                                                                            (vlSelf->__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                                             >> 0x20U)))))))));
    if (((IData)(__PVT__or1200_mult_mac__DOT__div_stall) 
         ^ (IData)(vlSelf->or1200_mult_mac__DOT____Vtogcov__div_stall))) {
        ++(vlSymsp->__Vcoverage[4047]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_stall 
            = __PVT__or1200_mult_mac__DOT__div_stall;
    }
    vlSelf->__PVT__mult_mac_stall = ((IData)(__PVT__or1200_mult_mac__DOT__div_stall) 
                                     | (IData)(__PVT__or1200_mult_mac__DOT__mul_stall));
    if ((1U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3979]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffffffeU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (1U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((2U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3980]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffffffdU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (2U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((4U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3981]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffffffbU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (4U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((8U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3982]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffffff7U & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (8U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3983]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffffffefU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x10U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3984]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffffffdfU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x20U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3985]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffffffbfU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x40U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3986]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffffff7fU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x80U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3987]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffffeffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x100U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3988]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffffdffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x200U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3989]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffffbffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x400U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3990]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffff7ffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x800U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3991]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffffefffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x1000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3992]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffffdfffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x2000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3993]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffffbfffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x4000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3994]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffff7fffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x8000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3995]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffeffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x10000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3996]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffdffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x20000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3997]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfffbffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x40000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3998]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfff7ffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x80000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[3999]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffefffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x100000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[4000]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffdfffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x200000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[4001]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xffbfffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x400000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[4002]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xff7fffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x800000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[4003]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfeffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x1000000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[4004]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfdffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x2000000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[4005]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xfbffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x4000000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[4006]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xf7ffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x8000000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                        ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[4007]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xefffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x10000000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                        ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[4008]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xdfffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x20000000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__x 
                        ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x))) {
        ++(vlSymsp->__Vcoverage[4009]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0xbfffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x40000000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if (((vlSelf->__PVT__or1200_mult_mac__DOT__x ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4010]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__x 
            = ((0x7fffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__x) 
               | (0x80000000U & vlSelf->__PVT__or1200_mult_mac__DOT__x));
    }
    if ((1U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4011]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffffffeU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (1U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((2U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4012]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffffffdU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (2U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((4U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4013]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffffffbU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (4U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((8U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4014]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffffff7U & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (8U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4015]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffffffefU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x10U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4016]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffffffdfU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x20U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4017]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffffffbfU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x40U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4018]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffffff7fU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x80U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4019]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffffeffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x100U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4020]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffffdffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x200U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4021]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffffbffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x400U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4022]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffff7ffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x800U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4023]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffffefffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x1000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4024]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffffdfffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x2000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4025]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffffbfffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x4000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4026]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffff7fffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x8000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4027]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffeffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x10000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4028]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffdffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x20000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4029]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfffbffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x40000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4030]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfff7ffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x80000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4031]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffefffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x100000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4032]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffdfffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x200000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4033]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xffbfffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x400000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4034]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xff7fffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x800000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4035]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfeffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x1000000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4036]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfdffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x2000000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4037]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xfbffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x4000000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4038]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xf7ffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x8000000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                        ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4039]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xefffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x10000000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                        ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4040]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xdfffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x20000000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__y 
                        ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y))) {
        ++(vlSymsp->__Vcoverage[4041]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0xbfffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x40000000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    if (((vlSelf->__PVT__or1200_mult_mac__DOT__y ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4042]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__y 
            = ((0x7fffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__y) 
               | (0x80000000U & vlSelf->__PVT__or1200_mult_mac__DOT__y));
    }
    vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp = 
        ((IData)((vlSelf->__PVT__or1200_mult_mac__DOT__div_quot_r 
                  >> 0x20U)) - vlSelf->__PVT__or1200_mult_mac__DOT__y);
    if ((1U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)))) {
        ++(vlSymsp->__Vcoverage[4336]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh 
            = ((0xfeU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)) 
               | (1U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh)));
    }
    if ((2U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)))) {
        ++(vlSymsp->__Vcoverage[4337]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh 
            = ((0xfdU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)) 
               | (2U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh)));
    }
    if ((4U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)))) {
        ++(vlSymsp->__Vcoverage[4338]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh 
            = ((0xfbU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)) 
               | (4U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh)));
    }
    if ((8U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)))) {
        ++(vlSymsp->__Vcoverage[4339]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh 
            = ((0xf7U & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)) 
               | (8U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh)));
    }
    if ((0x10U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)))) {
        ++(vlSymsp->__Vcoverage[4340]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh 
            = ((0xefU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)) 
               | (0x10U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh)));
    }
    if ((0x20U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)))) {
        ++(vlSymsp->__Vcoverage[4341]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh 
            = ((0xdfU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)) 
               | (0x20U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh)));
    }
    if ((0x40U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)))) {
        ++(vlSymsp->__Vcoverage[4342]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh 
            = ((0xbfU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)) 
               | (0x40U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh)));
    }
    if ((0x80U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)))) {
        ++(vlSymsp->__Vcoverage[4343]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh 
            = ((0x7fU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hh)) 
               | (0x80U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh)));
    }
    if ((1U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)))) {
        ++(vlSymsp->__Vcoverage[4344]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl 
            = ((0xfeU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)) 
               | (1U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl)));
    }
    if ((2U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)))) {
        ++(vlSymsp->__Vcoverage[4345]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl 
            = ((0xfdU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)) 
               | (2U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl)));
    }
    if ((4U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)))) {
        ++(vlSymsp->__Vcoverage[4346]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl 
            = ((0xfbU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)) 
               | (4U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl)));
    }
    if ((8U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)))) {
        ++(vlSymsp->__Vcoverage[4347]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl 
            = ((0xf7U & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)) 
               | (8U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl)));
    }
    if ((0x10U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)))) {
        ++(vlSymsp->__Vcoverage[4348]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl 
            = ((0xefU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)) 
               | (0x10U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl)));
    }
    if ((0x20U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)))) {
        ++(vlSymsp->__Vcoverage[4349]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl 
            = ((0xdfU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)) 
               | (0x20U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl)));
    }
    if ((0x40U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)))) {
        ++(vlSymsp->__Vcoverage[4350]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl 
            = ((0xbfU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)) 
               | (0x40U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl)));
    }
    if ((0x80U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)))) {
        ++(vlSymsp->__Vcoverage[4351]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl 
            = ((0x7fU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_hl)) 
               | (0x80U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl)));
    }
    if ((1U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)))) {
        ++(vlSymsp->__Vcoverage[4352]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh 
            = ((0xfeU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)) 
               | (1U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh)));
    }
    if ((2U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)))) {
        ++(vlSymsp->__Vcoverage[4353]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh 
            = ((0xfdU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)) 
               | (2U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh)));
    }
    if ((4U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)))) {
        ++(vlSymsp->__Vcoverage[4354]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh 
            = ((0xfbU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)) 
               | (4U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh)));
    }
    if ((8U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh) 
               ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)))) {
        ++(vlSymsp->__Vcoverage[4355]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh 
            = ((0xf7U & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)) 
               | (8U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh)));
    }
    if ((0x10U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)))) {
        ++(vlSymsp->__Vcoverage[4356]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh 
            = ((0xefU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)) 
               | (0x10U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh)));
    }
    if ((0x20U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)))) {
        ++(vlSymsp->__Vcoverage[4357]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh 
            = ((0xdfU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)) 
               | (0x20U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh)));
    }
    if ((0x40U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)))) {
        ++(vlSymsp->__Vcoverage[4358]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh 
            = ((0xbfU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)) 
               | (0x40U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh)));
    }
    if ((0x80U & ((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh) 
                  ^ (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)))) {
        ++(vlSymsp->__Vcoverage[4359]);
        vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh 
            = ((0x7fU & (IData)(vlSelf->or1200_lsu__DOT__or1200_reg2mem__DOT____Vtogcov__memdata_lh)) 
               | (0x80U & (IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh)));
    }
    vlSelf->__PVT__dcpu_dat_o = (((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hh) 
                                  << 0x18U) | (((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_hl) 
                                                << 0x10U) 
                                               | (((IData)(__PVT__or1200_lsu__DOT__or1200_reg2mem__DOT__memdata_lh) 
                                                   << 8U) 
                                                  | (0xffU 
                                                     & vlSelf->__PVT__operand_b))));
    if (((IData)(vlSelf->__PVT__ovforw_mult_mac) ^ (IData)(vlSelf->__Vtogcov__ovforw_mult_mac))) {
        ++(vlSymsp->__Vcoverage[3077]);
        vlSelf->__Vtogcov__ovforw_mult_mac = vlSelf->__PVT__ovforw_mult_mac;
    }
    if (((IData)(vlSelf->__PVT__mult_mac_stall) ^ (IData)(vlSelf->__Vtogcov__mult_mac_stall))) {
        ++(vlSymsp->__Vcoverage[3278]);
        vlSelf->__Vtogcov__mult_mac_stall = vlSelf->__PVT__mult_mac_stall;
    }
    if ((1U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4112]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffffffeU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (1U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((2U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4113]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffffffdU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (2U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((4U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4114]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffffffbU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (4U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((8U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
               ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4115]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffffff7U & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (8U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4116]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffffffefU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x10U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4117]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffffffdfU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x20U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4118]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffffffbfU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x40U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                  ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4119]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffffff7fU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x80U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4120]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffffeffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x100U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4121]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffffdffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x200U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4122]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffffbffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x400U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                   ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4123]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffff7ffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x800U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4124]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffffefffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x1000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4125]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffffdfffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x2000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4126]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffffbfffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x4000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                    ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4127]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffff7fffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x8000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4128]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffeffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x10000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4129]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffdffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x20000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4130]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfffbffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x40000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                     ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4131]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfff7ffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x80000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4132]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffefffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x100000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4133]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffdfffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x200000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4134]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xffbfffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x400000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                      ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4135]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xff7fffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x800000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4136]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfeffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x1000000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4137]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfdffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x2000000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4138]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xfbffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x4000000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                       ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4139]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xf7ffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x8000000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                        ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4140]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xefffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x10000000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                        ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4141]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xdfffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x20000000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
                        ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp))) {
        ++(vlSymsp->__Vcoverage[4142]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0xbfffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x40000000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
    if (((vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp 
          ^ vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4143]);
        vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp 
            = ((0x7fffffffU & vlSelf->or1200_mult_mac__DOT____Vtogcov__div_tmp) 
               | (0x80000000U & vlSelf->__PVT__or1200_mult_mac__DOT__div_tmp));
    }
}
