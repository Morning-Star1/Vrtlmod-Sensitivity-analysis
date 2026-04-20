// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design implementation internals*/
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_sprs.h"

 __attribute__ ( ( cold ) )  /*VL_ATTR_COLD*/ void Vor1200_top_or1200_sprs___settle__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp  __attribute__ ( ( unused ) ) /*VL_ATTR_UNUSED*/ = vlSelf->vlSymsp;
     do { } while ( false ) /*VL_DEBUG_IF*/ /*(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___settle__TOP__or1200_top__or1200_cpu__or1200_sprs__0\n"); )*/;
    // Body
    vlSelf->sr = ((0x18000U & vlSelf->__PVT__sr_reg) 
                  | ((((~ (IData)(vlSelf->__PVT__sr_reg_bit_eph_select)) 
                       & (IData)(vlSelf->__PVT__sr_reg_bit_eph)) 
                      << 0xeU) | (0x3fffU & vlSelf->__PVT__sr_reg)));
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
