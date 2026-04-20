// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top_or1200_ctrl.h"

uint32_t Vor1200_top_or1200_ctrl::get_wb_insn() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl::get_wb_insn\n"); );
    VL_OUT(get_wb_insn__Vfuncrtn,31,0);
    // Body
    get_wb_insn__Vfuncrtn = this->wb_insn;
    // Final
    return (get_wb_insn__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_ctrl::get_id_insn() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl::get_id_insn\n"); );
    VL_OUT(get_id_insn__Vfuncrtn,31,0);
    // Body
    get_id_insn__Vfuncrtn = this->id_insn;
    // Final
    return (get_id_insn__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_ctrl::get_ex_insn() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl::get_ex_insn\n"); );
    VL_OUT(get_ex_insn__Vfuncrtn,31,0);
    // Body
    get_ex_insn__Vfuncrtn = this->ex_insn;
    // Final
    return (get_ex_insn__Vfuncrtn);
}

VL_INLINE_OPT void Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__1(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___sequent__TOP__or1200_top__or1200_cpu__or1200_ctrl__1\n"); );
    // Body
    vlSelf->__PVT__ex_branch_op = ((((IData)(vlSelf->__PVT__ex_branch_op_r0) 
                                     & (IData)(vlSelf->__PVT__ex_branch_op_r1)) 
                                    | ((IData)(vlSelf->__PVT__ex_branch_op_r1) 
                                       & (IData)(vlSelf->__PVT__ex_branch_op_r2))) 
                                   | ((IData)(vlSelf->__PVT__ex_branch_op_r0) 
                                      & (IData)(vlSelf->__PVT__ex_branch_op_r2)));
}

VL_INLINE_OPT void Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__0(Vor1200_top_or1200_ctrl* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_ctrl___combo__TOP__or1200_top__or1200_cpu__or1200_ctrl__0\n"); );
    // Body
    if ((vlSelf->id_insn >> 0x1fU)) {
        if ((0x40000000U & vlSelf->id_insn)) {
            if ((0x20000000U & vlSelf->id_insn)) {
                vlSelf->__PVT__id_lsu_op = 0U;
                vlSelf->__PVT__id_simm = (0xffffU & vlSelf->id_insn);
            } else if ((0x10000000U & vlSelf->id_insn)) {
                if ((0x8000000U & vlSelf->id_insn)) {
                    vlSelf->__PVT__id_lsu_op = ((0x4000000U 
                                                 & vlSelf->id_insn)
                                                 ? 0xcU
                                                 : 0xaU);
                    vlSelf->__PVT__id_simm = (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->id_insn 
                                                              >> 0x19U)))) 
                                               << 0x10U) 
                                              | ((0xf800U 
                                                  & (vlSelf->id_insn 
                                                     >> 0xaU)) 
                                                 | (0x7ffU 
                                                    & vlSelf->id_insn)));
                } else if ((0x4000000U & vlSelf->id_insn)) {
                    vlSelf->__PVT__id_lsu_op = 0xeU;
                    vlSelf->__PVT__id_simm = (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->id_insn 
                                                              >> 0x19U)))) 
                                               << 0x10U) 
                                              | ((0xf800U 
                                                  & (vlSelf->id_insn 
                                                     >> 0xaU)) 
                                                 | (0x7ffU 
                                                    & vlSelf->id_insn)));
                } else {
                    vlSelf->__PVT__id_lsu_op = 0U;
                    vlSelf->__PVT__id_simm = (0xffffU 
                                              & vlSelf->id_insn);
                }
            } else {
                vlSelf->__PVT__id_lsu_op = 0U;
                vlSelf->__PVT__id_simm = ((0x8000000U 
                                           & vlSelf->id_insn)
                                           ? (0xffffU 
                                              & vlSelf->id_insn)
                                           : ((0x4000000U 
                                               & vlSelf->id_insn)
                                               ? (0xffffU 
                                                  & vlSelf->id_insn)
                                               : ((0xf800U 
                                                   & (vlSelf->id_insn 
                                                      >> 0xaU)) 
                                                  | (0x7ffU 
                                                     & vlSelf->id_insn))));
            }
        } else if ((0x20000000U & vlSelf->id_insn)) {
            vlSelf->__PVT__id_lsu_op = 0U;
            vlSelf->__PVT__id_simm = ((0x10000000U 
                                       & vlSelf->id_insn)
                                       ? ((0x8000000U 
                                           & vlSelf->id_insn)
                                           ? ((0x4000000U 
                                               & vlSelf->id_insn)
                                               ? ((
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSelf->id_insn 
                                                                  >> 0xfU)))) 
                                                   << 0x10U) 
                                                  | (0xffffU 
                                                     & vlSelf->id_insn))
                                               : (0xffffU 
                                                  & vlSelf->id_insn))
                                           : ((0x4000000U 
                                               & vlSelf->id_insn)
                                               ? (0xffffU 
                                                  & vlSelf->id_insn)
                                               : ((
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSelf->id_insn 
                                                                  >> 0xfU)))) 
                                                   << 0x10U) 
                                                  | (0xffffU 
                                                     & vlSelf->id_insn))))
                                       : ((0x8000000U 
                                           & vlSelf->id_insn)
                                           ? ((0x4000000U 
                                               & vlSelf->id_insn)
                                               ? ((
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSelf->id_insn 
                                                                  >> 0xfU)))) 
                                                   << 0x10U) 
                                                  | (0xffffU 
                                                     & vlSelf->id_insn))
                                               : (0xffffU 
                                                  & vlSelf->id_insn))
                                           : ((0x4000000U 
                                               & vlSelf->id_insn)
                                               ? (0xffffU 
                                                  & vlSelf->id_insn)
                                               : ((
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSelf->id_insn 
                                                                  >> 0xfU)))) 
                                                   << 0x10U) 
                                                  | (0xffffU 
                                                     & vlSelf->id_insn)))));
        } else if ((0x10000000U & vlSelf->id_insn)) {
            if ((0x8000000U & vlSelf->id_insn)) {
                if ((0x4000000U & vlSelf->id_insn)) {
                    vlSelf->__PVT__id_lsu_op = 0U;
                    vlSelf->__PVT__id_simm = (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->id_insn 
                                                              >> 0xfU)))) 
                                               << 0x10U) 
                                              | (0xffffU 
                                                 & vlSelf->id_insn));
                } else {
                    vlSelf->__PVT__id_lsu_op = 5U;
                    vlSelf->__PVT__id_simm = (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->id_insn 
                                                              >> 0xfU)))) 
                                               << 0x10U) 
                                              | (0xffffU 
                                                 & vlSelf->id_insn));
                }
            } else {
                vlSelf->__PVT__id_lsu_op = ((0x4000000U 
                                             & vlSelf->id_insn)
                                             ? 4U : 3U);
                vlSelf->__PVT__id_simm = (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->id_insn 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSelf->id_insn));
            }
        } else if ((0x8000000U & vlSelf->id_insn)) {
            vlSelf->__PVT__id_lsu_op = ((0x4000000U 
                                         & vlSelf->id_insn)
                                         ? 2U : 7U);
            vlSelf->__PVT__id_simm = (((- (IData)((1U 
                                                   & (vlSelf->id_insn 
                                                      >> 0xfU)))) 
                                       << 0x10U) | 
                                      (0xffffU & vlSelf->id_insn));
        } else if ((0x4000000U & vlSelf->id_insn)) {
            vlSelf->__PVT__id_lsu_op = 6U;
            vlSelf->__PVT__id_simm = (((- (IData)((1U 
                                                   & (vlSelf->id_insn 
                                                      >> 0xfU)))) 
                                       << 0x10U) | 
                                      (0xffffU & vlSelf->id_insn));
        } else {
            vlSelf->__PVT__id_lsu_op = 0U;
            vlSelf->__PVT__id_simm = (0xffffU & vlSelf->id_insn);
        }
    } else {
        vlSelf->__PVT__id_lsu_op = 0U;
        vlSelf->__PVT__id_simm = (0xffffU & vlSelf->id_insn);
    }
    vlSelf->__PVT__id_void = (IData)((0x14010000U == 
                                      (0xfc010000U 
                                       & vlSelf->id_insn)));
    vlSelf->__PVT__ex_void = (IData)((0x14010000U == 
                                      (0xfc010000U 
                                       & vlSelf->ex_insn)));
}
