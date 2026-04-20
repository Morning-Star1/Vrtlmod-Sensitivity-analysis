// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_sprs.h"

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__0\n"); )*/;
    // Init
    CData/*0:0*/ __Vdly__sr_reg_bit_eph_select;
    // Body
    __Vdly__sr_reg_bit_eph_select = vlSelf->__PVT__sr_reg_bit_eph_select;
    if (vlSymsp->TOP.rst_i) {
        vlSelf->__PVT__sr_reg = 0x8001U; if (vlSelf->__PVT__sr_reg__td_) vlSelf->__PVT__sr_reg__td_->__inject_on_update();
        vlSelf->__PVT__sr_reg_bit_eph = 0U; if (vlSelf->__PVT__sr_reg_bit_eph__td_) vlSelf->__PVT__sr_reg_bit_eph__td_->__inject_on_update();
        __Vdly__sr_reg_bit_eph_select = 1U;
    } else {
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started) {
            vlSelf->__PVT__sr_reg = vlSelf->__PVT__to_sr; if (vlSelf->__PVT__sr_reg__td_) vlSelf->__PVT__sr_reg__td_->__inject_on_update();
        } else if (vlSelf->__PVT__sr_we) {
            vlSelf->__PVT__sr_reg = vlSelf->__PVT__to_sr; if (vlSelf->__PVT__sr_reg__td_) vlSelf->__PVT__sr_reg__td_->__inject_on_update();
        }
        if (vlSelf->__PVT__sr_reg_bit_eph_select) {
            vlSelf->__PVT__sr_reg_bit_eph = 0U; if (vlSelf->__PVT__sr_reg_bit_eph__td_) vlSelf->__PVT__sr_reg_bit_eph__td_->__inject_on_update();
            __Vdly__sr_reg_bit_eph_select = 0U;
        } else if (vlSelf->__PVT__sr_we) {
            vlSelf->__PVT__sr_reg_bit_eph = (1U & (vlSelf->__PVT__to_sr 
                                                   >> 0xeU)); if (vlSelf->__PVT__sr_reg_bit_eph__td_) vlSelf->__PVT__sr_reg_bit_eph__td_->__inject_on_update();
        }
    }
    vlSelf->__PVT__sr_reg_bit_eph_select = __Vdly__sr_reg_bit_eph_select; if (vlSelf->__PVT__sr_reg_bit_eph_select__td_) vlSelf->__PVT__sr_reg_bit_eph_select__td_->__inject_on_update();
    vlSelf->sr = ((0x18000U & vlSelf->__PVT__sr_reg) 
                  | ((((~ (IData)(vlSelf->__PVT__sr_reg_bit_eph_select)) 
                       & (IData)(vlSelf->__PVT__sr_reg_bit_eph)) 
                      << 0xeU) | (0x3fffU & vlSelf->__PVT__sr_reg))); if (vlSelf->sr__td_) vlSelf->sr__td_->__inject_on_update();

    //>>> vRTLmod non-dominant target injections
    if (vlSelf->__PVT__sr_reg__td_) vlSelf->__PVT__sr_reg__td_->inject_synchronous();
    if (vlSelf->sr__td_) vlSelf->sr__td_->inject_synchronous();
    if (vlSelf->__PVT__sr_reg_bit_eph__td_) vlSelf->__PVT__sr_reg_bit_eph__td_->inject_synchronous();
    if (vlSelf->__PVT__sr_reg_bit_eph_select__td_) vlSelf->__PVT__sr_reg_bit_eph_select__td_->inject_synchronous();
    //<<< VRTLFI non-dominant target injections
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__0\n"); )*/;
    // Body
    vlSelf->__PVT__spr_dat_o = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_write)
                                 ? vlSymsp->TOP.dbg_dat_i
                                 : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b);
    vlSelf->__PVT__du_access = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_read) 
                                | (IData)(vlSymsp->TOP__or1200_top.__PVT__du_write));
    vlSelf->__PVT__spr_addr = ((IData)(vlSelf->__PVT__du_access)
                                ? vlSymsp->TOP.dbg_adr_i
                                : (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a 
                                   | (0xffffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm)));
    vlSelf->__PVT__unqualified_cs = ((0x8000U & vlSelf->__PVT__spr_addr)
                                      ? ((0x4000U & vlSelf->__PVT__spr_addr)
                                          ? ((0x2000U 
                                              & vlSelf->__PVT__spr_addr)
                                              ? ((0x1000U 
                                                  & vlSelf->__PVT__spr_addr)
                                                  ? 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x80000000U
                                                   : 0x40000000U)
                                                  : 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x20000000U
                                                   : 0x10000000U))
                                              : ((0x1000U 
                                                  & vlSelf->__PVT__spr_addr)
                                                  ? 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x8000000U
                                                   : 0x4000000U)
                                                  : 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x2000000U
                                                   : 0x1000000U)))
                                          : ((0x2000U 
                                              & vlSelf->__PVT__spr_addr)
                                              ? ((0x1000U 
                                                  & vlSelf->__PVT__spr_addr)
                                                  ? 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x800000U
                                                   : 0x400000U)
                                                  : 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x200000U
                                                   : 0x100000U))
                                              : ((0x1000U 
                                                  & vlSelf->__PVT__spr_addr)
                                                  ? 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x80000U
                                                   : 0x40000U)
                                                  : 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x20000U
                                                   : 0x10000U))))
                                      : ((0x4000U & vlSelf->__PVT__spr_addr)
                                          ? ((0x2000U 
                                              & vlSelf->__PVT__spr_addr)
                                              ? ((0x1000U 
                                                  & vlSelf->__PVT__spr_addr)
                                                  ? 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x8000U
                                                   : 0x4000U)
                                                  : 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x2000U
                                                   : 0x1000U))
                                              : ((0x1000U 
                                                  & vlSelf->__PVT__spr_addr)
                                                  ? 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x800U
                                                   : 0x400U)
                                                  : 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x200U
                                                   : 0x100U)))
                                          : ((0x2000U 
                                              & vlSelf->__PVT__spr_addr)
                                              ? ((0x1000U 
                                                  & vlSelf->__PVT__spr_addr)
                                                  ? 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x80U
                                                   : 0x40U)
                                                  : 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 0x20U
                                                   : 0x10U))
                                              : ((0x1000U 
                                                  & vlSelf->__PVT__spr_addr)
                                                  ? 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 8U
                                                   : 4U)
                                                  : 
                                                 ((0x800U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 2U
                                                   : 1U)))));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__1(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__1\n"); )*/;
    // Init
    CData/*0:0*/ __PVT__npc_sel;
    CData/*0:0*/ __PVT__ppc_sel;
    // Body
    vlSelf->__PVT__spr_we = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_write) 
                             | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_spr_write) 
                                & (~ (IData)(vlSelf->__PVT__du_access))));
    vlSelf->__PVT__spr_cs = (vlSelf->__PVT__unqualified_cs 
                             & (- (IData)(((((IData)(vlSymsp->TOP__or1200_top.__PVT__du_read) 
                                             | (IData)(vlSymsp->TOP__or1200_top.__PVT__du_write)) 
                                            | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__spr_read) 
                                               & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__abort_mvspr)))) 
                                           | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_spr_write) 
                                              & vlSelf->sr)))));
    vlSelf->__PVT__epcr_sel = (vlSelf->__PVT__spr_cs 
                               & (0x20U == (0x7ffU 
                                            & vlSelf->__PVT__spr_addr)));
    vlSelf->__PVT__eear_sel = (vlSelf->__PVT__spr_cs 
                               & (0x30U == (0x7ffU 
                                            & vlSelf->__PVT__spr_addr)));
    vlSelf->__PVT__esr_sel = (vlSelf->__PVT__spr_cs 
                              & (0x40U == (0x7ffU & vlSelf->__PVT__spr_addr)));
    vlSelf->__PVT__sr_sel = (vlSelf->__PVT__spr_cs 
                             & (0x11U == (0x7ffU & vlSelf->__PVT__spr_addr)));
    __PVT__npc_sel = (vlSelf->__PVT__spr_cs & (0x10U 
                                               == (0x7ffU 
                                                   & vlSelf->__PVT__spr_addr)));
    __PVT__ppc_sel = (vlSelf->__PVT__spr_cs & (0x12U 
                                               == (0x7ffU 
                                                   & vlSelf->__PVT__spr_addr)));
    vlSelf->__PVT__to_sr = ((0xffffU & vlSelf->__PVT__to_sr) 
                            | (0x10000U & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started) 
                                            | ((6U 
                                                == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                ? (vlSelf->esr 
                                                   >> 0x10U)
                                                : (
                                                   ((IData)(vlSelf->__PVT__spr_we) 
                                                    & (IData)(vlSelf->__PVT__sr_sel))
                                                    ? 
                                                   (vlSelf->__PVT__spr_dat_o 
                                                    >> 0x10U)
                                                    : 
                                                   (vlSelf->sr 
                                                    >> 0x10U)))) 
                                           << 0x10U)));
    vlSelf->__PVT__to_sr = ((0x10fffU & vlSelf->__PVT__to_sr) 
                            | (0xf000U & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started)
                                            ? ((0xcU 
                                                & (vlSelf->sr 
                                                   >> 0xcU)) 
                                               | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__dsx) 
                                                  << 1U))
                                            : ((6U 
                                                == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                ? (vlSelf->esr 
                                                   >> 0xcU)
                                                : (
                                                   ((IData)(vlSelf->__PVT__spr_we) 
                                                    & (IData)(vlSelf->__PVT__sr_sel))
                                                    ? 
                                                   (8U 
                                                    | (7U 
                                                       & (vlSelf->__PVT__spr_dat_o 
                                                          >> 0xcU)))
                                                    : 
                                                   (vlSelf->sr 
                                                    >> 0xcU)))) 
                                          << 0xcU)));
    vlSelf->__PVT__sys_data = ((((((((((0U != (vlSelf->__PVT__spr_addr 
                                               >> 4U))
                                        ? 0U : ((8U 
                                                 & vlSelf->__PVT__spr_addr)
                                                 ? 0U
                                                 : 
                                                ((4U 
                                                  & vlSelf->__PVT__spr_addr)
                                                  ? 
                                                 ((2U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 
                                                  ((1U 
                                                    & vlSelf->__PVT__spr_addr)
                                                    ? 0U
                                                    : 0x2648U)
                                                   : 
                                                  ((1U 
                                                    & vlSelf->__PVT__spr_addr)
                                                    ? 0x2648U
                                                    : 0x18U))
                                                  : 
                                                 ((2U 
                                                   & vlSelf->__PVT__spr_addr)
                                                   ? 
                                                  ((1U 
                                                    & vlSelf->__PVT__spr_addr)
                                                    ? 0x18U
                                                    : 0x20U)
                                                   : 
                                                  ((1U 
                                                    & vlSelf->__PVT__spr_addr)
                                                    ? 0x65fU
                                                    : 0x13000008U))))) 
                                      & (- (IData)(
                                                   (vlSelf->__PVT__spr_cs 
                                                    & (0U 
                                                       == 
                                                       (0x7f0U 
                                                        & vlSelf->__PVT__spr_addr)))))) 
                                     | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                                        & (- (IData)(
                                                     (vlSelf->__PVT__spr_cs 
                                                      & (0x400U 
                                                         == 
                                                         (0x7e0U 
                                                          & vlSelf->__PVT__spr_addr))))))) 
                                    | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                                       & (- (IData)((IData)(__PVT__npc_sel))))) 
                                   | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                                      & (- (IData)((IData)(__PVT__ppc_sel))))) 
                                  | (vlSelf->sr & (- (IData)((IData)(vlSelf->__PVT__sr_sel))))) 
                                 | (vlSelf->epcr & 
                                    (- (IData)((IData)(vlSelf->__PVT__epcr_sel))))) 
                                | (vlSelf->eear & (- (IData)((IData)(vlSelf->__PVT__eear_sel))))) 
                               | (vlSelf->esr & (- (IData)((IData)(vlSelf->__PVT__esr_sel)))));
    vlSelf->__PVT__pc_we = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_write) 
                            & ((IData)(__PVT__npc_sel) 
                               | (IData)(__PVT__ppc_sel)));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__2(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__2\n"); )*/;
    // Body
    vlSelf->__PVT__to_wbmux = ((0x8000U & vlSelf->__PVT__spr_addr)
                                ? ((0x10U == (0x7ffU 
                                              & vlSelf->__PVT__spr_addr))
                                    ? vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1
                                    : ((0x14U == (0x7ffU 
                                                  & vlSelf->__PVT__spr_addr))
                                        ? (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr)
                                        : ((0x15U == 
                                            (0x7ffU 
                                             & vlSelf->__PVT__spr_addr))
                                            ? (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr)
                                            : 0U)))
                                : ((0x4000U & vlSelf->__PVT__spr_addr)
                                    ? ((0x2000U & vlSelf->__PVT__spr_addr)
                                        ? ((0x10U == 
                                            (0x7ffU 
                                             & vlSelf->__PVT__spr_addr))
                                            ? vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1
                                            : ((0x14U 
                                                == 
                                                (0x7ffU 
                                                 & vlSelf->__PVT__spr_addr))
                                                ? (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr)
                                                : (
                                                   (0x15U 
                                                    == 
                                                    (0x7ffU 
                                                     & vlSelf->__PVT__spr_addr))
                                                    ? (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr)
                                                    : 0U)))
                                        : ((0x1000U 
                                            & vlSelf->__PVT__spr_addr)
                                            ? ((0x800U 
                                                & vlSelf->__PVT__spr_addr)
                                                ? 0U
                                                : (
                                                   (1U 
                                                    & vlSelf->__PVT__spr_addr)
                                                    ? vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttcr
                                                    : vlSymsp->TOP__or1200_top.__PVT__or1200_tt__DOT__ttmr))
                                            : ((0x800U 
                                                & vlSelf->__PVT__spr_addr)
                                                ? (
                                                   (0U 
                                                    == 
                                                    (3U 
                                                     & vlSelf->__PVT__spr_addr))
                                                    ? 
                                                   (3U 
                                                    | (vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picmr 
                                                       << 2U))
                                                    : vlSymsp->TOP__or1200_top.__PVT__or1200_pic__DOT__picsr)
                                                : 0U)))
                                    : ((0x2000U & vlSelf->__PVT__spr_addr)
                                        ? ((0x1000U 
                                            & vlSelf->__PVT__spr_addr)
                                            ? ((0x10U 
                                                == 
                                                (0x7ffU 
                                                 & vlSelf->__PVT__spr_addr))
                                                ? vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1
                                                : (
                                                   (0x14U 
                                                    == 
                                                    (0x7ffU 
                                                     & vlSelf->__PVT__spr_addr))
                                                    ? (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr)
                                                    : 
                                                   ((0x15U 
                                                     == 
                                                     (0x7ffU 
                                                      & vlSelf->__PVT__spr_addr))
                                                     ? (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr)
                                                     : 0U)))
                                            : ((0x800U 
                                                & vlSelf->__PVT__spr_addr)
                                                ? 0U
                                                : (
                                                   (0x10U 
                                                    == 
                                                    (0x7ffU 
                                                     & vlSelf->__PVT__spr_addr))
                                                    ? vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1
                                                    : 
                                                   ((0x14U 
                                                     == 
                                                     (0x7ffU 
                                                      & vlSelf->__PVT__spr_addr))
                                                     ? (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr)
                                                     : 
                                                    ((0x15U 
                                                      == 
                                                      (0x7ffU 
                                                       & vlSelf->__PVT__spr_addr))
                                                      ? (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr)
                                                      : 0U)))))
                                        : ((0x1000U 
                                            & vlSelf->__PVT__spr_addr)
                                            ? ((0x800U 
                                                & vlSelf->__PVT__spr_addr)
                                                ? (
                                                   (0x10U 
                                                    == 
                                                    (0x7ffU 
                                                     & vlSelf->__PVT__spr_addr))
                                                    ? vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dmr1
                                                    : 
                                                   ((0x14U 
                                                     == 
                                                     (0x7ffU 
                                                      & vlSelf->__PVT__spr_addr))
                                                     ? (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__dsr)
                                                     : 
                                                    ((0x15U 
                                                      == 
                                                      (0x7ffU 
                                                       & vlSelf->__PVT__spr_addr))
                                                      ? (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_du__DOT__drr)
                                                      : 0U)))
                                                : ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_spr_access)
                                                    ? vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__itlb_dat_o
                                                    : vlSymsp->TOP__or1200_top.__PVT__or1200_immu_top__DOT__spr_dat_reg))
                                            : ((0x800U 
                                                & vlSelf->__PVT__spr_addr)
                                                ? (
                                                   (2U 
                                                    & vlSelf->__PVT__spr_cs)
                                                    ? 
                                                   ((1U 
                                                     & (((vlSelf->__PVT__spr_cs 
                                                          >> 1U) 
                                                         & (~ (IData)(vlSelf->__PVT__spr_we))) 
                                                        & (~ 
                                                           (vlSelf->__PVT__spr_addr 
                                                            >> 7U))))
                                                     ? 
                                                    ((0xfff80000U 
                                                      & ((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                                                         << 0x12U)) 
                                                     | (((IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index) 
                                                         << 0xdU) 
                                                        | (1U 
                                                           & (IData)(vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out))))
                                                     : 
                                                    ((1U 
                                                      & (((vlSelf->__PVT__spr_cs 
                                                           >> 1U) 
                                                          & (~ (IData)(vlSelf->__PVT__spr_we))) 
                                                         & (vlSelf->__PVT__spr_addr 
                                                            >> 7U)))
                                                      ? 
                                                     ((0xffffe000U 
                                                       & (vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                          << 8U)) 
                                                      | ((0x200U 
                                                          & (vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                             << 5U)) 
                                                         | ((0x100U 
                                                             & (vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                                << 5U)) 
                                                            | ((0x80U 
                                                                & (vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                                   << 5U)) 
                                                               | ((0x40U 
                                                                   & (vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                                      << 5U)) 
                                                                  | (2U 
                                                                     & (vlSymsp->TOP__or1200_top.__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                                                                        << 1U)))))))
                                                      : 0U))
                                                    : 0U)
                                                : vlSelf->__PVT__sys_data)))));
}

 /*VL_INLINE_OPT*/ void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__3(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__3\n"); )*/;
    // Body
    vlSelf->__PVT__sr_we = ((((((IData)(vlSelf->__PVT__spr_we) 
                                & (IData)(vlSelf->__PVT__sr_sel)) 
                               | (6U == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) 
                              | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__flag_we)) 
                             | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__cy_we_o)) 
                            | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ov_we));
    vlSelf->__PVT__to_sr = ((0x1f000U & vlSelf->__PVT__to_sr) 
                            | ((0x800U & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started)
                                            ? (vlSelf->sr 
                                               >> 0xbU)
                                            : ((6U 
                                                == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                ? (vlSelf->esr 
                                                   >> 0xbU)
                                                : ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ov_we)
                                                    ? 
                                                   (((((1U 
                                                        == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                                       | (2U 
                                                          == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                                      | (0U 
                                                         == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                                     & (((((~ 
                                                            (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a 
                                                             >> 0x1fU)) 
                                                           & (~ 
                                                              (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux 
                                                               >> 0x1fU))) 
                                                          & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_sum 
                                                             >> 0x1fU)) 
                                                         | ((((~ 
                                                               (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a 
                                                                >> 0x1fU)) 
                                                              & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux 
                                                                 >> 0x1fU)) 
                                                             & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_sum 
                                                                >> 0x1fU)) 
                                                            & (2U 
                                                               == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))) 
                                                        | (((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a 
                                                             & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux) 
                                                            >> 0x1fU) 
                                                           & (~ 
                                                              (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__result_sum 
                                                               >> 0x1fU))))) 
                                                    | ((~ 
                                                        ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                         >> 4U)) 
                                                       & ((8U 
                                                           & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))
                                                           ? 
                                                          ((~ 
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
                                                                           (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                                            >> 0x20U)))
                                                                : 
                                                               ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero) 
                                                                | ((0x80000000U 
                                                                    == vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a) 
                                                                   & (0xffffffffU 
                                                                      == vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b))))
                                                               : 
                                                              ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op) 
                                                               & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__div_by_zero) 
                                                                  | ((0x80000000U 
                                                                      == vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a) 
                                                                     & (0xffffffffU 
                                                                        == vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b))))))
                                                           : (IData)(
                                                                     ((6U 
                                                                       == 
                                                                       (7U 
                                                                        & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op))) 
                                                                      & (((IData)(
                                                                                (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                                                >> 0x1fU)) 
                                                                          & (~ 
                                                                             (((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a 
                                                                                ^ vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b) 
                                                                               >> 0x1fU) 
                                                                              & (~ (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x7fffffffU 
                                                                                & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r)))))))) 
                                                                         | (0U 
                                                                            != (IData)(
                                                                                (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_mult_mac__DOT__mul_prod_r 
                                                                                >> 0x20U)))))))))
                                                    : 
                                                   (((IData)(vlSelf->__PVT__spr_we) 
                                                     & (IData)(vlSelf->__PVT__sr_sel))
                                                     ? 
                                                    (vlSelf->__PVT__spr_dat_o 
                                                     >> 0xbU)
                                                     : 
                                                    (vlSelf->sr 
                                                     >> 0xbU))))) 
                                          << 0xbU)) 
                               | ((0x400U & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started)
                                               ? (vlSelf->sr 
                                                  >> 0xaU)
                                               : ((6U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                   ? 
                                                  (vlSelf->esr 
                                                   >> 0xaU)
                                                   : 
                                                  ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__cy_we_o)
                                                    ? 
                                                   (((1U 
                                                      == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                                     | (0U 
                                                        == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)))
                                                     ? (IData)(
                                                               (1ULL 
                                                                & ((((QData)((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a)) 
                                                                     + (QData)((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__b_mux))) 
                                                                    + (QData)((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__carry_in))) 
                                                                   >> 0x20U)))
                                                     : 
                                                    ((2U 
                                                      == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__a_lt_b)))
                                                    : 
                                                   (((IData)(vlSelf->__PVT__spr_we) 
                                                     & (IData)(vlSelf->__PVT__sr_sel))
                                                     ? 
                                                    (vlSelf->__PVT__spr_dat_o 
                                                     >> 0xaU)
                                                     : 
                                                    (vlSelf->sr 
                                                     >> 0xaU))))) 
                                             << 0xaU)) 
                                  | ((0x200U & (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started)
                                                  ? 
                                                 (vlSelf->sr 
                                                  >> 9U)
                                                  : 
                                                 ((6U 
                                                   == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                   ? 
                                                  (vlSelf->esr 
                                                   >> 9U)
                                                   : 
                                                  ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__flag_we)
                                                    ? 
                                                   ((0x10U 
                                                     == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op)) 
                                                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_alu__DOT__flagcomp))
                                                    : 
                                                   (((IData)(vlSelf->__PVT__spr_we) 
                                                     & (IData)(vlSelf->__PVT__sr_sel))
                                                     ? 
                                                    (vlSelf->__PVT__spr_dat_o 
                                                     >> 9U)
                                                     : 
                                                    (vlSelf->sr 
                                                     >> 9U))))) 
                                                << 9U)) 
                                     | (0x1ffU & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started)
                                                   ? 
                                                  (1U 
                                                   | (0x198U 
                                                      & vlSelf->sr))
                                                   : 
                                                  ((6U 
                                                    == (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))
                                                    ? vlSelf->esr
                                                    : 
                                                   (((IData)(vlSelf->__PVT__spr_we) 
                                                     & (IData)(vlSelf->__PVT__sr_sel))
                                                     ? vlSelf->__PVT__spr_dat_o
                                                     : vlSelf->sr))))))));
}
