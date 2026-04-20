// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vor1200_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vor1200_top__Syms.h"
#include "Vor1200_top_or1200_wb_biu__B4.h"

VL_ATTR_COLD void Vor1200_top_or1200_wb_biu__B4___settle__TOP__or1200_top__iwb_biu__0(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___settle__TOP__or1200_top__iwb_biu__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[4460]);
    if (((IData)(vlSelf->__PVT__biu_stb_reg) ^ (IData)(vlSelf->__Vtogcov__biu_stb_reg))) {
        ++(vlSymsp->__Vcoverage[4422]);
        vlSelf->__Vtogcov__biu_stb_reg = vlSelf->__PVT__biu_stb_reg;
    }
    if (((IData)(vlSelf->__PVT__wb_ack_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_ack_cnt))) {
        ++(vlSymsp->__Vcoverage[4429]);
        vlSelf->__Vtogcov__wb_ack_cnt = vlSelf->__PVT__wb_ack_cnt;
    }
    if (((IData)(vlSelf->__PVT__wb_err_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_err_cnt))) {
        ++(vlSymsp->__Vcoverage[4430]);
        vlSelf->__Vtogcov__wb_err_cnt = vlSelf->__PVT__wb_err_cnt;
    }
    if (((IData)(vlSelf->__PVT__wb_rty_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_rty_cnt))) {
        ++(vlSymsp->__Vcoverage[4431]);
        vlSelf->__Vtogcov__wb_rty_cnt = vlSelf->__PVT__wb_rty_cnt;
    }
    if (((IData)(vlSelf->__PVT__biu_ack_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_ack_cnt))) {
        ++(vlSymsp->__Vcoverage[4432]);
        vlSelf->__Vtogcov__biu_ack_cnt = vlSelf->__PVT__biu_ack_cnt;
    }
    if (((IData)(vlSelf->__PVT__biu_err_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_err_cnt))) {
        ++(vlSymsp->__Vcoverage[4433]);
        vlSelf->__Vtogcov__biu_err_cnt = vlSelf->__PVT__biu_err_cnt;
    }
    if (((IData)(vlSelf->__PVT__biu_rty_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_rty_cnt))) {
        ++(vlSymsp->__Vcoverage[4434]);
        vlSelf->__Vtogcov__biu_rty_cnt = vlSelf->__PVT__biu_rty_cnt;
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
    vlSelf->__PVT__wb_ack = (((IData)(vlSymsp->TOP.iwb_ack_i) 
                              & (~ (IData)(vlSymsp->TOP.iwb_err_i))) 
                             & (~ (IData)(vlSymsp->TOP.iwb_rty_i)));
    if ((0U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        if ((1U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            if ((2U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
                ++(vlSymsp->__Vcoverage[4459]);
            }
            if ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
                ++(vlSymsp->__Vcoverage[4458]);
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
    if (((IData)(vlSelf->__PVT__wb_ack) ^ (IData)(vlSelf->__Vtogcov__wb_ack))) {
        ++(vlSymsp->__Vcoverage[4417]);
        vlSelf->__Vtogcov__wb_ack = vlSelf->__PVT__wb_ack;
    }
    vlSelf->__PVT__biu_ack_o = ((((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                  & (IData)(vlSelf->__PVT__wb_ack)) 
                                 & (IData)(vlSelf->__PVT__wb_stb_o)) 
                                & (~ ((IData)(vlSelf->__PVT__wb_ack_cnt) 
                                      ^ (IData)(vlSelf->__PVT__biu_ack_cnt))));
    if (((IData)(vlSelf->__PVT__biu_rty) ^ (IData)(vlSelf->__Vtogcov__biu_rty))) {
        ++(vlSymsp->__Vcoverage[4435]);
        vlSelf->__Vtogcov__biu_rty = vlSelf->__PVT__biu_rty;
    }
}

VL_ATTR_COLD void Vor1200_top_or1200_wb_biu__B4___settle__TOP__or1200_top__dwb_biu__0(Vor1200_top_or1200_wb_biu__B4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___settle__TOP__or1200_top__dwb_biu__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[4460]);
    if (((IData)(vlSelf->__PVT__biu_stb_reg) ^ (IData)(vlSelf->__Vtogcov__biu_stb_reg))) {
        ++(vlSymsp->__Vcoverage[4422]);
        vlSelf->__Vtogcov__biu_stb_reg = vlSelf->__PVT__biu_stb_reg;
    }
    if (((IData)(vlSelf->__PVT__wb_ack_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_ack_cnt))) {
        ++(vlSymsp->__Vcoverage[4429]);
        vlSelf->__Vtogcov__wb_ack_cnt = vlSelf->__PVT__wb_ack_cnt;
    }
    if (((IData)(vlSelf->__PVT__wb_err_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_err_cnt))) {
        ++(vlSymsp->__Vcoverage[4430]);
        vlSelf->__Vtogcov__wb_err_cnt = vlSelf->__PVT__wb_err_cnt;
    }
    if (((IData)(vlSelf->__PVT__wb_rty_cnt) ^ (IData)(vlSelf->__Vtogcov__wb_rty_cnt))) {
        ++(vlSymsp->__Vcoverage[4431]);
        vlSelf->__Vtogcov__wb_rty_cnt = vlSelf->__PVT__wb_rty_cnt;
    }
    if (((IData)(vlSelf->__PVT__biu_ack_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_ack_cnt))) {
        ++(vlSymsp->__Vcoverage[4432]);
        vlSelf->__Vtogcov__biu_ack_cnt = vlSelf->__PVT__biu_ack_cnt;
    }
    if (((IData)(vlSelf->__PVT__biu_err_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_err_cnt))) {
        ++(vlSymsp->__Vcoverage[4433]);
        vlSelf->__Vtogcov__biu_err_cnt = vlSelf->__PVT__biu_err_cnt;
    }
    if (((IData)(vlSelf->__PVT__biu_rty_cnt) ^ (IData)(vlSelf->__Vtogcov__biu_rty_cnt))) {
        ++(vlSymsp->__Vcoverage[4434]);
        vlSelf->__Vtogcov__biu_rty_cnt = vlSelf->__PVT__biu_rty_cnt;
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
    vlSelf->__PVT__wb_ack = (((IData)(vlSymsp->TOP.dwb_ack_i) 
                              & (~ (IData)(vlSymsp->TOP.dwb_err_i))) 
                             & (~ (IData)(vlSymsp->TOP.dwb_rty_i)));
    if ((0U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
        if ((1U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
            if ((2U != (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
                ++(vlSymsp->__Vcoverage[4459]);
            }
            if ((2U == (IData)(vlSelf->__PVT__wb_fsm_state_cur))) {
                ++(vlSymsp->__Vcoverage[4458]);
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
    if (((IData)(vlSelf->__PVT__wb_ack) ^ (IData)(vlSelf->__Vtogcov__wb_ack))) {
        ++(vlSymsp->__Vcoverage[4417]);
        vlSelf->__Vtogcov__wb_ack = vlSelf->__PVT__wb_ack;
    }
    vlSelf->__PVT__biu_ack_o = ((((1U == (IData)(vlSelf->__PVT__wb_fsm_state_cur)) 
                                  & (IData)(vlSelf->__PVT__wb_ack)) 
                                 & (IData)(vlSelf->__PVT__wb_stb_o)) 
                                & (~ ((IData)(vlSelf->__PVT__wb_ack_cnt) 
                                      ^ (IData)(vlSelf->__PVT__biu_ack_cnt))));
    if (((IData)(vlSelf->__PVT__biu_rty) ^ (IData)(vlSelf->__Vtogcov__biu_rty))) {
        ++(vlSymsp->__Vcoverage[4435]);
        vlSelf->__Vtogcov__biu_rty = vlSelf->__PVT__biu_rty;
    }
}

VL_ATTR_COLD void Vor1200_top_or1200_wb_biu__B4___configure_coverage(Vor1200_top_or1200_wb_biu__B4* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vor1200_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vor1200_top_or1200_wb_biu__B4___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "RTL/or1200_wb_biu.v", 89, 13, "", "v_toggle/or1200_wb_biu__B4", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1]), first, "RTL/or1200_wb_biu.v", 90, 13, "", "v_toggle/or1200_wb_biu__B4", "rst", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[22]), first, "RTL/or1200_wb_biu.v", 91, 20, "", "v_toggle/or1200_wb_biu__B4", "clmode[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "RTL/or1200_wb_biu.v", 91, 20, "", "v_toggle/or1200_wb_biu__B4", "clmode[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[106]), first, "RTL/or1200_wb_biu.v", 96, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_clk_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[107]), first, "RTL/or1200_wb_biu.v", 97, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_rst_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[108]), first, "RTL/or1200_wb_biu.v", 98, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_ack_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[109]), first, "RTL/or1200_wb_biu.v", 99, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_err_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[110]), first, "RTL/or1200_wb_biu.v", 100, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_rty_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[111]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[112]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[113]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[114]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[115]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[116]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[117]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[118]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[119]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[120]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[121]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[122]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[123]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[124]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[125]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[126]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[127]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[128]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[129]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[130]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[131]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[132]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[133]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[134]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[135]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[136]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[137]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[138]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[139]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[140]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[141]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[142]), first, "RTL/or1200_wb_biu.v", 101, 22, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_i[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[143]), first, "RTL/or1200_wb_biu.v", 102, 14, "", "v_toggle/or1200_wb_biu__B4", "wb_cyc_o", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[144]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[145]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[146]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[147]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[148]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[149]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[150]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[151]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[152]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[153]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[154]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[155]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[156]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[157]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[158]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[159]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[160]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[161]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[162]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[163]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[164]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[165]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[166]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[167]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[168]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[169]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[170]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[171]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[172]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[173]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[174]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[175]), first, "RTL/or1200_wb_biu.v", 103, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_adr_o[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[176]), first, "RTL/or1200_wb_biu.v", 104, 14, "", "v_toggle/or1200_wb_biu__B4", "wb_stb_o", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[177]), first, "RTL/or1200_wb_biu.v", 105, 14, "", "v_toggle/or1200_wb_biu__B4", "wb_we_o", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[178]), first, "RTL/or1200_wb_biu.v", 106, 20, "", "v_toggle/or1200_wb_biu__B4", "wb_sel_o[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[179]), first, "RTL/or1200_wb_biu.v", 106, 20, "", "v_toggle/or1200_wb_biu__B4", "wb_sel_o[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[180]), first, "RTL/or1200_wb_biu.v", 106, 20, "", "v_toggle/or1200_wb_biu__B4", "wb_sel_o[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[181]), first, "RTL/or1200_wb_biu.v", 106, 20, "", "v_toggle/or1200_wb_biu__B4", "wb_sel_o[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[182]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[183]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[184]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[185]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[186]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[187]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[188]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[189]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[190]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[191]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[192]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[193]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[194]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[195]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[196]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[197]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[198]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[199]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[200]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[201]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[202]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[203]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[204]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[205]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[206]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[207]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[208]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[209]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[210]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[211]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[212]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[213]), first, "RTL/or1200_wb_biu.v", 107, 23, "", "v_toggle/or1200_wb_biu__B4", "wb_dat_o[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[214]), first, "RTL/or1200_wb_biu.v", 112, 20, "", "v_toggle/or1200_wb_biu__B4", "wb_cti_o[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[215]), first, "RTL/or1200_wb_biu.v", 112, 20, "", "v_toggle/or1200_wb_biu__B4", "wb_cti_o[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[216]), first, "RTL/or1200_wb_biu.v", 112, 20, "", "v_toggle/or1200_wb_biu__B4", "wb_cti_o[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[217]), first, "RTL/or1200_wb_biu.v", 113, 20, "", "v_toggle/or1200_wb_biu__B4", "wb_bte_o[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[218]), first, "RTL/or1200_wb_biu.v", 113, 20, "", "v_toggle/or1200_wb_biu__B4", "wb_bte_o[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[182]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[183]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[184]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[185]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[186]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[187]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[188]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[189]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[190]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[191]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[192]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[193]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[194]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[195]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[196]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[197]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[198]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[199]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[200]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[201]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[202]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[203]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[204]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[205]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[206]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[207]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[208]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[209]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[210]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[211]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[212]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[213]), first, "RTL/or1200_wb_biu.v", 119, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_i[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[326]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[327]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[369]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[370]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[371]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[372]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[373]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[374]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[375]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[376]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[377]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[378]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[379]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[380]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[381]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[382]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[383]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[384]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[385]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[386]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[387]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[388]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[389]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[390]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[391]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[392]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[393]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[394]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[395]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[396]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[397]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[398]), first, "RTL/or1200_wb_biu.v", 120, 22, "", "v_toggle/or1200_wb_biu__B4", "biu_adr_i[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[399]), first, "RTL/or1200_wb_biu.v", 121, 13, "", "v_toggle/or1200_wb_biu__B4", "biu_cyc_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[399]), first, "RTL/or1200_wb_biu.v", 122, 13, "", "v_toggle/or1200_wb_biu__B4", "biu_stb_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[359]), first, "RTL/or1200_wb_biu.v", 123, 13, "", "v_toggle/or1200_wb_biu__B4", "biu_we_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[360]), first, "RTL/or1200_wb_biu.v", 125, 20, "", "v_toggle/or1200_wb_biu__B4", "biu_sel_i[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[361]), first, "RTL/or1200_wb_biu.v", 125, 20, "", "v_toggle/or1200_wb_biu__B4", "biu_sel_i[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[362]), first, "RTL/or1200_wb_biu.v", 125, 20, "", "v_toggle/or1200_wb_biu__B4", "biu_sel_i[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[363]), first, "RTL/or1200_wb_biu.v", 125, 20, "", "v_toggle/or1200_wb_biu__B4", "biu_sel_i[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[404]), first, "RTL/or1200_wb_biu.v", 124, 13, "", "v_toggle/or1200_wb_biu__B4", "biu_cab_i", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[111]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[112]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[113]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[114]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[115]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[116]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[117]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[118]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[119]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[120]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[121]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[122]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[123]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[124]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[125]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[126]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[127]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[128]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[129]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[130]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[131]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[132]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[133]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[134]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[135]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[136]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[137]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[138]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[139]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[140]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[141]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[142]), first, "RTL/or1200_wb_biu.v", 126, 21, "", "v_toggle/or1200_wb_biu__B4", "biu_dat_o[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[405]), first, "RTL/or1200_wb_biu.v", 127, 14, "", "v_toggle/or1200_wb_biu__B4", "biu_ack_o", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[406]), first, "RTL/or1200_wb_biu.v", 128, 14, "", "v_toggle/or1200_wb_biu__B4", "biu_err_o", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4417]), first, "RTL/or1200_wb_biu.v", 133, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_ack", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_wb_biu.v", 155, 13, "", "v_toggle/or1200_wb_biu__B4", "retry_cnt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4418]), first, "RTL/or1200_wb_biu.v", 159, 18, "", "v_toggle/or1200_wb_biu__B4", "burst_len[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4419]), first, "RTL/or1200_wb_biu.v", 159, 18, "", "v_toggle/or1200_wb_biu__B4", "burst_len[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4420]), first, "RTL/or1200_wb_biu.v", 159, 18, "", "v_toggle/or1200_wb_biu__B4", "burst_len[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4421]), first, "RTL/or1200_wb_biu.v", 159, 18, "", "v_toggle/or1200_wb_biu__B4", "burst_len[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4422]), first, "RTL/or1200_wb_biu.v", 162, 13, "", "v_toggle/or1200_wb_biu__B4", "biu_stb_reg", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4423]), first, "RTL/or1200_wb_biu.v", 163, 14, "", "v_toggle/or1200_wb_biu__B4", "biu_stb", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4424]), first, "RTL/or1200_wb_biu.v", 164, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_cyc_nxt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4425]), first, "RTL/or1200_wb_biu.v", 165, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_stb_nxt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4426]), first, "RTL/or1200_wb_biu.v", 166, 18, "", "v_toggle/or1200_wb_biu__B4", "wb_cti_nxt[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4427]), first, "RTL/or1200_wb_biu.v", 166, 18, "", "v_toggle/or1200_wb_biu__B4", "wb_cti_nxt[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4428]), first, "RTL/or1200_wb_biu.v", 166, 18, "", "v_toggle/or1200_wb_biu__B4", "wb_cti_nxt[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4429]), first, "RTL/or1200_wb_biu.v", 168, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_ack_cnt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4430]), first, "RTL/or1200_wb_biu.v", 169, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_err_cnt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4431]), first, "RTL/or1200_wb_biu.v", 170, 13, "", "v_toggle/or1200_wb_biu__B4", "wb_rty_cnt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4432]), first, "RTL/or1200_wb_biu.v", 171, 13, "", "v_toggle/or1200_wb_biu__B4", "biu_ack_cnt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4433]), first, "RTL/or1200_wb_biu.v", 172, 13, "", "v_toggle/or1200_wb_biu__B4", "biu_err_cnt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4434]), first, "RTL/or1200_wb_biu.v", 173, 13, "", "v_toggle/or1200_wb_biu__B4", "biu_rty_cnt", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4435]), first, "RTL/or1200_wb_biu.v", 174, 13, "", "v_toggle/or1200_wb_biu__B4", "biu_rty", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4436]), first, "RTL/or1200_wb_biu.v", 176, 18, "", "v_toggle/or1200_wb_biu__B4", "wb_fsm_state_cur[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4437]), first, "RTL/or1200_wb_biu.v", 176, 18, "", "v_toggle/or1200_wb_biu__B4", "wb_fsm_state_cur[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4438]), first, "RTL/or1200_wb_biu.v", 177, 18, "", "v_toggle/or1200_wb_biu__B4", "wb_fsm_state_nxt[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4439]), first, "RTL/or1200_wb_biu.v", 177, 18, "", "v_toggle/or1200_wb_biu__B4", "wb_fsm_state_nxt[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_wb_biu.v", 178, 19, "", "v_toggle/or1200_wb_biu__B4", "wb_fsm_idle[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_wb_biu.v", 178, 19, "", "v_toggle/or1200_wb_biu__B4", "wb_fsm_idle[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[324]), first, "RTL/or1200_wb_biu.v", 179, 19, "", "v_toggle/or1200_wb_biu__B4", "wb_fsm_trans[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_wb_biu.v", 179, 19, "", "v_toggle/or1200_wb_biu__B4", "wb_fsm_trans[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "RTL/or1200_wb_biu.v", 180, 19, "", "v_toggle/or1200_wb_biu__B4", "wb_fsm_last[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[324]), first, "RTL/or1200_wb_biu.v", 180, 19, "", "v_toggle/or1200_wb_biu__B4", "wb_fsm_last[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4440]), first, "RTL/or1200_wb_biu.v", 192, 7, "", "v_branch/or1200_wb_biu__B4", "if", "192-193");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4441]), first, "RTL/or1200_wb_biu.v", 192, 8, "", "v_branch/or1200_wb_biu__B4", "else", "195");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4442]), first, "RTL/or1200_wb_biu.v", 191, 4, "", "v_line/or1200_wb_biu__B4", "block", "191");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4443]), first, "RTL/or1200_wb_biu.v", 209, 8, "", "v_branch/or1200_wb_biu__B4", "if", "209-210");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4444]), first, "RTL/or1200_wb_biu.v", 209, 9, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4445]), first, "RTL/or1200_wb_biu.v", 207, 3, "", "v_line/or1200_wb_biu__B4", "elsif", "207-208");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4446]), first, "RTL/or1200_wb_biu.v", 202, 7, "", "v_branch/or1200_wb_biu__B4", "if", "202-203");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4447]), first, "RTL/or1200_wb_biu.v", 202, 8, "", "v_branch/or1200_wb_biu__B4", "else", "205");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4448]), first, "RTL/or1200_wb_biu.v", 201, 4, "", "v_line/or1200_wb_biu__B4", "block", "201");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4449]), first, "RTL/or1200_wb_biu.v", 227, 5, "", "v_branch/or1200_wb_biu__B4", "if", "227-228");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4450]), first, "RTL/or1200_wb_biu.v", 227, 6, "", "v_branch/or1200_wb_biu__B4", "else", "230");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4451]), first, "RTL/or1200_wb_biu.v", 223, 14, "", "v_line/or1200_wb_biu__B4", "case", "223-226");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4452]), first, "RTL/or1200_wb_biu.v", 246, 10, "", "v_line/or1200_wb_biu__B4", "if", "246,248");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4453]), first, "RTL/or1200_wb_biu.v", 246, 11, "", "v_line/or1200_wb_biu__B4", "else", "250");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4454]), first, "RTL/or1200_wb_biu.v", 243, 5, "", "v_line/or1200_wb_biu__B4", "elsif", "243,245");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4455]), first, "RTL/or1200_wb_biu.v", 233, 15, "", "v_line/or1200_wb_biu__B4", "case", "233-235,237-241");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4456]), first, "RTL/or1200_wb_biu.v", 261, 5, "", "v_branch/or1200_wb_biu__B4", "if", "261-262");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4457]), first, "RTL/or1200_wb_biu.v", 261, 6, "", "v_branch/or1200_wb_biu__B4", "else", "264");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4458]), first, "RTL/or1200_wb_biu.v", 253, 14, "", "v_line/or1200_wb_biu__B4", "case", "253-260");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4459]), first, "RTL/or1200_wb_biu.v", 267, 2, "", "v_line/or1200_wb_biu__B4", "case", "267-271");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4460]), first, "RTL/or1200_wb_biu.v", 217, 4, "", "v_line/or1200_wb_biu__B4", "block", "217-219,221");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4461]), first, "RTL/or1200_wb_biu.v", 298, 10, "", "v_branch/or1200_wb_biu__B4", "if", "298-299");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4462]), first, "RTL/or1200_wb_biu.v", 298, 11, "", "v_branch/or1200_wb_biu__B4", "else", "301");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4463]), first, "RTL/or1200_wb_biu.v", 310, 3, "", "v_branch/or1200_wb_biu__B4", "if", "310-312");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4464]), first, "RTL/or1200_wb_biu.v", 310, 4, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4465]), first, "RTL/or1200_wb_biu.v", 319, 6, "", "v_branch/or1200_wb_biu__B4", "if", "319-320");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4466]), first, "RTL/or1200_wb_biu.v", 319, 7, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4467]), first, "RTL/or1200_wb_biu.v", 322, 6, "", "v_branch/or1200_wb_biu__B4", "if", "322-323");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4468]), first, "RTL/or1200_wb_biu.v", 322, 7, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4469]), first, "RTL/or1200_wb_biu.v", 318, 8, "", "v_branch/or1200_wb_biu__B4", "if", "318");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4470]), first, "RTL/or1200_wb_biu.v", 318, 9, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4471]), first, "RTL/or1200_wb_biu.v", 315, 3, "", "v_line/or1200_wb_biu__B4", "elsif", "315-316");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4472]), first, "RTL/or1200_wb_biu.v", 280, 7, "", "v_branch/or1200_wb_biu__B4", "if", "280-284,288-290");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4473]), first, "RTL/or1200_wb_biu.v", 280, 8, "", "v_branch/or1200_wb_biu__B4", "else", "295-296,303,305");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4474]), first, "RTL/or1200_wb_biu.v", 279, 4, "", "v_line/or1200_wb_biu__B4", "block", "279");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4475]), first, "RTL/or1200_wb_biu.v", 348, 8, "", "v_branch/or1200_wb_biu__B4", "if", "348-349");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4476]), first, "RTL/or1200_wb_biu.v", 348, 9, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4477]), first, "RTL/or1200_wb_biu.v", 346, 3, "", "v_line/or1200_wb_biu__B4", "elsif", "346-347");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4478]), first, "RTL/or1200_wb_biu.v", 353, 8, "", "v_branch/or1200_wb_biu__B4", "if", "353-354");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4479]), first, "RTL/or1200_wb_biu.v", 353, 9, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4480]), first, "RTL/or1200_wb_biu.v", 351, 3, "", "v_line/or1200_wb_biu__B4", "elsif", "351-352");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4481]), first, "RTL/or1200_wb_biu.v", 358, 8, "", "v_branch/or1200_wb_biu__B4", "if", "358-359");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4482]), first, "RTL/or1200_wb_biu.v", 358, 9, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4483]), first, "RTL/or1200_wb_biu.v", 356, 3, "", "v_line/or1200_wb_biu__B4", "elsif", "356-357");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4484]), first, "RTL/or1200_wb_biu.v", 339, 7, "", "v_branch/or1200_wb_biu__B4", "if", "339-342");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4485]), first, "RTL/or1200_wb_biu.v", 339, 8, "", "v_branch/or1200_wb_biu__B4", "else", "344");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4486]), first, "RTL/or1200_wb_biu.v", 338, 4, "", "v_line/or1200_wb_biu__B4", "block", "338");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4487]), first, "RTL/or1200_wb_biu.v", 375, 3, "", "v_branch/or1200_wb_biu__B4", "if", "375-376");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4488]), first, "RTL/or1200_wb_biu.v", 375, 4, "", "v_branch/or1200_wb_biu__B4", "else", "378");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4489]), first, "RTL/or1200_wb_biu.v", 382, 8, "", "v_branch/or1200_wb_biu__B4", "if", "382-383");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4490]), first, "RTL/or1200_wb_biu.v", 382, 9, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4491]), first, "RTL/or1200_wb_biu.v", 380, 3, "", "v_line/or1200_wb_biu__B4", "elsif", "380-381");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4492]), first, "RTL/or1200_wb_biu.v", 387, 8, "", "v_branch/or1200_wb_biu__B4", "if", "387-388");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4493]), first, "RTL/or1200_wb_biu.v", 387, 9, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4494]), first, "RTL/or1200_wb_biu.v", 385, 3, "", "v_line/or1200_wb_biu__B4", "elsif", "385-386");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4495]), first, "RTL/or1200_wb_biu.v", 392, 8, "", "v_branch/or1200_wb_biu__B4", "if", "392-393");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4496]), first, "RTL/or1200_wb_biu.v", 392, 9, "", "v_branch/or1200_wb_biu__B4", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4497]), first, "RTL/or1200_wb_biu.v", 390, 3, "", "v_line/or1200_wb_biu__B4", "elsif", "390-391");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4498]), first, "RTL/or1200_wb_biu.v", 364, 7, "", "v_branch/or1200_wb_biu__B4", "if", "364-368");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4499]), first, "RTL/or1200_wb_biu.v", 364, 8, "", "v_branch/or1200_wb_biu__B4", "else", "373");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4500]), first, "RTL/or1200_wb_biu.v", 363, 4, "", "v_line/or1200_wb_biu__B4", "block", "363");
}
