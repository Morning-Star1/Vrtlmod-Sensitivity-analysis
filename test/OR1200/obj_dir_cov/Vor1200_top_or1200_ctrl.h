// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_CTRL_H_
#define VERILATED_VOR1200_TOP_OR1200_CTRL_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"

class Vor1200_top__Syms;

class Vor1200_top_or1200_ctrl final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clk,0,0);
        VL_IN8(__PVT__rst,0,0);
        VL_IN8(__PVT__except_flushpipe,0,0);
        VL_IN8(__PVT__extend_flush,0,0);
        VL_OUT8(__PVT__if_flushpipe,0,0);
        VL_OUT8(__PVT__id_flushpipe,0,0);
        VL_OUT8(__PVT__ex_flushpipe,0,0);
        VL_OUT8(__PVT__wb_flushpipe,0,0);
        VL_IN8(__PVT__id_freeze,0,0);
        VL_IN8(ex_freeze,0,0);
        VL_IN8(wb_freeze,0,0);
        VL_IN8(__PVT__abort_mvspr,0,0);
        VL_OUT8(__PVT__id_branch_op,2,0);
        VL_OUT8(__PVT__ex_branch_op,2,0);
        VL_IN8(__PVT__ex_branch_taken,0,0);
        VL_IN8(__PVT__pc_we,0,0);
        VL_OUT8(__PVT__rf_addra,4,0);
        VL_OUT8(__PVT__rf_addrb,4,0);
        VL_OUT8(__PVT__rf_rda,0,0);
        VL_OUT8(__PVT__rf_rdb,0,0);
        VL_OUT8(__PVT__alu_op,4,0);
        VL_OUT8(__PVT__alu_op2,3,0);
        VL_OUT8(__PVT__mac_op,2,0);
        VL_OUT8(__PVT__comp_op,3,0);
        VL_OUT8(__PVT__rf_addrw,4,0);
        VL_OUT8(__PVT__rfwb_op,3,0);
        VL_OUT8(__PVT__fpu_op,7,0);
        VL_OUT8(__PVT__sel_a,1,0);
        VL_OUT8(__PVT__sel_b,1,0);
        VL_OUT8(__PVT__id_lsu_op,3,0);
        VL_OUT8(__PVT__cust5_op,4,0);
        VL_OUT8(__PVT__cust5_limm,5,0);
        VL_IN8(__PVT__du_hwbkpt,0,0);
        VL_OUT8(__PVT__multicycle,2,0);
        VL_OUT8(__PVT__wait_on,1,0);
        VL_IN8(__PVT__wbforw_valid,0,0);
        VL_OUT8(__PVT__sig_syscall,0,0);
        VL_OUT8(__PVT__sig_trap,0,0);
        VL_OUT8(__PVT__force_dslot_fetch,0,0);
        VL_OUT8(__PVT__no_more_dslot,0,0);
        VL_OUT8(__PVT__id_void,0,0);
        VL_OUT8(__PVT__ex_void,0,0);
        VL_OUT8(__PVT__ex_spr_read,0,0);
        VL_OUT8(__PVT__ex_spr_write,0,0);
        VL_IN8(__PVT__du_flush_pipe,0,0);
        VL_OUT8(__PVT__id_mac_op,2,0);
        VL_OUT8(__PVT__id_macrc_op,0,0);
        VL_OUT8(__PVT__ex_macrc_op,0,0);
        VL_OUT8(__PVT__rfe,0,0);
        VL_OUT8(__PVT__except_illegal,0,0);
        VL_OUT8(__PVT__dc_no_writethrough,0,0);
        CData/*4:0*/ __PVT__wb_rfaddrw;
        CData/*0:0*/ __PVT__sel_imm;
        CData/*0:0*/ __PVT__ex_delayslot_dsi;
        CData/*0:0*/ __PVT__ex_delayslot_nop;
        CData/*0:0*/ __PVT__spr_read;
        CData/*0:0*/ __PVT__spr_write;
        CData/*0:0*/ __Vtogcov__ex_freeze;
        CData/*0:0*/ __Vtogcov__wb_freeze;
        CData/*4:0*/ __Vtogcov__wb_rfaddrw;
        CData/*0:0*/ __Vtogcov__sel_imm;
        CData/*0:0*/ __Vtogcov__wb_void;
        CData/*0:0*/ __Vtogcov__ex_delayslot_dsi;
        CData/*0:0*/ __Vtogcov__ex_delayslot_nop;
    };
    struct {
        CData/*0:0*/ __Vtogcov__spr_read;
        CData/*0:0*/ __Vtogcov__spr_write;
        VL_IN(__PVT__if_insn,31,0);
        VL_OUT(id_insn,31,0);
        VL_OUT(ex_insn,31,0);
        VL_OUT(wb_insn,31,0);
        VL_OUT(__PVT__id_simm,31,0);
        VL_OUT(__PVT__ex_simm,31,0);
        VL_OUT(__PVT__id_branch_addrtarget,31,2);
        VL_OUT(__PVT__ex_branch_addrtarget,31,2);
        VL_IN(__PVT__id_pc,31,0);
        VL_IN(__PVT__ex_pc,31,0);
    };

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_ctrl(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_ctrl();
    VL_UNCOPYABLE(Vor1200_top_or1200_ctrl);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
    uint32_t get_ex_insn();
    uint32_t get_id_insn();
    uint32_t get_wb_insn();
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
