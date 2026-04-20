// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_top.h"

VL_INLINE_OPT void Vor1200_top_or1200_top___combo__TOP__or1200_top__0(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___combo__TOP__or1200_top__0\n"); );
    // Body
    if (((IData)(vlSymsp->TOP.clk_i) ^ (IData)(vlSelf->__Vtogcov__clk_i))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelf->__Vtogcov__clk_i = vlSymsp->TOP.clk_i;
    }
    if (((IData)(vlSymsp->TOP.rst_i) ^ (IData)(vlSelf->__Vtogcov__rst_i))) {
        ++(vlSymsp->__Vcoverage[1]);
        vlSelf->__Vtogcov__rst_i = vlSymsp->TOP.rst_i;
    }
    if (((IData)(vlSymsp->TOP.iwb_clk_i) ^ (IData)(vlSelf->__Vtogcov__iwb_clk_i))) {
        ++(vlSymsp->__Vcoverage[24]);
        vlSelf->__Vtogcov__iwb_clk_i = vlSymsp->TOP.iwb_clk_i;
    }
    if (((IData)(vlSymsp->TOP.iwb_rst_i) ^ (IData)(vlSelf->__Vtogcov__iwb_rst_i))) {
        ++(vlSymsp->__Vcoverage[25]);
        vlSelf->__Vtogcov__iwb_rst_i = vlSymsp->TOP.iwb_rst_i;
    }
    if (((IData)(vlSymsp->TOP.iwb_ack_i) ^ (IData)(vlSelf->__Vtogcov__iwb_ack_i))) {
        ++(vlSymsp->__Vcoverage[26]);
        vlSelf->__Vtogcov__iwb_ack_i = vlSymsp->TOP.iwb_ack_i;
    }
    if (((IData)(vlSymsp->TOP.iwb_err_i) ^ (IData)(vlSelf->__Vtogcov__iwb_err_i))) {
        ++(vlSymsp->__Vcoverage[27]);
        vlSelf->__Vtogcov__iwb_err_i = vlSymsp->TOP.iwb_err_i;
    }
    if (((IData)(vlSymsp->TOP.iwb_rty_i) ^ (IData)(vlSelf->__Vtogcov__iwb_rty_i))) {
        ++(vlSymsp->__Vcoverage[28]);
        vlSelf->__Vtogcov__iwb_rty_i = vlSymsp->TOP.iwb_rty_i;
    }
    if (((IData)(vlSymsp->TOP.dwb_clk_i) ^ (IData)(vlSelf->__Vtogcov__dwb_clk_i))) {
        ++(vlSymsp->__Vcoverage[106]);
        vlSelf->__Vtogcov__dwb_clk_i = vlSymsp->TOP.dwb_clk_i;
    }
    if (((IData)(vlSymsp->TOP.dwb_rst_i) ^ (IData)(vlSelf->__Vtogcov__dwb_rst_i))) {
        ++(vlSymsp->__Vcoverage[107]);
        vlSelf->__Vtogcov__dwb_rst_i = vlSymsp->TOP.dwb_rst_i;
    }
    if (((IData)(vlSymsp->TOP.dwb_ack_i) ^ (IData)(vlSelf->__Vtogcov__dwb_ack_i))) {
        ++(vlSymsp->__Vcoverage[108]);
        vlSelf->__Vtogcov__dwb_ack_i = vlSymsp->TOP.dwb_ack_i;
    }
    if (((IData)(vlSymsp->TOP.dwb_err_i) ^ (IData)(vlSelf->__Vtogcov__dwb_err_i))) {
        ++(vlSymsp->__Vcoverage[109]);
        vlSelf->__Vtogcov__dwb_err_i = vlSymsp->TOP.dwb_err_i;
    }
    if (((IData)(vlSymsp->TOP.dwb_rty_i) ^ (IData)(vlSelf->__Vtogcov__dwb_rty_i))) {
        ++(vlSymsp->__Vcoverage[110]);
        vlSelf->__Vtogcov__dwb_rty_i = vlSymsp->TOP.dwb_rty_i;
    }
    if (((IData)(vlSymsp->TOP.dbg_stall_i) ^ (IData)(vlSelf->__Vtogcov__dbg_stall_i))) {
        ++(vlSymsp->__Vcoverage[219]);
        vlSelf->__Vtogcov__dbg_stall_i = vlSymsp->TOP.dbg_stall_i;
    }
    if (((IData)(vlSymsp->TOP.dbg_ewt_i) ^ (IData)(vlSelf->__Vtogcov__dbg_ewt_i))) {
        ++(vlSymsp->__Vcoverage[220]);
        vlSelf->__Vtogcov__dbg_ewt_i = vlSymsp->TOP.dbg_ewt_i;
    }
    if (((IData)(vlSymsp->TOP.dbg_stb_i) ^ (IData)(vlSelf->__Vtogcov__dbg_stb_i))) {
        ++(vlSymsp->__Vcoverage[224]);
        vlSelf->__Vtogcov__dbg_stb_i = vlSymsp->TOP.dbg_stb_i;
    }
    if (((IData)(vlSymsp->TOP.dbg_we_i) ^ (IData)(vlSelf->__Vtogcov__dbg_we_i))) {
        ++(vlSymsp->__Vcoverage[225]);
        vlSelf->__Vtogcov__dbg_we_i = vlSymsp->TOP.dbg_we_i;
    }
    if (((IData)(vlSymsp->TOP.pm_cpustall_i) ^ (IData)(vlSelf->__Vtogcov__pm_cpustall_i))) {
        ++(vlSymsp->__Vcoverage[323]);
        vlSelf->__Vtogcov__pm_cpustall_i = vlSymsp->TOP.pm_cpustall_i;
    }
    if ((1U & ((IData)(vlSymsp->TOP.clmode_i) ^ (IData)(vlSelf->__Vtogcov__clmode_i)))) {
        ++(vlSymsp->__Vcoverage[22]);
        vlSelf->__Vtogcov__clmode_i = ((2U & (IData)(vlSelf->__Vtogcov__clmode_i)) 
                                       | (1U & (IData)(vlSymsp->TOP.clmode_i)));
    }
    if ((2U & ((IData)(vlSymsp->TOP.clmode_i) ^ (IData)(vlSelf->__Vtogcov__clmode_i)))) {
        ++(vlSymsp->__Vcoverage[23]);
        vlSelf->__Vtogcov__clmode_i = ((1U & (IData)(vlSelf->__Vtogcov__clmode_i)) 
                                       | (2U & (IData)(vlSymsp->TOP.clmode_i)));
    }
    if ((1U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[2]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xffffeU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (1U & vlSymsp->TOP.pic_ints_i));
    }
    if ((2U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[3]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xffffdU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (2U & vlSymsp->TOP.pic_ints_i));
    }
    if ((4U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[4]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xffffbU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (4U & vlSymsp->TOP.pic_ints_i));
    }
    if ((8U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[5]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xffff7U 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (8U & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x10U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[6]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xfffefU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x10U & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x20U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[7]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xfffdfU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x20U & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x40U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[8]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xfffbfU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x40U & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x80U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[9]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xfff7fU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x80U & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x100U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[10]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xffeffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x100U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x200U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[11]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xffdffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x200U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x400U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[12]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xffbffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x400U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x800U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[13]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xff7ffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x800U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x1000U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[14]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xfefffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x1000U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x2000U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[15]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xfdfffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x2000U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x4000U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[16]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xfbfffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x4000U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x8000U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[17]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xf7fffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x8000U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x10000U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[18]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xeffffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x10000U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x20000U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[19]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xdffffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x20000U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x40000U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[20]);
        vlSelf->__Vtogcov__pic_ints_i = ((0xbffffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x40000U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((0x80000U & (vlSymsp->TOP.pic_ints_i ^ vlSelf->__Vtogcov__pic_ints_i))) {
        ++(vlSymsp->__Vcoverage[21]);
        vlSelf->__Vtogcov__pic_ints_i = ((0x7ffffU 
                                          & vlSelf->__Vtogcov__pic_ints_i) 
                                         | (0x80000U 
                                            & vlSymsp->TOP.pic_ints_i));
    }
    if ((1U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[29]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffffffeU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (1U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((2U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[30]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffffffdU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (2U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((4U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[31]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffffffbU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (4U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((8U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[32]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffffff7U 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (8U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x10U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[33]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffffffefU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x10U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x20U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[34]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffffffdfU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x20U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x40U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[35]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffffffbfU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x40U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x80U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[36]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffffff7fU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x80U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x100U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[37]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffffeffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x100U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x200U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[38]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffffdffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x200U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x400U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[39]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffffbffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x400U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x800U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[40]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffff7ffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x800U & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x1000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[41]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffffefffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x1000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x2000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[42]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffffdfffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x2000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x4000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[43]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffffbfffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x4000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x8000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[44]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffff7fffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x8000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x10000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[45]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffeffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x10000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x20000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[46]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffdffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x20000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x40000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[47]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfffbffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x40000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x80000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[48]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfff7ffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x80000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x100000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[49]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffefffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x100000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x200000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[50]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffdfffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x200000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x400000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[51]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xffbfffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x400000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x800000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[52]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xff7fffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x800000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x1000000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[53]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfeffffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x1000000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x2000000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[54]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfdffffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x2000000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x4000000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[55]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xfbffffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x4000000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x8000000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[56]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xf7ffffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x8000000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x10000000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[57]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xefffffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x10000000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x20000000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[58]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xdfffffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x20000000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((0x40000000U & (vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[59]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0xbfffffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x40000000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if (((vlSymsp->TOP.iwb_dat_i ^ vlSelf->__Vtogcov__iwb_dat_i) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[60]);
        vlSelf->__Vtogcov__iwb_dat_i = ((0x7fffffffU 
                                         & vlSelf->__Vtogcov__iwb_dat_i) 
                                        | (0x80000000U 
                                           & vlSymsp->TOP.iwb_dat_i));
    }
    if ((1U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[111]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffffffeU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (1U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((2U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[112]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffffffdU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (2U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((4U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[113]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffffffbU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (4U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((8U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[114]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffffff7U 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (8U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x10U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[115]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffffffefU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x10U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x20U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[116]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffffffdfU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x20U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x40U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[117]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffffffbfU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x40U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x80U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[118]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffffff7fU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x80U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x100U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[119]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffffeffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x100U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x200U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[120]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffffdffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x200U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x400U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[121]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffffbffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x400U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x800U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[122]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffff7ffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x800U & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x1000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[123]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffffefffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x1000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x2000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[124]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffffdfffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x2000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x4000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[125]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffffbfffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x4000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x8000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[126]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffff7fffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x8000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x10000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[127]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffeffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x10000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x20000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[128]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffdffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x20000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x40000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[129]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfffbffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x40000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x80000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[130]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfff7ffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x80000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x100000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[131]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffefffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x100000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x200000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[132]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffdfffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x200000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x400000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[133]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xffbfffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x400000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x800000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[134]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xff7fffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x800000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x1000000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[135]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfeffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x1000000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x2000000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[136]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfdffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x2000000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x4000000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[137]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xfbffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x4000000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x8000000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[138]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xf7ffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x8000000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x10000000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[139]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xefffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x10000000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x20000000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[140]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xdfffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x20000000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((0x40000000U & (vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i))) {
        ++(vlSymsp->__Vcoverage[141]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0xbfffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x40000000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if (((vlSymsp->TOP.dwb_dat_i ^ vlSelf->__Vtogcov__dwb_dat_i) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[142]);
        vlSelf->__Vtogcov__dwb_dat_i = ((0x7fffffffU 
                                         & vlSelf->__Vtogcov__dwb_dat_i) 
                                        | (0x80000000U 
                                           & vlSymsp->TOP.dwb_dat_i));
    }
    if ((1U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[226]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffffffeU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (1U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((2U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[227]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffffffdU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (2U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((4U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[228]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffffffbU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (4U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((8U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[229]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffffff7U 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (8U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x10U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[230]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffffffefU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x10U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x20U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[231]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffffffdfU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x20U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x40U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[232]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffffffbfU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x40U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x80U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[233]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffffff7fU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x80U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x100U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[234]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffffeffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x100U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x200U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[235]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffffdffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x200U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x400U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[236]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffffbffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x400U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x800U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[237]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffff7ffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x800U & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x1000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[238]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffffefffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x1000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x2000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[239]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffffdfffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x2000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x4000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[240]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffffbfffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x4000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x8000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[241]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffff7fffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x8000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x10000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[242]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffeffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x10000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x20000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[243]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffdffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x20000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x40000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[244]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfffbffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x40000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x80000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[245]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfff7ffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x80000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x100000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[246]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffefffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x100000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x200000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[247]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffdfffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x200000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x400000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[248]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xffbfffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x400000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x800000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[249]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xff7fffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x800000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x1000000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[250]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfeffffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x1000000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x2000000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[251]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfdffffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x2000000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x4000000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[252]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xfbffffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x4000000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x8000000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[253]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xf7ffffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x8000000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x10000000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[254]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xefffffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x10000000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x20000000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[255]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xdfffffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x20000000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((0x40000000U & (vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i))) {
        ++(vlSymsp->__Vcoverage[256]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0xbfffffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x40000000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if (((vlSymsp->TOP.dbg_adr_i ^ vlSelf->__Vtogcov__dbg_adr_i) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[257]);
        vlSelf->__Vtogcov__dbg_adr_i = ((0x7fffffffU 
                                         & vlSelf->__Vtogcov__dbg_adr_i) 
                                        | (0x80000000U 
                                           & vlSymsp->TOP.dbg_adr_i));
    }
    if ((1U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[258]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffffffeU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (1U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((2U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[259]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffffffdU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (2U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((4U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[260]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffffffbU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (4U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((8U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[261]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffffff7U 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (8U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x10U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[262]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffffffefU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x10U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x20U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[263]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffffffdfU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x20U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x40U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[264]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffffffbfU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x40U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x80U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[265]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffffff7fU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x80U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x100U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[266]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffffeffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x100U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x200U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[267]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffffdffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x200U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x400U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[268]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffffbffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x400U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x800U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[269]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffff7ffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x800U & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x1000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[270]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffffefffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x1000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x2000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[271]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffffdfffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x2000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x4000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[272]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffffbfffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x4000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x8000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[273]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffff7fffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x8000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x10000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[274]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffeffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x10000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x20000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[275]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffdffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x20000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x40000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[276]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfffbffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x40000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x80000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[277]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfff7ffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x80000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x100000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[278]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffefffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x100000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x200000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[279]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffdfffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x200000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x400000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[280]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xffbfffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x400000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x800000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[281]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xff7fffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x800000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x1000000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[282]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfeffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x1000000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x2000000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[283]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfdffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x2000000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x4000000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[284]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xfbffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x4000000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x8000000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[285]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xf7ffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x8000000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x10000000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[286]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xefffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x10000000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x20000000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[287]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xdfffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x20000000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if ((0x40000000U & (vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i))) {
        ++(vlSymsp->__Vcoverage[288]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0xbfffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x40000000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    if (((vlSymsp->TOP.dbg_dat_i ^ vlSelf->__Vtogcov__dbg_dat_i) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[289]);
        vlSelf->__Vtogcov__dbg_dat_i = ((0x7fffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_i) 
                                        | (0x80000000U 
                                           & vlSymsp->TOP.dbg_dat_i));
    }
    vlSelf->__PVT__du_write = ((IData)(vlSymsp->TOP.dbg_stb_i) 
                               & (IData)(vlSymsp->TOP.dbg_we_i));
    if (((IData)(vlSelf->__PVT__du_write) ^ (IData)(vlSelf->__Vtogcov__du_write))) {
        ++(vlSymsp->__Vcoverage[970]);
        vlSelf->__Vtogcov__du_write = vlSelf->__PVT__du_write;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___sequent__TOP__or1200_top__0(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__0\n"); );
    // Body
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_bte_o) 
               ^ (IData)(vlSelf->__Vtogcov__iwb_bte_o)))) {
        ++(vlSymsp->__Vcoverage[104]);
        vlSelf->__Vtogcov__iwb_bte_o = ((2U & (IData)(vlSelf->__Vtogcov__iwb_bte_o)) 
                                        | (1U & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_bte_o)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_bte_o) 
               ^ (IData)(vlSelf->__Vtogcov__iwb_bte_o)))) {
        ++(vlSymsp->__Vcoverage[105]);
        vlSelf->__Vtogcov__iwb_bte_o = ((1U & (IData)(vlSelf->__Vtogcov__iwb_bte_o)) 
                                        | (2U & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_bte_o)));
    }
    if (((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_cyc_o) 
         ^ (IData)(vlSelf->__Vtogcov__iwb_cyc_o))) {
        ++(vlSymsp->__Vcoverage[61]);
        vlSelf->__Vtogcov__iwb_cyc_o = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_cyc_o;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_we_o) 
         ^ (IData)(vlSelf->__Vtogcov__iwb_we_o))) {
        ++(vlSymsp->__Vcoverage[95]);
        vlSelf->__Vtogcov__iwb_we_o = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_we_o;
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__iwb_sel_o)))) {
        ++(vlSymsp->__Vcoverage[96]);
        vlSelf->__Vtogcov__iwb_sel_o = ((0xeU & (IData)(vlSelf->__Vtogcov__iwb_sel_o)) 
                                        | (1U & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_sel_o)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__iwb_sel_o)))) {
        ++(vlSymsp->__Vcoverage[97]);
        vlSelf->__Vtogcov__iwb_sel_o = ((0xdU & (IData)(vlSelf->__Vtogcov__iwb_sel_o)) 
                                        | (2U & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_sel_o)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__iwb_sel_o)))) {
        ++(vlSymsp->__Vcoverage[98]);
        vlSelf->__Vtogcov__iwb_sel_o = ((0xbU & (IData)(vlSelf->__Vtogcov__iwb_sel_o)) 
                                        | (4U & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_sel_o)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__iwb_sel_o)))) {
        ++(vlSymsp->__Vcoverage[99]);
        vlSelf->__Vtogcov__iwb_sel_o = ((7U & (IData)(vlSelf->__Vtogcov__iwb_sel_o)) 
                                        | (8U & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_sel_o)));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
               ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[62]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffffffeU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (1U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
               ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[63]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffffffdU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (2U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
               ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[64]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffffffbU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (4U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
               ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[65]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffffff7U 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (8U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                  ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[66]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffffffefU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x10U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                  ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[67]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffffffdfU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x20U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                  ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[68]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffffffbfU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x40U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                  ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[69]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffffff7fU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x80U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                   ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[70]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffffeffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x100U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                   ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[71]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffffdffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x200U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                   ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[72]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffffbffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x400U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                   ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[73]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffff7ffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x800U & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                    ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[74]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffffefffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x1000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                    ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[75]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffffdfffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x2000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                    ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[76]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffffbfffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x4000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                    ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[77]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffff7fffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x8000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                     ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[78]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffeffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x10000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                     ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[79]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffdffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x20000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                     ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[80]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfffbffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x40000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                     ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[81]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfff7ffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x80000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                      ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[82]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffefffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x100000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                      ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[83]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffdfffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x200000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                      ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[84]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xffbfffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x400000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                      ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[85]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xff7fffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x800000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                       ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[86]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfeffffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x1000000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                       ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[87]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfdffffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x2000000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                       ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[88]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xfbffffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x4000000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                       ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[89]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xf7ffffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x8000000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                        ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[90]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xefffffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x10000000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                        ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[91]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xdfffffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x20000000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
                        ^ vlSelf->__Vtogcov__iwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[92]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0xbfffffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x40000000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if (((vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o 
          ^ vlSelf->__Vtogcov__iwb_adr_o) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[93]);
        vlSelf->__Vtogcov__iwb_adr_o = ((0x7fffffffU 
                                         & vlSelf->__Vtogcov__iwb_adr_o) 
                                        | (0x80000000U 
                                           & vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_adr_o));
    }
    if (((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_stb_o) 
         ^ (IData)(vlSelf->__Vtogcov__iwb_stb_o))) {
        ++(vlSymsp->__Vcoverage[94]);
        vlSelf->__Vtogcov__iwb_stb_o = vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_stb_o;
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_cti_o) 
               ^ (IData)(vlSelf->__Vtogcov__iwb_cti_o)))) {
        ++(vlSymsp->__Vcoverage[101]);
        vlSelf->__Vtogcov__iwb_cti_o = ((6U & (IData)(vlSelf->__Vtogcov__iwb_cti_o)) 
                                        | (1U & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_cti_o)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_cti_o) 
               ^ (IData)(vlSelf->__Vtogcov__iwb_cti_o)))) {
        ++(vlSymsp->__Vcoverage[102]);
        vlSelf->__Vtogcov__iwb_cti_o = ((5U & (IData)(vlSelf->__Vtogcov__iwb_cti_o)) 
                                        | (2U & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_cti_o)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_cti_o) 
               ^ (IData)(vlSelf->__Vtogcov__iwb_cti_o)))) {
        ++(vlSymsp->__Vcoverage[103]);
        vlSelf->__Vtogcov__iwb_cti_o = ((3U & (IData)(vlSelf->__Vtogcov__iwb_cti_o)) 
                                        | (4U & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__wb_cti_o)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___sequent__TOP__or1200_top__1(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__1\n"); );
    // Body
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_bte_o) 
               ^ (IData)(vlSelf->__Vtogcov__dwb_bte_o)))) {
        ++(vlSymsp->__Vcoverage[217]);
        vlSelf->__Vtogcov__dwb_bte_o = ((2U & (IData)(vlSelf->__Vtogcov__dwb_bte_o)) 
                                        | (1U & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_bte_o)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_bte_o) 
               ^ (IData)(vlSelf->__Vtogcov__dwb_bte_o)))) {
        ++(vlSymsp->__Vcoverage[218]);
        vlSelf->__Vtogcov__dwb_bte_o = ((1U & (IData)(vlSelf->__Vtogcov__dwb_bte_o)) 
                                        | (2U & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_bte_o)));
    }
    if (((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_cyc_o) 
         ^ (IData)(vlSelf->__Vtogcov__dwb_cyc_o))) {
        ++(vlSymsp->__Vcoverage[143]);
        vlSelf->__Vtogcov__dwb_cyc_o = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_cyc_o;
    }
    if (((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_we_o) 
         ^ (IData)(vlSelf->__Vtogcov__dwb_we_o))) {
        ++(vlSymsp->__Vcoverage[177]);
        vlSelf->__Vtogcov__dwb_we_o = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_we_o;
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__dwb_sel_o)))) {
        ++(vlSymsp->__Vcoverage[178]);
        vlSelf->__Vtogcov__dwb_sel_o = ((0xeU & (IData)(vlSelf->__Vtogcov__dwb_sel_o)) 
                                        | (1U & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_sel_o)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__dwb_sel_o)))) {
        ++(vlSymsp->__Vcoverage[179]);
        vlSelf->__Vtogcov__dwb_sel_o = ((0xdU & (IData)(vlSelf->__Vtogcov__dwb_sel_o)) 
                                        | (2U & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_sel_o)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__dwb_sel_o)))) {
        ++(vlSymsp->__Vcoverage[180]);
        vlSelf->__Vtogcov__dwb_sel_o = ((0xbU & (IData)(vlSelf->__Vtogcov__dwb_sel_o)) 
                                        | (4U & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_sel_o)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__dwb_sel_o)))) {
        ++(vlSymsp->__Vcoverage[181]);
        vlSelf->__Vtogcov__dwb_sel_o = ((7U & (IData)(vlSelf->__Vtogcov__dwb_sel_o)) 
                                        | (8U & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_sel_o)));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
               ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[144]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffffffeU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (1U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
               ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[145]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffffffdU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (2U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
               ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[146]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffffffbU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (4U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
               ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[147]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffffff7U 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (8U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                  ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[148]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffffffefU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x10U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                  ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[149]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffffffdfU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x20U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                  ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[150]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffffffbfU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x40U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                  ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[151]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffffff7fU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x80U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                   ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[152]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffffeffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x100U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                   ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[153]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffffdffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x200U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                   ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[154]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffffbffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x400U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                   ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[155]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffff7ffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x800U & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                    ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[156]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffffefffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x1000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                    ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[157]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffffdfffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x2000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                    ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[158]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffffbfffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x4000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                    ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[159]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffff7fffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x8000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                     ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[160]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffeffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x10000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                     ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[161]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffdffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x20000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                     ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[162]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfffbffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x40000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                     ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[163]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfff7ffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x80000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                      ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[164]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffefffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x100000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                      ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[165]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffdfffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x200000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                      ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[166]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xffbfffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x400000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                      ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[167]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xff7fffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x800000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                       ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[168]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfeffffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x1000000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                       ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[169]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfdffffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x2000000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                       ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[170]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xfbffffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x4000000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                       ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[171]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xf7ffffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x8000000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                        ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[172]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xefffffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x10000000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                        ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[173]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xdfffffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x20000000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
                        ^ vlSelf->__Vtogcov__dwb_adr_o))) {
        ++(vlSymsp->__Vcoverage[174]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0xbfffffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x40000000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if (((vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o 
          ^ vlSelf->__Vtogcov__dwb_adr_o) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[175]);
        vlSelf->__Vtogcov__dwb_adr_o = ((0x7fffffffU 
                                         & vlSelf->__Vtogcov__dwb_adr_o) 
                                        | (0x80000000U 
                                           & vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_adr_o));
    }
    if (((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_stb_o) 
         ^ (IData)(vlSelf->__Vtogcov__dwb_stb_o))) {
        ++(vlSymsp->__Vcoverage[176]);
        vlSelf->__Vtogcov__dwb_stb_o = vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_stb_o;
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_cti_o) 
               ^ (IData)(vlSelf->__Vtogcov__dwb_cti_o)))) {
        ++(vlSymsp->__Vcoverage[214]);
        vlSelf->__Vtogcov__dwb_cti_o = ((6U & (IData)(vlSelf->__Vtogcov__dwb_cti_o)) 
                                        | (1U & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_cti_o)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_cti_o) 
               ^ (IData)(vlSelf->__Vtogcov__dwb_cti_o)))) {
        ++(vlSymsp->__Vcoverage[215]);
        vlSelf->__Vtogcov__dwb_cti_o = ((5U & (IData)(vlSelf->__Vtogcov__dwb_cti_o)) 
                                        | (2U & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_cti_o)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_cti_o) 
               ^ (IData)(vlSelf->__Vtogcov__dwb_cti_o)))) {
        ++(vlSymsp->__Vcoverage[216]);
        vlSelf->__Vtogcov__dwb_cti_o = ((3U & (IData)(vlSelf->__Vtogcov__dwb_cti_o)) 
                                        | (4U & (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__wb_cti_o)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___sequent__TOP__or1200_top__2(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__2\n"); );
    // Init
    CData/*0:0*/ __Vdly__or1200_immu_top__DOT__icpu_adr_select;
    CData/*1:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state;
    IData/*31:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r;
    CData/*0:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval;
    CData/*3:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt;
    CData/*0:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit;
    CData/*0:0*/ __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss;
    CData/*2:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state;
    IData/*31:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r;
    CData/*0:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval;
    CData/*0:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store;
    CData/*3:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt;
    CData/*0:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback;
    CData/*0:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush;
    CData/*0:0*/ __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback;
    CData/*1:0*/ __Vdly__dbg_is_o;
    IData/*31:0*/ __Vdly__or1200_tt__DOT__ttmr;
    IData/*31:0*/ __Vdly__or1200_tt__DOT__ttcr;
    // Body
    __Vdly__or1200_tt__DOT__ttcr = vlSelf->__PVT__or1200_tt__DOT__ttcr;
    __Vdly__or1200_tt__DOT__ttmr = vlSelf->__PVT__or1200_tt__DOT__ttmr;
    __Vdly__or1200_immu_top__DOT__icpu_adr_select = vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select;
    __Vdly__dbg_is_o = vlSelf->dbg_is_o;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state;
    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store;
    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state;
    ++(vlSymsp->__Vcoverage[1520]);
    ++(vlSymsp->__Vcoverage[1526]);
    ++(vlSymsp->__Vcoverage[1531]);
    ++(vlSymsp->__Vcoverage[1536]);
    ++(vlSymsp->__Vcoverage[1539]);
    ++(vlSymsp->__Vcoverage[1575]);
    ++(vlSymsp->__Vcoverage[1772]);
    ++(vlSymsp->__Vcoverage[1809]);
    ++(vlSymsp->__Vcoverage[1947]);
    ++(vlSymsp->__Vcoverage[1950]);
    ++(vlSymsp->__Vcoverage[2242]);
    ++(vlSymsp->__Vcoverage[2308]);
    ++(vlSymsp->__Vcoverage[2312]);
    ++(vlSymsp->__Vcoverage[2315]);
    ++(vlSymsp->__Vcoverage[2319]);
    ++(vlSymsp->__Vcoverage[2393]);
    ++(vlSymsp->__Vcoverage[2397]);
    ++(vlSymsp->__Vcoverage[2401]);
    ++(vlSymsp->__Vcoverage[2405]);
    ++(vlSymsp->__Vcoverage[2415]);
    ++(vlSymsp->__Vcoverage[2480]);
    ++(vlSymsp->__Vcoverage[2484]);
    ++(vlSymsp->__Vcoverage[2562]);
    ++(vlSymsp->__Vcoverage[2568]);
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        ++(vlSymsp->__Vcoverage[1525]);
        ++(vlSymsp->__Vcoverage[1538]);
        ++(vlSymsp->__Vcoverage[1771]);
        ++(vlSymsp->__Vcoverage[1808]);
        ++(vlSymsp->__Vcoverage[1949]);
        ++(vlSymsp->__Vcoverage[2241]);
        ++(vlSymsp->__Vcoverage[2311]);
        ++(vlSymsp->__Vcoverage[2314]);
        ++(vlSymsp->__Vcoverage[2318]);
        if (vlSelf->__PVT__or1200_tt__DOT__restart) {
            ++(vlSymsp->__Vcoverage[2566]);
        }
        if (vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en) {
            ++(vlSymsp->__Vcoverage[1944]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en)))) {
            ++(vlSymsp->__Vcoverage[1945]);
        }
        if (((IData)(vlSelf->__PVT__or1200_du__DOT__dmr1_sel) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            ++(vlSymsp->__Vcoverage[2394]);
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_du__DOT__dmr1_sel) 
                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))))) {
            ++(vlSymsp->__Vcoverage[2395]);
        }
        if (((IData)(vlSelf->__PVT__or1200_du__DOT__dsr_sel) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            ++(vlSymsp->__Vcoverage[2398]);
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr_sel) 
                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))))) {
            ++(vlSymsp->__Vcoverage[2399]);
        }
        if (((IData)(vlSelf->__PVT__or1200_du__DOT__drr_sel) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            ++(vlSymsp->__Vcoverage[2402]);
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_du__DOT__drr_sel) 
                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))))) {
            ++(vlSymsp->__Vcoverage[2403]);
        }
        if (((IData)(vlSelf->__PVT__or1200_pic__DOT__picmr_sel) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            ++(vlSymsp->__Vcoverage[2477]);
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_pic__DOT__picmr_sel) 
                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))))) {
            ++(vlSymsp->__Vcoverage[2478]);
        }
        if (((IData)(vlSelf->__PVT__or1200_pic__DOT__picsr_sel) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            ++(vlSymsp->__Vcoverage[2481]);
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_pic__DOT__picsr_sel) 
                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))))) {
            ++(vlSymsp->__Vcoverage[2482]);
        }
        if (((IData)(vlSelf->__PVT__or1200_tt__DOT__ttmr_sel) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            ++(vlSymsp->__Vcoverage[2560]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__or1200_tt__DOT__restart)))) {
            if (((IData)(vlSelf->__PVT__or1200_tt__DOT__ttcr_sel) 
                 & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
                ++(vlSymsp->__Vcoverage[2565]);
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_tt__DOT__ttcr_sel) 
                          & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_tt__DOT__stop)))) {
                    ++(vlSymsp->__Vcoverage[2563]);
                }
                if (vlSelf->__PVT__or1200_tt__DOT__stop) {
                    ++(vlSymsp->__Vcoverage[2564]);
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_tt__DOT__ttmr_sel) 
                      & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))))) {
            if ((1U & (~ (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                          >> 0x1dU)))) {
                ++(vlSymsp->__Vcoverage[2559]);
            }
            if ((0x20000000U & vlSelf->__PVT__or1200_tt__DOT__ttmr)) {
                ++(vlSymsp->__Vcoverage[2558]);
            }
        }
        if (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze) {
            ++(vlSymsp->__Vcoverage[2391]);
            ++(vlSymsp->__Vcoverage[2412]);
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
            ++(vlSymsp->__Vcoverage[2390]);
            ++(vlSymsp->__Vcoverage[2411]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__icqmem_rty_ic)))) {
            ++(vlSymsp->__Vcoverage[1529]);
            ++(vlSymsp->__Vcoverage[1534]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select)))) {
            ++(vlSymsp->__Vcoverage[1518]);
        }
        if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select) {
            ++(vlSymsp->__Vcoverage[1517]);
        }
        if ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                   & (~ (IData)((0x14010000U == (0xfc010000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn))))))) {
            ++(vlSymsp->__Vcoverage[2305]);
        }
        if ((1U & (~ ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                      & (~ (IData)((0x14010000U == 
                                    (0xfc010000U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn)))))))) {
            ++(vlSymsp->__Vcoverage[2306]);
        }
        if ((0U != (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
            if ((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
                ++(vlSymsp->__Vcoverage[1800]);
                if (((IData)(vlSelf->__PVT__qmemimmu_cycstb_immu) 
                     & (IData)(vlSelf->__PVT__qmemimmu_ci_immu))) {
                    ++(vlSymsp->__Vcoverage[1789]);
                }
                if ((1U & (~ ((IData)(vlSelf->__PVT__qmemimmu_cycstb_immu) 
                              & (IData)(vlSelf->__PVT__qmemimmu_ci_immu))))) {
                    ++(vlSymsp->__Vcoverage[1790]);
                }
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval)))) {
                    ++(vlSymsp->__Vcoverage[1792]);
                }
                if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) {
                    ++(vlSymsp->__Vcoverage[1791]);
                }
                if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
                     & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)))) {
                    ++(vlSymsp->__Vcoverage[1798]);
                }
                if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
                              & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)))))) {
                    ++(vlSymsp->__Vcoverage[1799]);
                }
            }
            if ((1U != (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
                if ((2U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
                    ++(vlSymsp->__Vcoverage[1805]);
                }
                if ((2U != (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
                    ++(vlSymsp->__Vcoverage[1806]);
                }
            }
        }
        if ((0U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
            ++(vlSymsp->__Vcoverage[1788]);
        }
        if (vlSelf->__PVT__icqmem_rty_ic) {
            if ((4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs)) {
                ++(vlSymsp->__Vcoverage[1527]);
            }
            if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                          >> 2U)))) {
                ++(vlSymsp->__Vcoverage[1528]);
            }
            if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk) {
                ++(vlSymsp->__Vcoverage[1532]);
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk)))) {
                ++(vlSymsp->__Vcoverage[1533]);
            }
        }
        if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                    >> 2U) & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk))))) {
            ++(vlSymsp->__Vcoverage[1572]);
        }
        if ((1U & (~ ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                       >> 2U) & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk)))))) {
            ++(vlSymsp->__Vcoverage[1573]);
        }
    }
    if (vlSymsp->TOP.rst_i) {
        ++(vlSymsp->__Vcoverage[1519]);
        ++(vlSymsp->__Vcoverage[1524]);
        ++(vlSymsp->__Vcoverage[1530]);
        ++(vlSymsp->__Vcoverage[1535]);
        ++(vlSymsp->__Vcoverage[1537]);
        ++(vlSymsp->__Vcoverage[1574]);
        ++(vlSymsp->__Vcoverage[1770]);
        ++(vlSymsp->__Vcoverage[1807]);
        ++(vlSymsp->__Vcoverage[1946]);
        ++(vlSymsp->__Vcoverage[1948]);
        ++(vlSymsp->__Vcoverage[2240]);
        ++(vlSymsp->__Vcoverage[2307]);
        ++(vlSymsp->__Vcoverage[2310]);
        ++(vlSymsp->__Vcoverage[2313]);
        ++(vlSymsp->__Vcoverage[2317]);
        ++(vlSymsp->__Vcoverage[2392]);
        ++(vlSymsp->__Vcoverage[2396]);
        ++(vlSymsp->__Vcoverage[2400]);
        ++(vlSymsp->__Vcoverage[2404]);
        ++(vlSymsp->__Vcoverage[2414]);
        ++(vlSymsp->__Vcoverage[2479]);
        ++(vlSymsp->__Vcoverage[2483]);
        ++(vlSymsp->__Vcoverage[2561]);
        ++(vlSymsp->__Vcoverage[2567]);
        vlSelf->__PVT__or1200_du__DOT__du_hwbkpt_hold = 0U;
        vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r = 0U;
        vlSelf->__PVT__or1200_du__DOT__drr = 0U;
        __Vdly__or1200_tt__DOT__ttcr = 0U;
        vlSelf->__PVT__or1200_pic__DOT__picsr = 0U;
        __Vdly__or1200_tt__DOT__ttmr = 0U;
        vlSelf->__PVT__or1200_pic__DOT__picmr = 0x20000U;
        vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default = 0x100U;
        __Vdly__or1200_immu_top__DOT__icpu_adr_select = 1U;
        __Vdly__dbg_is_o = 0U;
        vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg = 0U;
        vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
        __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 0U;
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = 0U;
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback = 0U;
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit = 0U;
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = 0U;
        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = 0U;
        vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk = 0U;
        vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk = 0U;
    } else {
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)))) {
            vlSelf->__PVT__or1200_du__DOT__du_hwbkpt_hold = 0U;
        }
        vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
            = (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o 
               >> 0xdU);
        vlSelf->__PVT__or1200_du__DOT__drr = (0x3fffU 
                                              & (((IData)(vlSelf->__PVT__or1200_du__DOT__drr_sel) 
                                                  & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))
                                                  ? vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o
                                                  : 
                                                 ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                                                  | (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))));
        if (vlSelf->__PVT__or1200_tt__DOT__restart) {
            __Vdly__or1200_tt__DOT__ttcr = 0U;
        } else if (((IData)(vlSelf->__PVT__or1200_tt__DOT__ttcr_sel) 
                    & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            __Vdly__or1200_tt__DOT__ttcr = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o;
        } else if ((1U & (~ (IData)(vlSelf->__PVT__or1200_tt__DOT__stop)))) {
            __Vdly__or1200_tt__DOT__ttcr = ((IData)(1U) 
                                            + vlSelf->__PVT__or1200_tt__DOT__ttcr);
        }
        vlSelf->__PVT__or1200_pic__DOT__picsr = (0xfffffU 
                                                 & (((IData)(vlSelf->__PVT__or1200_pic__DOT__picsr_sel) 
                                                     & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))
                                                     ? 
                                                    (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                                                     | vlSelf->__PVT__or1200_pic__DOT__um_ints)
                                                     : 
                                                    (vlSelf->__PVT__or1200_pic__DOT__picsr 
                                                     | vlSelf->__PVT__or1200_pic__DOT__um_ints)));
        if (((IData)(vlSelf->__PVT__or1200_tt__DOT__ttmr_sel) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            __Vdly__or1200_tt__DOT__ttmr = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o;
        } else if ((0x20000000U & vlSelf->__PVT__or1200_tt__DOT__ttmr)) {
            __Vdly__or1200_tt__DOT__ttmr = ((0xefffffffU 
                                             & __Vdly__or1200_tt__DOT__ttmr) 
                                            | (0x10000000U 
                                               & ((0xf0000000U 
                                                   & vlSelf->__PVT__or1200_tt__DOT__ttmr) 
                                                  | (0x70000000U 
                                                     & (((IData)(vlSelf->__PVT__or1200_tt__DOT__match) 
                                                         << 0x1cU) 
                                                        & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                                                           >> 1U))))));
        }
        if (((IData)(vlSelf->__PVT__or1200_pic__DOT__picmr_sel) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            vlSelf->__PVT__or1200_pic__DOT__picmr = 
                (0x3ffffU & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o 
                             >> 2U));
        }
        if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select) {
            vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default = 0x100U;
            __Vdly__or1200_immu_top__DOT__icpu_adr_select = 0U;
        } else {
            vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__icpu_adr_o;
        }
        if ((1U & ((~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)) 
                   & (~ (IData)((0x14010000U == (0xfc010000U 
                                                 & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn))))))) {
            __Vdly__dbg_is_o = (3U & (~ (IData)(vlSelf->dbg_is_o)));
        }
        if ((1U & ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs 
                    >> 2U) & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk))))) {
            vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                = vlSelf->__PVT__or1200_immu_top__DOT__itlb_dat_o;
        }
        vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
            = (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
               >> 0xdU);
        if ((0U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
            if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                  >> 4U) & (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 1U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    = vlSelf->__PVT__qmemimmu_adr_immu;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 1U;
                vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 1U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit 
                    = vlSelf->__PVT__qmemimmu_ci_immu;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss = 0U;
            } else {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
            if (((IData)(vlSelf->__PVT__qmemimmu_cycstb_immu) 
                 & (IData)(vlSelf->__PVT__qmemimmu_ci_immu))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 1U;
            }
            if (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    = ((0x1fffU & __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r) 
                       | (0xffffe000U & vlSelf->__PVT__qmemimmu_adr_immu));
            }
            if ((1U & ((((~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                             >> 4U)) | ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
                                        & (~ (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu)))) 
                        | (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_err_o)) 
                       | ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit) 
                          & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o))))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
            } else if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss) 
                        & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    = ((0xfffffff3U & __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r) 
                       | (0xcU & (((IData)(1U) + (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                                                  >> 2U)) 
                                  << 2U)));
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 2U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt = 8U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
            } else if ((1U & ((~ (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu)) 
                              & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss))))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
            } else if ((1U & ((~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)) 
                              & (~ (IData)(vlSelf->__PVT__qmemimmu_ci_immu))))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    = vlSelf->__PVT__qmemimmu_adr_immu;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit = 0U;
            } else {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
            }
            if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
                 & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)))) {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss = 1U;
            }
        } else if ((2U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
            if ((0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
                if (((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o) 
                     & (0U != (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt)))) {
                    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt 
                        = (0xfU & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt) 
                                   - (IData)(4U)));
                    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                        = ((0xfffffff3U & __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r) 
                           | (0xcU & (((IData)(1U) 
                                       + (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                                          >> 2U)) << 2U)));
                } else if (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o) {
                    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                        = vlSelf->__PVT__qmemimmu_adr_immu;
                    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
                    __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U;
                }
            } else {
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    = vlSelf->__PVT__qmemimmu_adr_immu;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
                __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval = 0U;
                vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load = 0U;
            }
        } else {
            __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state = 0U;
        }
        if ((4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
            if ((2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe)))) {
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
                    }
                } else {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = 0U;
                    if ((1U & (~ (IData)(vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe)))) {
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
                    }
                }
            } else if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                     & (~ (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                           >> 1U)))) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 7U;
                } else if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                            & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                               >> 1U))) {
                    if ((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                          | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback)) 
                         & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq)) {
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                            = ((0xffffe000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                                               << 0xbU)) 
                               | (0x1ffcU & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
                        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U;
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 1U;
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 2U;
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = 0xcU;
                    } else if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                                & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq))) {
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 6U;
                    } else if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback) 
                                & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq))) {
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = 0U;
                        __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 7U;
                    }
                }
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = 0U;
            } else {
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
            }
        } else if ((2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
            if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback) {
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 1U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = 0xcU;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        = vlSelf->__PVT__qmemdmmu_adr_dmmu;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 2U;
                } else if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                            | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback))) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 7U;
                } else {
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 4U;
                }
            } else {
                if ((1U & ((~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                               >> 3U)) | (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_err_o)))) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = 0U;
                }
                if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack) {
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack = 1U;
                }
                if (((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o) 
                     & (0U != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt 
                        = (0xfU & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt) 
                                   - (IData)(4U)));
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        = ((0xfffffff3U & __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r) 
                           | (0xcU & (((IData)(1U) 
                                       + (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                                          >> 2U)) << 2U)));
                } else if (((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o) 
                            & (~ (IData)((0U != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))))) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 3U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        = vlSelf->__PVT__qmemdmmu_adr_dmmu;
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 0U;
                }
            }
        } else if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
            if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) {
                vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit 
                    = vlSelf->__PVT__qmemdmmu_ci_dmmu;
                vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss 
                    = vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss;
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback 
                    = (1U & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq);
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                    = vlSelf->__PVT__qmemdmmu_adr_dmmu;
            }
            if (((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                   & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss)) 
                  & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))) 
                 & (~ (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu)))) {
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt = 0xcU;
                if ((1U & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq)) {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        = ((0xffffe000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                                           << 0xbU)) 
                           | (0x1ffcU & vlSelf->__PVT__qmemdmmu_adr_dmmu));
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 1U;
                } else {
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        = vlSelf->__PVT__qmemdmmu_adr_dmmu;
                    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 1U;
                    __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 0U;
                }
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 2U;
            } else if ((1U & (((~ (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu)) 
                               | ((~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)) 
                                  & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o) 
                                     | (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_err_o)))) 
                              | ((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                   & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss))) 
                                  & (~ (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu))) 
                                 & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)))))) {
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 0U;
                vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load = 0U;
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store = 0U;
                vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit = 0U;
                __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback = 0U;
            }
            __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = 0U;
        } else if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                     >> 3U) & (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu))) {
            __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state = 1U;
            __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval = 1U;
            __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store 
                = (1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                         >> 3U));
            vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load 
                = (1U & (~ ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                            >> 3U)));
        }
        if (vlSelf->__PVT__icqmem_rty_ic) {
            if (vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk) {
                vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk = 1U;
            }
            if ((4U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_cs)) {
                vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk = 1U;
            }
        } else {
            vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk = 0U;
            vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk = 0U;
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)))) {
                    ++(vlSymsp->__Vcoverage[2220]);
                    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack) {
                        ++(vlSymsp->__Vcoverage[2218]);
                    }
                    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load_miss_ack)))) {
                        ++(vlSymsp->__Vcoverage[2219]);
                    }
                    if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o) 
                                  & (0U != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))))) {
                        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o) 
                                      & (~ (IData)(
                                                   (0U 
                                                    != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))))))) {
                            ++(vlSymsp->__Vcoverage[2216]);
                        }
                        if (((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o) 
                             & (~ (IData)((0U != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))))) {
                            ++(vlSymsp->__Vcoverage[2215]);
                        }
                    }
                    if (((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o) 
                         & (0U != (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)))) {
                        ++(vlSymsp->__Vcoverage[2217]);
                    }
                    if ((1U & (~ ((~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                      >> 3U)) | (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_err_o))))) {
                        ++(vlSymsp->__Vcoverage[2214]);
                    }
                    if ((1U & ((~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                   >> 3U)) | (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_err_o)))) {
                        ++(vlSymsp->__Vcoverage[2213]);
                    }
                }
                if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                    ++(vlSymsp->__Vcoverage[2224]);
                    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback) {
                        ++(vlSymsp->__Vcoverage[2223]);
                    }
                    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback)))) {
                        if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                             | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback))) {
                            ++(vlSymsp->__Vcoverage[2221]);
                        }
                        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                                      | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback))))) {
                            ++(vlSymsp->__Vcoverage[2222]);
                        }
                    }
                }
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                    ++(vlSymsp->__Vcoverage[2212]);
                    if (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) {
                        ++(vlSymsp->__Vcoverage[2205]);
                    }
                    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)))) {
                        ++(vlSymsp->__Vcoverage[2206]);
                    }
                    if (((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                           & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss)) 
                          & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))) 
                         & (~ (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu)))) {
                        ++(vlSymsp->__Vcoverage[2211]);
                        if ((1U & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq))) {
                            ++(vlSymsp->__Vcoverage[2208]);
                        }
                        if ((1U & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq)) {
                            ++(vlSymsp->__Vcoverage[2207]);
                        }
                    }
                    if ((1U & (~ ((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                    & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss)) 
                                   & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))) 
                                  & (~ (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu)))))) {
                        if ((1U & (~ (((~ (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu)) 
                                       | ((~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)) 
                                          & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o) 
                                             | (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_err_o)))) 
                                      | ((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                           & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss))) 
                                          & (~ (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu))) 
                                         & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store))))))) {
                            ++(vlSymsp->__Vcoverage[2210]);
                        }
                        if ((1U & (((~ (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu)) 
                                    | ((~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval)) 
                                       & ((IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_ack_o) 
                                          | (IData)(vlSymsp->TOP__or1200_top__dwb_biu.__PVT__biu_err_o)))) 
                                   | ((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                        & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__tagcomp_miss))) 
                                       & (~ (IData)(vlSelf->__PVT__qmemdmmu_ci_dmmu))) 
                                      & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store)))))) {
                            ++(vlSymsp->__Vcoverage[2209]);
                        }
                    }
                }
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)))) {
                    ++(vlSymsp->__Vcoverage[2204]);
                    if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                          >> 3U) & (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu))) {
                        ++(vlSymsp->__Vcoverage[2201]);
                    }
                    if ((1U & (~ ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                   >> 3U) & (IData)(vlSelf->__PVT__qmemdmmu_cycstb_dmmu))))) {
                        ++(vlSymsp->__Vcoverage[2202]);
                    }
                }
            }
        }
        if ((4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
            if ((2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                    ++(vlSymsp->__Vcoverage[2239]);
                    if ((1U & (~ (IData)(vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe)))) {
                        ++(vlSymsp->__Vcoverage[2237]);
                    }
                    if (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe) {
                        ++(vlSymsp->__Vcoverage[2238]);
                    }
                }
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)))) {
                    ++(vlSymsp->__Vcoverage[2236]);
                    if (vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe) {
                        ++(vlSymsp->__Vcoverage[2235]);
                    }
                    if ((1U & (~ (IData)(vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_fsm__spr_cswe)))) {
                        ++(vlSymsp->__Vcoverage[2234]);
                    }
                }
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)))) {
                    ++(vlSymsp->__Vcoverage[2225]);
                }
                if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state))) {
                    ++(vlSymsp->__Vcoverage[2233]);
                    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                         & (~ (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                               >> 1U)))) {
                        ++(vlSymsp->__Vcoverage[2232]);
                    }
                    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                  & (~ (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                                        >> 1U)))))) {
                        if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                             & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                                >> 1U))) {
                            ++(vlSymsp->__Vcoverage[2230]);
                            if ((1U & (~ (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                                           | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback)) 
                                          & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq)))) {
                                if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                                     & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq))) {
                                    ++(vlSymsp->__Vcoverage[2228]);
                                }
                                if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                                              & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq))))) {
                                    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback) 
                                         & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq))) {
                                        ++(vlSymsp->__Vcoverage[2226]);
                                    }
                                    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback) 
                                                  & (~ vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq))))) {
                                        ++(vlSymsp->__Vcoverage[2227]);
                                    }
                                }
                            }
                            if ((((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
                                  | (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback)) 
                                 & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq)) {
                                ++(vlSymsp->__Vcoverage[2229]);
                            }
                        }
                        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
                                      & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                                         >> 1U))))) {
                            ++(vlSymsp->__Vcoverage[2231]);
                        }
                    }
                }
            }
        }
        if ((0U != (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
            if ((1U != (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
                if ((2U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
                    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                  >> 4U)))) {
                        ++(vlSymsp->__Vcoverage[1804]);
                    }
                    if ((0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
                        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o) 
                                      & (0U != (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt)))))) {
                            if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o)))) {
                                ++(vlSymsp->__Vcoverage[1802]);
                            }
                            if (vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o) {
                                ++(vlSymsp->__Vcoverage[1801]);
                            }
                        }
                        if (((IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o) 
                             & (0U != (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt)))) {
                            ++(vlSymsp->__Vcoverage[1803]);
                        }
                    }
                }
            }
            if ((1U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
                if ((1U & ((((~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                 >> 4U)) | ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
                                            & (~ (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu)))) 
                            | (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_err_o)) 
                           | ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit) 
                              & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o))))) {
                    ++(vlSymsp->__Vcoverage[1797]);
                }
                if ((1U & (~ ((((~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                                    >> 4U)) | ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
                                               & (~ (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu)))) 
                               | (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_err_o)) 
                              | ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit) 
                                 & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o)))))) {
                    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss) 
                         & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o))) {
                        ++(vlSymsp->__Vcoverage[1796]);
                    }
                    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss) 
                                  & (IData)(vlSymsp->TOP__or1200_top__iwb_biu.__PVT__biu_ack_o))))) {
                        if ((1U & ((~ (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu)) 
                                   & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss))))) {
                            ++(vlSymsp->__Vcoverage[1795]);
                        }
                        if ((1U & (~ ((~ (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu)) 
                                      & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss)))))) {
                            if ((1U & (~ ((~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)) 
                                          & (~ (IData)(vlSelf->__PVT__qmemimmu_ci_immu)))))) {
                                ++(vlSymsp->__Vcoverage[1794]);
                            }
                            if ((1U & ((~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__tagcomp_miss)) 
                                       & (~ (IData)(vlSelf->__PVT__qmemimmu_ci_immu))))) {
                                ++(vlSymsp->__Vcoverage[1793]);
                            }
                        }
                    }
                }
            }
        }
        if ((0U == (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state))) {
            if (((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                  >> 4U) & (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu))) {
                ++(vlSymsp->__Vcoverage[1786]);
            }
            if ((1U & (~ ((vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                           >> 4U) & (IData)(vlSelf->__PVT__qmemimmu_cycstb_immu))))) {
                ++(vlSymsp->__Vcoverage[1787]);
            }
        }
    }
    vlSelf->dbg_ack_o = ((~ (IData)(vlSymsp->TOP.rst_i)) 
                         & ((IData)(vlSelf->__PVT__or1200_du__DOT__dbg_ack) 
                            & (IData)(vlSymsp->TOP.dbg_stb_i)));
    vlSelf->__PVT__or1200_ic_top__DOT__ic_inv_q = (
                                                   (~ (IData)(vlSymsp->TOP.rst_i)) 
                                                   & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv));
    vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r 
        = ((~ (IData)(vlSymsp->TOP.rst_i)) & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en) 
                                              & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_spr_access))));
    vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done 
        = ((~ (IData)(vlSymsp->TOP.rst_i)) & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_en) 
                                              & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_cycstb_o)));
    vlSelf->__PVT__or1200_du__DOT__dbg_bp_r = (1U & 
                                               ((~ (IData)(vlSymsp->TOP.rst_i)) 
                                                & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze)
                                                    ? 
                                                   (0U 
                                                    != (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop))
                                                    : 
                                                   (((0U 
                                                      != (IData)(vlSelf->__PVT__or1200_du__DOT__except_stop)) 
                                                     | ((~ (IData)(
                                                                   (0x14010000U 
                                                                    == 
                                                                    (0xfc010000U 
                                                                     & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn)))) 
                                                        & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                                                           >> 0x16U))) 
                                                    | (((0U 
                                                         != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)) 
                                                        & (6U 
                                                           != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op))) 
                                                       & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                                                          >> 0x17U))))));
    vlSelf->__PVT__or1200_tt__DOT__ttcr = __Vdly__or1200_tt__DOT__ttcr;
    vlSelf->__PVT__or1200_tt__DOT__ttmr = __Vdly__or1200_tt__DOT__ttmr;
    vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select 
        = __Vdly__or1200_immu_top__DOT__icpu_adr_select;
    vlSelf->dbg_is_o = __Vdly__dbg_is_o;
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss;
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt;
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit;
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval;
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state;
    vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
        = __Vdly__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r;
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush;
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback;
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r;
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt;
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback;
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval;
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store;
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state 
        = __Vdly__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state;
    if (((IData)(vlSelf->dbg_ack_o) ^ (IData)(vlSelf->__Vtogcov__dbg_ack_o))) {
        ++(vlSymsp->__Vcoverage[322]);
        vlSelf->__Vtogcov__dbg_ack_o = vlSelf->dbg_ack_o;
    }
    vlSelf->__PVT__or1200_du__DOT__dbg_ack = ((~ (IData)(vlSymsp->TOP.rst_i)) 
                                              & (IData)(vlSymsp->TOP.dbg_stb_i));
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ic_inv_q) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__ic_inv_q))) {
        ++(vlSymsp->__Vcoverage[1769]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__ic_inv_q 
            = vlSelf->__PVT__or1200_ic_top__DOT__ic_inv_q;
    }
    if (((IData)(vlSelf->__PVT__or1200_du__DOT__du_hwbkpt_hold) 
         ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__du_hwbkpt_hold))) {
        ++(vlSymsp->__Vcoverage[2358]);
        vlSelf->or1200_du__DOT____Vtogcov__du_hwbkpt_hold 
            = vlSelf->__PVT__or1200_du__DOT__du_hwbkpt_hold;
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_en_r))) {
        ++(vlSymsp->__Vcoverage[1514]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_en_r 
            = vlSelf->__PVT__or1200_immu_top__DOT__itlb_en_r;
    }
    if ((1U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1495]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7fffeU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (1U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((2U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1496]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7fffdU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (2U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((4U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1497]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7fffbU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (4U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((8U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1498]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7fff7U & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (8U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1499]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7ffefU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x10U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1500]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7ffdfU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x20U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1501]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7ffbfU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x40U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1502]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7ff7fU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x80U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1503]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7feffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x100U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1504]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7fdffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x200U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1505]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7fbffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x400U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1506]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7f7ffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x800U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1507]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7efffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x1000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1508]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7dfffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x2000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1509]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x7bfffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x4000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1510]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x77fffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x8000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1511]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x6ffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x10000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1512]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x5ffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x20000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1513]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r 
            = ((0x3ffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_vpn_r) 
               | (0x40000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_vpn_r));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
               ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2321]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3ffeU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (1U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
               ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2322]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3ffdU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (2U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
               ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2323]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3ffbU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (4U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
               ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2324]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3ff7U 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (8U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                  ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2325]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3fefU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (0x10U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                  ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2326]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3fdfU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (0x20U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((0x40U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                  ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2327]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3fbfU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (0x40U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((0x80U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                  ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2328]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3f7fU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (0x80U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((0x100U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                   ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2329]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3effU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (0x100U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((0x200U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                   ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2330]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3dffU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (0x200U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((0x400U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                   ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2331]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x3bffU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (0x400U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((0x800U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                   ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2332]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x37ffU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (0x800U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((0x1000U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                    ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2333]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x2fffU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (0x1000U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((0x2000U & ((IData)(vlSelf->__PVT__or1200_du__DOT__drr) 
                    ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)))) {
        ++(vlSymsp->__Vcoverage[2334]);
        vlSelf->or1200_du__DOT____Vtogcov__drr = ((0x1fffU 
                                                   & (IData)(vlSelf->or1200_du__DOT____Vtogcov__drr)) 
                                                  | (0x2000U 
                                                     & (IData)(vlSelf->__PVT__or1200_du__DOT__drr)));
    }
    if ((1U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
               ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2521]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffffffeU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (1U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((2U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
               ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2522]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffffffdU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (2U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((4U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
               ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2523]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffffffbU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (4U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((8U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
               ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2524]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffffff7U 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (8U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                  ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2525]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffffffefU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x10U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                  ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2526]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffffffdfU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x20U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                  ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2527]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffffffbfU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x40U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                  ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2528]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffffff7fU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x80U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                   ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2529]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffffeffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x100U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                   ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2530]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffffdffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x200U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                   ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2531]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffffbffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x400U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                   ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2532]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffff7ffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x800U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                    ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2533]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffffefffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x1000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                    ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2534]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffffdfffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x2000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                    ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2535]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffffbfffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x4000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                    ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2536]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffff7fffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x8000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                     ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2537]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffeffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x10000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                     ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2538]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffdffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x20000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                     ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2539]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfffbffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x40000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                     ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2540]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfff7ffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x80000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                      ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2541]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffefffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x100000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                      ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2542]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffdfffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x200000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                      ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2543]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xffbfffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x400000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                      ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2544]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xff7fffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x800000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                       ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2545]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfeffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x1000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                       ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2546]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfdffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x2000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                       ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2547]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xfbffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x4000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                       ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2548]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xf7ffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x8000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                        ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2549]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xefffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x10000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                        ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2550]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xdfffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x20000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_tt__DOT__ttcr 
                        ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr))) {
        ++(vlSymsp->__Vcoverage[2551]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0xbfffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x40000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if (((vlSelf->__PVT__or1200_tt__DOT__ttcr ^ vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2552]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttcr = (
                                                   (0x7fffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttcr) 
                                                   | (0x80000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    }
    if ((1U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2435]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xffffeU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (1U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((2U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2436]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xffffdU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (2U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((4U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2437]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xffffbU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (4U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((8U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2438]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xffff7U & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (8U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2439]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xfffefU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x10U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2440]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xfffdfU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x20U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2441]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xfffbfU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x40U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2442]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xfff7fU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x80U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2443]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xffeffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x100U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2444]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xffdffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x200U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2445]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xffbffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x400U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2446]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xff7ffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x800U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2447]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xfefffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x1000U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2448]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xfdfffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x2000U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2449]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xfbfffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x4000U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2450]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xf7fffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x8000U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                     ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2451]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xeffffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x10000U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                     ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2452]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xdffffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x20000U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                     ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2453]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0xbffffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x40000U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_pic__DOT__picsr 
                     ^ vlSelf->or1200_pic__DOT____Vtogcov__picsr))) {
        ++(vlSymsp->__Vcoverage[2454]);
        vlSelf->or1200_pic__DOT____Vtogcov__picsr = 
            ((0x7ffffU & vlSelf->or1200_pic__DOT____Vtogcov__picsr) 
             | (0x80000U & vlSelf->__PVT__or1200_pic__DOT__picsr));
    }
    if ((1U & ((vlSelf->__PVT__or1200_tt__DOT__ttmr 
                >> 0x1cU) ^ (IData)(vlSelf->__Vtogcov__sig_tick)))) {
        ++(vlSymsp->__Vcoverage[325]);
        vlSelf->__Vtogcov__sig_tick = (1U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                                             >> 0x1cU));
    }
    if ((1U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
               ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2489]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffffffeU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (1U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((2U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
               ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2490]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffffffdU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (2U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((4U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
               ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2491]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffffffbU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (4U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((8U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
               ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2492]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffffff7U 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (8U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                  ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2493]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffffffefU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x10U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                  ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2494]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffffffdfU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x20U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                  ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2495]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffffffbfU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x40U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                  ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2496]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffffff7fU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x80U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                   ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2497]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffffeffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x100U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                   ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2498]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffffdffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x200U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                   ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2499]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffffbffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x400U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                   ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2500]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffff7ffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x800U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                    ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2501]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffffefffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x1000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                    ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2502]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffffdfffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x2000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                    ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2503]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffffbfffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x4000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                    ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2504]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffff7fffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x8000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                     ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2505]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffeffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x10000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                     ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2506]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffdffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x20000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                     ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2507]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfffbffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x40000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                     ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2508]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfff7ffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x80000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                      ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2509]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffefffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x100000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                      ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2510]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffdfffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x200000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                      ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2511]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xffbfffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x400000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                      ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2512]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xff7fffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x800000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                       ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2513]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfeffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x1000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                       ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2514]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfdffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x2000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                       ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2515]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xfbffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x4000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                       ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2516]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xf7ffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x8000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                        ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2517]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xefffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x10000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                        ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2518]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xdfffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x20000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                        ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr))) {
        ++(vlSymsp->__Vcoverage[2519]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0xbfffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x40000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    if (((vlSelf->__PVT__or1200_tt__DOT__ttmr ^ vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2520]);
        vlSelf->or1200_tt__DOT____Vtogcov__ttmr = (
                                                   (0x7fffffffU 
                                                    & vlSelf->or1200_tt__DOT____Vtogcov__ttmr) 
                                                   | (0x80000000U 
                                                      & vlSelf->__PVT__or1200_tt__DOT__ttmr));
    }
    vlSelf->__PVT__or1200_tt__DOT__match = ((0xfffffffU 
                                             & vlSelf->__PVT__or1200_tt__DOT__ttmr) 
                                            == (0xfffffffU 
                                                & vlSelf->__PVT__or1200_tt__DOT__ttcr));
    if ((1U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2417]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3fffeU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (1U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((2U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2418]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3fffdU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (2U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((4U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2419]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3fffbU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (4U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((8U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
               ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2420]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3fff7U & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (8U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2421]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3ffefU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x10U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2422]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3ffdfU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x20U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2423]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3ffbfU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x40U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                  ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2424]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3ff7fU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x80U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2425]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3feffU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x100U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2426]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3fdffU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x200U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2427]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3fbffU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x400U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                   ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2428]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3f7ffU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x800U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2429]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3efffU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x1000U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2430]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3dfffU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x2000U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2431]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x3bfffU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x4000U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                    ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2432]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x37fffU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x8000U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                     ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2433]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x2ffffU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x10000U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_pic__DOT__picmr 
                     ^ vlSelf->or1200_pic__DOT____Vtogcov__picmr))) {
        ++(vlSymsp->__Vcoverage[2434]);
        vlSelf->or1200_pic__DOT____Vtogcov__picmr = 
            ((0x1ffffU & vlSelf->or1200_pic__DOT____Vtogcov__picmr) 
             | (0x20000U & vlSelf->__PVT__or1200_pic__DOT__picmr));
    }
    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select)))) {
        ++(vlSymsp->__Vcoverage[1522]);
    }
    if (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select) {
        ++(vlSymsp->__Vcoverage[1521]);
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_select))) {
        ++(vlSymsp->__Vcoverage[1494]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_select 
            = vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select;
    }
    if ((1U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1462]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffffffeU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (1U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((2U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1463]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffffffdU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (2U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((4U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1464]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffffffbU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (4U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((8U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1465]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffffff7U & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (8U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1466]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffffffefU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x10U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1467]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffffffdfU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x20U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1468]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffffffbfU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x40U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1469]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffffff7fU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x80U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1470]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffffeffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x100U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1471]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffffdffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x200U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1472]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffffbffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x400U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1473]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffff7ffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x800U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1474]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffffefffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x1000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1475]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffffdfffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x2000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1476]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffffbfffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x4000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1477]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffff7fffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x8000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1478]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffeffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x10000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1479]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffdffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x20000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1480]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfffbffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x40000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1481]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfff7ffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x80000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1482]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffefffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x100000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1483]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffdfffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x200000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1484]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xffbfffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x400000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1485]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xff7fffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x800000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1486]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfeffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x1000000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1487]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfdffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x2000000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1488]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xfbffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x4000000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1489]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xf7ffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x8000000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                        ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1490]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xefffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x10000000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                        ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1491]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xdfffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x20000000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
                        ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default))) {
        ++(vlSymsp->__Vcoverage[1492]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0xbfffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x40000000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if (((vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default 
          ^ vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1493]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default 
            = ((0x7fffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__icpu_adr_default) 
               | (0x80000000U & vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default));
    }
    if ((1U & ((IData)(vlSelf->dbg_is_o) ^ (IData)(vlSelf->__Vtogcov__dbg_is_o)))) {
        ++(vlSymsp->__Vcoverage[221]);
        vlSelf->__Vtogcov__dbg_is_o = ((2U & (IData)(vlSelf->__Vtogcov__dbg_is_o)) 
                                       | (1U & (IData)(vlSelf->dbg_is_o)));
    }
    if ((2U & ((IData)(vlSelf->dbg_is_o) ^ (IData)(vlSelf->__Vtogcov__dbg_is_o)))) {
        ++(vlSymsp->__Vcoverage[222]);
        vlSelf->__Vtogcov__dbg_is_o = ((1U & (IData)(vlSelf->__Vtogcov__dbg_is_o)) 
                                       | (2U & (IData)(vlSelf->dbg_is_o)));
    }
    if (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done) 
         ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_done))) {
        ++(vlSymsp->__Vcoverage[1924]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_done 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__dtlb_done;
    }
    if (((IData)(vlSelf->__PVT__or1200_du__DOT__dbg_bp_r) 
         ^ (IData)(vlSelf->__Vtogcov__dbg_bp_o))) {
        ++(vlSymsp->__Vcoverage[223]);
        vlSelf->__Vtogcov__dbg_bp_o = vlSelf->__PVT__or1200_du__DOT__dbg_bp_r;
    }
    if ((1U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1540]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffffffeU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (1U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((2U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1541]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffffffdU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (2U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((4U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1542]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffffffbU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (4U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((8U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
               ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1543]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffffff7U & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (8U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1544]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffffffefU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x10U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1545]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffffffdfU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x20U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1546]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffffffbfU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x40U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                  ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1547]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffffff7fU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x80U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1548]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffffeffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x100U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1549]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffffdffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x200U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1550]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffffbffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x400U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                   ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1551]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffff7ffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x800U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1552]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffffefffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x1000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1553]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffffdfffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x2000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1554]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffffbfffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x4000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                    ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1555]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffff7fffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x8000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1556]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffeffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x10000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1557]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffdffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x20000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1558]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfffbffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x40000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                     ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1559]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfff7ffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x80000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1560]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffefffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x100000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1561]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffdfffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x200000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1562]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xffbfffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x400000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                      ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1563]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xff7fffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x800000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1564]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfeffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x1000000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1565]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfdffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x2000000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1566]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xfbffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x4000000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                       ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1567]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xf7ffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x8000000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                        ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1568]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xefffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x10000000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                        ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1569]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xdfffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x20000000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
                        ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg))) {
        ++(vlSymsp->__Vcoverage[1570]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0xbfffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x40000000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if (((vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg 
          ^ vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1571]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg 
            = ((0x7fffffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__spr_dat_reg) 
               | (0x80000000U & vlSelf->__PVT__or1200_immu_top__DOT__spr_dat_reg));
    }
    if ((1U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
               ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1925]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7fffeU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (1U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((2U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
               ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1926]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7fffdU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (2U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((4U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
               ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1927]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7fffbU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (4U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((8U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
               ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1928]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7fff7U & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (8U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                  ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1929]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7ffefU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x10U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                  ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1930]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7ffdfU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x20U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                  ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1931]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7ffbfU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x40U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                  ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1932]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7ff7fU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x80U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                   ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1933]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7feffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x100U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                   ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1934]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7fdffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x200U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                   ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1935]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7fbffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x400U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                   ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1936]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7f7ffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x800U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                    ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1937]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7efffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x1000U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                    ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1938]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7dfffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x2000U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                    ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1939]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x7bfffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x4000U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                    ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1940]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x77fffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x8000U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                     ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1941]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x6ffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x10000U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                     ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1942]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x5ffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x20000U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r 
                     ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r))) {
        ++(vlSymsp->__Vcoverage[1943]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r 
            = ((0x3ffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dcpu_vpn_r) 
               | (0x40000U & vlSelf->__PVT__or1200_dmmu_top__DOT__dcpu_vpn_r));
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__last_eval_miss))) {
        ++(vlSymsp->__Vcoverage[1785]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__last_eval_miss 
            = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__last_eval_miss;
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt)))) {
        ++(vlSymsp->__Vcoverage[1778]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt 
            = ((0xeU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt)))) {
        ++(vlSymsp->__Vcoverage[1779]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt 
            = ((0xdU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt)))) {
        ++(vlSymsp->__Vcoverage[1780]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt 
            = ((0xbU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt)))) {
        ++(vlSymsp->__Vcoverage[1781]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt 
            = ((7U & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cnt)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cnt)));
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__load))) {
        ++(vlSymsp->__Vcoverage[1783]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__load 
            = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__load;
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cache_inhibit))) {
        ++(vlSymsp->__Vcoverage[1784]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__cache_inhibit 
            = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__cache_inhibit;
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval) 
         ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__hitmiss_eval))) {
        ++(vlSymsp->__Vcoverage[1782]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__hitmiss_eval 
            = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__hitmiss_eval;
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__state)))) {
        ++(vlSymsp->__Vcoverage[1776]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__state 
            = ((2U & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__state)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__state)))) {
        ++(vlSymsp->__Vcoverage[1777]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__state 
            = ((1U & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_fsm__DOT____Vtogcov__state)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__state)));
    }
    if ((1U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
               ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1713]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffffffeU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (1U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((2U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
               ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1714]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffffffdU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (2U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((4U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
               ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1715]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffffffbU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (4U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((8U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
               ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1716]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffffff7U & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (8U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                  ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1717]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffffffefU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x10U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                  ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1718]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffffffdfU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x20U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                  ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1719]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffffffbfU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x40U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                  ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1720]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffffff7fU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x80U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                   ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1721]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffffeffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x100U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                   ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1722]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffffdffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x200U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                   ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1723]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffffbffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x400U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                   ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1724]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffff7ffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x800U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1725]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffffefffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x1000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1726]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffffdfffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x2000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1727]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffffbfffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x4000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                    ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1728]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffff7fffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x8000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                     ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1729]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffeffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x10000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                     ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1730]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffdffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x20000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                     ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1731]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfffbffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x40000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                     ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1732]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfff7ffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x80000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                      ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1733]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffefffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x100000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                      ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1734]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffdfffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x200000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                      ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1735]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xffbfffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x400000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                      ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1736]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xff7fffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x800000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                       ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1737]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfeffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x1000000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                       ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1738]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfdffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x2000000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                       ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1739]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xfbffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x4000000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                       ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1740]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xf7ffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x8000000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                        ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1741]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xefffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x10000000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                        ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1742]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xdfffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x20000000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
                        ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr))) {
        ++(vlSymsp->__Vcoverage[1743]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0xbfffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x40000000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if (((vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r 
          ^ vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1744]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr 
            = ((0x7fffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__saved_addr) 
               | (0x80000000U & vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_fsm__DOT__saved_addr_r));
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_spr_block_flush))) {
        ++(vlSymsp->__Vcoverage[2186]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_spr_block_flush 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_flush;
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_spr_block_writeback))) {
        ++(vlSymsp->__Vcoverage[2187]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_spr_block_writeback 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_spr_block_writeback;
    }
    if ((1U & (((IData)(1U) + (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                               >> 2U)) ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__next_addr_word)))) {
        ++(vlSymsp->__Vcoverage[2199]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__next_addr_word 
            = ((2U & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__next_addr_word)) 
               | (1U & ((IData)(1U) + (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                                       >> 2U))));
    }
    if ((1U & ((1U & (((IData)(1U) + (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                                      >> 2U)) >> 1U)) 
               ^ ((IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__next_addr_word) 
                  >> 1U)))) {
        ++(vlSymsp->__Vcoverage[2200]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__next_addr_word 
            = ((1U & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__next_addr_word)) 
               | (2U & ((IData)(1U) + (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                                       >> 2U))));
    }
    if ((1U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
               ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2141]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffffffeU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (1U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((2U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
               ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2142]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffffffdU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (2U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((4U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
               ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2143]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffffffbU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (4U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((8U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
               ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2144]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffffff7U & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (8U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                  ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2145]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffffffefU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x10U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                  ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2146]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffffffdfU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x20U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                  ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2147]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffffffbfU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x40U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                  ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2148]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffffff7fU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x80U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                   ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2149]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffffeffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x100U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                   ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2150]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffffdffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x200U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                   ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2151]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffffbffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x400U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                   ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2152]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffff7ffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x800U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                    ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2153]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffffefffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x1000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                    ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2154]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffffdfffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x2000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                    ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2155]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffffbfffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x4000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                    ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2156]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffff7fffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x8000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                     ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2157]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffeffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x10000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                     ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2158]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffdffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x20000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                     ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2159]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfffbffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x40000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                     ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2160]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfff7ffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x80000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                      ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2161]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffefffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x100000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                      ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2162]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffdfffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x200000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                      ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2163]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xffbfffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x400000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                      ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2164]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xff7fffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x800000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                       ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2165]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfeffffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x1000000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                       ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2166]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfdffffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x2000000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                       ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2167]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xfbffffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x4000000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                       ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2168]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xf7ffffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x8000000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2169]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xefffffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x10000000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2170]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xdfffffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x20000000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
                        ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r))) {
        ++(vlSymsp->__Vcoverage[2171]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0xbfffffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x40000000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if (((vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r 
          ^ vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2172]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r 
            = ((0x7fffffffU & vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__addr_r) 
               | (0x80000000U & vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__addr_r));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt)))) {
        ++(vlSymsp->__Vcoverage[2176]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt 
            = ((0xeU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt)))) {
        ++(vlSymsp->__Vcoverage[2177]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt 
            = ((0xdU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt)))) {
        ++(vlSymsp->__Vcoverage[2178]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt 
            = ((0xbU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt)))) {
        ++(vlSymsp->__Vcoverage[2179]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt 
            = ((7U & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cnt)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cnt)));
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__did_early_load_ack))) {
        ++(vlSymsp->__Vcoverage[2185]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__did_early_load_ack 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack;
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_dirty_needs_writeback))) {
        ++(vlSymsp->__Vcoverage[2184]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_dirty_needs_writeback 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback;
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__hitmiss_eval))) {
        ++(vlSymsp->__Vcoverage[2180]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__hitmiss_eval 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__hitmiss_eval;
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_dcram_di_sel))) {
        ++(vlSymsp->__Vcoverage[2116]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_dcram_di_sel 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__load;
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_miss))) {
        ++(vlSymsp->__Vcoverage[2183]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_miss 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_miss;
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__store))) {
        ++(vlSymsp->__Vcoverage[2181]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__store 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store;
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_inhibit))) {
        ++(vlSymsp->__Vcoverage[2182]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__cache_inhibit 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_inhibit;
    }
    if (((2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_burst))) {
        ++(vlSymsp->__Vcoverage[2134]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_burst 
            = (2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__state)))) {
        ++(vlSymsp->__Vcoverage[2173]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__state 
            = ((6U & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__state)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__state)))) {
        ++(vlSymsp->__Vcoverage[2174]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__state 
            = ((5U & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__state)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__state)))) {
        ++(vlSymsp->__Vcoverage[2175]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__state 
            = ((3U & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__state)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)));
    }
    vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_biu_do_sel 
        = ((2U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
           & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__store));
    if (((IData)(vlSelf->__PVT__or1200_tt__DOT__match) 
         ^ (IData)(vlSelf->or1200_tt__DOT____Vtogcov__match))) {
        ++(vlSymsp->__Vcoverage[2555]);
        vlSelf->or1200_tt__DOT____Vtogcov__match = vlSelf->__PVT__or1200_tt__DOT__match;
    }
    vlSelf->__PVT__or1200_tt__DOT__restart = ((IData)(vlSelf->__PVT__or1200_tt__DOT__match) 
                                              & (1U 
                                                 == 
                                                 (vlSelf->__PVT__or1200_tt__DOT__ttmr 
                                                  >> 0x1eU)));
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_biu_do_sel) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_biu_do_sel))) {
        ++(vlSymsp->__Vcoverage[2117]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dcfsm_biu_do_sel 
            = vlSelf->__PVT__or1200_dc_top__DOT__dcfsm_biu_do_sel;
    }
    if (((IData)(vlSelf->__PVT__or1200_du__DOT__dbg_ack) 
         ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__dbg_ack))) {
        ++(vlSymsp->__Vcoverage[2316]);
        vlSelf->or1200_du__DOT____Vtogcov__dbg_ack 
            = vlSelf->__PVT__or1200_du__DOT__dbg_ack;
    }
    if (((IData)(vlSelf->__PVT__or1200_tt__DOT__restart) 
         ^ (IData)(vlSelf->or1200_tt__DOT____Vtogcov__restart))) {
        ++(vlSymsp->__Vcoverage[2556]);
        vlSelf->or1200_tt__DOT____Vtogcov__restart 
            = vlSelf->__PVT__or1200_tt__DOT__restart;
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__dis_spr_access_scnd_clk))) {
        ++(vlSymsp->__Vcoverage[1516]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__dis_spr_access_scnd_clk 
            = vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_scnd_clk;
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk) 
         ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__dis_spr_access_frst_clk))) {
        ++(vlSymsp->__Vcoverage[1515]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__dis_spr_access_frst_clk 
            = vlSelf->__PVT__or1200_immu_top__DOT__dis_spr_access_frst_clk;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___sequent__TOP__or1200_top__3(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__3\n"); );
    // Body
    vlSelf->__PVT__icpu_adr_immu = ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_select)
                                     ? 0x100U : vlSelf->__PVT__or1200_immu_top__DOT__icpu_adr_default);
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
               ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1070]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffffffeU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (1U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
               ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1071]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffffffdU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (2U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
               ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1072]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffffffbU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (4U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
               ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1073]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffffff7U 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (8U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                  ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1074]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffffffefU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x10U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                  ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1075]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffffffdfU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x20U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                  ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1076]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffffffbfU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x40U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                  ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1077]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffffff7fU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x80U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                   ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1078]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffffeffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x100U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                   ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1079]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffffdffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x200U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                   ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1080]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffffbffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x400U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                   ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1081]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffff7ffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x800U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                    ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1082]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffffefffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x1000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                    ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1083]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffffdfffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x2000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                    ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1084]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffffbfffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x4000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                    ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1085]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffff7fffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x8000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                     ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1086]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffeffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x10000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                     ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1087]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffdffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x20000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                     ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1088]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfffbffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x40000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                     ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1089]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfff7ffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x80000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                      ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1090]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffefffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x100000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                      ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1091]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffdfffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x200000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                      ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1092]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xffbfffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x400000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                      ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1093]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xff7fffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x800000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                       ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1094]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfeffffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x1000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                       ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1095]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfdffffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x2000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                       ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1096]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xfbffffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x4000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                       ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1097]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xf7ffffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x8000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                        ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1098]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xefffffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x10000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                        ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1099]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xdfffffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x20000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
                        ^ vlSelf->__Vtogcov__du_lsu_store_dat))) {
        ++(vlSymsp->__Vcoverage[1100]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0xbfffffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x40000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b 
          ^ vlSelf->__Vtogcov__du_lsu_store_dat) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1101]);
        vlSelf->__Vtogcov__du_lsu_store_dat = ((0x7fffffffU 
                                                & vlSelf->__Vtogcov__du_lsu_store_dat) 
                                               | (0x80000000U 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
    }
    if ((IData)((((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                  >> 3U) ^ (IData)(vlSelf->__Vtogcov__dcpu_we_cpu)))) {
        ++(vlSymsp->__Vcoverage[615]);
        vlSelf->__Vtogcov__dcpu_we_cpu = (1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                                                >> 3U));
    }
    vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load 
        = ((((3U == (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__state)) 
             & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__or1200_lsu__DOT__ex_lsu_op) 
                >> 3U)) & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__cache_dirty_needs_writeback))) 
           & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__did_early_load_ack)));
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op) 
               ^ (IData)(vlSelf->__Vtogcov__branch_op)))) {
        ++(vlSymsp->__Vcoverage[1330]);
        vlSelf->__Vtogcov__branch_op = ((6U & (IData)(vlSelf->__Vtogcov__branch_op)) 
                                        | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op) 
               ^ (IData)(vlSelf->__Vtogcov__branch_op)))) {
        ++(vlSymsp->__Vcoverage[1331]);
        vlSelf->__Vtogcov__branch_op = ((5U & (IData)(vlSelf->__Vtogcov__branch_op)) 
                                        | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op) 
               ^ (IData)(vlSelf->__Vtogcov__branch_op)))) {
        ++(vlSymsp->__Vcoverage[1332]);
        vlSelf->__Vtogcov__branch_op = ((3U & (IData)(vlSelf->__Vtogcov__branch_op)) 
                                        | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op)));
    }
    if ((1U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[795]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffffffeU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (1U & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((2U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[796]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffffffdU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (2U & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((4U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[797]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffffffbU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (4U & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((8U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[798]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffffff7U 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (8U & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x10U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[799]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffffffefU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x10U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x20U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[800]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffffffdfU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x20U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x40U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[801]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffffffbfU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x40U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x80U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[802]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffffff7fU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x80U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x100U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[803]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffffeffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x100U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x200U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[804]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffffdffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x200U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x400U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[805]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffffbffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x400U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x800U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[806]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffff7ffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x800U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x1000U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[807]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffffefffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x1000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x2000U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[808]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffffdfffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x2000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x4000U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[809]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffffbfffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x4000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x8000U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[810]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffff7fffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x8000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x10000U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[811]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffeffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x10000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x20000U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[812]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffdffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x20000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x40000U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[813]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfffbffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x40000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x80000U & (vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[814]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfff7ffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x80000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x100000U & (vlSelf->__PVT__icpu_adr_immu 
                      ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[815]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffefffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x100000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x200000U & (vlSelf->__PVT__icpu_adr_immu 
                      ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[816]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffdfffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x200000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x400000U & (vlSelf->__PVT__icpu_adr_immu 
                      ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[817]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xffbfffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x400000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x800000U & (vlSelf->__PVT__icpu_adr_immu 
                      ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[818]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xff7fffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x800000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x1000000U & (vlSelf->__PVT__icpu_adr_immu 
                       ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[819]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfeffffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x1000000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x2000000U & (vlSelf->__PVT__icpu_adr_immu 
                       ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[820]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfdffffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x2000000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x4000000U & (vlSelf->__PVT__icpu_adr_immu 
                       ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[821]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xfbffffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x4000000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x8000000U & (vlSelf->__PVT__icpu_adr_immu 
                       ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[822]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xf7ffffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x8000000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x10000000U & (vlSelf->__PVT__icpu_adr_immu 
                        ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[823]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xefffffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x10000000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x20000000U & (vlSelf->__PVT__icpu_adr_immu 
                        ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[824]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xdfffffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x20000000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if ((0x40000000U & (vlSelf->__PVT__icpu_adr_immu 
                        ^ vlSelf->__Vtogcov__icpu_adr_immu))) {
        ++(vlSymsp->__Vcoverage[825]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0xbfffffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x40000000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    if (((vlSelf->__PVT__icpu_adr_immu ^ vlSelf->__Vtogcov__icpu_adr_immu) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[826]);
        vlSelf->__Vtogcov__icpu_adr_immu = ((0x7fffffffU 
                                             & vlSelf->__Vtogcov__icpu_adr_immu) 
                                            | (0x80000000U 
                                               & vlSelf->__PVT__icpu_adr_immu));
    }
    vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r 
        = ((~ (IData)(vlSymsp->TOP.rst_i)) & (((IData)(vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r) 
                                               & (~ (IData)(vlSymsp->TOP.dbg_stall_i))) 
                                              & (0U 
                                                 != (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_stop))));
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load) 
         ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__store_miss_ack))) {
        ++(vlSymsp->__Vcoverage[2195]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_fsm__DOT____Vtogcov__store_miss_ack 
            = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_fsm__DOT__dcram_we_after_line_load;
    }
    if (vlSymsp->TOP.rst_i) {
        vlSelf->__PVT__or1200_du__DOT__dmr1 = 0U;
        vlSelf->__PVT__or1200_du__DOT__dsr = 0U;
    } else {
        if (((IData)(vlSelf->__PVT__or1200_du__DOT__dmr1_sel) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            vlSelf->__PVT__or1200_du__DOT__dmr1 = (0xc00000U 
                                                   & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o);
        }
        if (((IData)(vlSelf->__PVT__or1200_du__DOT__dsr_sel) 
             & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_we))) {
            vlSelf->__PVT__or1200_du__DOT__dsr = (0x3fffU 
                                                  & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__spr_dat_o);
        }
    }
    vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r = 
        ((~ (IData)(vlSymsp->TOP.rst_i)) & (IData)(vlSymsp->TOP.dbg_stall_i));
    if (((IData)(vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r) 
         ^ (IData)(vlSelf->__Vtogcov__du_flush_pipe))) {
        ++(vlSymsp->__Vcoverage[1399]);
        vlSelf->__Vtogcov__du_flush_pipe = vlSelf->__PVT__or1200_du__DOT__du_flush_pipe_r;
    }
    if ((1U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
               ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1013]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1fffffeU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (1U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((2U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
               ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1014]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1fffffdU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (2U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((4U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
               ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1015]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1fffffbU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (4U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((8U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
               ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1016]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1fffff7U & vlSelf->__Vtogcov__du_dmr1) 
                                      | (8U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                  ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1017]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1ffffefU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x10U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                  ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1018]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1ffffdfU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x20U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                  ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1019]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1ffffbfU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x40U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                  ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1020]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1ffff7fU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x80U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                   ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1021]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1fffeffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x100U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                   ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1022]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1fffdffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x200U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                   ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1023]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1fffbffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x400U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                   ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1024]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1fff7ffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x800U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                    ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1025]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1ffefffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x1000U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                    ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1026]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1ffdfffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x2000U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                    ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1027]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1ffbfffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x4000U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                    ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1028]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1ff7fffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x8000U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                     ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1029]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1feffffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x10000U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                     ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1030]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1fdffffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x20000U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                     ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1031]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1fbffffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x40000U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                     ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1032]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1f7ffffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x80000U & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                      ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1033]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1efffffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x100000U 
                                         & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                      ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1034]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1dfffffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x200000U 
                                         & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                      ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1035]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x1bfffffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x400000U 
                                         & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                      ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1036]);
        vlSelf->__Vtogcov__du_dmr1 = ((0x17fffffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x800000U 
                                         & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_du__DOT__dmr1 
                       ^ vlSelf->__Vtogcov__du_dmr1))) {
        ++(vlSymsp->__Vcoverage[1037]);
        vlSelf->__Vtogcov__du_dmr1 = ((0xffffffU & vlSelf->__Vtogcov__du_dmr1) 
                                      | (0x1000000U 
                                         & vlSelf->__PVT__or1200_du__DOT__dmr1));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
               ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[999]);
        vlSelf->__Vtogcov__du_dsr = ((0x3ffeU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (1U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
               ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1000]);
        vlSelf->__Vtogcov__du_dsr = ((0x3ffdU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (2U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
               ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1001]);
        vlSelf->__Vtogcov__du_dsr = ((0x3ffbU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (4U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
               ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1002]);
        vlSelf->__Vtogcov__du_dsr = ((0x3ff7U & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (8U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
                  ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1003]);
        vlSelf->__Vtogcov__du_dsr = ((0x3fefU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (0x10U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
                  ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1004]);
        vlSelf->__Vtogcov__du_dsr = ((0x3fdfU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (0x20U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((0x40U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
                  ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1005]);
        vlSelf->__Vtogcov__du_dsr = ((0x3fbfU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (0x40U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((0x80U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
                  ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1006]);
        vlSelf->__Vtogcov__du_dsr = ((0x3f7fU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (0x80U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((0x100U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
                   ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1007]);
        vlSelf->__Vtogcov__du_dsr = ((0x3effU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (0x100U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((0x200U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
                   ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1008]);
        vlSelf->__Vtogcov__du_dsr = ((0x3dffU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (0x200U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((0x400U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
                   ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1009]);
        vlSelf->__Vtogcov__du_dsr = ((0x3bffU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (0x400U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((0x800U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
                   ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1010]);
        vlSelf->__Vtogcov__du_dsr = ((0x37ffU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (0x800U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((0x1000U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
                    ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1011]);
        vlSelf->__Vtogcov__du_dsr = ((0x2fffU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (0x1000U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if ((0x2000U & ((IData)(vlSelf->__PVT__or1200_du__DOT__dsr) 
                    ^ (IData)(vlSelf->__Vtogcov__du_dsr)))) {
        ++(vlSymsp->__Vcoverage[1012]);
        vlSelf->__Vtogcov__du_dsr = ((0x1fffU & (IData)(vlSelf->__Vtogcov__du_dsr)) 
                                     | (0x2000U & (IData)(vlSelf->__PVT__or1200_du__DOT__dsr)));
    }
    if (((IData)(vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r) 
         ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__dbg_stall_i_r))) {
        ++(vlSymsp->__Vcoverage[2309]);
        vlSelf->or1200_du__DOT____Vtogcov__dbg_stall_i_r 
            = vlSelf->__PVT__or1200_du__DOT__dbg_stall_i_r;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___sequent__TOP__or1200_top__4(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__4\n"); );
    // Body
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
               ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[582]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (1U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
               ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[583]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (2U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
               ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[584]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (4U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
               ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[585]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (8U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                  ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[586]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x10U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                  ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[587]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x20U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                  ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[588]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x40U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                  ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[589]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x80U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                   ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[590]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x100U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                   ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[591]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x200U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                   ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[592]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x400U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                   ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[593]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x800U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                    ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[594]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x1000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                    ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[595]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x2000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                    ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[596]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x4000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                    ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[597]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x8000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                     ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[598]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x10000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                     ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[599]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x20000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                     ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[600]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x40000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                     ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[601]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x80000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                      ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[602]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x100000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                      ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[603]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x200000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                      ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[604]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x400000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                      ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[605]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x800000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                       ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[606]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x1000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                       ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[607]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x2000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                       ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[608]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x4000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                       ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[609]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x8000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                        ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[610]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x10000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                        ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[611]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x20000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
                        ^ vlSelf->__Vtogcov__dcpu_adr_cpu))) {
        ++(vlSymsp->__Vcoverage[612]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x40000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o 
          ^ vlSelf->__Vtogcov__dcpu_adr_cpu) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[613]);
        vlSelf->__Vtogcov__dcpu_adr_cpu = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__dcpu_adr_cpu) 
                                           | (0x80000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_adr_o));
    }
    if ((1U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__dcpu_sel_cpu)))) {
        ++(vlSymsp->__Vcoverage[616]);
        vlSelf->__Vtogcov__dcpu_sel_cpu = ((0xeU & (IData)(vlSelf->__Vtogcov__dcpu_sel_cpu)) 
                                           | (1U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__dcpu_sel_cpu)))) {
        ++(vlSymsp->__Vcoverage[617]);
        vlSelf->__Vtogcov__dcpu_sel_cpu = ((0xdU & (IData)(vlSelf->__Vtogcov__dcpu_sel_cpu)) 
                                           | (2U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__dcpu_sel_cpu)))) {
        ++(vlSymsp->__Vcoverage[618]);
        vlSelf->__Vtogcov__dcpu_sel_cpu = ((0xbU & (IData)(vlSelf->__Vtogcov__dcpu_sel_cpu)) 
                                           | (4U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o) 
               ^ (IData)(vlSelf->__Vtogcov__dcpu_sel_cpu)))) {
        ++(vlSymsp->__Vcoverage[619]);
        vlSelf->__Vtogcov__dcpu_sel_cpu = ((7U & (IData)(vlSelf->__Vtogcov__dcpu_sel_cpu)) 
                                           | (8U & (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_sel_o)));
    }
    if ((1U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
               ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[624]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (1U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((2U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
               ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[625]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (2U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((4U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
               ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[626]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (4U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((8U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
               ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[627]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (8U & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x10U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                  ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[628]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x10U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x20U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                  ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[629]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x20U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x40U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                  ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[630]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x40U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x80U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                  ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[631]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x80U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x100U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                   ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[632]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x100U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x200U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                   ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[633]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x200U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x400U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                   ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[634]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x400U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x800U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                   ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[635]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x800U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x1000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                    ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[636]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x1000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x2000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                    ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[637]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x2000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x4000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                    ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[638]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x4000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x8000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                    ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[639]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x8000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x10000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                     ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[640]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x10000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x20000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                     ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[641]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x20000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x40000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                     ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[642]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x40000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x80000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                     ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[643]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x80000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x100000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                      ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[644]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x100000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x200000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                      ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[645]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x200000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x400000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                      ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[646]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x400000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x800000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                      ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[647]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x800000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x1000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                       ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[648]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x1000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x2000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                       ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[649]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x2000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x4000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                       ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[650]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x4000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x8000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                       ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[651]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x8000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x10000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                        ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[652]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x10000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x20000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                        ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[653]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x20000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if ((0x40000000U & (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
                        ^ vlSelf->__Vtogcov__dcpu_dat_cpu))) {
        ++(vlSymsp->__Vcoverage[654]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x40000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
    if (((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o 
          ^ vlSelf->__Vtogcov__dcpu_dat_cpu) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[655]);
        vlSelf->__Vtogcov__dcpu_dat_cpu = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__dcpu_dat_cpu) 
                                           | (0x80000000U 
                                              & vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__dcpu_dat_o));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_top___sequent__TOP__or1200_top__5(Vor1200_top_or1200_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vor1200_top_or1200_top___sequent__TOP__or1200_top__5\n"); );
    // Init
    CData/*5:0*/ __Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0;
    SData/*13:0*/ __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0;
    CData/*5:0*/ __Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0;
    IData/*21:0*/ __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0;
    SData/*10:0*/ __Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0;
    IData/*31:0*/ __Vdlyvval__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0;
    SData/*8:0*/ __Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0;
    IData/*19:0*/ __Vdlyvval__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0;
    CData/*5:0*/ __Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0;
    SData/*13:0*/ __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0;
    CData/*5:0*/ __Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0;
    IData/*23:0*/ __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0;
    SData/*10:0*/ __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0;
    CData/*7:0*/ __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0;
    SData/*10:0*/ __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0;
    CData/*7:0*/ __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0;
    SData/*10:0*/ __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0;
    CData/*7:0*/ __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0;
    SData/*10:0*/ __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0;
    CData/*7:0*/ __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0;
    SData/*8:0*/ __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0;
    IData/*20:0*/ __Vdlyvval__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0;
    CData/*0:0*/ __Vdlyvset__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0;
    // Body
    __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0 = 0U;
    __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0 = 0U;
    __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0 = 0U;
    __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0 = 0U;
    __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0 = 0U;
    __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0 = 0U;
    ++(vlSymsp->__Vcoverage[1644]);
    ++(vlSymsp->__Vcoverage[1647]);
    ++(vlSymsp->__Vcoverage[1656]);
    ++(vlSymsp->__Vcoverage[1659]);
    ++(vlSymsp->__Vcoverage[1824]);
    ++(vlSymsp->__Vcoverage[1827]);
    ++(vlSymsp->__Vcoverage[1859]);
    ++(vlSymsp->__Vcoverage[1862]);
    ++(vlSymsp->__Vcoverage[2007]);
    ++(vlSymsp->__Vcoverage[2010]);
    ++(vlSymsp->__Vcoverage[2019]);
    ++(vlSymsp->__Vcoverage[2022]);
    ++(vlSymsp->__Vcoverage[2256]);
    ++(vlSymsp->__Vcoverage[2267]);
    ++(vlSymsp->__Vcoverage[2300]);
    ++(vlSymsp->__Vcoverage[2303]);
    ++(vlSymsp->__Vcoverage[2320]);
    ++(vlSymsp->__Vcoverage[2373]);
    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_en)))) {
        ++(vlSymsp->__Vcoverage[1858]);
    }
    if (vlSelf->__PVT__or1200_ic_top__DOT__ictag_en) {
        ++(vlSymsp->__Vcoverage[1857]);
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg 
            = vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr;
    }
    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_en)))) {
        ++(vlSymsp->__Vcoverage[2299]);
    }
    if (vlSelf->__PVT__or1200_dc_top__DOT__dctag_en) {
        ++(vlSymsp->__Vcoverage[2298]);
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg 
            = vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr;
    }
    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en)))) {
        ++(vlSymsp->__Vcoverage[1643]);
    }
    if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en) {
        ++(vlSymsp->__Vcoverage[1642]);
        vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index;
    }
    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en)))) {
        ++(vlSymsp->__Vcoverage[1655]);
    }
    if (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en) {
        ++(vlSymsp->__Vcoverage[1654]);
        vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index;
    }
    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en)))) {
        ++(vlSymsp->__Vcoverage[2006]);
    }
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en) {
        ++(vlSymsp->__Vcoverage[2005]);
        vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index;
    }
    if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en)))) {
        ++(vlSymsp->__Vcoverage[2018]);
    }
    if (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en) {
        ++(vlSymsp->__Vcoverage[2017]);
        vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index;
    }
    if (((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_we) 
         & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_en))) {
        ++(vlSymsp->__Vcoverage[1860]);
        __Vdlyvval__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0 
            = vlSelf->or1200_ic_top__DOT____Vcellinp__or1200_ic_tag__datain;
        __Vdlyvset__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0 
            = vlSelf->__PVT__or1200_ic_top__DOT__ictag_addr;
    }
    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_we) 
                  & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__ictag_en))))) {
        ++(vlSymsp->__Vcoverage[1861]);
    }
    if (((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_we) 
         & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_en))) {
        ++(vlSymsp->__Vcoverage[2301]);
        __Vdlyvval__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0 
            = vlSelf->or1200_dc_top__DOT____Vcellinp__or1200_dc_tag__datain;
        __Vdlyvset__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0 
            = vlSelf->__PVT__or1200_dc_top__DOT__dctag_addr;
    }
    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_we) 
                  & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dctag_en))))) {
        ++(vlSymsp->__Vcoverage[2302]);
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_we) 
         & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en))) {
        ++(vlSymsp->__Vcoverage[1645]);
        __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in;
        __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index;
    }
    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_we) 
                  & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_en))))) {
        ++(vlSymsp->__Vcoverage[1646]);
    }
    if (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_we) 
         & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en))) {
        ++(vlSymsp->__Vcoverage[1657]);
        __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_in;
        __Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_index;
    }
    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_we) 
                  & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_en))))) {
        ++(vlSymsp->__Vcoverage[1658]);
    }
    if (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_we) 
         & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en))) {
        ++(vlSymsp->__Vcoverage[2008]);
        __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_in;
        __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index;
    }
    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_we) 
                  & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_en))))) {
        ++(vlSymsp->__Vcoverage[2009]);
    }
    if (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_we) 
         & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en))) {
        ++(vlSymsp->__Vcoverage[2020]);
        __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_in;
        __Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0 
            = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_index;
    }
    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_we) 
                  & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_en))))) {
        ++(vlSymsp->__Vcoverage[2021]);
    }
    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                  >> 4U)))) {
        ++(vlSymsp->__Vcoverage[1823]);
    }
    if ((0x10U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        ++(vlSymsp->__Vcoverage[1822]);
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg 
            = (0x7ffU & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                         >> 2U));
    }
    if ((1U & (~ (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                  >> 3U)))) {
        ++(vlSymsp->__Vcoverage[2255]);
        ++(vlSymsp->__Vcoverage[2266]);
    }
    if ((8U & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr)) {
        ++(vlSymsp->__Vcoverage[2254]);
        ++(vlSymsp->__Vcoverage[2265]);
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we) 
                      >> 2U)))) {
            ++(vlSymsp->__Vcoverage[2260]);
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we) 
                      >> 3U)))) {
            ++(vlSymsp->__Vcoverage[2258]);
        }
        if ((4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we))) {
            ++(vlSymsp->__Vcoverage[2259]);
            __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0 
                = (0xffU & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                            >> 0x10U));
            __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0 = 1U;
            __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0 
                = (0x7ffU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                             >> 2U));
        }
        if ((1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we))) {
            ++(vlSymsp->__Vcoverage[2263]);
            __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0 
                = (0xffU & vlSelf->__PVT__or1200_dc_top__DOT__to_dcram);
            __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0 = 1U;
            __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0 
                = (0x7ffU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                             >> 2U));
        }
        if ((8U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we))) {
            ++(vlSymsp->__Vcoverage[2257]);
            __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0 
                = (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                   >> 0x18U);
            __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0 = 1U;
            __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0 
                = (0x7ffU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                             >> 2U));
        }
        if ((2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we))) {
            ++(vlSymsp->__Vcoverage[2261]);
            __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0 
                = (0xffU & (vlSelf->__PVT__or1200_dc_top__DOT__to_dcram 
                            >> 8U));
            __Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0 = 1U;
            __Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0 
                = (0x7ffU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                             >> 2U));
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we) 
                      >> 1U)))) {
            ++(vlSymsp->__Vcoverage[2262]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__or1200_dc_top__DOT__dcram_we)))) {
            ++(vlSymsp->__Vcoverage[2264]);
        }
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg 
            = (0x7ffU & (vlSelf->__PVT__or1200_dc_top__DOT__dc_addr 
                         >> 2U));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we) 
               & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                  >> 4U)))) {
        ++(vlSymsp->__Vcoverage[1825]);
        __Vdlyvval__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0 
            = vlSymsp->TOP.iwb_dat_i;
        __Vdlyvset__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0 = 1U;
        __Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0 
            = (0x7ffU & (vlSelf->__PVT__or1200_ic_top__DOT__ic_addr 
                         >> 2U));
    }
    if ((1U & (~ ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__icram_we) 
                  & (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.sr 
                     >> 4U))))) {
        ++(vlSymsp->__Vcoverage[1826]);
    }
    vlSelf->dbg_dat_o = vlSymsp->TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__du_dat_cpu;
    vlSelf->__PVT__or1200_du__DOT__ex_freeze_q = vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__wb_freeze;
    if (__Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0) {
        vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem[__Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0] 
            = __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem__v0;
    }
    if (__Vdlyvset__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0) {
        vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem[__Vdlyvdim0__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0] 
            = __Vdlyvval__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem__v0;
    }
    if (__Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0) {
        vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem[__Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0] 
            = __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem__v0;
    }
    if (__Vdlyvset__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0) {
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem[__Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0] 
            = __Vdlyvval__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem__v0;
    }
    if (__Vdlyvset__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem[__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0] 
            = __Vdlyvval__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem__v0;
    }
    if (__Vdlyvset__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0) {
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem[__Vdlyvdim0__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0] 
            = __Vdlyvval__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem__v0;
    }
    if (__Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3[__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0] 
            = __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3__v0;
    }
    if (__Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0[__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0] 
            = __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0__v0;
    }
    if (__Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1[__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0] 
            = __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1__v0;
    }
    if (__Vdlyvset__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0) {
        vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2[__Vdlyvdim0__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0] 
            = __Vdlyvval__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2__v0;
    }
    if (__Vdlyvset__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0) {
        vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem[__Vdlyvdim0__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0] 
            = __Vdlyvval__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem__v0;
    }
    if ((1U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[290]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffffffeU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (1U & vlSelf->dbg_dat_o));
    }
    if ((2U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[291]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffffffdU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (2U & vlSelf->dbg_dat_o));
    }
    if ((4U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[292]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffffffbU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (4U & vlSelf->dbg_dat_o));
    }
    if ((8U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[293]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffffff7U 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (8U & vlSelf->dbg_dat_o));
    }
    if ((0x10U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[294]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffffffefU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x10U & vlSelf->dbg_dat_o));
    }
    if ((0x20U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[295]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffffffdfU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x20U & vlSelf->dbg_dat_o));
    }
    if ((0x40U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[296]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffffffbfU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x40U & vlSelf->dbg_dat_o));
    }
    if ((0x80U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[297]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffffff7fU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x80U & vlSelf->dbg_dat_o));
    }
    if ((0x100U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[298]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffffeffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x100U & vlSelf->dbg_dat_o));
    }
    if ((0x200U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[299]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffffdffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x200U & vlSelf->dbg_dat_o));
    }
    if ((0x400U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[300]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffffbffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x400U & vlSelf->dbg_dat_o));
    }
    if ((0x800U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[301]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffff7ffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x800U & vlSelf->dbg_dat_o));
    }
    if ((0x1000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[302]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffffefffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x1000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x2000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[303]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffffdfffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x2000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x4000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[304]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffffbfffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x4000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x8000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[305]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffff7fffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x8000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x10000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[306]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffeffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x10000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x20000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[307]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffdffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x20000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x40000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[308]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfffbffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x40000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x80000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[309]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfff7ffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x80000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x100000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[310]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffefffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x100000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x200000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[311]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffdfffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x200000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x400000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[312]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xffbfffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x400000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x800000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[313]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xff7fffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x800000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x1000000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[314]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfeffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x1000000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x2000000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[315]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfdffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x2000000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x4000000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[316]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xfbffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x4000000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x8000000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[317]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xf7ffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x8000000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x10000000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[318]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xefffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x10000000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x20000000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[319]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xdfffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x20000000U 
                                           & vlSelf->dbg_dat_o));
    }
    if ((0x40000000U & (vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o))) {
        ++(vlSymsp->__Vcoverage[320]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0xbfffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x40000000U 
                                           & vlSelf->dbg_dat_o));
    }
    if (((vlSelf->dbg_dat_o ^ vlSelf->__Vtogcov__dbg_dat_o) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[321]);
        vlSelf->__Vtogcov__dbg_dat_o = ((0x7fffffffU 
                                         & vlSelf->__Vtogcov__dbg_dat_o) 
                                        | (0x80000000U 
                                           & vlSelf->dbg_dat_o));
    }
    if (((IData)(vlSelf->__PVT__or1200_du__DOT__ex_freeze_q) 
         ^ (IData)(vlSelf->or1200_du__DOT____Vtogcov__ex_freeze_q))) {
        ++(vlSymsp->__Vcoverage[2357]);
        vlSelf->or1200_du__DOT____Vtogcov__ex_freeze_q 
            = vlSelf->__PVT__or1200_du__DOT__ex_freeze_q;
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1648]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x3eU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1649]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x3dU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1650]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x3bU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1651]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x37U & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1652]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x2fU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1653]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x1fU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg)));
    }
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
        = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__mem
        [vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_tr_ram__DOT__addr_reg];
    if ((1U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1636]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg 
            = ((0x3eU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1637]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg 
            = ((0x3dU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1638]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg 
            = ((0x3bU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1639]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg 
            = ((0x37U & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1640]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg 
            = ((0x2fU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1641]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg 
            = ((0x1fU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT____Vtogcov__addr_reg)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg)));
    }
    vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out 
        = vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__mem
        [vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__itlb_mr_ram__DOT__addr_reg];
    if ((1U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1999]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg 
            = ((0x3eU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2000]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg 
            = ((0x3dU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2001]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg 
            = ((0x3bU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2002]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg 
            = ((0x37U & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2003]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg 
            = ((0x2fU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2004]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg 
            = ((0x1fU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT____Vtogcov__addr_reg)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg)));
    }
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out 
        = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__mem
        [vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_ram__DOT__addr_reg];
    if ((1U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1848]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1feU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1849]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1fdU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1850]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1fbU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1851]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1f7U & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1852]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1efU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1853]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1dfU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg)));
    }
    if ((0x40U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1854]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1bfU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)) 
               | (0x40U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg)));
    }
    if ((0x80U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1855]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg 
            = ((0x17fU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)) 
               | (0x80U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg)));
    }
    if ((0x100U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg) 
                   ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1856]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg 
            = ((0xffU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT____Vtogcov__addr_reg)) 
               | (0x100U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg)));
    }
    vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
        = vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__mem
        [vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_tag__DOT__ic_tag0__DOT__addr_reg];
    if ((1U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2289]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1feU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2290]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1fdU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2291]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1fbU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2292]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1f7U & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2293]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1efU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2294]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1dfU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg)));
    }
    if ((0x40U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2295]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg 
            = ((0x1bfU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)) 
               | (0x40U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg)));
    }
    if ((0x80U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2296]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg 
            = ((0x17fU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)) 
               | (0x80U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg)));
    }
    if ((0x100U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg) 
                   ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2297]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg 
            = ((0xffU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT____Vtogcov__addr_reg)) 
               | (0x100U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg)));
    }
    vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
        = vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__mem
        [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_tag__DOT__dc_tag0__DOT__addr_reg];
    if ((1U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2011]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x3eU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2012]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x3dU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2013]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x3bU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2014]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x37U & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2015]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x2fU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2016]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg 
            = ((0x1fU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT____Vtogcov__addr_reg)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1811]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x7feU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1812]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x7fdU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1813]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x7fbU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1814]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x7f7U & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1815]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x7efU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1816]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x7dfU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    if ((0x40U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1817]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x7bfU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (0x40U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    if ((0x80U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1818]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x77fU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (0x80U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    if ((0x100U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
                   ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1819]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x6ffU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (0x100U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    if ((0x200U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
                   ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1820]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x5ffU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (0x200U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    if ((0x400U & ((IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg) 
                   ^ (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[1821]);
        vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg 
            = ((0x3ffU & (IData)(vlSelf->or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT____Vtogcov__addr_reg)) 
               | (0x400U & (IData)(vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg)));
    }
    vlSelf->__PVT__or1200_ic_top__DOT__from_icram = 
        vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__mem
        [vlSelf->__PVT__or1200_ic_top__DOT__or1200_ic_ram__DOT__ic_ram0__DOT__addr_reg];
    if ((1U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2243]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x7feU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (1U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2244]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x7fdU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (2U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2245]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x7fbU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (4U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
               ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2246]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x7f7U & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (8U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2247]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x7efU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (0x10U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    if ((0x20U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2248]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x7dfU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (0x20U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    if ((0x40U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2249]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x7bfU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (0x40U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    if ((0x80U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
                  ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2250]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x77fU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (0x80U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    if ((0x100U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
                   ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2251]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x6ffU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (0x100U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    if ((0x200U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
                   ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2252]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x5ffU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (0x200U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    if ((0x400U & ((IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg) 
                   ^ (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)))) {
        ++(vlSymsp->__Vcoverage[2253]);
        vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg 
            = ((0x3ffU & (IData)(vlSelf->or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT____Vtogcov__addr_reg)) 
               | (0x400U & (IData)(vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg)));
    }
    vlSelf->__PVT__or1200_dc_top__DOT__from_dcram = 
        ((vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem0
          [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg] 
          << 0x18U) | ((vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem1
                        [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg] 
                        << 0x10U) | ((vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem2
                                      [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg] 
                                      << 8U) | vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__mem3
                                     [vlSelf->__PVT__or1200_dc_top__DOT__or1200_dc_ram__DOT__dc_ram__DOT__addr_reg])));
    vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
        = vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__mem
        [vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__dtlb_tr_ram__DOT__addr_reg];
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 2U) ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_uxe)))) {
        ++(vlSymsp->__Vcoverage[1422]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_uxe 
            = (1U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                     >> 2U));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 1U) ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_sxe)))) {
        ++(vlSymsp->__Vcoverage[1423]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_sxe 
            = (1U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                     >> 1U));
    }
    if ((1U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
               ^ (IData)(vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ci)))) {
        ++(vlSymsp->__Vcoverage[1457]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ci 
            = (1U & vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out);
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 3U) ^ vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn))) {
        ++(vlSymsp->__Vcoverage[1402]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7fffeU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (1U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                        >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 4U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                          >> 1U)))) {
        ++(vlSymsp->__Vcoverage[1403]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7fffdU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (2U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                        >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 5U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                          >> 2U)))) {
        ++(vlSymsp->__Vcoverage[1404]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7fffbU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (4U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                        >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 6U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                          >> 3U)))) {
        ++(vlSymsp->__Vcoverage[1405]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7fff7U & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (8U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                        >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 7U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                          >> 4U)))) {
        ++(vlSymsp->__Vcoverage[1406]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7ffefU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x10U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                           >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 8U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                          >> 5U)))) {
        ++(vlSymsp->__Vcoverage[1407]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7ffdfU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x20U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                           >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 9U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                          >> 6U)))) {
        ++(vlSymsp->__Vcoverage[1408]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7ffbfU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x40U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                           >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0xaU) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                            >> 7U)))) {
        ++(vlSymsp->__Vcoverage[1409]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7ff7fU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x80U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                           >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0xbU) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                            >> 8U)))) {
        ++(vlSymsp->__Vcoverage[1410]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7feffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x100U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                            >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0xcU) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                            >> 9U)))) {
        ++(vlSymsp->__Vcoverage[1411]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7fdffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x200U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                            >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0xdU) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                            >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[1412]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7fbffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x400U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                            >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0xeU) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                            >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[1413]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7f7ffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x800U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                            >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0xfU) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                            >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[1414]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7efffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x1000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                             >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0x10U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                             >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[1415]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7dfffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x2000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                             >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0x11U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                             >> 0xeU)))) {
        ++(vlSymsp->__Vcoverage[1416]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x7bfffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x4000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                             >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0x12U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                             >> 0xfU)))) {
        ++(vlSymsp->__Vcoverage[1417]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x77fffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x8000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                             >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0x13U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                             >> 0x10U)))) {
        ++(vlSymsp->__Vcoverage[1418]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x6ffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x10000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                              >> 3U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                >> 0x14U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                             >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[1419]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x5ffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x20000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                              >> 3U)));
    }
    if ((IData)(((vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                  >> 0x15U) ^ (vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
                               >> 0x12U)))) {
        ++(vlSymsp->__Vcoverage[1420]);
        vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn 
            = ((0x3ffffU & vlSelf->or1200_immu_top__DOT____Vtogcov__itlb_ppn) 
               | (0x40000U & (vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_tr_ram_out 
                              >> 3U)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
               ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__v)))) {
        ++(vlSymsp->__Vcoverage[1589]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__v 
            = (1U & (IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 1U) ^ (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)))) {
        ++(vlSymsp->__Vcoverage[1576]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1ffeU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (1U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                        >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 2U) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                          >> 1U)))) {
        ++(vlSymsp->__Vcoverage[1577]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1ffdU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (2U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                        >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 3U) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                          >> 2U)))) {
        ++(vlSymsp->__Vcoverage[1578]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1ffbU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (4U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                        >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 4U) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                          >> 3U)))) {
        ++(vlSymsp->__Vcoverage[1579]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1ff7U & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (8U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                        >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 5U) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                          >> 4U)))) {
        ++(vlSymsp->__Vcoverage[1580]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1fefU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (0x10U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                           >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 6U) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                          >> 5U)))) {
        ++(vlSymsp->__Vcoverage[1581]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1fdfU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (0x20U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                           >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 7U) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                          >> 6U)))) {
        ++(vlSymsp->__Vcoverage[1582]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1fbfU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (0x40U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                           >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 8U) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                          >> 7U)))) {
        ++(vlSymsp->__Vcoverage[1583]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1f7fU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (0x80U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                           >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 9U) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                          >> 8U)))) {
        ++(vlSymsp->__Vcoverage[1584]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1effU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (0x100U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                            >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 0xaU) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                            >> 9U)))) {
        ++(vlSymsp->__Vcoverage[1585]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1dffU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (0x200U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                            >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 0xbU) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                            >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[1586]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x1bffU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (0x400U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                            >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                >> 0xcU) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                            >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[1587]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0x17ffU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (0x800U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                            >> 1U)));
    }
    if ((IData)((((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                  >> 0xdU) ^ ((IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn) 
                              >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[1588]);
        vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn 
            = ((0xfffU & (IData)(vlSelf->or1200_immu_top__DOT__or1200_immu_tlb__DOT____Vtogcov__vpn)) 
               | (0x1000U & ((IData)(vlSelf->__PVT__or1200_immu_top__DOT__or1200_immu_tlb__DOT__tlb_mr_ram_out) 
                             >> 1U)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__v)))) {
        ++(vlSymsp->__Vcoverage[1964]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__v 
            = (1U & (IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 1U) ^ (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)))) {
        ++(vlSymsp->__Vcoverage[1951]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1ffeU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (1U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                        >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 2U) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                          >> 1U)))) {
        ++(vlSymsp->__Vcoverage[1952]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1ffdU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (2U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                        >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 3U) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                          >> 2U)))) {
        ++(vlSymsp->__Vcoverage[1953]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1ffbU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (4U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                        >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 4U) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                          >> 3U)))) {
        ++(vlSymsp->__Vcoverage[1954]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1ff7U & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (8U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                        >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 5U) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                          >> 4U)))) {
        ++(vlSymsp->__Vcoverage[1955]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1fefU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (0x10U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                           >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 6U) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                          >> 5U)))) {
        ++(vlSymsp->__Vcoverage[1956]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1fdfU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (0x20U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                           >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 7U) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                          >> 6U)))) {
        ++(vlSymsp->__Vcoverage[1957]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1fbfU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (0x40U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                           >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 8U) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                          >> 7U)))) {
        ++(vlSymsp->__Vcoverage[1958]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1f7fU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (0x80U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                           >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 9U) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                          >> 8U)))) {
        ++(vlSymsp->__Vcoverage[1959]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1effU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (0x100U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                            >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 0xaU) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                            >> 9U)))) {
        ++(vlSymsp->__Vcoverage[1960]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1dffU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (0x200U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                            >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 0xbU) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                            >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[1961]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x1bffU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (0x400U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                            >> 1U)));
    }
    if ((1U & (((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                >> 0xcU) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                            >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[1962]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0x17ffU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (0x800U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                            >> 1U)));
    }
    if ((IData)((((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                  >> 0xdU) ^ ((IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn) 
                              >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[1963]);
        vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn 
            = ((0xfffU & (IData)(vlSelf->or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT____Vtogcov__vpn)) 
               | (0x1000U & ((IData)(vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_mr_ram_out) 
                             >> 1U)));
    }
    if ((1U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
               ^ (IData)(vlSelf->or1200_ic_top__DOT____Vtogcov__tag_v)))) {
        ++(vlSymsp->__Vcoverage[1661]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag_v 
            = (1U & vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq);
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 1U) ^ vlSelf->or1200_ic_top__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[1662]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7fffeU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (1U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                        >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 2U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                          >> 1U)))) {
        ++(vlSymsp->__Vcoverage[1663]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7fffdU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (2U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                        >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 3U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                          >> 2U)))) {
        ++(vlSymsp->__Vcoverage[1664]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7fffbU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (4U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                        >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 4U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                          >> 3U)))) {
        ++(vlSymsp->__Vcoverage[1665]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7fff7U & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (8U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                        >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 5U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                          >> 4U)))) {
        ++(vlSymsp->__Vcoverage[1666]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7ffefU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x10U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                           >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 6U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                          >> 5U)))) {
        ++(vlSymsp->__Vcoverage[1667]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7ffdfU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x20U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                           >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 7U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                          >> 6U)))) {
        ++(vlSymsp->__Vcoverage[1668]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7ffbfU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x40U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                           >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 8U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                          >> 7U)))) {
        ++(vlSymsp->__Vcoverage[1669]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7ff7fU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x80U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                           >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 9U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                          >> 8U)))) {
        ++(vlSymsp->__Vcoverage[1670]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7feffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x100U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                            >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 0xaU) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                            >> 9U)))) {
        ++(vlSymsp->__Vcoverage[1671]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7fdffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x200U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                            >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 0xbU) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                            >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[1672]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7fbffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x400U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                            >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 0xcU) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                            >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[1673]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7f7ffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x800U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                            >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 0xdU) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                            >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[1674]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7efffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x1000U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                             >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 0xeU) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                            >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[1675]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7dfffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x2000U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                             >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 0xfU) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                            >> 0xeU)))) {
        ++(vlSymsp->__Vcoverage[1676]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x7bfffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x4000U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                             >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 0x10U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                             >> 0xfU)))) {
        ++(vlSymsp->__Vcoverage[1677]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x77fffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x8000U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                             >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 0x11U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                             >> 0x10U)))) {
        ++(vlSymsp->__Vcoverage[1678]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x6ffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x10000U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                              >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                >> 0x12U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                             >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[1679]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x5ffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x20000U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                              >> 1U)));
    }
    if ((IData)(((vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                  >> 0x13U) ^ (vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
                               >> 0x12U)))) {
        ++(vlSymsp->__Vcoverage[1680]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__tag 
            = ((0x3ffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__tag) 
               | (0x40000U & (vlSelf->or1200_ic_top__DOT__or1200_ic_tag__DOT____Vcellout__ic_tag0__doq 
                              >> 1U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 1U) ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__tag_v)))) {
        ++(vlSymsp->__Vcoverage[2024]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag_v 
            = (1U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                     >> 1U));
    }
    if ((1U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
               ^ (IData)(vlSelf->or1200_dc_top__DOT____Vtogcov__dirty)))) {
        ++(vlSymsp->__Vcoverage[2044]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__dirty 
            = (1U & vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq);
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 2U) ^ vlSelf->or1200_dc_top__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2025]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7fffeU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (1U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                        >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 3U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                          >> 1U)))) {
        ++(vlSymsp->__Vcoverage[2026]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7fffdU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (2U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                        >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 4U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                          >> 2U)))) {
        ++(vlSymsp->__Vcoverage[2027]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7fffbU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (4U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                        >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 5U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                          >> 3U)))) {
        ++(vlSymsp->__Vcoverage[2028]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7fff7U & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (8U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                        >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 6U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                          >> 4U)))) {
        ++(vlSymsp->__Vcoverage[2029]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7ffefU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x10U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                           >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 7U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                          >> 5U)))) {
        ++(vlSymsp->__Vcoverage[2030]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7ffdfU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x20U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                           >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 8U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                          >> 6U)))) {
        ++(vlSymsp->__Vcoverage[2031]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7ffbfU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x40U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                           >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 9U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                          >> 7U)))) {
        ++(vlSymsp->__Vcoverage[2032]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7ff7fU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x80U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                           >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 0xaU) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                            >> 8U)))) {
        ++(vlSymsp->__Vcoverage[2033]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7feffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x100U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                            >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 0xbU) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                            >> 9U)))) {
        ++(vlSymsp->__Vcoverage[2034]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7fdffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x200U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                            >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 0xcU) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                            >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[2035]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7fbffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x400U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                            >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 0xdU) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                            >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[2036]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7f7ffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x800U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                            >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 0xeU) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                            >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2037]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7efffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x1000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                             >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 0xfU) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                            >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[2038]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7dfffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x2000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                             >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 0x10U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                             >> 0xeU)))) {
        ++(vlSymsp->__Vcoverage[2039]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x7bfffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x4000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                             >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 0x11U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                             >> 0xfU)))) {
        ++(vlSymsp->__Vcoverage[2040]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x77fffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x8000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                             >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 0x12U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                             >> 0x10U)))) {
        ++(vlSymsp->__Vcoverage[2041]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x6ffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x10000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                              >> 2U)));
    }
    if ((1U & ((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                >> 0x13U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                             >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[2042]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x5ffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x20000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                              >> 2U)));
    }
    if ((IData)(((vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                  >> 0x14U) ^ (vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
                               >> 0x12U)))) {
        ++(vlSymsp->__Vcoverage[2043]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__tag 
            = ((0x3ffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__tag) 
               | (0x40000U & (vlSelf->or1200_dc_top__DOT__or1200_dc_tag__DOT____Vcellout__dc_tag0__doq 
                              >> 2U)));
    }
    if ((1U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
               ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1681]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffffffeU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (1U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((2U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
               ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1682]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffffffdU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (2U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((4U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
               ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1683]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffffffbU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (4U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((8U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
               ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1684]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffffff7U & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (8U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                  ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1685]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffffffefU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x10U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                  ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1686]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffffffdfU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x20U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                  ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1687]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffffffbfU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x40U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                  ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1688]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffffff7fU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x80U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                   ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1689]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffffeffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x100U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                   ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1690]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffffdffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x200U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                   ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1691]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffffbffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x400U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                   ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1692]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffff7ffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x800U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                    ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1693]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffffefffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x1000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                    ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1694]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffffdfffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x2000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                    ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1695]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffffbfffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x4000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                    ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1696]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffff7fffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x8000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                     ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1697]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffeffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x10000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                     ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1698]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffdffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x20000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                     ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1699]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfffbffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x40000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                     ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1700]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfff7ffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x80000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                      ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1701]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffefffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x100000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                      ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1702]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffdfffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x200000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                      ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1703]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xffbfffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x400000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                      ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1704]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xff7fffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x800000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                       ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1705]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfeffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x1000000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                       ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1706]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfdffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x2000000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                       ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1707]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xfbffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x4000000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                       ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1708]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xf7ffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x8000000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                        ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1709]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xefffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x10000000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                        ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1710]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xdfffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x20000000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
                        ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram))) {
        ++(vlSymsp->__Vcoverage[1711]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0xbfffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x40000000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if (((vlSelf->__PVT__or1200_ic_top__DOT__from_icram 
          ^ vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1712]);
        vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram 
            = ((0x7fffffffU & vlSelf->or1200_ic_top__DOT____Vtogcov__from_icram) 
               | (0x80000000U & vlSelf->__PVT__or1200_ic_top__DOT__from_icram));
    }
    if ((1U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
               ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2077]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffffffeU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (1U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((2U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
               ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2078]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffffffdU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (2U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((4U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
               ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2079]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffffffbU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (4U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((8U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
               ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2080]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffffff7U & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (8U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x10U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                  ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2081]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffffffefU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x10U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x20U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                  ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2082]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffffffdfU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x20U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x40U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                  ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2083]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffffffbfU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x40U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x80U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                  ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2084]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffffff7fU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x80U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x100U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                   ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2085]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffffeffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x100U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x200U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                   ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2086]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffffdffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x200U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x400U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                   ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2087]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffffbffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x400U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x800U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                   ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2088]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffff7ffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x800U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x1000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                    ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2089]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffffefffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x1000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x2000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                    ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2090]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffffdfffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x2000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x4000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                    ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2091]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffffbfffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x4000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x8000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                    ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2092]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffff7fffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x8000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x10000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                     ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2093]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffeffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x10000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x20000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                     ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2094]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffdffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x20000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x40000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                     ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2095]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfffbffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x40000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x80000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                     ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2096]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfff7ffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x80000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x100000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                      ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2097]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffefffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x100000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x200000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                      ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2098]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffdfffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x200000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x400000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                      ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2099]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xffbfffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x400000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x800000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                      ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2100]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xff7fffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x800000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x1000000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                       ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2101]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfeffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x1000000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x2000000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                       ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2102]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfdffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x2000000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x4000000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                       ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2103]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xfbffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x4000000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x8000000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                       ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2104]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xf7ffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x8000000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x10000000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                        ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2105]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xefffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x10000000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x20000000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                        ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2106]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xdfffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x20000000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((0x40000000U & (vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
                        ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram))) {
        ++(vlSymsp->__Vcoverage[2107]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0xbfffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x40000000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if (((vlSelf->__PVT__or1200_dc_top__DOT__from_dcram 
          ^ vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2108]);
        vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram 
            = ((0x7fffffffU & vlSelf->or1200_dc_top__DOT____Vtogcov__from_dcram) 
               | (0x80000000U & vlSelf->__PVT__or1200_dc_top__DOT__from_dcram));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 2U) ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_uwe)))) {
        ++(vlSymsp->__Vcoverage[1884]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_uwe 
            = (1U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                     >> 2U));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 1U) ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ure)))) {
        ++(vlSymsp->__Vcoverage[1885]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ure 
            = (1U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                     >> 1U));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 4U) ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_swe)))) {
        ++(vlSymsp->__Vcoverage[1886]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_swe 
            = (1U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                     >> 4U));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 3U) ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_sre)))) {
        ++(vlSymsp->__Vcoverage[1887]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_sre 
            = (1U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                     >> 3U));
    }
    if ((1U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
               ^ (IData)(vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ci)))) {
        ++(vlSymsp->__Vcoverage[1921]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ci 
            = (1U & vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out);
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 5U) ^ vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn))) {
        ++(vlSymsp->__Vcoverage[1864]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7fffeU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (1U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                        >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 6U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                          >> 1U)))) {
        ++(vlSymsp->__Vcoverage[1865]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7fffdU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (2U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                        >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 7U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                          >> 2U)))) {
        ++(vlSymsp->__Vcoverage[1866]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7fffbU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (4U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                        >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 8U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                          >> 3U)))) {
        ++(vlSymsp->__Vcoverage[1867]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7fff7U & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (8U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                        >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 9U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                          >> 4U)))) {
        ++(vlSymsp->__Vcoverage[1868]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7ffefU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x10U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                           >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0xaU) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                            >> 5U)))) {
        ++(vlSymsp->__Vcoverage[1869]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7ffdfU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x20U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                           >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0xbU) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                            >> 6U)))) {
        ++(vlSymsp->__Vcoverage[1870]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7ffbfU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x40U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                           >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0xcU) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                            >> 7U)))) {
        ++(vlSymsp->__Vcoverage[1871]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7ff7fU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x80U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                           >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0xdU) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                            >> 8U)))) {
        ++(vlSymsp->__Vcoverage[1872]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7feffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x100U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                            >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0xeU) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                            >> 9U)))) {
        ++(vlSymsp->__Vcoverage[1873]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7fdffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x200U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                            >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0xfU) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                            >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[1874]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7fbffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x400U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                            >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0x10U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                             >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[1875]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7f7ffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x800U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                            >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0x11U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                             >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[1876]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7efffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x1000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                             >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0x12U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                             >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[1877]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7dfffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x2000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                             >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0x13U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                             >> 0xeU)))) {
        ++(vlSymsp->__Vcoverage[1878]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x7bfffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x4000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                             >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0x14U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                             >> 0xfU)))) {
        ++(vlSymsp->__Vcoverage[1879]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x77fffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x8000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                             >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0x15U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                             >> 0x10U)))) {
        ++(vlSymsp->__Vcoverage[1880]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x6ffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x10000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                              >> 5U)));
    }
    if ((1U & ((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                >> 0x16U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                             >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[1881]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x5ffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x20000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                              >> 5U)));
    }
    if ((IData)(((vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                  >> 0x17U) ^ (vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
                               >> 0x12U)))) {
        ++(vlSymsp->__Vcoverage[1882]);
        vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn 
            = ((0x3ffffU & vlSelf->or1200_dmmu_top__DOT____Vtogcov__dtlb_ppn) 
               | (0x40000U & (vlSelf->__PVT__or1200_dmmu_top__DOT__or1200_dmmu_tlb__DOT__tlb_tr_ram_out 
                              >> 5U)));
    }
}
