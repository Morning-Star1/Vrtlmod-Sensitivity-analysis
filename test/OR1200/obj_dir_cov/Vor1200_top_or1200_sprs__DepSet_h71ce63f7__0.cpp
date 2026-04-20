// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_sprs.h"

uint32_t Vor1200_top_or1200_sprs::get_sr() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs::get_sr\n"); );
    VL_OUT(get_sr__Vfuncrtn,31,0);
    // Body
    get_sr__Vfuncrtn = this->sr;
    ++(vlSymsp->__Vcoverage[4989]);
    // Final
    return (get_sr__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_sprs::get_epcr() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs::get_epcr\n"); );
    VL_OUT(get_epcr__Vfuncrtn,31,0);
    // Body
    get_epcr__Vfuncrtn = this->epcr;
    ++(vlSymsp->__Vcoverage[4990]);
    // Final
    return (get_epcr__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_sprs::get_eear() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs::get_eear\n"); );
    VL_OUT(get_eear__Vfuncrtn,31,0);
    // Body
    get_eear__Vfuncrtn = this->eear;
    ++(vlSymsp->__Vcoverage[4991]);
    // Final
    return (get_eear__Vfuncrtn);
}

uint32_t Vor1200_top_or1200_sprs::get_esr() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs::get_esr\n"); );
    VL_OUT(get_esr__Vfuncrtn,31,0);
    // Body
    get_esr__Vfuncrtn = this->esr;
    ++(vlSymsp->__Vcoverage[4992]);
    // Final
    return (get_esr__Vfuncrtn);
}

VL_INLINE_OPT void Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__sr_reg_bit_eph_select;
    // Body
    __Vdly__sr_reg_bit_eph_select = vlSelf->__PVT__sr_reg_bit_eph_select;
    ++(vlSymsp->__Vcoverage[4982]);
    ++(vlSymsp->__Vcoverage[4987]);
    if (vlSymsp->TOP.rst_i) {
        ++(vlSymsp->__Vcoverage[4981]);
        ++(vlSymsp->__Vcoverage[4986]);
        vlSelf->__PVT__sr_reg = 0x8001U;
        vlSelf->__PVT__sr_reg_bit_eph = 0U;
        __Vdly__sr_reg_bit_eph_select = 1U;
    } else {
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started) {
            vlSelf->__PVT__sr_reg = vlSelf->__PVT__to_sr;
        } else if (vlSelf->__PVT__sr_we) {
            vlSelf->__PVT__sr_reg = vlSelf->__PVT__to_sr;
        }
        if (vlSelf->__PVT__sr_reg_bit_eph_select) {
            vlSelf->__PVT__sr_reg_bit_eph = 0U;
            __Vdly__sr_reg_bit_eph_select = 0U;
        } else if (vlSelf->__PVT__sr_we) {
            vlSelf->__PVT__sr_reg_bit_eph = (1U & (vlSelf->__PVT__to_sr 
                                                   >> 0xeU));
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        if (vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started) {
            ++(vlSymsp->__Vcoverage[4980]);
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__or1200_top__or1200_cpu__or1200_except.__PVT__except_started)))) {
            if (vlSelf->__PVT__sr_we) {
                ++(vlSymsp->__Vcoverage[4978]);
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__sr_we)))) {
                ++(vlSymsp->__Vcoverage[4979]);
            }
        }
        if (vlSelf->__PVT__sr_reg_bit_eph_select) {
            ++(vlSymsp->__Vcoverage[4985]);
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__sr_reg_bit_eph_select)))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__sr_we)))) {
                ++(vlSymsp->__Vcoverage[4984]);
            }
            if (vlSelf->__PVT__sr_we) {
                ++(vlSymsp->__Vcoverage[4983]);
            }
        }
    }
    vlSelf->__PVT__sr_reg_bit_eph_select = __Vdly__sr_reg_bit_eph_select;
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
    if (((IData)(vlSelf->__PVT__sr_reg_bit_eph) ^ (IData)(vlSelf->__Vtogcov__sr_reg_bit_eph))) {
        ++(vlSymsp->__Vcoverage[4868]);
        vlSelf->__Vtogcov__sr_reg_bit_eph = vlSelf->__PVT__sr_reg_bit_eph;
    }
    if (((IData)(vlSelf->__PVT__sr_reg_bit_eph_select) 
         ^ (IData)(vlSelf->__Vtogcov__sr_reg_bit_eph_select))) {
        ++(vlSymsp->__Vcoverage[4869]);
        vlSelf->__Vtogcov__sr_reg_bit_eph_select = vlSelf->__PVT__sr_reg_bit_eph_select;
    }
    vlSelf->__PVT__sr_reg_bit_eph_muxed = ((~ (IData)(vlSelf->__PVT__sr_reg_bit_eph_select)) 
                                           & (IData)(vlSelf->__PVT__sr_reg_bit_eph));
    if (((IData)(vlSelf->__PVT__sr_reg_bit_eph_muxed) 
         ^ (IData)(vlSelf->__Vtogcov__sr_reg_bit_eph_muxed))) {
        ++(vlSymsp->__Vcoverage[4870]);
        vlSelf->__Vtogcov__sr_reg_bit_eph_muxed = vlSelf->__PVT__sr_reg_bit_eph_muxed;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__1(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___sequent__TOP__or1200_top__or1200_cpu__or1200_sprs__1\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ov_we) 
         ^ (IData)(vlSelf->__Vtogcov__ov_we))) {
        ++(vlSymsp->__Vcoverage[4769]);
        vlSelf->__Vtogcov__ov_we = vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ov_we;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__0(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__0\n"); );
    // Body
    vlSelf->__PVT__spr_dat_o = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_write)
                                 ? vlSymsp->TOP.dbg_dat_i
                                 : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b);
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
    vlSelf->__PVT__du_access = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_read) 
                                | (IData)(vlSymsp->TOP__or1200_top.__PVT__du_write));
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

VL_INLINE_OPT void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__1(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__1\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ovforw) 
         ^ (IData)(vlSelf->__Vtogcov__ovforw))) {
        ++(vlSymsp->__Vcoverage[4768]);
        vlSelf->__Vtogcov__ovforw = vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ovforw;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__2(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__2\n"); );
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

VL_INLINE_OPT void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__3(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__3\n"); );
    // Body
    vlSelf->__PVT__to_wbmux = ((0x8000U & vlSelf->__PVT__spr_addr)
                                ? vlSymsp->TOP__or1200_top.__PVT__spr_dat_du
                                : ((0x4000U & vlSelf->__PVT__spr_addr)
                                    ? ((0x2000U & vlSelf->__PVT__spr_addr)
                                        ? vlSymsp->TOP__or1200_top.__PVT__spr_dat_du
                                        : ((0x1000U 
                                            & vlSelf->__PVT__spr_addr)
                                            ? ((0x800U 
                                                & vlSelf->__PVT__spr_addr)
                                                ? 0U
                                                : vlSymsp->TOP__or1200_top.__PVT__spr_dat_tt)
                                            : ((0x800U 
                                                & vlSelf->__PVT__spr_addr)
                                                ? vlSymsp->TOP__or1200_top.__PVT__spr_dat_pic
                                                : 0U)))
                                    : ((0x2000U & vlSelf->__PVT__spr_addr)
                                        ? ((0x1000U 
                                            & vlSelf->__PVT__spr_addr)
                                            ? vlSymsp->TOP__or1200_top.__PVT__spr_dat_du
                                            : ((0x800U 
                                                & vlSelf->__PVT__spr_addr)
                                                ? 0U
                                                : vlSymsp->TOP__or1200_top.__PVT__spr_dat_du))
                                        : ((0x1000U 
                                            & vlSelf->__PVT__spr_addr)
                                            ? ((0x800U 
                                                & vlSelf->__PVT__spr_addr)
                                                ? vlSymsp->TOP__or1200_top.__PVT__spr_dat_du
                                                : vlSymsp->TOP__or1200_top.__PVT__spr_dat_immu)
                                            : ((0x800U 
                                                & vlSelf->__PVT__spr_addr)
                                                ? vlSymsp->TOP__or1200_top.__PVT__spr_dat_dmmu
                                                : vlSelf->__PVT__sys_data)))));
    vlSelf->__PVT__du_dat_cpu = ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_read)
                                  ? vlSelf->__PVT__to_wbmux
                                  : ((IData)(vlSymsp->TOP__or1200_top.__PVT__du_write)
                                      ? vlSymsp->TOP.dbg_dat_i
                                      : vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__operand_b));
}

VL_INLINE_OPT void Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__4(Vor1200_top_or1200_sprs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vor1200_top_or1200_sprs___combo__TOP__or1200_top__or1200_cpu__or1200_sprs__4\n"); );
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
                                                    ? (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__Vcellinp__or1200_sprs__ovforw)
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
                                                    ? (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__cyforw)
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
                                                    ? (IData)(vlSymsp->TOP__or1200_top__or1200_cpu.__PVT__flagforw)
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
