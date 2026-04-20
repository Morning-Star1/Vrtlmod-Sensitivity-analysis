// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_wb_biu__B4.h"

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__0(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__0\n"); );
    // Init
    CData/*3:0*/ __Vdly__burst_len;
    IData/*31:0*/ __Vdly__wb_adr_o;
    CData/*0:0*/ __Vdly__wb_ack_cnt;
    CData/*0:0*/ __Vdly__wb_err_cnt;
    CData/*0:0*/ __Vdly__wb_rty_cnt;
    // Body
    __Vdly__wb_rty_cnt = vlSelf->__PVT__wb_rty_cnt;
    __Vdly__burst_len = vlSelf->__PVT__burst_len;
    __Vdly__wb_adr_o = vlSelf->__PVT__wb_adr_o;
    __Vdly__wb_err_cnt = vlSelf->__PVT__wb_err_cnt;
    __Vdly__wb_ack_cnt = vlSelf->__PVT__wb_ack_cnt;
    ++(vlSymsp->__Vcoverage[4442]);
    ++(vlSymsp->__Vcoverage[4448]);
    ++(vlSymsp->__Vcoverage[4474]);
    ++(vlSymsp->__Vcoverage[4486]);
    if ((1U & (~ (IData)(vlSymsp->TOP.iwb_rst_i)))) {
        ++(vlSymsp->__Vcoverage[4441]);
        ++(vlSymsp->__Vcoverage[4447]);
        ++(vlSymsp->__Vcoverage[4473]);
        ++(vlSymsp->__Vcoverage[4485]);
        if ((1U & (~ ((IData)(vlSelf->__PVT__wb_ack) 
                      & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))))) {
            ++(vlSymsp->__Vcoverage[4462]);
        }
        if (((IData)(vlSelf->__PVT__wb_ack) & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) {
            ++(vlSymsp->__Vcoverage[4461]);
        }
        if ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            ++(vlSymsp->__Vcoverage[4445]);
            ++(vlSymsp->__Vcoverage[4463]);
            ++(vlSymsp->__Vcoverage[4471]);
        }
        if ((0U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            ++(vlSymsp->__Vcoverage[4464]);
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSelf->__PVT__wb_ack))) {
                ++(vlSymsp->__Vcoverage[4443]);
                ++(vlSymsp->__Vcoverage[4469]);
                ++(vlSymsp->__Vcoverage[4468]);
                ++(vlSymsp->__Vcoverage[4465]);
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__wb_stb_o) 
                          & (IData)(vlSelf->__PVT__wb_ack))))) {
                ++(vlSymsp->__Vcoverage[4444]);
                ++(vlSymsp->__Vcoverage[4470]);
            }
        }
        if ((1U & ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                   | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
            ++(vlSymsp->__Vcoverage[4480]);
            ++(vlSymsp->__Vcoverage[4477]);
            ++(vlSymsp->__Vcoverage[4483]);
        }
        if ((1U & (~ ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                      | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i)))))))) {
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSymsp->TOP.iwb_rty_i))) {
                ++(vlSymsp->__Vcoverage[4481]);
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__wb_stb_o) 
                          & (IData)(vlSymsp->TOP.iwb_rty_i))))) {
                ++(vlSymsp->__Vcoverage[4482]);
            }
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSymsp->TOP.iwb_err_i))) {
                ++(vlSymsp->__Vcoverage[4478]);
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__wb_stb_o) 
                          & (IData)(vlSymsp->TOP.iwb_err_i))))) {
                ++(vlSymsp->__Vcoverage[4479]);
            }
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSelf->__PVT__wb_ack))) {
                ++(vlSymsp->__Vcoverage[4475]);
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__wb_stb_o) 
                          & (IData)(vlSelf->__PVT__wb_ack))))) {
                ++(vlSymsp->__Vcoverage[4476]);
            }
        }
    }
    vlSelf->__PVT__wb_bte_o = 1U;
    vlSelf->__PVT__wb_cyc_o = ((~ (IData)(vlSymsp->TOP.iwb_rst_i)) 
                               & (IData)(vlSelf->__PVT__wb_cyc_nxt));
    if (vlSymsp->TOP.iwb_rst_i) {
        ++(vlSymsp->__Vcoverage[4440]);
        ++(vlSymsp->__Vcoverage[4446]);
        ++(vlSymsp->__Vcoverage[4472]);
        ++(vlSymsp->__Vcoverage[4484]);
        vlSelf->__PVT__wb_we_o = 0U;
        vlSelf->__PVT__wb_sel_o = 0xfU;
        __Vdly__wb_rty_cnt = 0U;
        vlSelf->__PVT__wb_rty_cnt = __Vdly__wb_rty_cnt;
        __Vdly__burst_len = 0U;
        vlSelf->__PVT__burst_len = __Vdly__burst_len;
        __Vdly__wb_adr_o = 0U;
        vlSelf->__PVT__wb_adr_o = __Vdly__wb_adr_o;
        __Vdly__wb_err_cnt = 0U;
        vlSelf->__PVT__wb_err_cnt = __Vdly__wb_err_cnt;
        __Vdly__wb_ack_cnt = 0U;
    } else {
        if ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            vlSelf->__PVT__wb_we_o = 0U;
            vlSelf->__PVT__wb_sel_o = 0xfU;
            __Vdly__burst_len = 2U;
            __Vdly__wb_adr_o = (0xfffffffcU & vlSymsp->TOP__or1200_top.__PVT__or1200_ic_top__DOT__ic_addr);
        } else if (((IData)(vlSelf->__PVT__wb_stb_o) 
                    & (IData)(vlSelf->__PVT__wb_ack))) {
            __Vdly__burst_len = (0xfU & ((IData)(vlSelf->__PVT__burst_len) 
                                         - (IData)(1U)));
            __Vdly__wb_adr_o = ((0xfffffff3U & __Vdly__wb_adr_o) 
                                | (0xcU & (((IData)(1U) 
                                            + (vlSelf->__PVT__wb_adr_o 
                                               >> 2U)) 
                                           << 2U)));
        }
        if ((1U & ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                   | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
            __Vdly__wb_rty_cnt = 0U;
            __Vdly__wb_err_cnt = 0U;
            __Vdly__wb_ack_cnt = 0U;
        } else {
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSymsp->TOP.iwb_rty_i))) {
                __Vdly__wb_rty_cnt = (1U & (~ (IData)(vlSelf->__PVT__wb_rty_cnt)));
            }
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSymsp->TOP.iwb_err_i))) {
                __Vdly__wb_err_cnt = (1U & (~ (IData)(vlSelf->__PVT__wb_err_cnt)));
            }
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSelf->__PVT__wb_ack))) {
                __Vdly__wb_ack_cnt = (1U & (~ (IData)(vlSelf->__PVT__wb_ack_cnt)));
            }
        }
        vlSelf->__PVT__wb_rty_cnt = __Vdly__wb_rty_cnt;
        vlSelf->__PVT__burst_len = __Vdly__burst_len;
        vlSelf->__PVT__wb_adr_o = __Vdly__wb_adr_o;
        vlSelf->__PVT__wb_err_cnt = __Vdly__wb_err_cnt;
    }
    vlSelf->__PVT__wb_ack_cnt = __Vdly__wb_ack_cnt;
    if (((IData)(vlSelf->__PVT__wb_rty_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_rty_cnt))) {
        ++(vlSymsp->__Vcoverage[4431]);
        vlSelf->__Vtogcov__wb_rty_cnt = vlSelf->__PVT__wb_rty_cnt;
    }
    if ((1U & ((IData)(vlSelf->__PVT__burst_len) ^ (IData)(vlSelf->__Vtogcov__burst_len)))) {
        ++(vlSymsp->__Vcoverage[4418]);
        vlSelf->__Vtogcov__burst_len = ((0xeU & (IData)(vlSelf->__Vtogcov__burst_len)) 
                                        | (1U & (IData)(vlSelf->__PVT__burst_len)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__burst_len) ^ (IData)(vlSelf->__Vtogcov__burst_len)))) {
        ++(vlSymsp->__Vcoverage[4419]);
        vlSelf->__Vtogcov__burst_len = ((0xdU & (IData)(vlSelf->__Vtogcov__burst_len)) 
                                        | (2U & (IData)(vlSelf->__PVT__burst_len)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__burst_len) ^ (IData)(vlSelf->__Vtogcov__burst_len)))) {
        ++(vlSymsp->__Vcoverage[4420]);
        vlSelf->__Vtogcov__burst_len = ((0xbU & (IData)(vlSelf->__Vtogcov__burst_len)) 
                                        | (4U & (IData)(vlSelf->__PVT__burst_len)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__burst_len) ^ (IData)(vlSelf->__Vtogcov__burst_len)))) {
        ++(vlSymsp->__Vcoverage[4421]);
        vlSelf->__Vtogcov__burst_len = ((7U & (IData)(vlSelf->__Vtogcov__burst_len)) 
                                        | (8U & (IData)(vlSelf->__PVT__burst_len)));
    }
    if (((IData)(vlSelf->__PVT__wb_err_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_err_cnt))) {
        ++(vlSymsp->__Vcoverage[4430]);
        vlSelf->__Vtogcov__wb_err_cnt = vlSelf->__PVT__wb_err_cnt;
    }
    if (((IData)(vlSelf->__PVT__wb_ack_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_ack_cnt))) {
        ++(vlSymsp->__Vcoverage[4429]);
        vlSelf->__Vtogcov__wb_ack_cnt = vlSelf->__PVT__wb_ack_cnt;
    }
    vlSelf->__PVT__wb_stb_o = ((~ (IData)(vlSymsp->TOP.iwb_rst_i)) 
                               & ((~ ((IData)(vlSelf->__PVT__wb_ack) 
                                      & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                                  & (IData)(vlSelf->__PVT__wb_stb_nxt)));
    vlSelf->__PVT__wb_cti_o = ((IData)(vlSymsp->TOP.iwb_rst_i)
                                ? 7U : (IData)(vlSelf->__PVT__wb_cti_nxt));
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__1(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__1\n"); );
    // Init
    CData/*0:0*/ __Vdly__biu_rty_cnt;
    CData/*0:0*/ __Vdly__biu_err_cnt;
    CData/*0:0*/ __Vdly__biu_ack_cnt;
    // Body
    __Vdly__biu_rty_cnt = vlSelf->__PVT__biu_rty_cnt;
    __Vdly__biu_err_cnt = vlSelf->__PVT__biu_err_cnt;
    __Vdly__biu_ack_cnt = vlSelf->__PVT__biu_ack_cnt;
    ++(vlSymsp->__Vcoverage[4500]);
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        ++(vlSymsp->__Vcoverage[4499]);
        if ((1U & (~ (((IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_stb_ic) 
                       & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_cab_ic))) 
                      & (IData)(vlSelf->__PVT__biu_ack_o))))) {
            ++(vlSymsp->__Vcoverage[4488]);
        }
        if ((((IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_stb_ic) 
              & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_cab_ic))) 
             & (IData)(vlSelf->__PVT__biu_ack_o))) {
            ++(vlSymsp->__Vcoverage[4487]);
        }
        if ((1U & ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                   | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
            ++(vlSymsp->__Vcoverage[4494]);
            ++(vlSymsp->__Vcoverage[4491]);
            ++(vlSymsp->__Vcoverage[4497]);
        }
        if ((1U & (~ ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                      | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i)))))))) {
            if (vlSelf->__PVT__biu_rty) {
                ++(vlSymsp->__Vcoverage[4495]);
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__biu_rty)))) {
                ++(vlSymsp->__Vcoverage[4496]);
            }
            if ((1U & (~ ((IData)(vlSymsp->TOP.iwb_err_i) 
                          & (IData)(vlSelf->__PVT__biu_err_o))))) {
                ++(vlSymsp->__Vcoverage[4493]);
            }
            if (((IData)(vlSymsp->TOP.iwb_err_i) & (IData)(vlSelf->__PVT__biu_err_o))) {
                ++(vlSymsp->__Vcoverage[4492]);
            }
            if (vlSelf->__PVT__biu_ack_o) {
                ++(vlSymsp->__Vcoverage[4489]);
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__biu_ack_o)))) {
                ++(vlSymsp->__Vcoverage[4490]);
            }
        }
    }
    if (vlSymsp->TOP.rst_i) {
        ++(vlSymsp->__Vcoverage[4498]);
        __Vdly__biu_rty_cnt = 0U;
        __Vdly__biu_err_cnt = 0U;
        __Vdly__biu_ack_cnt = 0U;
    } else if ((1U & ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                      | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
        __Vdly__biu_rty_cnt = 0U;
        __Vdly__biu_err_cnt = 0U;
        __Vdly__biu_ack_cnt = 0U;
    } else {
        if (vlSelf->__PVT__biu_rty) {
            __Vdly__biu_rty_cnt = (1U & (~ (IData)(vlSelf->__PVT__biu_rty_cnt)));
        }
        if (((IData)(vlSymsp->TOP.iwb_err_i) & (IData)(vlSelf->__PVT__biu_err_o))) {
            __Vdly__biu_err_cnt = (1U & (~ (IData)(vlSelf->__PVT__biu_err_cnt)));
        }
        if (vlSelf->__PVT__biu_ack_o) {
            __Vdly__biu_ack_cnt = (1U & (~ (IData)(vlSelf->__PVT__biu_ack_cnt)));
        }
    }
    vlSelf->__PVT__biu_stb_reg = ((~ (IData)(vlSymsp->TOP.rst_i)) 
                                  & ((~ (((IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_stb_ic) 
                                          & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_cab_ic))) 
                                         & (IData)(vlSelf->__PVT__biu_ack_o))) 
                                     & (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_stb_ic)));
    vlSelf->__PVT__biu_rty_cnt = __Vdly__biu_rty_cnt;
    vlSelf->__PVT__biu_err_cnt = __Vdly__biu_err_cnt;
    vlSelf->__PVT__biu_ack_cnt = __Vdly__biu_ack_cnt;
    if (((IData)(vlSelf->__PVT__biu_stb_reg) ^ (IData)(vlSelf->__Vtogcov__biu_stb_reg))) {
        ++(vlSymsp->__Vcoverage[4422]);
        vlSelf->__Vtogcov__biu_stb_reg = vlSelf->__PVT__biu_stb_reg;
    }
    if (((IData)(vlSelf->__PVT__biu_rty_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_rty_cnt))) {
        ++(vlSymsp->__Vcoverage[4434]);
        vlSelf->__Vtogcov__biu_rty_cnt = vlSelf->__PVT__biu_rty_cnt;
    }
    if (((IData)(vlSelf->__PVT__biu_err_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_err_cnt))) {
        ++(vlSymsp->__Vcoverage[4433]);
        vlSelf->__Vtogcov__biu_err_cnt = vlSelf->__PVT__biu_err_cnt;
    }
    if (((IData)(vlSelf->__PVT__biu_ack_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_ack_cnt))) {
        ++(vlSymsp->__Vcoverage[4432]);
        vlSelf->__Vtogcov__biu_ack_cnt = vlSelf->__PVT__biu_ack_cnt;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__0(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__0\n"); );
    // Body
    vlSelf->__PVT__wb_ack = (((IData)(vlSymsp->TOP.iwb_ack_i) 
                              & (~ (IData)(vlSymsp->TOP.iwb_err_i))) 
                             & (~ (IData)(vlSymsp->TOP.iwb_rty_i)));
    if (((IData)(vlSelf->__PVT__wb_ack) ^ (IData)(vlSelf->__Vtogcov__wb_ack))) {
        ++(vlSymsp->__Vcoverage[4417]);
        vlSelf->__Vtogcov__wb_ack = vlSelf->__PVT__wb_ack;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__2(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__iwb_biu__2\n"); );
    // Body
    vlSelf->__PVT__wb_fsm_state_cur = ((IData)(vlSymsp->TOP.iwb_rst_i)
                                        ? 0U : (IData)(vlSelf->__PVT__wb_fsm_state_nxt));
    if ((0U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        if ((1U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            if ((2U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
                ++(vlSymsp->__Vcoverage[4459]);
            }
            if ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
                ++(vlSymsp->__Vcoverage[4458]);
            }
        }
        if ((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            ++(vlSymsp->__Vcoverage[4455]);
        }
    }
    if ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        ++(vlSymsp->__Vcoverage[4451]);
    }
    if ((1U & ((IData)(vlSelf->__PVT__wb_fsm_state_cur) 
               ^ (IData)(vlSelf->__Vtogcov__wb_fsm_state_cur)))) {
        ++(vlSymsp->__Vcoverage[4436]);
        vlSelf->__Vtogcov__wb_fsm_state_cur = ((2U 
                                                & (IData)(vlSelf->__Vtogcov__wb_fsm_state_cur)) 
                                               | (1U 
                                                  & (IData)(vlSelf->__PVT__wb_fsm_state_cur)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__wb_fsm_state_cur) 
               ^ (IData)(vlSelf->__Vtogcov__wb_fsm_state_cur)))) {
        ++(vlSymsp->__Vcoverage[4437]);
        vlSelf->__Vtogcov__wb_fsm_state_cur = ((1U 
                                                & (IData)(vlSelf->__Vtogcov__wb_fsm_state_cur)) 
                                               | (2U 
                                                  & (IData)(vlSelf->__PVT__wb_fsm_state_cur)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__1(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__1\n"); );
    // Body
    vlSelf->__PVT__biu_rty = ((((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                & (IData)(vlSymsp->TOP.iwb_rty_i)) 
                               & (IData)(vlSelf->__PVT__wb_stb_o)) 
                              & (~ ((IData)(vlSelf->__PVT__wb_rty_cnt) 
                                    ^ (IData)(vlSelf->__PVT__biu_rty_cnt))));
    vlSelf->__PVT__biu_err_o = ((((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                  & (IData)(vlSymsp->TOP.iwb_err_i)) 
                                 & (IData)(vlSelf->__PVT__wb_stb_o)) 
                                & (~ ((IData)(vlSelf->__PVT__wb_err_cnt) 
                                      ^ (IData)(vlSelf->__PVT__biu_err_cnt))));
    vlSelf->__PVT__biu_ack_o = ((((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                  & (IData)(vlSelf->__PVT__wb_ack)) 
                                 & (IData)(vlSelf->__PVT__wb_stb_o)) 
                                & (~ ((IData)(vlSelf->__PVT__wb_ack_cnt) 
                                      ^ (IData)(vlSelf->__PVT__biu_ack_cnt))));
    if ((0U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        if ((1U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            if ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
                if ((1U & (~ ((((IData)(vlSymsp->TOP.iwb_err_i) 
                                | (IData)(vlSymsp->TOP.iwb_rty_i)) 
                               | ((IData)(vlSelf->__PVT__wb_ack) 
                                  & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                              & (IData)(vlSelf->__PVT__wb_stb_o))))) {
                    ++(vlSymsp->__Vcoverage[4457]);
                }
                if (((((IData)(vlSymsp->TOP.iwb_err_i) 
                       | (IData)(vlSymsp->TOP.iwb_rty_i)) 
                      | ((IData)(vlSelf->__PVT__wb_ack) 
                         & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                     & (IData)(vlSelf->__PVT__wb_stb_o))) {
                    ++(vlSymsp->__Vcoverage[4456]);
                }
            }
        }
    }
    if (((IData)(vlSelf->__PVT__biu_rty) ^ (IData)(vlSelf->__Vtogcov__biu_rty))) {
        ++(vlSymsp->__Vcoverage[4435]);
        vlSelf->__Vtogcov__biu_rty = vlSelf->__PVT__biu_rty;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__2(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__2\n"); );
    // Body
    if ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        vlSelf->__PVT__wb_cti_nxt = (2U | ((4U & ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_cab_ic)) 
                                                  << 2U)) 
                                           | (1U & 
                                              (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_cab_ic)))));
    } else if ((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        vlSelf->__PVT__wb_cti_nxt = ((3U & (IData)(vlSelf->__PVT__wb_cti_nxt)) 
                                     | (4U & (((((IData)(vlSelf->__PVT__wb_stb_o) 
                                                 & (IData)(vlSelf->__PVT__wb_ack)) 
                                                & (0U 
                                                   == (IData)(vlSelf->__PVT__burst_len))) 
                                               << 2U) 
                                              | (0xfffffffcU 
                                                 & (IData)(vlSelf->__PVT__wb_cti_o)))));
        vlSelf->__PVT__wb_cti_nxt = (2U | (IData)(vlSelf->__PVT__wb_cti_nxt));
        vlSelf->__PVT__wb_cti_nxt = ((6U & (IData)(vlSelf->__PVT__wb_cti_nxt)) 
                                     | (1U & ((((IData)(vlSelf->__PVT__wb_stb_o) 
                                                & (IData)(vlSelf->__PVT__wb_ack)) 
                                               & (0U 
                                                  == (IData)(vlSelf->__PVT__burst_len))) 
                                              | (IData)(vlSelf->__PVT__wb_cti_o))));
    } else if ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        vlSelf->__PVT__wb_cti_nxt = ((1U & (IData)(vlSelf->__PVT__wb_cti_nxt)) 
                                     | (2U | (4U & 
                                              ((((IData)(vlSelf->__PVT__wb_ack) 
                                                 & (IData)(vlSelf->__PVT__wb_stb_o)) 
                                                << 2U) 
                                               | (0xfffffffcU 
                                                  & (IData)(vlSelf->__PVT__wb_cti_o))))));
        vlSelf->__PVT__wb_cti_nxt = ((6U & (IData)(vlSelf->__PVT__wb_cti_nxt)) 
                                     | (1U & (((IData)(vlSelf->__PVT__wb_ack) 
                                               & (IData)(vlSelf->__PVT__wb_stb_o)) 
                                              | (IData)(vlSelf->__PVT__wb_cti_o))));
    } else {
        vlSelf->__PVT__wb_cti_nxt = 0U;
    }
    if ((1U & ((IData)(vlSelf->__PVT__wb_cti_nxt) ^ (IData)(vlSelf->__Vtogcov__wb_cti_nxt)))) {
        ++(vlSymsp->__Vcoverage[4426]);
        vlSelf->__Vtogcov__wb_cti_nxt = ((6U & (IData)(vlSelf->__Vtogcov__wb_cti_nxt)) 
                                         | (1U & (IData)(vlSelf->__PVT__wb_cti_nxt)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__wb_cti_nxt) ^ (IData)(vlSelf->__Vtogcov__wb_cti_nxt)))) {
        ++(vlSymsp->__Vcoverage[4427]);
        vlSelf->__Vtogcov__wb_cti_nxt = ((5U & (IData)(vlSelf->__Vtogcov__wb_cti_nxt)) 
                                         | (2U & (IData)(vlSelf->__PVT__wb_cti_nxt)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__wb_cti_nxt) ^ (IData)(vlSelf->__Vtogcov__wb_cti_nxt)))) {
        ++(vlSymsp->__Vcoverage[4428]);
        vlSelf->__Vtogcov__wb_cti_nxt = ((3U & (IData)(vlSelf->__Vtogcov__wb_cti_nxt)) 
                                         | (4U & (IData)(vlSelf->__PVT__wb_cti_nxt)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__3(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__iwb_biu__3\n"); );
    // Init
    CData/*0:0*/ __PVT__biu_stb;
    // Body
    __PVT__biu_stb = ((IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_stb_ic) 
                      & (IData)(vlSelf->__PVT__biu_stb_reg));
    if ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_stb_ic) 
                      & (IData)(__PVT__biu_stb))))) {
            ++(vlSymsp->__Vcoverage[4450]);
        }
        if (((IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_stb_ic) 
             & (IData)(__PVT__biu_stb))) {
            ++(vlSymsp->__Vcoverage[4449]);
            vlSelf->__PVT__wb_fsm_state_nxt = 1U;
            vlSelf->__PVT__wb_cyc_nxt = 1U;
            vlSelf->__PVT__wb_stb_nxt = 1U;
        } else {
            vlSelf->__PVT__wb_fsm_state_nxt = 0U;
            vlSelf->__PVT__wb_cyc_nxt = 0U;
            vlSelf->__PVT__wb_stb_nxt = 0U;
        }
    } else if ((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        vlSelf->__PVT__wb_cyc_nxt = (1U & ((~ (IData)(vlSelf->__PVT__wb_stb_o)) 
                                           | (((~ (IData)(vlSymsp->TOP.iwb_err_i)) 
                                               & (~ (IData)(vlSymsp->TOP.iwb_rty_i))) 
                                              & (~ 
                                                 ((IData)(vlSelf->__PVT__wb_ack) 
                                                  & (7U 
                                                     == (IData)(vlSelf->__PVT__wb_cti_o)))))));
        vlSelf->__PVT__wb_stb_nxt = (1U & (((~ (IData)(vlSelf->__PVT__wb_stb_o)) 
                                            | (((~ (IData)(vlSymsp->TOP.iwb_err_i)) 
                                                & (~ (IData)(vlSymsp->TOP.iwb_rty_i))) 
                                               & (~ (IData)(vlSelf->__PVT__wb_ack)))) 
                                           | (((~ (IData)(vlSymsp->TOP.iwb_err_i)) 
                                               & (~ (IData)(vlSymsp->TOP.iwb_rty_i))) 
                                              & (2U 
                                                 == (IData)(vlSelf->__PVT__wb_cti_o)))));
        vlSelf->__PVT__wb_fsm_state_nxt = (((((((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_stb_ic)) 
                                                | (~ (IData)(__PVT__biu_stb))) 
                                               | (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_cab_ic))) 
                                              | (0xfU 
                                                 != (IData)(vlSelf->__PVT__wb_sel_o))) 
                                             | (IData)(vlSelf->__PVT__wb_we_o)) 
                                            & (2U == (IData)(vlSelf->__PVT__wb_cti_o)))
                                            ? 2U : 
                                           (((((IData)(vlSymsp->TOP.iwb_err_i) 
                                               | (IData)(vlSymsp->TOP.iwb_rty_i)) 
                                              | ((IData)(vlSelf->__PVT__wb_ack) 
                                                 & (7U 
                                                    == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                                             & (IData)(vlSelf->__PVT__wb_stb_o))
                                             ? 0U : 1U));
    } else {
        vlSelf->__PVT__wb_cyc_nxt = (1U & ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                           & ((~ (IData)(vlSelf->__PVT__wb_stb_o)) 
                                              | (((~ (IData)(vlSymsp->TOP.iwb_err_i)) 
                                                  & (~ (IData)(vlSymsp->TOP.iwb_rty_i))) 
                                                 & (~ 
                                                    ((IData)(vlSelf->__PVT__wb_ack) 
                                                     & (7U 
                                                        == (IData)(vlSelf->__PVT__wb_cti_o))))))));
        vlSelf->__PVT__wb_stb_nxt = (1U & ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                           & ((~ (IData)(vlSelf->__PVT__wb_stb_o)) 
                                              | (((~ (IData)(vlSymsp->TOP.iwb_err_i)) 
                                                  & (~ (IData)(vlSymsp->TOP.iwb_rty_i))) 
                                                 & (~ 
                                                    ((IData)(vlSelf->__PVT__wb_ack) 
                                                     & (7U 
                                                        == (IData)(vlSelf->__PVT__wb_cti_o))))))));
        vlSelf->__PVT__wb_fsm_state_nxt = ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))
                                            ? (((((IData)(vlSymsp->TOP.iwb_err_i) 
                                                  | (IData)(vlSymsp->TOP.iwb_rty_i)) 
                                                 | ((IData)(vlSelf->__PVT__wb_ack) 
                                                    & (7U 
                                                       == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                                                & (IData)(vlSelf->__PVT__wb_stb_o))
                                                ? 0U
                                                : 2U)
                                            : 0U);
    }
    if (((IData)(__PVT__biu_stb) ^ (IData)(vlSelf->__Vtogcov__biu_stb))) {
        ++(vlSymsp->__Vcoverage[4423]);
        vlSelf->__Vtogcov__biu_stb = __PVT__biu_stb;
    }
    if ((0U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        if ((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            if (((((((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_stb_ic)) 
                     | (~ (IData)(__PVT__biu_stb))) 
                    | (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_cab_ic))) 
                   | (0xfU != (IData)(vlSelf->__PVT__wb_sel_o))) 
                  | (IData)(vlSelf->__PVT__wb_we_o)) 
                 & (2U == (IData)(vlSelf->__PVT__wb_cti_o)))) {
                ++(vlSymsp->__Vcoverage[4454]);
            }
            if ((1U & (~ ((((((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_stb_ic)) 
                              | (~ (IData)(__PVT__biu_stb))) 
                             | (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__icbiu_cab_ic))) 
                            | (0xfU != (IData)(vlSelf->__PVT__wb_sel_o))) 
                           | (IData)(vlSelf->__PVT__wb_we_o)) 
                          & (2U == (IData)(vlSelf->__PVT__wb_cti_o)))))) {
                if ((1U & (~ ((((IData)(vlSymsp->TOP.iwb_err_i) 
                                | (IData)(vlSymsp->TOP.iwb_rty_i)) 
                               | ((IData)(vlSelf->__PVT__wb_ack) 
                                  & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                              & (IData)(vlSelf->__PVT__wb_stb_o))))) {
                    ++(vlSymsp->__Vcoverage[4453]);
                }
                if (((((IData)(vlSymsp->TOP.iwb_err_i) 
                       | (IData)(vlSymsp->TOP.iwb_rty_i)) 
                      | ((IData)(vlSelf->__PVT__wb_ack) 
                         & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                     & (IData)(vlSelf->__PVT__wb_stb_o))) {
                    ++(vlSymsp->__Vcoverage[4452]);
                }
            }
        }
    }
    if (((IData)(vlSelf->__PVT__wb_cyc_nxt) ^ (IData)(vlSelf->__Vtogcov__wb_cyc_nxt))) {
        ++(vlSymsp->__Vcoverage[4424]);
        vlSelf->__Vtogcov__wb_cyc_nxt = vlSelf->__PVT__wb_cyc_nxt;
    }
    if (((IData)(vlSelf->__PVT__wb_stb_nxt) ^ (IData)(vlSelf->__Vtogcov__wb_stb_nxt))) {
        ++(vlSymsp->__Vcoverage[4425]);
        vlSelf->__Vtogcov__wb_stb_nxt = vlSelf->__PVT__wb_stb_nxt;
    }
    if ((1U & ((IData)(vlSelf->__PVT__wb_fsm_state_nxt) 
               ^ (IData)(vlSelf->__Vtogcov__wb_fsm_state_nxt)))) {
        ++(vlSymsp->__Vcoverage[4438]);
        vlSelf->__Vtogcov__wb_fsm_state_nxt = ((2U 
                                                & (IData)(vlSelf->__Vtogcov__wb_fsm_state_nxt)) 
                                               | (1U 
                                                  & (IData)(vlSelf->__PVT__wb_fsm_state_nxt)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__wb_fsm_state_nxt) 
               ^ (IData)(vlSelf->__Vtogcov__wb_fsm_state_nxt)))) {
        ++(vlSymsp->__Vcoverage[4439]);
        vlSelf->__Vtogcov__wb_fsm_state_nxt = ((1U 
                                                & (IData)(vlSelf->__Vtogcov__wb_fsm_state_nxt)) 
                                               | (2U 
                                                  & (IData)(vlSelf->__PVT__wb_fsm_state_nxt)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__0(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__0\n"); );
    // Init
    CData/*3:0*/ __Vdly__burst_len;
    IData/*31:0*/ __Vdly__wb_adr_o;
    CData/*0:0*/ __Vdly__wb_ack_cnt;
    CData/*0:0*/ __Vdly__wb_err_cnt;
    CData/*0:0*/ __Vdly__wb_rty_cnt;
    // Body
    __Vdly__wb_rty_cnt = vlSelf->__PVT__wb_rty_cnt;
    __Vdly__wb_err_cnt = vlSelf->__PVT__wb_err_cnt;
    __Vdly__burst_len = vlSelf->__PVT__burst_len;
    __Vdly__wb_adr_o = vlSelf->__PVT__wb_adr_o;
    __Vdly__wb_ack_cnt = vlSelf->__PVT__wb_ack_cnt;
    ++(vlSymsp->__Vcoverage[4442]);
    ++(vlSymsp->__Vcoverage[4448]);
    ++(vlSymsp->__Vcoverage[4474]);
    ++(vlSymsp->__Vcoverage[4486]);
    if ((1U & (~ (IData)(vlSymsp->TOP.dwb_rst_i)))) {
        ++(vlSymsp->__Vcoverage[4441]);
        ++(vlSymsp->__Vcoverage[4447]);
        ++(vlSymsp->__Vcoverage[4473]);
        ++(vlSymsp->__Vcoverage[4485]);
        if ((1U & (~ ((IData)(vlSelf->__PVT__wb_ack) 
                      & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))))) {
            ++(vlSymsp->__Vcoverage[4462]);
        }
        if (((IData)(vlSelf->__PVT__wb_ack) & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) {
            ++(vlSymsp->__Vcoverage[4461]);
        }
        if ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            ++(vlSymsp->__Vcoverage[4445]);
            ++(vlSymsp->__Vcoverage[4463]);
            ++(vlSymsp->__Vcoverage[4471]);
        }
        if ((0U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            ++(vlSymsp->__Vcoverage[4464]);
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSelf->__PVT__wb_ack))) {
                ++(vlSymsp->__Vcoverage[4443]);
                ++(vlSymsp->__Vcoverage[4469]);
                ++(vlSymsp->__Vcoverage[4468]);
                ++(vlSymsp->__Vcoverage[4465]);
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__wb_stb_o) 
                          & (IData)(vlSelf->__PVT__wb_ack))))) {
                ++(vlSymsp->__Vcoverage[4444]);
                ++(vlSymsp->__Vcoverage[4470]);
            }
        }
        if ((1U & ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                   | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
            ++(vlSymsp->__Vcoverage[4480]);
            ++(vlSymsp->__Vcoverage[4477]);
            ++(vlSymsp->__Vcoverage[4483]);
        }
        if ((1U & (~ ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                      | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i)))))))) {
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSymsp->TOP.dwb_rty_i))) {
                ++(vlSymsp->__Vcoverage[4481]);
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__wb_stb_o) 
                          & (IData)(vlSymsp->TOP.dwb_rty_i))))) {
                ++(vlSymsp->__Vcoverage[4482]);
            }
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSymsp->TOP.dwb_err_i))) {
                ++(vlSymsp->__Vcoverage[4478]);
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__wb_stb_o) 
                          & (IData)(vlSymsp->TOP.dwb_err_i))))) {
                ++(vlSymsp->__Vcoverage[4479]);
            }
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSelf->__PVT__wb_ack))) {
                ++(vlSymsp->__Vcoverage[4475]);
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__wb_stb_o) 
                          & (IData)(vlSelf->__PVT__wb_ack))))) {
                ++(vlSymsp->__Vcoverage[4476]);
            }
        }
    }
    vlSelf->__PVT__wb_bte_o = 1U;
    vlSelf->__PVT__wb_cyc_o = ((~ (IData)(vlSymsp->TOP.dwb_rst_i)) 
                               & (IData)(vlSelf->__PVT__wb_cyc_nxt));
    if (vlSymsp->TOP.dwb_rst_i) {
        ++(vlSymsp->__Vcoverage[4440]);
        ++(vlSymsp->__Vcoverage[4446]);
        ++(vlSymsp->__Vcoverage[4472]);
        ++(vlSymsp->__Vcoverage[4484]);
        vlSelf->__PVT__wb_we_o = 0U;
        vlSelf->__PVT__wb_sel_o = 0xfU;
        __Vdly__wb_rty_cnt = 0U;
        vlSelf->__PVT__wb_rty_cnt = __Vdly__wb_rty_cnt;
        __Vdly__wb_err_cnt = 0U;
        vlSelf->__PVT__wb_err_cnt = __Vdly__wb_err_cnt;
        __Vdly__burst_len = 0U;
        vlSelf->__PVT__burst_len = __Vdly__burst_len;
        __Vdly__wb_adr_o = 0U;
        vlSelf->__PVT__wb_adr_o = __Vdly__wb_adr_o;
        __Vdly__wb_ack_cnt = 0U;
    } else {
        if ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            vlSelf->__PVT__wb_we_o = vlSymsp->TOP__or1200_top.__PVT__dcsb_we_dc;
            vlSelf->__PVT__wb_sel_o = vlSymsp->TOP__or1200_top.__PVT__dcsb_sel_dc;
            __Vdly__burst_len = 2U;
            __Vdly__wb_adr_o = vlSymsp->TOP__or1200_top.__PVT__or1200_dc_top__DOT__dc_addr;
        } else if (((IData)(vlSelf->__PVT__wb_stb_o) 
                    & (IData)(vlSelf->__PVT__wb_ack))) {
            __Vdly__burst_len = (0xfU & ((IData)(vlSelf->__PVT__burst_len) 
                                         - (IData)(1U)));
            __Vdly__wb_adr_o = ((0xfffffff3U & __Vdly__wb_adr_o) 
                                | (0xcU & (((IData)(1U) 
                                            + (vlSelf->__PVT__wb_adr_o 
                                               >> 2U)) 
                                           << 2U)));
        }
        if ((1U & ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                   | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
            __Vdly__wb_rty_cnt = 0U;
            __Vdly__wb_err_cnt = 0U;
            __Vdly__wb_ack_cnt = 0U;
        } else {
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSymsp->TOP.dwb_rty_i))) {
                __Vdly__wb_rty_cnt = (1U & (~ (IData)(vlSelf->__PVT__wb_rty_cnt)));
            }
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSymsp->TOP.dwb_err_i))) {
                __Vdly__wb_err_cnt = (1U & (~ (IData)(vlSelf->__PVT__wb_err_cnt)));
            }
            if (((IData)(vlSelf->__PVT__wb_stb_o) & (IData)(vlSelf->__PVT__wb_ack))) {
                __Vdly__wb_ack_cnt = (1U & (~ (IData)(vlSelf->__PVT__wb_ack_cnt)));
            }
        }
        vlSelf->__PVT__wb_rty_cnt = __Vdly__wb_rty_cnt;
        vlSelf->__PVT__wb_err_cnt = __Vdly__wb_err_cnt;
        vlSelf->__PVT__burst_len = __Vdly__burst_len;
        vlSelf->__PVT__wb_adr_o = __Vdly__wb_adr_o;
    }
    vlSelf->__PVT__wb_ack_cnt = __Vdly__wb_ack_cnt;
    if (((IData)(vlSelf->__PVT__wb_rty_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_rty_cnt))) {
        ++(vlSymsp->__Vcoverage[4431]);
        vlSelf->__Vtogcov__wb_rty_cnt = vlSelf->__PVT__wb_rty_cnt;
    }
    if (((IData)(vlSelf->__PVT__wb_err_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_err_cnt))) {
        ++(vlSymsp->__Vcoverage[4430]);
        vlSelf->__Vtogcov__wb_err_cnt = vlSelf->__PVT__wb_err_cnt;
    }
    if ((1U & ((IData)(vlSelf->__PVT__burst_len) ^ (IData)(vlSelf->__Vtogcov__burst_len)))) {
        ++(vlSymsp->__Vcoverage[4418]);
        vlSelf->__Vtogcov__burst_len = ((0xeU & (IData)(vlSelf->__Vtogcov__burst_len)) 
                                        | (1U & (IData)(vlSelf->__PVT__burst_len)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__burst_len) ^ (IData)(vlSelf->__Vtogcov__burst_len)))) {
        ++(vlSymsp->__Vcoverage[4419]);
        vlSelf->__Vtogcov__burst_len = ((0xdU & (IData)(vlSelf->__Vtogcov__burst_len)) 
                                        | (2U & (IData)(vlSelf->__PVT__burst_len)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__burst_len) ^ (IData)(vlSelf->__Vtogcov__burst_len)))) {
        ++(vlSymsp->__Vcoverage[4420]);
        vlSelf->__Vtogcov__burst_len = ((0xbU & (IData)(vlSelf->__Vtogcov__burst_len)) 
                                        | (4U & (IData)(vlSelf->__PVT__burst_len)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__burst_len) ^ (IData)(vlSelf->__Vtogcov__burst_len)))) {
        ++(vlSymsp->__Vcoverage[4421]);
        vlSelf->__Vtogcov__burst_len = ((7U & (IData)(vlSelf->__Vtogcov__burst_len)) 
                                        | (8U & (IData)(vlSelf->__PVT__burst_len)));
    }
    if (((IData)(vlSelf->__PVT__wb_ack_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_ack_cnt))) {
        ++(vlSymsp->__Vcoverage[4429]);
        vlSelf->__Vtogcov__wb_ack_cnt = vlSelf->__PVT__wb_ack_cnt;
    }
    vlSelf->__PVT__wb_stb_o = ((~ (IData)(vlSymsp->TOP.dwb_rst_i)) 
                               & ((~ ((IData)(vlSelf->__PVT__wb_ack) 
                                      & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                                  & (IData)(vlSelf->__PVT__wb_stb_nxt)));
    vlSelf->__PVT__wb_cti_o = ((IData)(vlSymsp->TOP.dwb_rst_i)
                                ? 7U : (IData)(vlSelf->__PVT__wb_cti_nxt));
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__1(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__1\n"); );
    // Init
    CData/*0:0*/ __Vdly__biu_rty_cnt;
    CData/*0:0*/ __Vdly__biu_err_cnt;
    CData/*0:0*/ __Vdly__biu_ack_cnt;
    // Body
    __Vdly__biu_rty_cnt = vlSelf->__PVT__biu_rty_cnt;
    __Vdly__biu_err_cnt = vlSelf->__PVT__biu_err_cnt;
    __Vdly__biu_ack_cnt = vlSelf->__PVT__biu_ack_cnt;
    ++(vlSymsp->__Vcoverage[4500]);
    if ((1U & (~ (IData)(vlSymsp->TOP.rst_i)))) {
        ++(vlSymsp->__Vcoverage[4499]);
        if ((1U & (~ (((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cyc_dc) 
                       & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cab_dc))) 
                      & (IData)(vlSelf->__PVT__biu_ack_o))))) {
            ++(vlSymsp->__Vcoverage[4488]);
        }
        if ((((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cyc_dc) 
              & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cab_dc))) 
             & (IData)(vlSelf->__PVT__biu_ack_o))) {
            ++(vlSymsp->__Vcoverage[4487]);
        }
        if ((1U & ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                   | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
            ++(vlSymsp->__Vcoverage[4494]);
            ++(vlSymsp->__Vcoverage[4491]);
            ++(vlSymsp->__Vcoverage[4497]);
        }
        if ((1U & (~ ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                      | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i)))))))) {
            if (vlSelf->__PVT__biu_rty) {
                ++(vlSymsp->__Vcoverage[4495]);
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__biu_rty)))) {
                ++(vlSymsp->__Vcoverage[4496]);
            }
            if ((1U & (~ ((IData)(vlSymsp->TOP.dwb_err_i) 
                          & (IData)(vlSelf->__PVT__biu_err_o))))) {
                ++(vlSymsp->__Vcoverage[4493]);
            }
            if (((IData)(vlSymsp->TOP.dwb_err_i) & (IData)(vlSelf->__PVT__biu_err_o))) {
                ++(vlSymsp->__Vcoverage[4492]);
            }
            if (vlSelf->__PVT__biu_ack_o) {
                ++(vlSymsp->__Vcoverage[4489]);
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__biu_ack_o)))) {
                ++(vlSymsp->__Vcoverage[4490]);
            }
        }
    }
    if (vlSymsp->TOP.rst_i) {
        ++(vlSymsp->__Vcoverage[4498]);
        __Vdly__biu_rty_cnt = 0U;
        __Vdly__biu_err_cnt = 0U;
        __Vdly__biu_ack_cnt = 0U;
    } else if ((1U & ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                      | (~ (IData)((0U != (IData)(vlSymsp->TOP.clmode_i))))))) {
        __Vdly__biu_rty_cnt = 0U;
        __Vdly__biu_err_cnt = 0U;
        __Vdly__biu_ack_cnt = 0U;
    } else {
        if (vlSelf->__PVT__biu_rty) {
            __Vdly__biu_rty_cnt = (1U & (~ (IData)(vlSelf->__PVT__biu_rty_cnt)));
        }
        if (((IData)(vlSymsp->TOP.dwb_err_i) & (IData)(vlSelf->__PVT__biu_err_o))) {
            __Vdly__biu_err_cnt = (1U & (~ (IData)(vlSelf->__PVT__biu_err_cnt)));
        }
        if (vlSelf->__PVT__biu_ack_o) {
            __Vdly__biu_ack_cnt = (1U & (~ (IData)(vlSelf->__PVT__biu_ack_cnt)));
        }
    }
    vlSelf->__PVT__biu_stb_reg = ((~ (IData)(vlSymsp->TOP.rst_i)) 
                                  & ((~ (((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cyc_dc) 
                                          & (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cab_dc))) 
                                         & (IData)(vlSelf->__PVT__biu_ack_o))) 
                                     & (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cyc_dc)));
    vlSelf->__PVT__biu_rty_cnt = __Vdly__biu_rty_cnt;
    vlSelf->__PVT__biu_err_cnt = __Vdly__biu_err_cnt;
    vlSelf->__PVT__biu_ack_cnt = __Vdly__biu_ack_cnt;
    if (((IData)(vlSelf->__PVT__biu_stb_reg) ^ (IData)(vlSelf->__Vtogcov__biu_stb_reg))) {
        ++(vlSymsp->__Vcoverage[4422]);
        vlSelf->__Vtogcov__biu_stb_reg = vlSelf->__PVT__biu_stb_reg;
    }
    if (((IData)(vlSelf->__PVT__biu_rty_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_rty_cnt))) {
        ++(vlSymsp->__Vcoverage[4434]);
        vlSelf->__Vtogcov__biu_rty_cnt = vlSelf->__PVT__biu_rty_cnt;
    }
    if (((IData)(vlSelf->__PVT__biu_err_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_err_cnt))) {
        ++(vlSymsp->__Vcoverage[4433]);
        vlSelf->__Vtogcov__biu_err_cnt = vlSelf->__PVT__biu_err_cnt;
    }
    if (((IData)(vlSelf->__PVT__biu_ack_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_ack_cnt))) {
        ++(vlSymsp->__Vcoverage[4432]);
        vlSelf->__Vtogcov__biu_ack_cnt = vlSelf->__PVT__biu_ack_cnt;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__0(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__0\n"); );
    // Body
    vlSelf->__PVT__wb_ack = (((IData)(vlSymsp->TOP.dwb_ack_i) 
                              & (~ (IData)(vlSymsp->TOP.dwb_err_i))) 
                             & (~ (IData)(vlSymsp->TOP.dwb_rty_i)));
    if (((IData)(vlSelf->__PVT__wb_ack) ^ (IData)(vlSelf->__Vtogcov__wb_ack))) {
        ++(vlSymsp->__Vcoverage[4417]);
        vlSelf->__Vtogcov__wb_ack = vlSelf->__PVT__wb_ack;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__2(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___sequent__TOP__or1200_top__dwb_biu__2\n"); );
    // Body
    vlSelf->__PVT__wb_fsm_state_cur = ((IData)(vlSymsp->TOP.dwb_rst_i)
                                        ? 0U : (IData)(vlSelf->__PVT__wb_fsm_state_nxt));
    if ((0U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        if ((1U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            if ((2U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
                ++(vlSymsp->__Vcoverage[4459]);
            }
            if ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
                ++(vlSymsp->__Vcoverage[4458]);
            }
        }
        if ((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            ++(vlSymsp->__Vcoverage[4455]);
        }
    }
    if ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        ++(vlSymsp->__Vcoverage[4451]);
    }
    if ((1U & ((IData)(vlSelf->__PVT__wb_fsm_state_cur) 
               ^ (IData)(vlSelf->__Vtogcov__wb_fsm_state_cur)))) {
        ++(vlSymsp->__Vcoverage[4436]);
        vlSelf->__Vtogcov__wb_fsm_state_cur = ((2U 
                                                & (IData)(vlSelf->__Vtogcov__wb_fsm_state_cur)) 
                                               | (1U 
                                                  & (IData)(vlSelf->__PVT__wb_fsm_state_cur)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__wb_fsm_state_cur) 
               ^ (IData)(vlSelf->__Vtogcov__wb_fsm_state_cur)))) {
        ++(vlSymsp->__Vcoverage[4437]);
        vlSelf->__Vtogcov__wb_fsm_state_cur = ((1U 
                                                & (IData)(vlSelf->__Vtogcov__wb_fsm_state_cur)) 
                                               | (2U 
                                                  & (IData)(vlSelf->__PVT__wb_fsm_state_cur)));
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__1(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__1\n"); );
    // Body
    vlSelf->__PVT__biu_rty = ((((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                & (IData)(vlSymsp->TOP.dwb_rty_i)) 
                               & (IData)(vlSelf->__PVT__wb_stb_o)) 
                              & (~ ((IData)(vlSelf->__PVT__wb_rty_cnt) 
                                    ^ (IData)(vlSelf->__PVT__biu_rty_cnt))));
    vlSelf->__PVT__biu_err_o = ((((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                  & (IData)(vlSymsp->TOP.dwb_err_i)) 
                                 & (IData)(vlSelf->__PVT__wb_stb_o)) 
                                & (~ ((IData)(vlSelf->__PVT__wb_err_cnt) 
                                      ^ (IData)(vlSelf->__PVT__biu_err_cnt))));
    vlSelf->__PVT__biu_ack_o = ((((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                  & (IData)(vlSelf->__PVT__wb_ack)) 
                                 & (IData)(vlSelf->__PVT__wb_stb_o)) 
                                & (~ ((IData)(vlSelf->__PVT__wb_ack_cnt) 
                                      ^ (IData)(vlSelf->__PVT__biu_ack_cnt))));
    if ((0U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        if ((1U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            if ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
                if ((1U & (~ ((((IData)(vlSymsp->TOP.dwb_err_i) 
                                | (IData)(vlSymsp->TOP.dwb_rty_i)) 
                               | ((IData)(vlSelf->__PVT__wb_ack) 
                                  & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                              & (IData)(vlSelf->__PVT__wb_stb_o))))) {
                    ++(vlSymsp->__Vcoverage[4457]);
                }
                if (((((IData)(vlSymsp->TOP.dwb_err_i) 
                       | (IData)(vlSymsp->TOP.dwb_rty_i)) 
                      | ((IData)(vlSelf->__PVT__wb_ack) 
                         & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                     & (IData)(vlSelf->__PVT__wb_stb_o))) {
                    ++(vlSymsp->__Vcoverage[4456]);
                }
            }
        }
    }
    if (((IData)(vlSelf->__PVT__biu_rty) ^ (IData)(vlSelf->__Vtogcov__biu_rty))) {
        ++(vlSymsp->__Vcoverage[4435]);
        vlSelf->__Vtogcov__biu_rty = vlSelf->__PVT__biu_rty;
    }
}

VL_INLINE_OPT void Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__2(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___combo__TOP__or1200_top__dwb_biu__2\n"); );
    // Init
    CData/*0:0*/ __PVT__biu_stb;
    // Body
    __PVT__biu_stb = ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cyc_dc) 
                      & (IData)(vlSelf->__PVT__biu_stb_reg));
    if ((0U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        vlSelf->__PVT__wb_cti_nxt = (2U | ((4U & ((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cab_dc)) 
                                                  << 2U)) 
                                           | (1U & 
                                              (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cab_dc)))));
        if ((1U & (~ ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cyc_dc) 
                      & (IData)(__PVT__biu_stb))))) {
            ++(vlSymsp->__Vcoverage[4450]);
        }
        if (((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cyc_dc) 
             & (IData)(__PVT__biu_stb))) {
            ++(vlSymsp->__Vcoverage[4449]);
            vlSelf->__PVT__wb_fsm_state_nxt = 1U;
            vlSelf->__PVT__wb_cyc_nxt = 1U;
            vlSelf->__PVT__wb_stb_nxt = 1U;
        } else {
            vlSelf->__PVT__wb_fsm_state_nxt = 0U;
            vlSelf->__PVT__wb_cyc_nxt = 0U;
            vlSelf->__PVT__wb_stb_nxt = 0U;
        }
    } else if ((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        vlSelf->__PVT__wb_cti_nxt = ((3U & (IData)(vlSelf->__PVT__wb_cti_nxt)) 
                                     | (4U & (((((IData)(vlSelf->__PVT__wb_stb_o) 
                                                 & (IData)(vlSelf->__PVT__wb_ack)) 
                                                & (0U 
                                                   == (IData)(vlSelf->__PVT__burst_len))) 
                                               << 2U) 
                                              | (0xfffffffcU 
                                                 & (IData)(vlSelf->__PVT__wb_cti_o)))));
        vlSelf->__PVT__wb_cti_nxt = (2U | (IData)(vlSelf->__PVT__wb_cti_nxt));
        vlSelf->__PVT__wb_cti_nxt = ((6U & (IData)(vlSelf->__PVT__wb_cti_nxt)) 
                                     | (1U & ((((IData)(vlSelf->__PVT__wb_stb_o) 
                                                & (IData)(vlSelf->__PVT__wb_ack)) 
                                               & (0U 
                                                  == (IData)(vlSelf->__PVT__burst_len))) 
                                              | (IData)(vlSelf->__PVT__wb_cti_o))));
        vlSelf->__PVT__wb_cyc_nxt = (1U & ((~ (IData)(vlSelf->__PVT__wb_stb_o)) 
                                           | (((~ (IData)(vlSymsp->TOP.dwb_err_i)) 
                                               & (~ (IData)(vlSymsp->TOP.dwb_rty_i))) 
                                              & (~ 
                                                 ((IData)(vlSelf->__PVT__wb_ack) 
                                                  & (7U 
                                                     == (IData)(vlSelf->__PVT__wb_cti_o)))))));
        vlSelf->__PVT__wb_stb_nxt = (1U & (((~ (IData)(vlSelf->__PVT__wb_stb_o)) 
                                            | (((~ (IData)(vlSymsp->TOP.dwb_err_i)) 
                                                & (~ (IData)(vlSymsp->TOP.dwb_rty_i))) 
                                               & (~ (IData)(vlSelf->__PVT__wb_ack)))) 
                                           | (((~ (IData)(vlSymsp->TOP.dwb_err_i)) 
                                               & (~ (IData)(vlSymsp->TOP.dwb_rty_i))) 
                                              & (2U 
                                                 == (IData)(vlSelf->__PVT__wb_cti_o)))));
        vlSelf->__PVT__wb_fsm_state_nxt = (((((((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cyc_dc)) 
                                                | (~ (IData)(__PVT__biu_stb))) 
                                               | (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cab_dc))) 
                                              | ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_sel_dc) 
                                                 != (IData)(vlSelf->__PVT__wb_sel_o))) 
                                             | ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_we_dc) 
                                                != (IData)(vlSelf->__PVT__wb_we_o))) 
                                            & (2U == (IData)(vlSelf->__PVT__wb_cti_o)))
                                            ? 2U : 
                                           (((((IData)(vlSymsp->TOP.dwb_err_i) 
                                               | (IData)(vlSymsp->TOP.dwb_rty_i)) 
                                              | ((IData)(vlSelf->__PVT__wb_ack) 
                                                 & (7U 
                                                    == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                                             & (IData)(vlSelf->__PVT__wb_stb_o))
                                             ? 0U : 1U));
    } else {
        if ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            vlSelf->__PVT__wb_cti_nxt = ((1U & (IData)(vlSelf->__PVT__wb_cti_nxt)) 
                                         | (2U | (4U 
                                                  & ((((IData)(vlSelf->__PVT__wb_ack) 
                                                       & (IData)(vlSelf->__PVT__wb_stb_o)) 
                                                      << 2U) 
                                                     | (0xfffffffcU 
                                                        & (IData)(vlSelf->__PVT__wb_cti_o))))));
            vlSelf->__PVT__wb_cti_nxt = ((6U & (IData)(vlSelf->__PVT__wb_cti_nxt)) 
                                         | (1U & (((IData)(vlSelf->__PVT__wb_ack) 
                                                   & (IData)(vlSelf->__PVT__wb_stb_o)) 
                                                  | (IData)(vlSelf->__PVT__wb_cti_o))));
            vlSelf->__PVT__wb_fsm_state_nxt = (((((IData)(vlSymsp->TOP.dwb_err_i) 
                                                  | (IData)(vlSymsp->TOP.dwb_rty_i)) 
                                                 | ((IData)(vlSelf->__PVT__wb_ack) 
                                                    & (7U 
                                                       == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                                                & (IData)(vlSelf->__PVT__wb_stb_o))
                                                ? 0U
                                                : 2U);
        } else {
            vlSelf->__PVT__wb_cti_nxt = 0U;
            vlSelf->__PVT__wb_fsm_state_nxt = 0U;
        }
        vlSelf->__PVT__wb_cyc_nxt = (1U & ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                           & ((~ (IData)(vlSelf->__PVT__wb_stb_o)) 
                                              | (((~ (IData)(vlSymsp->TOP.dwb_err_i)) 
                                                  & (~ (IData)(vlSymsp->TOP.dwb_rty_i))) 
                                                 & (~ 
                                                    ((IData)(vlSelf->__PVT__wb_ack) 
                                                     & (7U 
                                                        == (IData)(vlSelf->__PVT__wb_cti_o))))))));
        vlSelf->__PVT__wb_stb_nxt = (1U & ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                           & ((~ (IData)(vlSelf->__PVT__wb_stb_o)) 
                                              | (((~ (IData)(vlSymsp->TOP.dwb_err_i)) 
                                                  & (~ (IData)(vlSymsp->TOP.dwb_rty_i))) 
                                                 & (~ 
                                                    ((IData)(vlSelf->__PVT__wb_ack) 
                                                     & (7U 
                                                        == (IData)(vlSelf->__PVT__wb_cti_o))))))));
    }
    if (((IData)(__PVT__biu_stb) ^ (IData)(vlSelf->__Vtogcov__biu_stb))) {
        ++(vlSymsp->__Vcoverage[4423]);
        vlSelf->__Vtogcov__biu_stb = __PVT__biu_stb;
    }
    if ((0U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        if ((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            if (((((((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cyc_dc)) 
                     | (~ (IData)(__PVT__biu_stb))) 
                    | (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cab_dc))) 
                   | ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_sel_dc) 
                      != (IData)(vlSelf->__PVT__wb_sel_o))) 
                  | ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_we_dc) 
                     != (IData)(vlSelf->__PVT__wb_we_o))) 
                 & (2U == (IData)(vlSelf->__PVT__wb_cti_o)))) {
                ++(vlSymsp->__Vcoverage[4454]);
            }
            if ((1U & (~ ((((((~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cyc_dc)) 
                              | (~ (IData)(__PVT__biu_stb))) 
                             | (~ (IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_cab_dc))) 
                            | ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_sel_dc) 
                               != (IData)(vlSelf->__PVT__wb_sel_o))) 
                           | ((IData)(vlSymsp->TOP__or1200_top.__PVT__dcsb_we_dc) 
                              != (IData)(vlSelf->__PVT__wb_we_o))) 
                          & (2U == (IData)(vlSelf->__PVT__wb_cti_o)))))) {
                if ((1U & (~ ((((IData)(vlSymsp->TOP.dwb_err_i) 
                                | (IData)(vlSymsp->TOP.dwb_rty_i)) 
                               | ((IData)(vlSelf->__PVT__wb_ack) 
                                  & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                              & (IData)(vlSelf->__PVT__wb_stb_o))))) {
                    ++(vlSymsp->__Vcoverage[4453]);
                }
                if (((((IData)(vlSymsp->TOP.dwb_err_i) 
                       | (IData)(vlSymsp->TOP.dwb_rty_i)) 
                      | ((IData)(vlSelf->__PVT__wb_ack) 
                         & (7U == (IData)(vlSelf->__PVT__wb_cti_o)))) 
                     & (IData)(vlSelf->__PVT__wb_stb_o))) {
                    ++(vlSymsp->__Vcoverage[4452]);
                }
            }
        }
    }
    if ((1U & ((IData)(vlSelf->__PVT__wb_cti_nxt) ^ (IData)(vlSelf->__Vtogcov__wb_cti_nxt)))) {
        ++(vlSymsp->__Vcoverage[4426]);
        vlSelf->__Vtogcov__wb_cti_nxt = ((6U & (IData)(vlSelf->__Vtogcov__wb_cti_nxt)) 
                                         | (1U & (IData)(vlSelf->__PVT__wb_cti_nxt)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__wb_cti_nxt) ^ (IData)(vlSelf->__Vtogcov__wb_cti_nxt)))) {
        ++(vlSymsp->__Vcoverage[4427]);
        vlSelf->__Vtogcov__wb_cti_nxt = ((5U & (IData)(vlSelf->__Vtogcov__wb_cti_nxt)) 
                                         | (2U & (IData)(vlSelf->__PVT__wb_cti_nxt)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__wb_cti_nxt) ^ (IData)(vlSelf->__Vtogcov__wb_cti_nxt)))) {
        ++(vlSymsp->__Vcoverage[4428]);
        vlSelf->__Vtogcov__wb_cti_nxt = ((3U & (IData)(vlSelf->__Vtogcov__wb_cti_nxt)) 
                                         | (4U & (IData)(vlSelf->__PVT__wb_cti_nxt)));
    }
    if (((IData)(vlSelf->__PVT__wb_cyc_nxt) ^ (IData)(vlSelf->__Vtogcov__wb_cyc_nxt))) {
        ++(vlSymsp->__Vcoverage[4424]);
        vlSelf->__Vtogcov__wb_cyc_nxt = vlSelf->__PVT__wb_cyc_nxt;
    }
    if (((IData)(vlSelf->__PVT__wb_stb_nxt) ^ (IData)(vlSelf->__Vtogcov__wb_stb_nxt))) {
        ++(vlSymsp->__Vcoverage[4425]);
        vlSelf->__Vtogcov__wb_stb_nxt = vlSelf->__PVT__wb_stb_nxt;
    }
    if ((1U & ((IData)(vlSelf->__PVT__wb_fsm_state_nxt) 
               ^ (IData)(vlSelf->__Vtogcov__wb_fsm_state_nxt)))) {
        ++(vlSymsp->__Vcoverage[4438]);
        vlSelf->__Vtogcov__wb_fsm_state_nxt = ((2U 
                                                & (IData)(vlSelf->__Vtogcov__wb_fsm_state_nxt)) 
                                               | (1U 
                                                  & (IData)(vlSelf->__PVT__wb_fsm_state_nxt)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__wb_fsm_state_nxt) 
               ^ (IData)(vlSelf->__Vtogcov__wb_fsm_state_nxt)))) {
        ++(vlSymsp->__Vcoverage[4439]);
        vlSelf->__Vtogcov__wb_fsm_state_nxt = ((1U 
                                                & (IData)(vlSelf->__Vtogcov__wb_fsm_state_nxt)) 
                                               | (2U 
                                                  & (IData)(vlSelf->__PVT__wb_fsm_state_nxt)));
    }
}
