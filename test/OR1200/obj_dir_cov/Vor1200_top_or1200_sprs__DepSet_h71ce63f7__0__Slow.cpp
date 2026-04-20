// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_sprs.h"

VL_ATTR_COLD void Vor1200_top_or1200_sprs___settle__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___settle__TOP__or1200_top__or1200_cpu__or1200_sprs__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[4977]);
    ++(vlSymsp->__Vcoverage[4988]);
    ++(vlSymsp->__Vcoverage[5002]);
    if (((IData)(vlSelf->__PVT__sr_reg_bit_eph) ^ (IData)(vlSelf->__Vtogcov__sr_reg_bit_eph))) {
        ++(vlSymsp->__Vcoverage[4868]);
        vlSelf->__Vtogcov__sr_reg_bit_eph = vlSelf->__PVT__sr_reg_bit_eph;
    }
    if (((IData)(vlSelf->__PVT__sr_reg_bit_eph_select) 
         ^ (IData)(vlSelf->__Vtogcov__sr_reg_bit_eph_select))) {
        ++(vlSymsp->__Vcoverage[4869]);
        vlSelf->__Vtogcov__sr_reg_bit_eph_select = vlSelf->__PVT__sr_reg_bit_eph_select;
    }
    if ((1U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4851]);
        vlSelf->__Vtogcov__sr_reg = ((0x1fffeU & vlSelf->__Vtogcov__sr_reg) 
                                     | (1U & vlSelf->__PVT__sr_reg));
    }
    if ((2U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4852]);
        vlSelf->__Vtogcov__sr_reg = ((0x1fffdU & vlSelf->__Vtogcov__sr_reg) 
                                     | (2U & vlSelf->__PVT__sr_reg));
    }
    if ((4U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4853]);
        vlSelf->__Vtogcov__sr_reg = ((0x1fffbU & vlSelf->__Vtogcov__sr_reg) 
                                     | (4U & vlSelf->__PVT__sr_reg));
    }
    if ((8U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4854]);
        vlSelf->__Vtogcov__sr_reg = ((0x1fff7U & vlSelf->__Vtogcov__sr_reg) 
                                     | (8U & vlSelf->__PVT__sr_reg));
    }
    if ((0x10U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4855]);
        vlSelf->__Vtogcov__sr_reg = ((0x1ffefU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x10U & vlSelf->__PVT__sr_reg));
    }
    if ((0x20U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4856]);
        vlSelf->__Vtogcov__sr_reg = ((0x1ffdfU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x20U & vlSelf->__PVT__sr_reg));
    }
    if ((0x40U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4857]);
        vlSelf->__Vtogcov__sr_reg = ((0x1ffbfU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x40U & vlSelf->__PVT__sr_reg));
    }
    if ((0x80U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4858]);
        vlSelf->__Vtogcov__sr_reg = ((0x1ff7fU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x80U & vlSelf->__PVT__sr_reg));
    }
    if ((0x100U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4859]);
        vlSelf->__Vtogcov__sr_reg = ((0x1feffU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x100U & vlSelf->__PVT__sr_reg));
    }
    if ((0x200U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4860]);
        vlSelf->__Vtogcov__sr_reg = ((0x1fdffU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x200U & vlSelf->__PVT__sr_reg));
    }
    if ((0x400U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4861]);
        vlSelf->__Vtogcov__sr_reg = ((0x1fbffU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x400U & vlSelf->__PVT__sr_reg));
    }
    if ((0x800U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4862]);
        vlSelf->__Vtogcov__sr_reg = ((0x1f7ffU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x800U & vlSelf->__PVT__sr_reg));
    }
    if ((0x1000U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4863]);
        vlSelf->__Vtogcov__sr_reg = ((0x1efffU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x1000U & vlSelf->__PVT__sr_reg));
    }
    if ((0x2000U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4864]);
        vlSelf->__Vtogcov__sr_reg = ((0x1dfffU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x2000U & vlSelf->__PVT__sr_reg));
    }
    if ((0x4000U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4865]);
        vlSelf->__Vtogcov__sr_reg = ((0x1bfffU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x4000U & vlSelf->__PVT__sr_reg));
    }
    if ((0x8000U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4866]);
        vlSelf->__Vtogcov__sr_reg = ((0x17fffU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x8000U & vlSelf->__PVT__sr_reg));
    }
    if ((0x10000U & (vlSelf->__PVT__sr_reg ^ vlSelf->__Vtogcov__sr_reg))) {
        ++(vlSymsp->__Vcoverage[4867]);
        vlSelf->__Vtogcov__sr_reg = ((0xffffU & vlSelf->__Vtogcov__sr_reg) 
                                     | (0x10000U & vlSelf->__PVT__sr_reg));
    }
    vlSelf->__PVT__sr_reg_bit_eph_muxed = ((~ (IData)(vlSelf->__PVT__sr_reg_bit_eph_select)) 
                                           & (IData)(vlSelf->__PVT__sr_reg_bit_eph));
    vlSelf->__PVT__spr_dat_o = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_write)
                                 ? vlSymsp->TOP.dbg_dat_i
                                 : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b);
    vlSelf->__PVT__du_access = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_read) 
                                | (IData)(vlSymsp->TOP__or1200_top.__PVT__du_write));
    if ((1U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4802]);
        vlSelf->__Vtogcov__eear = ((0xfffffffeU & vlSelf->__Vtogcov__eear) 
                                   | (1U & vlSelf->eear));
    }
    if ((2U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4803]);
        vlSelf->__Vtogcov__eear = ((0xfffffffdU & vlSelf->__Vtogcov__eear) 
                                   | (2U & vlSelf->eear));
    }
    if ((4U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4804]);
        vlSelf->__Vtogcov__eear = ((0xfffffffbU & vlSelf->__Vtogcov__eear) 
                                   | (4U & vlSelf->eear));
    }
    if ((8U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4805]);
        vlSelf->__Vtogcov__eear = ((0xfffffff7U & vlSelf->__Vtogcov__eear) 
                                   | (8U & vlSelf->eear));
    }
    if ((0x10U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4806]);
        vlSelf->__Vtogcov__eear = ((0xffffffefU & vlSelf->__Vtogcov__eear) 
                                   | (0x10U & vlSelf->eear));
    }
    if ((0x20U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4807]);
        vlSelf->__Vtogcov__eear = ((0xffffffdfU & vlSelf->__Vtogcov__eear) 
                                   | (0x20U & vlSelf->eear));
    }
    if ((0x40U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4808]);
        vlSelf->__Vtogcov__eear = ((0xffffffbfU & vlSelf->__Vtogcov__eear) 
                                   | (0x40U & vlSelf->eear));
    }
    if ((0x80U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4809]);
        vlSelf->__Vtogcov__eear = ((0xffffff7fU & vlSelf->__Vtogcov__eear) 
                                   | (0x80U & vlSelf->eear));
    }
    if ((0x100U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4810]);
        vlSelf->__Vtogcov__eear = ((0xfffffeffU & vlSelf->__Vtogcov__eear) 
                                   | (0x100U & vlSelf->eear));
    }
    if ((0x200U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4811]);
        vlSelf->__Vtogcov__eear = ((0xfffffdffU & vlSelf->__Vtogcov__eear) 
                                   | (0x200U & vlSelf->eear));
    }
    if ((0x400U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4812]);
        vlSelf->__Vtogcov__eear = ((0xfffffbffU & vlSelf->__Vtogcov__eear) 
                                   | (0x400U & vlSelf->eear));
    }
    if ((0x800U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4813]);
        vlSelf->__Vtogcov__eear = ((0xfffff7ffU & vlSelf->__Vtogcov__eear) 
                                   | (0x800U & vlSelf->eear));
    }
    if ((0x1000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4814]);
        vlSelf->__Vtogcov__eear = ((0xffffefffU & vlSelf->__Vtogcov__eear) 
                                   | (0x1000U & vlSelf->eear));
    }
    if ((0x2000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4815]);
        vlSelf->__Vtogcov__eear = ((0xffffdfffU & vlSelf->__Vtogcov__eear) 
                                   | (0x2000U & vlSelf->eear));
    }
    if ((0x4000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4816]);
        vlSelf->__Vtogcov__eear = ((0xffffbfffU & vlSelf->__Vtogcov__eear) 
                                   | (0x4000U & vlSelf->eear));
    }
    if ((0x8000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4817]);
        vlSelf->__Vtogcov__eear = ((0xffff7fffU & vlSelf->__Vtogcov__eear) 
                                   | (0x8000U & vlSelf->eear));
    }
    if ((0x10000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4818]);
        vlSelf->__Vtogcov__eear = ((0xfffeffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x10000U & vlSelf->eear));
    }
    if ((0x20000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4819]);
        vlSelf->__Vtogcov__eear = ((0xfffdffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x20000U & vlSelf->eear));
    }
    if ((0x40000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4820]);
        vlSelf->__Vtogcov__eear = ((0xfffbffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x40000U & vlSelf->eear));
    }
    if ((0x80000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4821]);
        vlSelf->__Vtogcov__eear = ((0xfff7ffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x80000U & vlSelf->eear));
    }
    if ((0x100000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4822]);
        vlSelf->__Vtogcov__eear = ((0xffefffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x100000U & vlSelf->eear));
    }
    if ((0x200000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4823]);
        vlSelf->__Vtogcov__eear = ((0xffdfffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x200000U & vlSelf->eear));
    }
    if ((0x400000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4824]);
        vlSelf->__Vtogcov__eear = ((0xffbfffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x400000U & vlSelf->eear));
    }
    if ((0x800000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4825]);
        vlSelf->__Vtogcov__eear = ((0xff7fffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x800000U & vlSelf->eear));
    }
    if ((0x1000000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4826]);
        vlSelf->__Vtogcov__eear = ((0xfeffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x1000000U & vlSelf->eear));
    }
    if ((0x2000000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4827]);
        vlSelf->__Vtogcov__eear = ((0xfdffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x2000000U & vlSelf->eear));
    }
    if ((0x4000000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4828]);
        vlSelf->__Vtogcov__eear = ((0xfbffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x4000000U & vlSelf->eear));
    }
    if ((0x8000000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4829]);
        vlSelf->__Vtogcov__eear = ((0xf7ffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x8000000U & vlSelf->eear));
    }
    if ((0x10000000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4830]);
        vlSelf->__Vtogcov__eear = ((0xefffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x10000000U & vlSelf->eear));
    }
    if ((0x20000000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4831]);
        vlSelf->__Vtogcov__eear = ((0xdfffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x20000000U & vlSelf->eear));
    }
    if ((0x40000000U & (vlSelf->eear ^ vlSelf->__Vtogcov__eear))) {
        ++(vlSymsp->__Vcoverage[4832]);
        vlSelf->__Vtogcov__eear = ((0xbfffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x40000000U & vlSelf->eear));
    }
    if (((vlSelf->eear ^ vlSelf->__Vtogcov__eear) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4833]);
        vlSelf->__Vtogcov__eear = ((0x7fffffffU & vlSelf->__Vtogcov__eear) 
                                   | (0x80000000U & vlSelf->eear));
    }
    if ((1U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4770]);
        vlSelf->__Vtogcov__epcr = ((0xfffffffeU & vlSelf->__Vtogcov__epcr) 
                                   | (1U & vlSelf->epcr));
    }
    if ((2U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4771]);
        vlSelf->__Vtogcov__epcr = ((0xfffffffdU & vlSelf->__Vtogcov__epcr) 
                                   | (2U & vlSelf->epcr));
    }
    if ((4U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4772]);
        vlSelf->__Vtogcov__epcr = ((0xfffffffbU & vlSelf->__Vtogcov__epcr) 
                                   | (4U & vlSelf->epcr));
    }
    if ((8U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4773]);
        vlSelf->__Vtogcov__epcr = ((0xfffffff7U & vlSelf->__Vtogcov__epcr) 
                                   | (8U & vlSelf->epcr));
    }
    if ((0x10U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4774]);
        vlSelf->__Vtogcov__epcr = ((0xffffffefU & vlSelf->__Vtogcov__epcr) 
                                   | (0x10U & vlSelf->epcr));
    }
    if ((0x20U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4775]);
        vlSelf->__Vtogcov__epcr = ((0xffffffdfU & vlSelf->__Vtogcov__epcr) 
                                   | (0x20U & vlSelf->epcr));
    }
    if ((0x40U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4776]);
        vlSelf->__Vtogcov__epcr = ((0xffffffbfU & vlSelf->__Vtogcov__epcr) 
                                   | (0x40U & vlSelf->epcr));
    }
    if ((0x80U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4777]);
        vlSelf->__Vtogcov__epcr = ((0xffffff7fU & vlSelf->__Vtogcov__epcr) 
                                   | (0x80U & vlSelf->epcr));
    }
    if ((0x100U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4778]);
        vlSelf->__Vtogcov__epcr = ((0xfffffeffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x100U & vlSelf->epcr));
    }
    if ((0x200U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4779]);
        vlSelf->__Vtogcov__epcr = ((0xfffffdffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x200U & vlSelf->epcr));
    }
    if ((0x400U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4780]);
        vlSelf->__Vtogcov__epcr = ((0xfffffbffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x400U & vlSelf->epcr));
    }
    if ((0x800U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4781]);
        vlSelf->__Vtogcov__epcr = ((0xfffff7ffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x800U & vlSelf->epcr));
    }
    if ((0x1000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4782]);
        vlSelf->__Vtogcov__epcr = ((0xffffefffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x1000U & vlSelf->epcr));
    }
    if ((0x2000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4783]);
        vlSelf->__Vtogcov__epcr = ((0xffffdfffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x2000U & vlSelf->epcr));
    }
    if ((0x4000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4784]);
        vlSelf->__Vtogcov__epcr = ((0xffffbfffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x4000U & vlSelf->epcr));
    }
    if ((0x8000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4785]);
        vlSelf->__Vtogcov__epcr = ((0xffff7fffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x8000U & vlSelf->epcr));
    }
    if ((0x10000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4786]);
        vlSelf->__Vtogcov__epcr = ((0xfffeffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x10000U & vlSelf->epcr));
    }
    if ((0x20000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4787]);
        vlSelf->__Vtogcov__epcr = ((0xfffdffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x20000U & vlSelf->epcr));
    }
    if ((0x40000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4788]);
        vlSelf->__Vtogcov__epcr = ((0xfffbffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x40000U & vlSelf->epcr));
    }
    if ((0x80000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4789]);
        vlSelf->__Vtogcov__epcr = ((0xfff7ffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x80000U & vlSelf->epcr));
    }
    if ((0x100000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4790]);
        vlSelf->__Vtogcov__epcr = ((0xffefffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x100000U & vlSelf->epcr));
    }
    if ((0x200000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4791]);
        vlSelf->__Vtogcov__epcr = ((0xffdfffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x200000U & vlSelf->epcr));
    }
    if ((0x400000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4792]);
        vlSelf->__Vtogcov__epcr = ((0xffbfffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x400000U & vlSelf->epcr));
    }
    if ((0x800000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4793]);
        vlSelf->__Vtogcov__epcr = ((0xff7fffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x800000U & vlSelf->epcr));
    }
    if ((0x1000000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4794]);
        vlSelf->__Vtogcov__epcr = ((0xfeffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x1000000U & vlSelf->epcr));
    }
    if ((0x2000000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4795]);
        vlSelf->__Vtogcov__epcr = ((0xfdffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x2000000U & vlSelf->epcr));
    }
    if ((0x4000000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4796]);
        vlSelf->__Vtogcov__epcr = ((0xfbffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x4000000U & vlSelf->epcr));
    }
    if ((0x8000000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4797]);
        vlSelf->__Vtogcov__epcr = ((0xf7ffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x8000000U & vlSelf->epcr));
    }
    if ((0x10000000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4798]);
        vlSelf->__Vtogcov__epcr = ((0xefffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x10000000U & vlSelf->epcr));
    }
    if ((0x20000000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4799]);
        vlSelf->__Vtogcov__epcr = ((0xdfffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x20000000U & vlSelf->epcr));
    }
    if ((0x40000000U & (vlSelf->epcr ^ vlSelf->__Vtogcov__epcr))) {
        ++(vlSymsp->__Vcoverage[4800]);
        vlSelf->__Vtogcov__epcr = ((0xbfffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x40000000U & vlSelf->epcr));
    }
    if (((vlSelf->epcr ^ vlSelf->__Vtogcov__epcr) >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4801]);
        vlSelf->__Vtogcov__epcr = ((0x7fffffffU & vlSelf->__Vtogcov__epcr) 
                                   | (0x80000000U & vlSelf->epcr));
    }
    if ((1U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4834]);
        vlSelf->__Vtogcov__esr = ((0x1fffeU & vlSelf->__Vtogcov__esr) 
                                  | (1U & vlSelf->esr));
    }
    if ((2U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4835]);
        vlSelf->__Vtogcov__esr = ((0x1fffdU & vlSelf->__Vtogcov__esr) 
                                  | (2U & vlSelf->esr));
    }
    if ((4U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4836]);
        vlSelf->__Vtogcov__esr = ((0x1fffbU & vlSelf->__Vtogcov__esr) 
                                  | (4U & vlSelf->esr));
    }
    if ((8U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4837]);
        vlSelf->__Vtogcov__esr = ((0x1fff7U & vlSelf->__Vtogcov__esr) 
                                  | (8U & vlSelf->esr));
    }
    if ((0x10U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4838]);
        vlSelf->__Vtogcov__esr = ((0x1ffefU & vlSelf->__Vtogcov__esr) 
                                  | (0x10U & vlSelf->esr));
    }
    if ((0x20U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4839]);
        vlSelf->__Vtogcov__esr = ((0x1ffdfU & vlSelf->__Vtogcov__esr) 
                                  | (0x20U & vlSelf->esr));
    }
    if ((0x40U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4840]);
        vlSelf->__Vtogcov__esr = ((0x1ffbfU & vlSelf->__Vtogcov__esr) 
                                  | (0x40U & vlSelf->esr));
    }
    if ((0x80U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4841]);
        vlSelf->__Vtogcov__esr = ((0x1ff7fU & vlSelf->__Vtogcov__esr) 
                                  | (0x80U & vlSelf->esr));
    }
    if ((0x100U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4842]);
        vlSelf->__Vtogcov__esr = ((0x1feffU & vlSelf->__Vtogcov__esr) 
                                  | (0x100U & vlSelf->esr));
    }
    if ((0x200U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4843]);
        vlSelf->__Vtogcov__esr = ((0x1fdffU & vlSelf->__Vtogcov__esr) 
                                  | (0x200U & vlSelf->esr));
    }
    if ((0x400U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4844]);
        vlSelf->__Vtogcov__esr = ((0x1fbffU & vlSelf->__Vtogcov__esr) 
                                  | (0x400U & vlSelf->esr));
    }
    if ((0x800U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4845]);
        vlSelf->__Vtogcov__esr = ((0x1f7ffU & vlSelf->__Vtogcov__esr) 
                                  | (0x800U & vlSelf->esr));
    }
    if ((0x1000U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4846]);
        vlSelf->__Vtogcov__esr = ((0x1efffU & vlSelf->__Vtogcov__esr) 
                                  | (0x1000U & vlSelf->esr));
    }
    if ((0x2000U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4847]);
        vlSelf->__Vtogcov__esr = ((0x1dfffU & vlSelf->__Vtogcov__esr) 
                                  | (0x2000U & vlSelf->esr));
    }
    if ((0x4000U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4848]);
        vlSelf->__Vtogcov__esr = ((0x1bfffU & vlSelf->__Vtogcov__esr) 
                                  | (0x4000U & vlSelf->esr));
    }
    if ((0x8000U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4849]);
        vlSelf->__Vtogcov__esr = ((0x17fffU & vlSelf->__Vtogcov__esr) 
                                  | (0x8000U & vlSelf->esr));
    }
    if ((0x10000U & (vlSelf->esr ^ vlSelf->__Vtogcov__esr))) {
        ++(vlSymsp->__Vcoverage[4850]);
        vlSelf->__Vtogcov__esr = ((0xffffU & vlSelf->__Vtogcov__esr) 
                                  | (0x10000U & vlSelf->esr));
    }
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ov_we) 
         ^ (IData)(vlSelf->__Vtogcov__ov_we))) {
        ++(vlSymsp->__Vcoverage[4769]);
        vlSelf->__Vtogcov__ov_we = vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ov_we;
    }
    if (((IData)(vlSelf->__PVT__sr_reg_bit_eph_muxed) 
         ^ (IData)(vlSelf->__Vtogcov__sr_reg_bit_eph_muxed))) {
        ++(vlSymsp->__Vcoverage[4870]);
        vlSelf->__Vtogcov__sr_reg_bit_eph_muxed = vlSelf->__PVT__sr_reg_bit_eph_muxed;
    }
    vlSelf->sr = ((0x18000U & vlSelf->__PVT__sr_reg) 
                  | (((IData)(vlSelf->__PVT__sr_reg_bit_eph_muxed) 
                      << 0xeU) | (0x3fffU & vlSelf->__PVT__sr_reg)));
    if (((IData)(vlSelf->__PVT__du_access) ^ (IData)(vlSelf->__Vtogcov__du_access))) {
        ++(vlSymsp->__Vcoverage[4912]);
        vlSelf->__Vtogcov__du_access = vlSelf->__PVT__du_access;
    }
    vlSelf->__PVT__spr_addr = ((IData)(vlSelf->__PVT__du_access)
                                ? vlSymsp->TOP.dbg_adr_i
                                : (vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_a 
                                   | (0xffffU & vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_simm)));
    if ((0x8000U & vlSelf->__PVT__spr_addr)) {
        if ((1U & (~ (vlSelf->__PVT__spr_addr >> 0xeU)))) {
            if ((1U & (~ (vlSelf->__PVT__spr_addr >> 0xdU)))) {
                if ((0x1000U & vlSelf->__PVT__spr_addr)) {
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4963]);
                    }
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4964]);
                    }
                }
                if ((1U & (~ (vlSelf->__PVT__spr_addr 
                              >> 0xcU)))) {
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4961]);
                    }
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4962]);
                    }
                }
            }
            if ((0x2000U & vlSelf->__PVT__spr_addr)) {
                if ((1U & (~ (vlSelf->__PVT__spr_addr 
                              >> 0xcU)))) {
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4965]);
                    }
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4966]);
                    }
                }
                if ((0x1000U & vlSelf->__PVT__spr_addr)) {
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4967]);
                    }
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4968]);
                    }
                }
            }
        }
        if ((0x4000U & vlSelf->__PVT__spr_addr)) {
            if ((0x2000U & vlSelf->__PVT__spr_addr)) {
                if ((0x1000U & vlSelf->__PVT__spr_addr)) {
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4975]);
                    }
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4976]);
                        vlSelf->__PVT__unqualified_cs = 0x80000000U;
                    } else {
                        vlSelf->__PVT__unqualified_cs = 0x40000000U;
                    }
                } else {
                    vlSelf->__PVT__unqualified_cs = 
                        ((0x800U & vlSelf->__PVT__spr_addr)
                          ? 0x20000000U : 0x10000000U);
                }
                if ((1U & (~ (vlSelf->__PVT__spr_addr 
                              >> 0xcU)))) {
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4974]);
                    }
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4973]);
                    }
                }
            } else {
                vlSelf->__PVT__unqualified_cs = ((0x1000U 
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
                                                   : 0x1000000U));
            }
            if ((1U & (~ (vlSelf->__PVT__spr_addr >> 0xdU)))) {
                if ((1U & (~ (vlSelf->__PVT__spr_addr 
                              >> 0xcU)))) {
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4969]);
                    }
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4970]);
                    }
                }
                if ((0x1000U & vlSelf->__PVT__spr_addr)) {
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4972]);
                    }
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4971]);
                    }
                }
            }
        } else {
            vlSelf->__PVT__unqualified_cs = ((0x2000U 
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
                                                   : 0x10000U)));
        }
        ++(vlSymsp->__Vcoverage[5001]);
    } else {
        vlSelf->__PVT__unqualified_cs = ((0x4000U & vlSelf->__PVT__spr_addr)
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
                                                   : 1U))));
    }
    if ((1U & (~ (vlSelf->__PVT__spr_addr >> 0xfU)))) {
        if ((0x4000U & vlSelf->__PVT__spr_addr)) {
            if ((0x2000U & vlSelf->__PVT__spr_addr)) {
                if ((0x1000U & vlSelf->__PVT__spr_addr)) {
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4959]);
                    }
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4960]);
                    }
                }
                if ((1U & (~ (vlSelf->__PVT__spr_addr 
                              >> 0xcU)))) {
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4958]);
                    }
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4957]);
                    }
                }
                ++(vlSymsp->__Vcoverage[5001]);
            }
            if ((1U & (~ (vlSelf->__PVT__spr_addr >> 0xdU)))) {
                if ((0x1000U & vlSelf->__PVT__spr_addr)) {
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4956]);
                        ++(vlSymsp->__Vcoverage[5000]);
                    }
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4955]);
                        ++(vlSymsp->__Vcoverage[4994]);
                    }
                }
                if ((1U & (~ (vlSelf->__PVT__spr_addr 
                              >> 0xcU)))) {
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4954]);
                        ++(vlSymsp->__Vcoverage[4995]);
                    }
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4953]);
                        ++(vlSymsp->__Vcoverage[4996]);
                    }
                }
            }
        }
        if ((1U & (~ (vlSelf->__PVT__spr_addr >> 0xeU)))) {
            if ((0x2000U & vlSelf->__PVT__spr_addr)) {
                if ((0x1000U & vlSelf->__PVT__spr_addr)) {
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4952]);
                    }
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4951]);
                    }
                    ++(vlSymsp->__Vcoverage[5001]);
                }
                if ((1U & (~ (vlSelf->__PVT__spr_addr 
                              >> 0xcU)))) {
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4950]);
                        ++(vlSymsp->__Vcoverage[4999]);
                    }
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4949]);
                        ++(vlSymsp->__Vcoverage[5001]);
                    }
                }
            }
            if ((1U & (~ (vlSelf->__PVT__spr_addr >> 0xdU)))) {
                if ((0x1000U & vlSelf->__PVT__spr_addr)) {
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4948]);
                        ++(vlSymsp->__Vcoverage[5001]);
                    }
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4947]);
                        ++(vlSymsp->__Vcoverage[4998]);
                    }
                }
                if ((1U & (~ (vlSelf->__PVT__spr_addr 
                              >> 0xcU)))) {
                    if ((0x800U & vlSelf->__PVT__spr_addr)) {
                        ++(vlSymsp->__Vcoverage[4946]);
                        ++(vlSymsp->__Vcoverage[4997]);
                    }
                    if ((1U & (~ (vlSelf->__PVT__spr_addr 
                                  >> 0xbU)))) {
                        ++(vlSymsp->__Vcoverage[4945]);
                        ++(vlSymsp->__Vcoverage[4993]);
                    }
                }
            }
        }
    }
    if ((1U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4913]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffffffeU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (1U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((2U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4914]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffffffdU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (2U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((4U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4915]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffffffbU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (4U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((8U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4916]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffffff7U 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (8U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x10U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4917]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffffffefU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x10U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x20U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4918]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffffffdfU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x20U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x40U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4919]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffffffbfU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x40U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x80U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4920]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffffff7fU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x80U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x100U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4921]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffffeffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x100U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x200U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4922]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffffdffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x200U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x400U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4923]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffffbffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x400U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x800U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4924]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffff7ffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x800U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x1000U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4925]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffffefffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x1000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x2000U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4926]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffffdfffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x2000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x4000U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4927]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffffbfffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x4000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x8000U & (vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4928]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffff7fffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x8000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x10000U & (vlSelf->__PVT__unqualified_cs 
                     ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4929]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffeffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x10000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x20000U & (vlSelf->__PVT__unqualified_cs 
                     ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4930]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffdffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x20000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x40000U & (vlSelf->__PVT__unqualified_cs 
                     ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4931]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfffbffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x40000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x80000U & (vlSelf->__PVT__unqualified_cs 
                     ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4932]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfff7ffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x80000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x100000U & (vlSelf->__PVT__unqualified_cs 
                      ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4933]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffefffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x100000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x200000U & (vlSelf->__PVT__unqualified_cs 
                      ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4934]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffdfffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x200000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x400000U & (vlSelf->__PVT__unqualified_cs 
                      ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4935]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xffbfffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x400000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x800000U & (vlSelf->__PVT__unqualified_cs 
                      ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4936]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xff7fffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x800000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x1000000U & (vlSelf->__PVT__unqualified_cs 
                       ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4937]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfeffffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x1000000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x2000000U & (vlSelf->__PVT__unqualified_cs 
                       ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4938]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfdffffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x2000000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x4000000U & (vlSelf->__PVT__unqualified_cs 
                       ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4939]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xfbffffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x4000000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x8000000U & (vlSelf->__PVT__unqualified_cs 
                       ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4940]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xf7ffffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x8000000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x10000000U & (vlSelf->__PVT__unqualified_cs 
                        ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4941]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xefffffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x10000000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x20000000U & (vlSelf->__PVT__unqualified_cs 
                        ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4942]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xdfffffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x20000000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if ((0x40000000U & (vlSelf->__PVT__unqualified_cs 
                        ^ vlSelf->__Vtogcov__unqualified_cs))) {
        ++(vlSymsp->__Vcoverage[4943]);
        vlSelf->__Vtogcov__unqualified_cs = ((0xbfffffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x40000000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
    if (((vlSelf->__PVT__unqualified_cs ^ vlSelf->__Vtogcov__unqualified_cs) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4944]);
        vlSelf->__Vtogcov__unqualified_cs = ((0x7fffffffU 
                                              & vlSelf->__Vtogcov__unqualified_cs) 
                                             | (0x80000000U 
                                                & vlSelf->__PVT__unqualified_cs));
    }
}

VL_ATTR_COLD void Vor1200_top_or1200_sprs___settle__TOP__or1200_top__or1200_cpu__or1200_sprs__1(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___settle__TOP__or1200_top__or1200_cpu__or1200_sprs__1\n"); );
    // Init
    CData/*0:0*/ __PVT__cfgr_sel;
    CData/*0:0*/ __PVT__rf_sel;
    CData/*0:0*/ __PVT__npc_sel;
    CData/*0:0*/ __PVT__ppc_sel;
    CData/*0:0*/ __PVT__epcr_sel;
    CData/*0:0*/ __PVT__eear_sel;
    CData/*0:0*/ __PVT__esr_sel;
    CData/*0:0*/ __PVT__fpcsr_sel;
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ovforw) 
         ^ (IData)(vlSelf->__Vtogcov__ovforw))) {
        ++(vlSymsp->__Vcoverage[4768]);
        vlSelf->__Vtogcov__ovforw = vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ovforw;
    }
    vlSelf->__PVT__spr_we = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_write) 
                             | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_spr_write) 
                                & (~ (IData)(vlSelf->__PVT__du_access))));
    vlSelf->__PVT__spr_cs = (vlSelf->__PVT__unqualified_cs 
                             & (- (IData)(((((IData)(vlSymsp->TOP__or1200_top.__PVT__du_read) 
                                             | (IData)(vlSymsp->TOP__or1200_top.__PVT__du_write)) 
                                            | (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_spr_read)) 
                                           | ((IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_spr_write) 
                                              & vlSelf->sr)))));
    __PVT__fpcsr_sel = (vlSelf->__PVT__spr_cs & (0x14U 
                                                 == 
                                                 (0x7ffU 
                                                  & vlSelf->__PVT__spr_addr)));
    __PVT__cfgr_sel = (vlSelf->__PVT__spr_cs & (0U 
                                                == 
                                                (0x7f0U 
                                                 & vlSelf->__PVT__spr_addr)));
    __PVT__rf_sel = (vlSelf->__PVT__spr_cs & (0x400U 
                                              == (0x7e0U 
                                                  & vlSelf->__PVT__spr_addr)));
    __PVT__epcr_sel = (vlSelf->__PVT__spr_cs & (0x20U 
                                                == 
                                                (0x7ffU 
                                                 & vlSelf->__PVT__spr_addr)));
    __PVT__eear_sel = (vlSelf->__PVT__spr_cs & (0x30U 
                                                == 
                                                (0x7ffU 
                                                 & vlSelf->__PVT__spr_addr)));
    __PVT__esr_sel = (vlSelf->__PVT__spr_cs & (0x40U 
                                               == (0x7ffU 
                                                   & vlSelf->__PVT__spr_addr)));
    vlSelf->__PVT__sr_sel = (vlSelf->__PVT__spr_cs 
                             & (0x11U == (0x7ffU & vlSelf->__PVT__spr_addr)));
    __PVT__npc_sel = (vlSelf->__PVT__spr_cs & (0x10U 
                                               == (0x7ffU 
                                                   & vlSelf->__PVT__spr_addr)));
    __PVT__ppc_sel = (vlSelf->__PVT__spr_cs & (0x12U 
                                               == (0x7ffU 
                                                   & vlSelf->__PVT__spr_addr)));
    if (((IData)(__PVT__fpcsr_sel) ^ (IData)(vlSelf->__Vtogcov__fpcsr_sel))) {
        ++(vlSymsp->__Vcoverage[4879]);
        vlSelf->__Vtogcov__fpcsr_sel = __PVT__fpcsr_sel;
    }
    vlSelf->__PVT__fpcsr_we = ((IData)(vlSelf->__PVT__spr_we) 
                               & (IData)(__PVT__fpcsr_sel));
    if (((IData)(__PVT__cfgr_sel) ^ (IData)(vlSelf->__Vtogcov__cfgr_sel))) {
        ++(vlSymsp->__Vcoverage[4871]);
        vlSelf->__Vtogcov__cfgr_sel = __PVT__cfgr_sel;
    }
    if (((IData)(__PVT__rf_sel) ^ (IData)(vlSelf->__Vtogcov__rf_sel))) {
        ++(vlSymsp->__Vcoverage[4872]);
        vlSelf->__Vtogcov__rf_sel = __PVT__rf_sel;
    }
    if (((IData)(__PVT__epcr_sel) ^ (IData)(vlSelf->__Vtogcov__epcr_sel))) {
        ++(vlSymsp->__Vcoverage[4876]);
        vlSelf->__Vtogcov__epcr_sel = __PVT__epcr_sel;
    }
    vlSelf->__PVT__epcr_we = ((IData)(vlSelf->__PVT__spr_we) 
                              & (IData)(__PVT__epcr_sel));
    if (((IData)(__PVT__eear_sel) ^ (IData)(vlSelf->__Vtogcov__eear_sel))) {
        ++(vlSymsp->__Vcoverage[4877]);
        vlSelf->__Vtogcov__eear_sel = __PVT__eear_sel;
    }
    vlSelf->__PVT__eear_we = ((IData)(vlSelf->__PVT__spr_we) 
                              & (IData)(__PVT__eear_sel));
    if (((IData)(__PVT__esr_sel) ^ (IData)(vlSelf->__Vtogcov__esr_sel))) {
        ++(vlSymsp->__Vcoverage[4878]);
        vlSelf->__Vtogcov__esr_sel = __PVT__esr_sel;
    }
    vlSelf->__PVT__esr_we = ((IData)(vlSelf->__PVT__spr_we) 
                             & (IData)(__PVT__esr_sel));
    if (((IData)(vlSelf->__PVT__sr_sel) ^ (IData)(vlSelf->__Vtogcov__sr_sel))) {
        ++(vlSymsp->__Vcoverage[4875]);
        vlSelf->__Vtogcov__sr_sel = vlSelf->__PVT__sr_sel;
    }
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
    if (((IData)(__PVT__npc_sel) ^ (IData)(vlSelf->__Vtogcov__npc_sel))) {
        ++(vlSymsp->__Vcoverage[4873]);
        vlSelf->__Vtogcov__npc_sel = __PVT__npc_sel;
    }
    if (((IData)(__PVT__ppc_sel) ^ (IData)(vlSelf->__Vtogcov__ppc_sel))) {
        ++(vlSymsp->__Vcoverage[4874]);
        vlSelf->__Vtogcov__ppc_sel = __PVT__ppc_sel;
    }
    vlSelf->__PVT__pc_we = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_write) 
                            & ((IData)(__PVT__npc_sel) 
                               | (IData)(__PVT__ppc_sel)));
    vlSelf->__PVT__sys_data = ((((((((vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__spr_dat_cfgr 
                                      & (- (IData)((IData)(__PVT__cfgr_sel)))) 
                                     | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__PVT__do_a 
                                        & (- (IData)((IData)(__PVT__rf_sel))))) 
                                    | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__spr_dat_npc 
                                       & (- (IData)((IData)(__PVT__npc_sel))))) 
                                   | (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.wb_pc 
                                      & (- (IData)((IData)(__PVT__ppc_sel))))) 
                                  | (vlSelf->sr & (- (IData)((IData)(vlSelf->__PVT__sr_sel))))) 
                                 | (vlSelf->epcr & 
                                    (- (IData)((IData)(__PVT__epcr_sel))))) 
                                | (vlSelf->eear & (- (IData)((IData)(__PVT__eear_sel))))) 
                               | (vlSelf->esr & (- (IData)((IData)(__PVT__esr_sel)))));
    if ((1U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4880]);
        vlSelf->__Vtogcov__sys_data = ((0xfffffffeU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (1U & vlSelf->__PVT__sys_data));
    }
    if ((2U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4881]);
        vlSelf->__Vtogcov__sys_data = ((0xfffffffdU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (2U & vlSelf->__PVT__sys_data));
    }
    if ((4U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4882]);
        vlSelf->__Vtogcov__sys_data = ((0xfffffffbU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (4U & vlSelf->__PVT__sys_data));
    }
    if ((8U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4883]);
        vlSelf->__Vtogcov__sys_data = ((0xfffffff7U 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (8U & vlSelf->__PVT__sys_data));
    }
    if ((0x10U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4884]);
        vlSelf->__Vtogcov__sys_data = ((0xffffffefU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x10U & vlSelf->__PVT__sys_data));
    }
    if ((0x20U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4885]);
        vlSelf->__Vtogcov__sys_data = ((0xffffffdfU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x20U & vlSelf->__PVT__sys_data));
    }
    if ((0x40U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4886]);
        vlSelf->__Vtogcov__sys_data = ((0xffffffbfU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x40U & vlSelf->__PVT__sys_data));
    }
    if ((0x80U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4887]);
        vlSelf->__Vtogcov__sys_data = ((0xffffff7fU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x80U & vlSelf->__PVT__sys_data));
    }
    if ((0x100U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4888]);
        vlSelf->__Vtogcov__sys_data = ((0xfffffeffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x100U & vlSelf->__PVT__sys_data));
    }
    if ((0x200U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4889]);
        vlSelf->__Vtogcov__sys_data = ((0xfffffdffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x200U & vlSelf->__PVT__sys_data));
    }
    if ((0x400U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4890]);
        vlSelf->__Vtogcov__sys_data = ((0xfffffbffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x400U & vlSelf->__PVT__sys_data));
    }
    if ((0x800U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4891]);
        vlSelf->__Vtogcov__sys_data = ((0xfffff7ffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x800U & vlSelf->__PVT__sys_data));
    }
    if ((0x1000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4892]);
        vlSelf->__Vtogcov__sys_data = ((0xffffefffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x1000U & vlSelf->__PVT__sys_data));
    }
    if ((0x2000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4893]);
        vlSelf->__Vtogcov__sys_data = ((0xffffdfffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x2000U & vlSelf->__PVT__sys_data));
    }
    if ((0x4000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4894]);
        vlSelf->__Vtogcov__sys_data = ((0xffffbfffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x4000U & vlSelf->__PVT__sys_data));
    }
    if ((0x8000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4895]);
        vlSelf->__Vtogcov__sys_data = ((0xffff7fffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x8000U & vlSelf->__PVT__sys_data));
    }
    if ((0x10000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4896]);
        vlSelf->__Vtogcov__sys_data = ((0xfffeffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x10000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x20000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4897]);
        vlSelf->__Vtogcov__sys_data = ((0xfffdffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x20000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x40000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4898]);
        vlSelf->__Vtogcov__sys_data = ((0xfffbffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x40000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x80000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4899]);
        vlSelf->__Vtogcov__sys_data = ((0xfff7ffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x80000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x100000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4900]);
        vlSelf->__Vtogcov__sys_data = ((0xffefffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x100000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x200000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4901]);
        vlSelf->__Vtogcov__sys_data = ((0xffdfffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x200000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x400000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4902]);
        vlSelf->__Vtogcov__sys_data = ((0xffbfffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x400000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x800000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4903]);
        vlSelf->__Vtogcov__sys_data = ((0xff7fffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x800000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x1000000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4904]);
        vlSelf->__Vtogcov__sys_data = ((0xfeffffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x1000000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x2000000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4905]);
        vlSelf->__Vtogcov__sys_data = ((0xfdffffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x2000000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x4000000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4906]);
        vlSelf->__Vtogcov__sys_data = ((0xfbffffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x4000000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x8000000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4907]);
        vlSelf->__Vtogcov__sys_data = ((0xf7ffffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x8000000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x10000000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4908]);
        vlSelf->__Vtogcov__sys_data = ((0xefffffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x10000000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x20000000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4909]);
        vlSelf->__Vtogcov__sys_data = ((0xdfffffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x20000000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if ((0x40000000U & (vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data))) {
        ++(vlSymsp->__Vcoverage[4910]);
        vlSelf->__Vtogcov__sys_data = ((0xbfffffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x40000000U 
                                          & vlSelf->__PVT__sys_data));
    }
    if (((vlSelf->__PVT__sys_data ^ vlSelf->__Vtogcov__sys_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[4911]);
        vlSelf->__Vtogcov__sys_data = ((0x7fffffffU 
                                        & vlSelf->__Vtogcov__sys_data) 
                                       | (0x80000000U 
                                          & vlSelf->__PVT__sys_data));
    }
}

VL_ATTR_COLD void Vor1200_top_or1200_sprs___configure_coverage(Vor1200_top_or1200_sprs* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "RTL/or1200_sprs.v", 92, 13, "", "v_toggle/or1200_sprs", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1]), first, "RTL/or1200_sprs.v", 93, 14, "", "v_toggle/or1200_sprs", "rst", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3068]), first, "RTL/or1200_sprs.v", 94, 14, "", "v_toggle/or1200_sprs", "flagforw", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3069]), first, "RTL/or1200_sprs.v", 95, 14, "", "v_toggle/or1200_sprs", "flag_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3067]), first, "RTL/or1200_sprs.v", 96, 15, "", "v_toggle/or1200_sprs", "flag", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3073]), first, "RTL/or1200_sprs.v", 97, 14, "", "v_toggle/or1200_sprs", "cyforw", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3079]), first, "RTL/or1200_sprs.v", 98, 14, "", "v_toggle/or1200_sprs", "cy_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3072]), first, "RTL/or1200_sprs.v", 99, 15, "", "v_toggle/or1200_sprs", "carry", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4768]), first, "RTL/or1200_sprs.v", 100, 14, "", "v_toggle/or1200_sprs", "ovforw", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4769]), first, "RTL/or1200_sprs.v", 101, 14, "", "v_toggle/or1200_sprs", "ov_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3202]), first, "RTL/or1200_sprs.v", 102, 41, "", "v_toggle/or1200_sprs", "dsx", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2928]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2929]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2930]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2931]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2932]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2933]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2934]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2935]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2936]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2937]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2938]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2939]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2940]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2941]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2942]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2943]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2944]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2945]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2946]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2947]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2948]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2949]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2950]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2951]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2952]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2953]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2954]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2955]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2956]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2957]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2958]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2959]), first, "RTL/or1200_sprs.v", 103, 25, "", "v_toggle/or1200_sprs", "addrbase[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3024]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3025]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3026]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3027]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3028]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3029]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3030]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3031]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3032]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3033]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3034]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3035]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3036]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3037]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3038]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3039]), first, "RTL/or1200_sprs.v", 104, 20, "", "v_toggle/or1200_sprs", "addrofs[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1070]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1071]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1072]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1073]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1074]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1075]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1076]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1077]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1078]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1079]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1080]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1081]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1082]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1083]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1084]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1085]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1086]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1087]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1088]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1089]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1090]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1091]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1092]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1093]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1094]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1095]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1096]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1097]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1098]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1099]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1100]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1101]), first, "RTL/or1200_sprs.v", 105, 25, "", "v_toggle/or1200_sprs", "dat_i[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1330]), first, "RTL/or1200_sprs.v", 108, 19, "", "v_toggle/or1200_sprs", "branch_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1331]), first, "RTL/or1200_sprs.v", 108, 19, "", "v_toggle/or1200_sprs", "branch_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1332]), first, "RTL/or1200_sprs.v", 108, 19, "", "v_toggle/or1200_sprs", "branch_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3243]), first, "RTL/or1200_sprs.v", 106, 14, "", "v_toggle/or1200_sprs", "ex_spr_read", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3244]), first, "RTL/or1200_sprs.v", 107, 14, "", "v_toggle/or1200_sprs", "ex_spr_write", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4770]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4771]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4772]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4773]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4774]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4775]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4776]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4777]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4778]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4779]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4780]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4781]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4782]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4783]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4784]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4785]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4786]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4787]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4788]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4789]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4790]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4791]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4792]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4793]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4794]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4795]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4796]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4797]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4798]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4799]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4800]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4801]), first, "RTL/or1200_sprs.v", 109, 25, "", "v_toggle/or1200_sprs", "epcr[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4802]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4803]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4804]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4805]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4806]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4807]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4808]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4809]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4810]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4811]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4812]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4813]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4814]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4815]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4816]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4817]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4818]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4819]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4820]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4821]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4822]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4823]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4824]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4825]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4826]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4827]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4828]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4829]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4830]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4831]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4832]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4833]), first, "RTL/or1200_sprs.v", 110, 25, "", "v_toggle/or1200_sprs", "eear[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4834]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4835]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4836]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4837]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4838]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4839]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4840]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4841]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4842]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4843]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4844]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4845]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4846]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4847]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4848]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4849]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4850]), first, "RTL/or1200_sprs.v", 111, 20, "", "v_toggle/or1200_sprs", "esr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3205]), first, "RTL/or1200_sprs.v", 112, 14, "", "v_toggle/or1200_sprs", "except_started", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2992]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2993]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2994]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2995]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2996]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2997]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2998]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2999]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3000]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3001]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3002]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3003]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3004]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3005]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3006]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3007]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3008]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3009]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3010]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3011]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3012]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3013]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3014]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3015]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3016]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3017]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3018]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3019]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3020]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3021]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3022]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3023]), first, "RTL/or1200_sprs.v", 113, 26, "", "v_toggle/or1200_sprs", "to_wbmux[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3081]), first, "RTL/or1200_sprs.v", 114, 14, "", "v_toggle/or1200_sprs", "epcr_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3082]), first, "RTL/or1200_sprs.v", 115, 14, "", "v_toggle/or1200_sprs", "eear_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3083]), first, "RTL/or1200_sprs.v", 116, 14, "", "v_toggle/or1200_sprs", "esr_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3084]), first, "RTL/or1200_sprs.v", 117, 14, "", "v_toggle/or1200_sprs", "pc_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3167]), first, "RTL/or1200_sprs.v", 118, 15, "", "v_toggle/or1200_sprs", "sr_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3168]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3169]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3170]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3171]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3172]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3173]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3174]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3175]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3176]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3177]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3178]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3179]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3180]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3181]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3182]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3183]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3184]), first, "RTL/or1200_sprs.v", 119, 21, "", "v_toggle/or1200_sprs", "to_sr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3185]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3186]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3187]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3188]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3189]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3190]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3191]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3192]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3193]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3194]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3195]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3196]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3197]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3198]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3199]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3200]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3201]), first, "RTL/or1200_sprs.v", 120, 21, "", "v_toggle/or1200_sprs", "sr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3210]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3211]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3212]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3213]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3214]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3215]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3216]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3217]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3218]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3219]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3220]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3221]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3222]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3223]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3224]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3225]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3226]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3227]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3228]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3229]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3230]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3231]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3232]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3233]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3234]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3235]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3236]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3237]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3238]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3239]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3240]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3241]), first, "RTL/or1200_sprs.v", 121, 20, "", "v_toggle/or1200_sprs", "spr_dat_cfgr[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2767]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2768]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2769]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2770]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2771]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2772]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2773]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2774]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2775]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2776]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2777]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2778]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2779]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2780]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2781]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2782]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2783]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2784]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2785]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2786]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2787]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2788]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2789]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2790]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2791]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2792]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2793]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2794]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2795]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2796]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2797]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2798]), first, "RTL/or1200_sprs.v", 122, 20, "", "v_toggle/or1200_sprs", "spr_dat_rf[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1333]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1334]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1335]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1336]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1337]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1338]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1339]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1340]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1341]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1342]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1343]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1344]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1345]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1346]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1347]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1348]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1349]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1350]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1351]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1352]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1353]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1354]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1355]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1356]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1357]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1358]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1359]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1360]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1361]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1362]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1363]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1364]), first, "RTL/or1200_sprs.v", 123, 20, "", "v_toggle/or1200_sprs", "spr_dat_npc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1298]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1299]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1300]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1301]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1302]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1303]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1304]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1305]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1306]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1307]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1308]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1309]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1310]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1311]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1312]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1313]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1314]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1315]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1316]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1317]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1318]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1319]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1320]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1321]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1322]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1323]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1324]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1325]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1326]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1327]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1328]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1329]), first, "RTL/or1200_sprs.v", 124, 20, "", "v_toggle/or1200_sprs", "spr_dat_ppc[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 125, 20, "", "v_toggle/or1200_sprs", "spr_dat_mac[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 126, 13, "", "v_toggle/or1200_sprs", "boot_adr_sel_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 128, 20, "", "v_toggle/or1200_sprs", "fpcsr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3166]), first, "RTL/or1200_sprs.v", 129, 15, "", "v_toggle/or1200_sprs", "fpcsr_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 130, 20, "", "v_toggle/or1200_sprs", "spr_dat_fpu[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[872]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[873]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[874]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[875]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[876]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[877]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[878]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[879]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[880]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[881]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[882]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[883]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[884]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[885]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[886]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[887]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[888]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[889]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[890]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[891]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[892]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[893]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[894]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[895]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[896]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[897]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[898]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[899]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[900]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[901]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[902]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[903]), first, "RTL/or1200_sprs.v", 135, 20, "", "v_toggle/or1200_sprs", "spr_dat_pic[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[905]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[906]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[907]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[908]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[909]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[910]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[911]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[912]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[913]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[914]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[915]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[916]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[917]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[918]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[919]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[920]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[921]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[922]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[923]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[924]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[925]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[926]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[927]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[928]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[929]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[930]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[931]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[932]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[933]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[934]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[935]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[936]), first, "RTL/or1200_sprs.v", 136, 20, "", "v_toggle/or1200_sprs", "spr_dat_tt[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_sprs.v", 137, 20, "", "v_toggle/or1200_sprs", "spr_dat_pm[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[510]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[511]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[512]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[513]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[514]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[515]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[516]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[517]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[518]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[519]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[520]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[521]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[522]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[523]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[524]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[525]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[526]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[527]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[528]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[529]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[530]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[531]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[532]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[533]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[534]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[535]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[536]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[537]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[538]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[539]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[540]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[541]), first, "RTL/or1200_sprs.v", 138, 20, "", "v_toggle/or1200_sprs", "spr_dat_dmmu[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[696]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[697]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[698]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[699]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[700]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[701]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[702]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[703]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[704]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[705]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[706]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[707]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[708]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[709]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[710]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[711]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[712]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[713]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[714]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[715]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[716]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[717]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[718]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[719]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[720]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[721]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[722]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[723]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[724]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[725]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[726]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[727]), first, "RTL/or1200_sprs.v", 139, 20, "", "v_toggle/or1200_sprs", "spr_dat_immu[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[937]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[938]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[939]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[940]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[941]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[942]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[943]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[944]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[945]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[946]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[947]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[948]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[949]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[950]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[951]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[952]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[953]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[954]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[955]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[956]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[957]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[958]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[959]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[960]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[961]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[962]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[963]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[964]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[965]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[966]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[967]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[968]), first, "RTL/or1200_sprs.v", 140, 20, "", "v_toggle/or1200_sprs", "spr_dat_du[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[412]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[413]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[414]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[415]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[416]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[417]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[418]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[419]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[420]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[421]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[422]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[423]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[424]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[425]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[426]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[427]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[428]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[429]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[430]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[431]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[432]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[433]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[434]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[435]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[436]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[437]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[438]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[439]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[440]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[441]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[442]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[443]), first, "RTL/or1200_sprs.v", 141, 21, "", "v_toggle/or1200_sprs", "spr_addr[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[444]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[445]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[446]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[447]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[448]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[449]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[450]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[451]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[452]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[453]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[454]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[455]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[456]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[457]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[458]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[459]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[460]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[461]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[462]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[463]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[464]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[465]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[466]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[467]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[468]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[469]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[470]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[471]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[472]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[473]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[474]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[475]), first, "RTL/or1200_sprs.v", 142, 21, "", "v_toggle/or1200_sprs", "spr_dat_o[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[476]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[477]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[478]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[479]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[480]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[481]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[482]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[483]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[484]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[485]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[486]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[487]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[488]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[489]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[490]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[491]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[492]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[493]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[494]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[495]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[496]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[497]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[498]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[499]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[500]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[501]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[502]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[503]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[504]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[505]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[506]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[507]), first, "RTL/or1200_sprs.v", 143, 21, "", "v_toggle/or1200_sprs", "spr_cs[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[508]), first, "RTL/or1200_sprs.v", 144, 14, "", "v_toggle/or1200_sprs", "spr_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[226]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[227]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[228]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[229]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[230]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[231]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[232]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[233]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[234]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[235]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[236]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[237]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[238]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[239]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[240]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[241]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[242]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[243]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[244]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[245]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[246]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[247]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[248]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[249]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[250]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[251]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[252]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[253]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[254]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[255]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[256]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[257]), first, "RTL/or1200_sprs.v", 149, 25, "", "v_toggle/or1200_sprs", "du_addr[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[258]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[259]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[260]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[261]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[262]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[263]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[264]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[265]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[266]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[267]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[268]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[269]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[270]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[271]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[272]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[273]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[274]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[275]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[276]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[277]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[278]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[279]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[280]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[281]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[282]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[283]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[284]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[285]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[286]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[287]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[288]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[289]), first, "RTL/or1200_sprs.v", 150, 25, "", "v_toggle/or1200_sprs", "du_dat_du[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[969]), first, "RTL/or1200_sprs.v", 151, 13, "", "v_toggle/or1200_sprs", "du_read", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[970]), first, "RTL/or1200_sprs.v", 152, 13, "", "v_toggle/or1200_sprs", "du_write", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1038]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1039]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1040]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1041]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1042]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1043]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1044]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1045]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1046]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1047]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1048]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1049]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1050]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1051]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1052]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1053]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1054]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1055]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1056]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1057]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1058]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1059]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1060]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1061]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1062]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1063]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1064]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1065]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1066]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1067]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1068]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1069]), first, "RTL/or1200_sprs.v", 153, 26, "", "v_toggle/or1200_sprs", "du_dat_cpu[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4851]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4852]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4853]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4854]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4855]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4856]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4857]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4858]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4859]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4860]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4861]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4862]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4863]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4864]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4865]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4866]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4867]), first, "RTL/or1200_sprs.v", 158, 19, "", "v_toggle/or1200_sprs", "sr_reg[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4868]), first, "RTL/or1200_sprs.v", 159, 13, "", "v_toggle/or1200_sprs", "sr_reg_bit_eph", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4869]), first, "RTL/or1200_sprs.v", 160, 13, "", "v_toggle/or1200_sprs", "sr_reg_bit_eph_select", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4870]), first, "RTL/or1200_sprs.v", 161, 13, "", "v_toggle/or1200_sprs", "sr_reg_bit_eph_muxed", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4871]), first, "RTL/or1200_sprs.v", 164, 13, "", "v_toggle/or1200_sprs", "cfgr_sel", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4872]), first, "RTL/or1200_sprs.v", 165, 13, "", "v_toggle/or1200_sprs", "rf_sel", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4873]), first, "RTL/or1200_sprs.v", 166, 13, "", "v_toggle/or1200_sprs", "npc_sel", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4874]), first, "RTL/or1200_sprs.v", 167, 13, "", "v_toggle/or1200_sprs", "ppc_sel", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4875]), first, "RTL/or1200_sprs.v", 168, 13, "", "v_toggle/or1200_sprs", "sr_sel", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4876]), first, "RTL/or1200_sprs.v", 169, 13, "", "v_toggle/or1200_sprs", "epcr_sel", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4877]), first, "RTL/or1200_sprs.v", 170, 13, "", "v_toggle/or1200_sprs", "eear_sel", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4878]), first, "RTL/or1200_sprs.v", 171, 13, "", "v_toggle/or1200_sprs", "esr_sel", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4879]), first, "RTL/or1200_sprs.v", 172, 13, "", "v_toggle/or1200_sprs", "fpcsr_sel", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4880]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4881]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4882]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4883]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4884]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4885]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4886]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4887]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4888]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4889]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4890]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4891]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4892]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4893]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4894]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4895]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4896]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4897]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4898]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4899]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4900]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4901]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4902]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4903]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4904]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4905]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4906]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4907]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4908]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4909]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4910]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4911]), first, "RTL/or1200_sprs.v", 173, 20, "", "v_toggle/or1200_sprs", "sys_data[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4912]), first, "RTL/or1200_sprs.v", 174, 13, "", "v_toggle/or1200_sprs", "du_access", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4913]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4914]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4915]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4916]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4917]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4918]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4919]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4920]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4921]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4922]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4923]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4924]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4925]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4926]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4927]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4928]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4929]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4930]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4931]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4932]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4933]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4934]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4935]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4936]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4937]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4938]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4939]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4940]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4941]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4942]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4943]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4944]), first, "RTL/or1200_sprs.v", 175, 19, "", "v_toggle/or1200_sprs", "unqualified_cs[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4945]), first, "RTL/or1200_sprs.v", 219, 13, "", "v_line/or1200_sprs", "case", "219-220");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4946]), first, "RTL/or1200_sprs.v", 221, 13, "", "v_line/or1200_sprs", "case", "221-222");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4947]), first, "RTL/or1200_sprs.v", 223, 13, "", "v_line/or1200_sprs", "case", "223-224");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4948]), first, "RTL/or1200_sprs.v", 225, 13, "", "v_line/or1200_sprs", "case", "225-226");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4949]), first, "RTL/or1200_sprs.v", 227, 13, "", "v_line/or1200_sprs", "case", "227-228");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4950]), first, "RTL/or1200_sprs.v", 229, 13, "", "v_line/or1200_sprs", "case", "229-230");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4951]), first, "RTL/or1200_sprs.v", 231, 13, "", "v_line/or1200_sprs", "case", "231-232");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4952]), first, "RTL/or1200_sprs.v", 233, 13, "", "v_line/or1200_sprs", "case", "233-234");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4953]), first, "RTL/or1200_sprs.v", 235, 13, "", "v_line/or1200_sprs", "case", "235-236");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4954]), first, "RTL/or1200_sprs.v", 237, 13, "", "v_line/or1200_sprs", "case", "237-238");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4955]), first, "RTL/or1200_sprs.v", 239, 13, "", "v_line/or1200_sprs", "case", "239-240");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4956]), first, "RTL/or1200_sprs.v", 241, 13, "", "v_line/or1200_sprs", "case", "241-242");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4957]), first, "RTL/or1200_sprs.v", 243, 13, "", "v_line/or1200_sprs", "case", "243-244");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4958]), first, "RTL/or1200_sprs.v", 245, 13, "", "v_line/or1200_sprs", "case", "245-246");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4959]), first, "RTL/or1200_sprs.v", 247, 13, "", "v_line/or1200_sprs", "case", "247-248");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4960]), first, "RTL/or1200_sprs.v", 249, 13, "", "v_line/or1200_sprs", "case", "249-250");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4961]), first, "RTL/or1200_sprs.v", 251, 13, "", "v_line/or1200_sprs", "case", "251-252");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4962]), first, "RTL/or1200_sprs.v", 253, 13, "", "v_line/or1200_sprs", "case", "253-254");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4963]), first, "RTL/or1200_sprs.v", 255, 13, "", "v_line/or1200_sprs", "case", "255-256");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4964]), first, "RTL/or1200_sprs.v", 257, 13, "", "v_line/or1200_sprs", "case", "257-258");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4965]), first, "RTL/or1200_sprs.v", 259, 13, "", "v_line/or1200_sprs", "case", "259-260");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4966]), first, "RTL/or1200_sprs.v", 261, 13, "", "v_line/or1200_sprs", "case", "261-262");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4967]), first, "RTL/or1200_sprs.v", 263, 13, "", "v_line/or1200_sprs", "case", "263-264");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4968]), first, "RTL/or1200_sprs.v", 265, 13, "", "v_line/or1200_sprs", "case", "265-266");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4969]), first, "RTL/or1200_sprs.v", 267, 13, "", "v_line/or1200_sprs", "case", "267-268");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4970]), first, "RTL/or1200_sprs.v", 269, 13, "", "v_line/or1200_sprs", "case", "269-270");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4971]), first, "RTL/or1200_sprs.v", 271, 13, "", "v_line/or1200_sprs", "case", "271-272");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4972]), first, "RTL/or1200_sprs.v", 273, 13, "", "v_line/or1200_sprs", "case", "273-274");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4973]), first, "RTL/or1200_sprs.v", 275, 13, "", "v_line/or1200_sprs", "case", "275-276");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4974]), first, "RTL/or1200_sprs.v", 277, 13, "", "v_line/or1200_sprs", "case", "277-278");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4975]), first, "RTL/or1200_sprs.v", 279, 13, "", "v_line/or1200_sprs", "case", "279-280");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4976]), first, "RTL/or1200_sprs.v", 281, 13, "", "v_line/or1200_sprs", "case", "281-282");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4977]), first, "RTL/or1200_sprs.v", 217, 4, "", "v_line/or1200_sprs", "block", "217-218");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4978]), first, "RTL/or1200_sprs.v", 397, 11, "", "v_branch/or1200_sprs", "if", "397-398");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4979]), first, "RTL/or1200_sprs.v", 397, 12, "", "v_branch/or1200_sprs", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4980]), first, "RTL/or1200_sprs.v", 395, 11, "", "v_line/or1200_sprs", "elsif", "395-396");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4981]), first, "RTL/or1200_sprs.v", 392, 6, "", "v_line/or1200_sprs", "elsif", "392-394");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4982]), first, "RTL/or1200_sprs.v", 391, 4, "", "v_line/or1200_sprs", "block", "391");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4983]), first, "RTL/or1200_sprs.v", 415, 11, "", "v_branch/or1200_sprs", "if", "415-416");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4984]), first, "RTL/or1200_sprs.v", 415, 12, "", "v_branch/or1200_sprs", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4985]), first, "RTL/or1200_sprs.v", 410, 11, "", "v_line/or1200_sprs", "elsif", "410,412-413");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4986]), first, "RTL/or1200_sprs.v", 403, 6, "", "v_line/or1200_sprs", "elsif", "403-404,406");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4987]), first, "RTL/or1200_sprs.v", 401, 4, "", "v_line/or1200_sprs", "block", "401");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4988]), first, "RTL/or1200_sprs.v", 424, 4, "", "v_line/or1200_sprs", "block", "424-426");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4989]), first, "RTL/or1200_sprs.v", 433, 20, "", "v_line/or1200_sprs", "block", "433,435");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4990]), first, "RTL/or1200_sprs.v", 438, 20, "", "v_line/or1200_sprs", "block", "438,440");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4991]), first, "RTL/or1200_sprs.v", 443, 20, "", "v_line/or1200_sprs", "block", "443,445");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4992]), first, "RTL/or1200_sprs.v", 448, 20, "", "v_line/or1200_sprs", "block", "448,450");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4993]), first, "RTL/or1200_sprs.v", 462, 7, "", "v_line/or1200_sprs", "case", "462-463");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4994]), first, "RTL/or1200_sprs.v", 464, 7, "", "v_line/or1200_sprs", "case", "464-465");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4995]), first, "RTL/or1200_sprs.v", 466, 7, "", "v_line/or1200_sprs", "case", "466-467");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4996]), first, "RTL/or1200_sprs.v", 468, 7, "", "v_line/or1200_sprs", "case", "468-469");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4997]), first, "RTL/or1200_sprs.v", 470, 7, "", "v_line/or1200_sprs", "case", "470-471");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4998]), first, "RTL/or1200_sprs.v", 472, 7, "", "v_line/or1200_sprs", "case", "472-473");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4999]), first, "RTL/or1200_sprs.v", 474, 7, "", "v_line/or1200_sprs", "case", "474-475");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5000]), first, "RTL/or1200_sprs.v", 476, 7, "", "v_line/or1200_sprs", "case", "476-477");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5001]), first, "RTL/or1200_sprs.v", 478, 2, "", "v_line/or1200_sprs", "case", "478-479");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5002]), first, "RTL/or1200_sprs.v", 458, 4, "", "v_line/or1200_sprs", "block", "458-461");
}
