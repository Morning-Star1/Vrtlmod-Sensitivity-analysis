// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vor1200_top__Syms.h"
#include "Vor1200_top.h"
#include "Vor1200_top___024root.h"
#include "Vor1200_top_or1200_top.h"
#include "Vor1200_top_or1200_cpu.h"
#include "Vor1200_top_or1200_wb_biu__B4.h"
#include "Vor1200_top_or1200_ctrl.h"
#include "Vor1200_top_or1200_rf.h"
#include "Vor1200_top_or1200_sprs.h"
#include "Vor1200_top_or1200_except.h"
#include "Vor1200_top_or1200_dpram.h"

// FUNCTIONS
Vor1200_top__Syms::~Vor1200_top__Syms()
{
}

Vor1200_top__Syms::Vor1200_top__Syms(VerilatedContext* contextp, const char* namep, Vor1200_top* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__or1200_top{this, Verilated::catName(namep, "or1200_top")}
    , TOP__or1200_top__dwb_biu{this, Verilated::catName(namep, "or1200_top.dwb_biu")}
    , TOP__or1200_top__iwb_biu{this, Verilated::catName(namep, "or1200_top.iwb_biu")}
    , TOP__or1200_top__or1200_cpu{this, Verilated::catName(namep, "or1200_top.or1200_cpu")}
    , TOP__or1200_top__or1200_cpu__or1200_ctrl{this, Verilated::catName(namep, "or1200_top.or1200_cpu.or1200_ctrl")}
    , TOP__or1200_top__or1200_cpu__or1200_except{this, Verilated::catName(namep, "or1200_top.or1200_cpu.or1200_except")}
    , TOP__or1200_top__or1200_cpu__or1200_rf{this, Verilated::catName(namep, "or1200_top.or1200_cpu.or1200_rf")}
    , TOP__or1200_top__or1200_cpu__or1200_rf__rf_a{this, Verilated::catName(namep, "or1200_top.or1200_cpu.or1200_rf.rf_a")}
    , TOP__or1200_top__or1200_cpu__or1200_rf__rf_b{this, Verilated::catName(namep, "or1200_top.or1200_cpu.or1200_rf.rf_b")}
    , TOP__or1200_top__or1200_cpu__or1200_sprs{this, Verilated::catName(namep, "or1200_top.or1200_cpu.or1200_sprs")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.or1200_top = &TOP__or1200_top;
    TOP__or1200_top.__PVT__dwb_biu = &TOP__or1200_top__dwb_biu;
    TOP__or1200_top.__PVT__iwb_biu = &TOP__or1200_top__iwb_biu;
    TOP__or1200_top.or1200_cpu = &TOP__or1200_top__or1200_cpu;
    TOP__or1200_top__or1200_cpu.or1200_ctrl = &TOP__or1200_top__or1200_cpu__or1200_ctrl;
    TOP__or1200_top__or1200_cpu.or1200_except = &TOP__or1200_top__or1200_cpu__or1200_except;
    TOP__or1200_top__or1200_cpu.or1200_rf = &TOP__or1200_top__or1200_cpu__or1200_rf;
    TOP__or1200_top__or1200_cpu__or1200_rf.rf_a = &TOP__or1200_top__or1200_cpu__or1200_rf__rf_a;
    TOP__or1200_top__or1200_cpu__or1200_rf.rf_b = &TOP__or1200_top__or1200_cpu__or1200_rf__rf_b;
    TOP__or1200_top__or1200_cpu.or1200_sprs = &TOP__or1200_top__or1200_cpu__or1200_sprs;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__or1200_top.__Vconfigure(true);
    TOP__or1200_top__dwb_biu.__Vconfigure(true);
    TOP__or1200_top__iwb_biu.__Vconfigure(false);
    TOP__or1200_top__or1200_cpu.__Vconfigure(true);
    TOP__or1200_top__or1200_cpu__or1200_ctrl.__Vconfigure(true);
    TOP__or1200_top__or1200_cpu__or1200_except.__Vconfigure(true);
    TOP__or1200_top__or1200_cpu__or1200_rf.__Vconfigure(true);
    TOP__or1200_top__or1200_cpu__or1200_rf__rf_a.__Vconfigure(true);
    TOP__or1200_top__or1200_cpu__or1200_rf__rf_b.__Vconfigure(false);
    TOP__or1200_top__or1200_cpu__or1200_sprs.__Vconfigure(true);
    // Setup scopes
    __Vscope_or1200_top__or1200_cpu__or1200_ctrl.configure(this, name(), "or1200_top.or1200_cpu.or1200_ctrl", "or1200_ctrl", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_or1200_top__or1200_cpu__or1200_except.configure(this, name(), "or1200_top.or1200_cpu.or1200_except", "or1200_except", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_or1200_top__or1200_cpu__or1200_sprs.configure(this, name(), "or1200_top.or1200_cpu.or1200_sprs", "or1200_sprs", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal=0; __Vfinal<2; __Vfinal++) {
        __Vscope_or1200_top__or1200_cpu__or1200_ctrl.varInsert(__Vfinal,"ex_freeze", &(TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_freeze), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_or1200_top__or1200_cpu__or1200_ctrl.varInsert(__Vfinal,"ex_insn", &(TOP__or1200_top__or1200_cpu__or1200_ctrl.ex_insn), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,1 ,31,0);
        __Vscope_or1200_top__or1200_cpu__or1200_ctrl.varInsert(__Vfinal,"id_insn", &(TOP__or1200_top__or1200_cpu__or1200_ctrl.id_insn), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,1 ,31,0);
        __Vscope_or1200_top__or1200_cpu__or1200_ctrl.varInsert(__Vfinal,"wb_freeze", &(TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_freeze), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_or1200_top__or1200_cpu__or1200_ctrl.varInsert(__Vfinal,"wb_insn", &(TOP__or1200_top__or1200_cpu__or1200_ctrl.wb_insn), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,1 ,31,0);
        __Vscope_or1200_top__or1200_cpu__or1200_except.varInsert(__Vfinal,"ex_dslot", &(TOP__or1200_top__or1200_cpu__or1200_except.ex_dslot), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_or1200_top__or1200_cpu__or1200_except.varInsert(__Vfinal,"ex_pc", &(TOP__or1200_top__or1200_cpu__or1200_except.ex_pc), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,1 ,31,0);
        __Vscope_or1200_top__or1200_cpu__or1200_except.varInsert(__Vfinal,"except_flushpipe", &(TOP__or1200_top__or1200_cpu__or1200_except.except_flushpipe), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0);
        __Vscope_or1200_top__or1200_cpu__or1200_except.varInsert(__Vfinal,"except_type", &(TOP__or1200_top__or1200_cpu__or1200_except.except_type), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,1 ,3,0);
        __Vscope_or1200_top__or1200_cpu__or1200_except.varInsert(__Vfinal,"id_pc", &(TOP__or1200_top__or1200_cpu__or1200_except.id_pc), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,1 ,31,0);
        __Vscope_or1200_top__or1200_cpu__or1200_except.varInsert(__Vfinal,"wb_pc", &(TOP__or1200_top__or1200_cpu__or1200_except.wb_pc), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,1 ,31,0);
        __Vscope_or1200_top__or1200_cpu__or1200_sprs.varInsert(__Vfinal,"eear", &(TOP__or1200_top__or1200_cpu__or1200_sprs.eear), false, VLVT_UINT32,VLVD_IN|VLVF_PUB_RW,1 ,31,0);
        __Vscope_or1200_top__or1200_cpu__or1200_sprs.varInsert(__Vfinal,"epcr", &(TOP__or1200_top__or1200_cpu__or1200_sprs.epcr), false, VLVT_UINT32,VLVD_IN|VLVF_PUB_RW,1 ,31,0);
        __Vscope_or1200_top__or1200_cpu__or1200_sprs.varInsert(__Vfinal,"esr", &(TOP__or1200_top__or1200_cpu__or1200_sprs.esr), false, VLVT_UINT32,VLVD_IN|VLVF_PUB_RW,1 ,16,0);
        __Vscope_or1200_top__or1200_cpu__or1200_sprs.varInsert(__Vfinal,"sr", &(TOP__or1200_top__or1200_cpu__or1200_sprs.sr), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,1 ,16,0);
    }
}
