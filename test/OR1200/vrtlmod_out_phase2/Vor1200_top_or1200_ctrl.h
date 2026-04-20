// Verilated -*- C++ -*-
 /*// DESCRIPTION: Verilator output: Design internal header*/
// See Vor1200_top.h for the primary calling header

#ifndef VERILATED_VOR1200_TOP_OR1200_CTRL_H_
#define VERILATED_VOR1200_TOP_OR1200_CTRL_H_  // guard

#include "targetdictionary.hpp"
#include "verilated.h"

class Vor1200_top__Syms;

class Vor1200_top_or1200_ctrl final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    /*// Anonymous structures to workaround compiler member-count bugs*/
    struct {
         CData __PVT__clk /*VL_IN8*/ /*(__PVT__clk,0,0)*/;
         CData __PVT__rst /*VL_IN8*/ /*(__PVT__rst,0,0)*/;
         CData __PVT__except_flushpipe /*VL_IN8*/ /*(__PVT__except_flushpipe,0,0)*/;
         CData __PVT__extend_flush /*VL_IN8*/ /*(__PVT__extend_flush,0,0)*/;
         CData __PVT__if_flushpipe /*VL_OUT8*/ /*(__PVT__if_flushpipe,0,0)*/;
         CData __PVT__id_flushpipe /*VL_OUT8*/ /*(__PVT__id_flushpipe,0,0)*/;
         CData __PVT__ex_flushpipe /*VL_OUT8*/ /*(__PVT__ex_flushpipe,0,0)*/;
         CData __PVT__wb_flushpipe /*VL_OUT8*/ /*(__PVT__wb_flushpipe,0,0)*/;
         CData __PVT__id_freeze /*VL_IN8*/ /*(__PVT__id_freeze,0,0)*/;
         CData ex_freeze /*VL_IN8*/ /*(ex_freeze,0,0)*/;
         CData wb_freeze /*VL_IN8*/ /*(wb_freeze,0,0)*/;
         CData __PVT__abort_mvspr /*VL_IN8*/ /*(__PVT__abort_mvspr,0,0)*/;
         CData __PVT__id_branch_op; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__id_branch_op__td_ /*VL_OUT8*/ /*(__PVT__id_branch_op,2,0)*/;
         CData __PVT__ex_branch_op; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__ex_branch_op__td_ /*VL_OUT8*/ /*(__PVT__ex_branch_op,2,0)*/;
         CData __PVT__ex_branch_taken /*VL_IN8*/ /*(__PVT__ex_branch_taken,0,0)*/;
         CData __PVT__pc_we /*VL_IN8*/ /*(__PVT__pc_we,0,0)*/;
         CData __PVT__rf_addra /*VL_OUT8*/ /*(__PVT__rf_addra,4,0)*/;
         CData __PVT__rf_addrb /*VL_OUT8*/ /*(__PVT__rf_addrb,4,0)*/;
         CData __PVT__rf_rda /*VL_OUT8*/ /*(__PVT__rf_rda,0,0)*/;
         CData __PVT__rf_rdb /*VL_OUT8*/ /*(__PVT__rf_rdb,0,0)*/;
         CData __PVT__alu_op; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__alu_op__td_ /*VL_OUT8*/ /*(__PVT__alu_op,4,0)*/;
         CData __PVT__alu_op2 /*VL_OUT8*/ /*(__PVT__alu_op2,3,0)*/;
         CData __PVT__mac_op /*VL_OUT8*/ /*(__PVT__mac_op,2,0)*/;
         CData __PVT__comp_op /*VL_OUT8*/ /*(__PVT__comp_op,3,0)*/;
         CData __PVT__rf_addrw; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__rf_addrw__td_ /*VL_OUT8*/ /*(__PVT__rf_addrw,4,0)*/;
         CData __PVT__rfwb_op; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__rfwb_op__td_ /*VL_OUT8*/ /*(__PVT__rfwb_op,3,0)*/;
         CData __PVT__fpu_op /*VL_OUT8*/ /*(__PVT__fpu_op,7,0)*/;
         CData __PVT__sel_a /*VL_OUT8*/ /*(__PVT__sel_a,1,0)*/;
         CData __PVT__sel_b /*VL_OUT8*/ /*(__PVT__sel_b,1,0)*/;
         CData __PVT__id_lsu_op /*VL_OUT8*/ /*(__PVT__id_lsu_op,3,0)*/;
         CData __PVT__cust5_op /*VL_OUT8*/ /*(__PVT__cust5_op,4,0)*/;
         CData __PVT__cust5_limm /*VL_OUT8*/ /*(__PVT__cust5_limm,5,0)*/;
         CData __PVT__du_hwbkpt /*VL_IN8*/ /*(__PVT__du_hwbkpt,0,0)*/;
         CData __PVT__multicycle /*VL_OUT8*/ /*(__PVT__multicycle,2,0)*/;
         CData __PVT__wait_on /*VL_OUT8*/ /*(__PVT__wait_on,1,0)*/;
         CData __PVT__wbforw_valid /*VL_IN8*/ /*(__PVT__wbforw_valid,0,0)*/;
         CData __PVT__sig_syscall; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__sig_syscall__td_ /*VL_OUT8*/ /*(__PVT__sig_syscall,0,0)*/;
         CData __PVT__sig_trap; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__sig_trap__td_ /*VL_OUT8*/ /*(__PVT__sig_trap,0,0)*/;
         CData __PVT__force_dslot_fetch /*VL_OUT8*/ /*(__PVT__force_dslot_fetch,0,0)*/;
         CData __PVT__no_more_dslot /*VL_OUT8*/ /*(__PVT__no_more_dslot,0,0)*/;
         CData __PVT__id_void /*VL_OUT8*/ /*(__PVT__id_void,0,0)*/;
         CData __PVT__ex_void /*VL_OUT8*/ /*(__PVT__ex_void,0,0)*/;
         CData __PVT__ex_spr_read /*VL_OUT8*/ /*(__PVT__ex_spr_read,0,0)*/;
         CData __PVT__ex_spr_write /*VL_OUT8*/ /*(__PVT__ex_spr_write,0,0)*/;
         CData __PVT__du_flush_pipe /*VL_IN8*/ /*(__PVT__du_flush_pipe,0,0)*/;
         CData __PVT__id_mac_op /*VL_OUT8*/ /*(__PVT__id_mac_op,2,0)*/;
         CData __PVT__id_macrc_op /*VL_OUT8*/ /*(__PVT__id_macrc_op,0,0)*/;
         CData __PVT__ex_macrc_op /*VL_OUT8*/ /*(__PVT__ex_macrc_op,0,0)*/;
         CData __PVT__rfe /*VL_OUT8*/ /*(__PVT__rfe,0,0)*/;
         CData __PVT__except_illegal; vrtlfi::td::ZeroD_TDentry<CData> *__PVT__except_illegal__td_ /*VL_OUT8*/ /*(__PVT__except_illegal,0,0)*/;
         CData __PVT__dc_no_writethrough /*VL_OUT8*/ /*(__PVT__dc_no_writethrough,0,0)*/;
        CData/*2:0*/ __PVT__id_branch_op_r0;
        CData/*2:0*/ __PVT__id_branch_op_r1;
        CData/*2:0*/ __PVT__id_branch_op_r2;
        CData/*2:0*/ __PVT__ex_branch_op_r0;
        CData/*2:0*/ __PVT__ex_branch_op_r1;
        CData/*2:0*/ __PVT__ex_branch_op_r2;
        CData/*4:0*/ __PVT__wb_rfaddrw;
        CData/*0:0*/ __PVT__sel_imm;
        CData/*0:0*/ __PVT__sig_syscall_r0;
        CData/*0:0*/ __PVT__sig_syscall_r1;
        CData/*0:0*/ __PVT__sig_syscall_r2;
        CData/*0:0*/ __PVT__sig_trap_r0;
        CData/*0:0*/ __PVT__sig_trap_r1;
    };
    struct {
        CData/*0:0*/ __PVT__sig_trap_r2;
        CData/*0:0*/ __PVT__except_illegal_r0;
        CData/*0:0*/ __PVT__except_illegal_r1;
        CData/*0:0*/ __PVT__except_illegal_r2;
        CData/*0:0*/ __PVT__spr_read;
        CData/*0:0*/ __PVT__spr_write;
         IData __PVT__if_insn /*VL_IN*/ /*(__PVT__if_insn,31,0)*/;
         IData id_insn /*VL_OUT*/ /*(id_insn,31,0)*/;
         IData ex_insn /*VL_OUT*/ /*(ex_insn,31,0)*/;
         IData wb_insn /*VL_OUT*/ /*(wb_insn,31,0)*/;
         IData __PVT__id_simm /*VL_OUT*/ /*(__PVT__id_simm,31,0)*/;
         IData __PVT__ex_simm /*VL_OUT*/ /*(__PVT__ex_simm,31,0)*/;
         IData __PVT__id_branch_addrtarget /*VL_OUT*/ /*(__PVT__id_branch_addrtarget,31,2)*/;
         IData __PVT__ex_branch_addrtarget /*VL_OUT*/ /*(__PVT__ex_branch_addrtarget,31,2)*/;
         IData __PVT__id_pc /*VL_IN*/ /*(__PVT__id_pc,31,0)*/;
         IData __PVT__ex_pc /*VL_IN*/ /*(__PVT__ex_pc,31,0)*/;
    };

    // INTERNAL VARIABLES
    Vor1200_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vor1200_top_or1200_ctrl(Vor1200_top__Syms* symsp, const char* name);
    ~Vor1200_top_or1200_ctrl();
     Vor1200_top_or1200_ctrl ( const Vor1200_top_or1200_ctrl & other ) = delete ; Vor1200_top_or1200_ctrl & operator = ( const Vor1200_top_or1200_ctrl & ) = delete /*VL_UNCOPYABLE*/ /*(Vor1200_top_or1200_ctrl)*/;

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    uint32_t get_ex_insn();
    uint32_t get_id_insn();
    uint32_t get_wb_insn();
}  __attribute__ ( ( aligned ( 64 ) ) ) /*VL_ATTR_ALIGNED*/ /*(VL_CACHE_LINE_BYTES)*/;


#endif  // guard



