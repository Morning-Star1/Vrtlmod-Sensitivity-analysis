	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's Instruction decode                                 ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://www.opencores.org/project,or1k                       ////
	////                                                              ////
	////  Description                                                 ////
	////  Majority of instruction decoding is performed here.         ////
	////                                                              ////
	////  To Do:                                                      ////
	////   - make it smaller and faster                               ////
	////                                                              ////
	////  Author(s):                                                  ////
	////      - Damjan Lampret, lampret@opencores.org                 ////
	////                                                              ////
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	//// Copyright (C) 2000 Authors and OPENCORES.ORG                 ////
	////                                                              ////
	//// This source file may be used and distributed without         ////
	//// restriction provided that this copyright statement is not    ////
	//// removed from the file and that any derivative work contains  ////
	//// the original copyright notice and the associated disclaimer. ////
	////                                                              ////
	//// This source file is free software; you can redistribute it   ////
	//// and/or modify it under the terms of the GNU Lesser General   ////
	//// Public License as published by the Free Software Foundation; ////
	//// either version 2.1 of the License, or (at your option) any   ////
	//// later version.                                               ////
	////                                                              ////
	//// This source is distributed in the hope that it will be       ////
	//// useful, but WITHOUT ANY WARRANTY; without even the implied   ////
	//// warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR      ////
	//// PURPOSE.  See the GNU Lesser General Public License for more ////
	//// details.                                                     ////
	////                                                              ////
	//// You should have received a copy of the GNU Lesser General    ////
	//// Public License along with this source; if not, download it   ////
	//// from http://www.opencores.org/lgpl.shtml                     ////
	////                                                              ////
	//////////////////////////////////////////////////////////////////////
	//
	//
	// $Log: or1200_ctrl.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// Major update: 
	// Structure reordered and bugs fixed. 
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	module or1200_ctrl
	  (
	   // Clock and reset
	   clk, rst,
	   
	   // Internal i/f
	   except_flushpipe, extend_flush, if_flushpipe, id_flushpipe, ex_flushpipe, 
	   wb_flushpipe,
	   id_freeze, ex_freeze, wb_freeze, if_insn, id_insn, ex_insn, abort_mvspr, 
	   id_branch_op, ex_branch_op, ex_branch_taken, pc_we, 
	   rf_addra, rf_addrb, rf_rda, rf_rdb, alu_op, alu_op2, mac_op,
	   comp_op, rf_addrw, rfwb_op, fpu_op,
	   wb_insn, id_simm, ex_simm, id_branch_addrtarget, ex_branch_addrtarget, sel_a,
	   sel_b, id_lsu_op,
	   cust5_op, cust5_limm, id_pc, ex_pc, du_hwbkpt, 
	   multicycle, wait_on, wbforw_valid, sig_syscall, sig_trap,
	   force_dslot_fetch, no_more_dslot, id_void, ex_void, ex_spr_read, 
	   ex_spr_write, du_flush_pipe,
	   id_mac_op, id_macrc_op, ex_macrc_op, rfe, except_illegal, dc_no_writethrough
	   );
	
	//
	// I/O
	//
 001020	input					clk;
%000002	input					rst;
 000333	input					id_freeze;
 000333	input					ex_freeze /* verilator public */;
 000333	input					wb_freeze /* verilator public */;
%000000	output					if_flushpipe;
%000000	output					id_flushpipe;
%000000	output					ex_flushpipe;
%000000	output					wb_flushpipe;
%000000	input					extend_flush;
%000000	input					except_flushpipe;
%000000	input                           abort_mvspr ;
 002967	input	[31:0]			if_insn;
 001576	output	[31:0]			id_insn;
 001572	output	[31:0]			ex_insn /* verilator public */;
 000028	output	[`OR1200_BRANCHOP_WIDTH-1:0]		ex_branch_op;
 000029	output	[`OR1200_BRANCHOP_WIDTH-1:0]		id_branch_op;
 000022	input						ex_branch_taken;
 000253	output	[`OR1200_REGFILE_ADDR_WIDTH-1:0]	rf_addrw;
 000293	output	[`OR1200_REGFILE_ADDR_WIDTH-1:0]	rf_addra;
 000526	output	[`OR1200_REGFILE_ADDR_WIDTH-1:0]	rf_addrb;
 000258	output					rf_rda;
 000140	output					rf_rdb;
 000125	output	[`OR1200_ALUOP_WIDTH-1:0]		alu_op;
 000124	output [`OR1200_ALUOP2_WIDTH-1:0] 		alu_op2;
%000000	output	[`OR1200_MACOP_WIDTH-1:0]		mac_op;
 000090	output	[`OR1200_RFWBOP_WIDTH-1:0]		rfwb_op;
%000000	output  [`OR1200_FPUOP_WIDTH-1:0] 		fpu_op;      
%000000	input					pc_we;
 001569	output	[31:0]				wb_insn;
 001354	output	[31:2]				id_branch_addrtarget;
 001352	output	[31:2]				ex_branch_addrtarget;
 000098	output	[`OR1200_SEL_WIDTH-1:0]		sel_a;
 000153	output	[`OR1200_SEL_WIDTH-1:0]		sel_b;
 000152	output	[`OR1200_LSUOP_WIDTH-1:0]		id_lsu_op;
 000205	output	[`OR1200_COMPOP_WIDTH-1:0]		comp_op;
%000000	output	[`OR1200_MULTICYCLE_WIDTH-1:0]		multicycle;
%000008	output  [`OR1200_WAIT_ON_WIDTH-1:0] 		wait_on;   
 000268	output	[4:0]				cust5_op;
 000172	output	[5:0]				cust5_limm;
 000294	input   [31:0]                          id_pc;
 000294	input   [31:0]                          ex_pc;
 000878	output	[31:0]				id_simm;
 000878	output	[31:0]				ex_simm;
 000054	input					wbforw_valid;
%000000	input					du_hwbkpt;
%000000	output					sig_syscall;
%000000	output					sig_trap;
%000000	output					force_dslot_fetch;
 000020	output					no_more_dslot;
 000024	output					id_void;
 000023	output					ex_void;
%000000	output					ex_spr_read;
%000000	output					ex_spr_write;
%000000	output	[`OR1200_MACOP_WIDTH-1:0]	id_mac_op;
%000000	output					id_macrc_op;
%000000	output					ex_macrc_op;
%000000	output					rfe;
%000000	output					except_illegal;
%000000	output  				dc_no_writethrough;
%000000	input					du_flush_pipe;
	
	//
	// Internal wires and regs
	//
	reg	[`OR1200_BRANCHOP_WIDTH-1:0]		id_branch_op;
	reg	[`OR1200_BRANCHOP_WIDTH-1:0]		ex_branch_op;
	reg	[`OR1200_ALUOP_WIDTH-1:0]		alu_op;
	reg [`OR1200_ALUOP2_WIDTH-1:0]      		alu_op2;
%000000	wire					if_maci_op;
	`ifdef OR1200_MAC_IMPLEMENTED
	reg	[`OR1200_MACOP_WIDTH-1:0]		ex_mac_op;
	reg	[`OR1200_MACOP_WIDTH-1:0]		id_mac_op;
	wire	[`OR1200_MACOP_WIDTH-1:0]		mac_op;
	reg					ex_macrc_op;
	`else
	wire	[`OR1200_MACOP_WIDTH-1:0]		mac_op;
	wire					ex_macrc_op;
	`endif
	reg	[31:0]				id_insn /* verilator public */;
	reg	[31:0]				ex_insn /* verilator public */;
	reg	[31:0]				wb_insn /* verilator public */;
	reg	[`OR1200_REGFILE_ADDR_WIDTH-1:0]	rf_addrw;
 000251	reg	[`OR1200_REGFILE_ADDR_WIDTH-1:0]	wb_rfaddrw;
	reg	[`OR1200_RFWBOP_WIDTH-1:0]		rfwb_op;
	reg	[`OR1200_SEL_WIDTH-1:0]		sel_a;
	reg	[`OR1200_SEL_WIDTH-1:0]		sel_b;
 000089	reg					sel_imm;
	reg	[`OR1200_LSUOP_WIDTH-1:0]		id_lsu_op;
	reg	[`OR1200_COMPOP_WIDTH-1:0]		comp_op;
	reg	[`OR1200_MULTICYCLE_WIDTH-1:0]		multicycle;
	reg     [`OR1200_WAIT_ON_WIDTH-1:0] 		wait_on;      
	reg 	[31:0]				id_simm;
	reg 	[31:0]				ex_simm;
	reg					sig_syscall;
	reg					sig_trap;
	reg					except_illegal;
	wire					id_void;
	wire					ex_void;
 000022	wire                                    wb_void;
 000022	reg                                     ex_delayslot_dsi;
%000002	reg                                     ex_delayslot_nop;
%000000	reg					spr_read;
%000000	reg					spr_write;
	reg     [31:2]				ex_branch_addrtarget;
	`ifdef OR1200_DC_NOSTACKWRITETHROUGH
	reg 					dc_no_writethrough;
	`endif
	   
	//
	// Register file read addresses
	//
	assign rf_addra = if_insn[20:16];
	assign rf_addrb = if_insn[15:11];
	assign rf_rda = if_insn[31] || if_maci_op;
	assign rf_rdb = if_insn[30];
	
	//
	// Force fetch of delay slot instruction when jump/branch is preceeded by 
	// load/store instructions
	//
	assign force_dslot_fetch = 1'b0;
	assign no_more_dslot = (|ex_branch_op & !id_void & ex_branch_taken) | 
			       (ex_branch_op == `OR1200_BRANCHOP_RFE);
	
	assign id_void = (id_insn[31:26] == `OR1200_OR32_NOP) & id_insn[16];
	assign ex_void = (ex_insn[31:26] == `OR1200_OR32_NOP) & ex_insn[16];
	assign wb_void = (wb_insn[31:26] == `OR1200_OR32_NOP) & wb_insn[16];
	
	assign ex_spr_write = spr_write && !abort_mvspr;
	assign ex_spr_read = spr_read && !abort_mvspr;
	
	//
	// ex_delayslot_dsi: delay slot insn is in EX stage
	// ex_delayslot_nop: (filler) nop insn is in EX stage (before nops 
	//                   jump/branch was executed)
	//
	//  ex_delayslot_dsi & !ex_delayslot_nop - DS insn in EX stage
	//  !ex_delayslot_dsi & ex_delayslot_nop - NOP insn in EX stage, 
	//       next different is DS insn, previous different was Jump/Branch
	//  !ex_delayslot_dsi & !ex_delayslot_nop - normal insn in EX stage
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018	        if (rst == `OR1200_RST_VALUE) begin
%000009			ex_delayslot_nop <=  1'b0;
%000009			ex_delayslot_dsi <=  1'b0;
		end
%000002		else if (!ex_freeze & !ex_delayslot_dsi & ex_delayslot_nop) begin
%000001			ex_delayslot_nop <=  id_void;
%000001			ex_delayslot_dsi <=  !id_void;
		end
 000022		else if (!ex_freeze & ex_delayslot_dsi & !ex_delayslot_nop) begin
 000011			ex_delayslot_nop <=  1'b0;
 000011			ex_delayslot_dsi <=  1'b0;
		end
 000308		else if (!ex_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000154			ex_delayslot_nop <=  id_void && ex_branch_taken && 
 000154					     (ex_branch_op != `OR1200_BRANCHOP_NOP) && 
 000154					     (ex_branch_op != `OR1200_BRANCHOP_RFE);
 000154		        ex_delayslot_dsi <=  !id_void && ex_branch_taken && 
 000154					     (ex_branch_op != `OR1200_BRANCHOP_NOP) && 
 000154					     (ex_branch_op != `OR1200_BRANCHOP_RFE);
		end
	end
	
	//
	// Flush pipeline
	//
	assign if_flushpipe = except_flushpipe | pc_we | extend_flush | du_flush_pipe;
	assign id_flushpipe = except_flushpipe | pc_we | extend_flush | du_flush_pipe;
	assign ex_flushpipe = except_flushpipe | pc_we | extend_flush | du_flush_pipe;
	assign wb_flushpipe = except_flushpipe | pc_we | extend_flush | du_flush_pipe;
	
	//
	// EX Sign/Zero extension of immediates
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			ex_simm <=  32'h0000_0000;
 000332		else if (!ex_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000166			ex_simm <=  id_simm;
		end
	end
	
	//
	// ID Sign/Zero extension of immediate
	//
%000002	always @(id_insn) begin
%000001		case (id_insn[31:26])     // synopsys parallel_case
	
		// l.addi
 000150		`OR1200_OR32_ADDI:
 000075			id_simm = {{16{id_insn[15]}}, id_insn[15:0]};
	
		// l.addic
%000000		`OR1200_OR32_ADDIC:
%000000			id_simm = {{16{id_insn[15]}}, id_insn[15:0]};
	
		// l.lxx (load instructions)
		`OR1200_OR32_LWZ, `OR1200_OR32_LWS,
	   `OR1200_OR32_LBZ, `OR1200_OR32_LBS,
 000450		`OR1200_OR32_LHZ, `OR1200_OR32_LHS:
 000225			id_simm = {{16{id_insn[15]}}, id_insn[15:0]};
	
		// l.muli
		`ifdef OR1200_MULT_IMPLEMENTED
%000000		`OR1200_OR32_MULI:
%000000			id_simm = {{16{id_insn[15]}}, id_insn[15:0]};
		`endif
	
		// l.maci
		`ifdef OR1200_MAC_IMPLEMENTED
		`OR1200_OR32_MACI:
			id_simm = {{16{id_insn[15]}}, id_insn[15:0]};
		`endif
	
		// l.mtspr
%000000		`OR1200_OR32_MTSPR:
%000000			id_simm = {16'b0, id_insn[25:21], id_insn[10:0]};
	
		// l.sxx (store instructions)
 000540		`OR1200_OR32_SW, `OR1200_OR32_SH, `OR1200_OR32_SB:
 000270			id_simm = {{16{id_insn[25]}}, id_insn[25:21], id_insn[10:0]};
	
		// l.xori
 000036		`OR1200_OR32_XORI:
 000018			id_simm = {{16{id_insn[15]}}, id_insn[15:0]};
	
		// l.sfxxi (SFXX with immediate)
%000000		`OR1200_OR32_SFXXI:
%000000			id_simm = {{16{id_insn[15]}}, id_insn[15:0]};
	
		// Instructions with no or zero extended immediate
 001868		default:
 000934			id_simm = {{16'b0}, id_insn[15:0]};
	
		endcase
	end
	
	//
	// ID Sign extension of branch offset
	//
	assign id_branch_addrtarget = {{4{id_insn[25]}}, id_insn[25:0]} + id_pc[31:2];
	
	//
	// EX Sign extension of branch offset
	//
	
	// pipeline ID and EX branch target address 
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			ex_branch_addrtarget <=  0;
 000332		else if (!ex_freeze) 
 000334		verilator_coverage: (next point on previous line)

 000166			ex_branch_addrtarget <=  id_branch_addrtarget;
	end
	// not pipelined
	//assign ex_branch_addrtarget = {{4{ex_insn[25]}}, ex_insn[25:0]} + ex_pc[31:2];
	
	//
	// l.maci in IF stage
	//
	`ifdef OR1200_MAC_IMPLEMENTED
	assign if_maci_op = (if_insn[31:26] == `OR1200_OR32_MACI);
	`else
	assign if_maci_op = 1'b0;
	`endif
	
	//
	// l.macrc in ID stage
	//
	`ifdef OR1200_MAC_IMPLEMENTED
	assign id_macrc_op = (id_insn[31:26] == `OR1200_OR32_MACRC) & id_insn[16];
	`else
	assign id_macrc_op = 1'b0;
	`endif
	
	//
	// l.macrc in EX stage
	//
	`ifdef OR1200_MAC_IMPLEMENTED
	always @(posedge clk or `OR1200_RST_EVENT rst) begin
		if (rst == `OR1200_RST_VALUE)
			ex_macrc_op <=  1'b0;
		else if (!ex_freeze & id_freeze | ex_flushpipe)
			ex_macrc_op <=  1'b0;
		else if (!ex_freeze)
			ex_macrc_op <=  id_macrc_op;
	end
	`else
	assign ex_macrc_op = 1'b0;
	`endif
	
	//
	// cust5_op, cust5_limm (L immediate)
	//
	assign cust5_op = ex_insn[4:0];
	assign cust5_limm = ex_insn[10:5];
	
	//
	//
	//
	assign rfe = (id_branch_op == `OR1200_BRANCHOP_RFE) | 
		     (ex_branch_op == `OR1200_BRANCHOP_RFE);
	
	   
	`ifdef verilator
	   // Function to access wb_insn (for Verilator). Have to hide this from
	   // simulator, since functions with no inputs are not allowed in IEEE
	   // 1364-2001.
%000000	   function [31:0] get_wb_insn;
	      // verilator public
%000000	      get_wb_insn = wb_insn;
	   endfunction // get_wb_insn
	
	   // Function to access id_insn (for Verilator). Have to hide this from
	   // simulator, since functions with no inputs are not allowed in IEEE
	   // 1364-2001.
%000000	   function [31:0] get_id_insn;
	      // verilator public
%000000	      get_id_insn = id_insn;
	   endfunction // get_id_insn
	
	   // Function to access ex_insn (for Verilator). Have to hide this from
	   // simulator, since functions with no inputs are not allowed in IEEE
	   // 1364-2001.
%000000	   function [31:0] get_ex_insn;
	      // verilator public
%000000	      get_ex_insn = ex_insn;
	   endfunction // get_ex_insn
	   
	`endif
	
	   
	//
	// Generation of sel_a
	//
%000002	always @(rf_addrw or id_insn or rfwb_op or wbforw_valid or wb_rfaddrw)
 000534		if ((id_insn[20:16] == rf_addrw) && rfwb_op[0])
 000267			sel_a = `OR1200_SEL_EX_FORW;
 000324		else if ((id_insn[20:16] == wb_rfaddrw) && wbforw_valid)
 001093		verilator_coverage: (next point on previous line)

 000162			sel_a = `OR1200_SEL_WB_FORW;
		else
 001093			sel_a = `OR1200_SEL_RF;
	
	//
	// Generation of sel_b
	//
%000002	always @(rf_addrw or sel_imm or id_insn or rfwb_op or wbforw_valid or 
%000001		 wb_rfaddrw)
 000444		if (sel_imm)
 000222			sel_b = `OR1200_SEL_IMM;
 000378		else if ((id_insn[15:11] == rf_addrw) && rfwb_op[0])
 000189			sel_b = `OR1200_SEL_EX_FORW;
 000306		else if ((id_insn[15:11] == wb_rfaddrw) && wbforw_valid)
 000514		verilator_coverage: (next point on previous line)

 000153			sel_b = `OR1200_SEL_WB_FORW;
		else
 000514			sel_b = `OR1200_SEL_RF;
	
	//
	// Decode of multicycle
	//
%000002	always @(id_insn) begin
%000001	  case (id_insn[31:26])		// synopsys parallel_case
	    // l.rfe
	    `OR1200_OR32_RFE,
	    // l.mfspr
%000000	    `OR1200_OR32_MFSPR:
%000000	      multicycle = `OR1200_TWO_CYCLES;	// to read from ITLB/DTLB (sync RAMs)
	    // Single cycle instructions
 003044	    default: begin
 001522	      multicycle = `OR1200_ONE_CYCLE;
	    end    
	  endcase
	end // always @ (id_insn)
	
	//
	// Encode wait_on signal
	//    
%000002	always @(id_insn) begin
%000001	   case (id_insn[31:26])		// synopsys parallel_case
 000624	     `OR1200_OR32_ALU: 
 000312	       wait_on =  ( 1'b0
	`ifdef OR1200_DIV_IMPLEMENTED
 000312	                     | (id_insn[4:0] == `OR1200_ALUOP_DIV)
 000312			     | (id_insn[4:0] == `OR1200_ALUOP_DIVU)
	`endif
	`ifdef OR1200_MULT_IMPLEMENTED
 000312			     | (id_insn[4:0] == `OR1200_ALUOP_MUL)
 000312			     | (id_insn[4:0] == `OR1200_ALUOP_MULU)
	`endif
 000312			    ) ? `OR1200_WAIT_ON_MULTMAC : `OR1200_WAIT_ON_NOTHING;
	`ifdef OR1200_MULT_IMPLEMENTED
	`ifdef OR1200_MAC_IMPLEMENTED
	     `OR1200_OR32_MACMSB,
	     `OR1200_OR32_MACI,
	`endif
%000000	     `OR1200_OR32_MULI:       
%000000		 wait_on = `OR1200_WAIT_ON_MULTMAC;
	`endif
	`ifdef OR1200_MAC_IMPLEMENTED
	     `OR1200_OR32_MACRC:
	         wait_on = id_insn[16] ? `OR1200_WAIT_ON_MULTMAC : 
			                 `OR1200_WAIT_ON_NOTHING;
	`endif		   
	`ifdef OR1200_FPU_IMPLEMENTED
	       `OR1200_OR32_FLOAT: begin
		 wait_on = id_insn[`OR1200_FPUOP_DOUBLE_BIT] ? 0 : `OR1200_WAIT_ON_FPU;
	       end
	`endif
	`ifndef OR1200_DC_WRITEHROUGH
	     // l.mtspr
%000000	     `OR1200_OR32_MTSPR: begin
%000000		wait_on = `OR1200_WAIT_ON_MTSPR;
	     end
	`endif
 002420	     default: begin
 001210		wait_on = `OR1200_WAIT_ON_NOTHING;
	     end
	   endcase // case (id_insn[31:26])
	end // always @ (id_insn)
	   
	   
	   
	   
	//
	// Register file write address
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			rf_addrw <=  5'd0;
%000000		else if (!ex_freeze & id_freeze)
%000000			rf_addrw <=  5'd00;
 000332		else if (!ex_freeze)
 000334		verilator_coverage: (next point on previous line)

 000166			case (id_insn[31:26])	// synopsys parallel_case
%000002				`OR1200_OR32_JAL, `OR1200_OR32_JALR:
%000001					rf_addrw <=  5'd09;	// link register r9
 000330				default:
 000165					rf_addrw <=  id_insn[25:21];
			endcase
	end
	
	//
	// rf_addrw in wb stage (used in forwarding logic)
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			wb_rfaddrw <=  5'd0;
 000332		else if (!wb_freeze)
 000334		verilator_coverage: (next point on previous line)

 000166			wb_rfaddrw <=  rf_addrw;
	end
	
	//
	// Instruction latch in id_insn
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			id_insn <=  {`OR1200_OR32_NOP, 26'h041_0000};
%000000	        else if (id_flushpipe)
%000000	                id_insn <=  {`OR1200_OR32_NOP, 26'h041_0000};        // NOP -> id_insn[16] must be 1
 000332		else if (!id_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000166			id_insn <=  if_insn;
	`ifdef OR1200_VERBOSE
	// synopsys translate_off
			$display("%t: id_insn <= %h", $time, if_insn);
	// synopsys translate_on
	`endif
		end
	end
	
	//
	// Instruction latch in ex_insn
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			ex_insn <=  {`OR1200_OR32_NOP, 26'h041_0000};
%000000		else if (!ex_freeze & id_freeze | ex_flushpipe)
%000000			ex_insn <=  {`OR1200_OR32_NOP, 26'h041_0000};	// NOP -> ex_insn[16] must be 1
 000332		else if (!ex_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000166			ex_insn <=  id_insn;
	`ifdef OR1200_VERBOSE
	// synopsys translate_off
			$display("%t: ex_insn <= %h", $time, id_insn);
	// synopsys translate_on
	`endif
		end
	end
	   
	//
	// Instruction latch in wb_insn
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			wb_insn <=  {`OR1200_OR32_NOP, 26'h041_0000};
		// wb_insn should not be changed by exceptions due to correct 
		// recording of display_arch_state in the or1200_monitor! 
		// wb_insn changed by exception is not used elsewhere! 
 000332		else if (!wb_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000166			wb_insn <=  ex_insn;
		end
	end
	
	//
	// Decode of sel_imm
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			sel_imm <=  1'b0;
 000332		else if (!id_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000166		  case (if_insn[31:26])		// synopsys parallel_case
	
		    // j.jalr
%000000		    `OR1200_OR32_JALR:
%000000		      sel_imm <=  1'b0;
		    
		    // l.jr
%000002		    `OR1200_OR32_JR:
%000001		      sel_imm <=  1'b0;
		    
		    // l.rfe
%000000		    `OR1200_OR32_RFE:
%000000		      sel_imm <=  1'b0;
		    
		    // l.mfspr
%000000		    `OR1200_OR32_MFSPR:
%000000		      sel_imm <=  1'b0;
		    
		    // l.mtspr
%000000		    `OR1200_OR32_MTSPR:
%000000		      sel_imm <=  1'b0;
		    
		    // l.sys, l.brk and all three sync insns
%000000		    `OR1200_OR32_XSYNC:
%000000		      sel_imm <=  1'b0;
		    
		    // l.mac/l.msb
	`ifdef OR1200_MAC_IMPLEMENTED
		    `OR1200_OR32_MACMSB:
		      sel_imm <=  1'b0;
	`endif
	
		    // l.sw
 000052		    `OR1200_OR32_SW:
 000026		      sel_imm <=  1'b0;
		    
		    // l.sb
%000004		    `OR1200_OR32_SB:
%000002		      sel_imm <=  1'b0;
		    
		    // l.sh
%000004		    `OR1200_OR32_SH:
%000002		      sel_imm <=  1'b0;
		    
		    // ALU instructions except the one with immediate
 000064		    `OR1200_OR32_ALU:
 000032		      sel_imm <=  1'b0;
		    
		    // SFXX instructions
%000014		    `OR1200_OR32_SFXX:
%000007		      sel_imm <=  1'b0;
	
	`ifdef OR1200_IMPL_ALU_CUST5
		    // l.cust5 instructions
		    `OR1200_OR32_CUST5:
		      sel_imm <=  1'b0;
	`endif
	`ifdef OR1200_FPU_IMPLEMENTED
		    // FPU instructions
		    `OR1200_OR32_FLOAT:
		      sel_imm <=  1'b0;
	`endif
		    // l.nop
 000038		    `OR1200_OR32_NOP:
 000019		      sel_imm <=  1'b0;
	
		    // All instructions with immediates
 000154		    default: begin
 000077		      sel_imm <=  1'b1;
		    end
		    
		  endcase
		  
		end
	end
	
	//
	// Decode of except_illegal
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			except_illegal <=  1'b0;
%000000		else if (!ex_freeze & id_freeze | ex_flushpipe)
%000000			except_illegal <=  1'b0;
 000332		else if (!ex_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000166			case (id_insn[31:26])		// synopsys parallel_case
	
			`OR1200_OR32_J,
			`OR1200_OR32_JAL,
			`OR1200_OR32_JALR,
			`OR1200_OR32_JR,
			`OR1200_OR32_BNF,
			`OR1200_OR32_BF,
			`OR1200_OR32_RFE,
			`OR1200_OR32_MOVHI,
			`OR1200_OR32_MFSPR,
			`OR1200_OR32_XSYNC,
	`ifdef OR1200_MAC_IMPLEMENTED
			`OR1200_OR32_MACI,
	`endif
			`OR1200_OR32_LWZ,
			`OR1200_OR32_LWS,
			`OR1200_OR32_LBZ,
			`OR1200_OR32_LBS,
			`OR1200_OR32_LHZ,
			`OR1200_OR32_LHS,
			`OR1200_OR32_ADDI,
			`OR1200_OR32_ADDIC,
			`OR1200_OR32_ANDI,
			`OR1200_OR32_ORI,
			`OR1200_OR32_XORI,
	`ifdef OR1200_MULT_IMPLEMENTED
			`OR1200_OR32_MULI,
	`endif
	`ifdef OR1200_IMPL_ALU_ROTATE		  
			`OR1200_OR32_SH_ROTI,
	`endif
			`OR1200_OR32_SFXXI,
			`OR1200_OR32_MTSPR,
	`ifdef OR1200_MAC_IMPLEMENTED
			`OR1200_OR32_MACMSB,
	`endif
			`OR1200_OR32_SW,
			`OR1200_OR32_SB,
			`OR1200_OR32_SH,
			`OR1200_OR32_SFXX,
	`ifdef OR1200_IMPL_ALU_CUST5
			`OR1200_OR32_CUST5,
	`endif
 000268		`OR1200_OR32_NOP:
 000134			except_illegal <=  1'b0;
	`ifdef OR1200_FPU_IMPLEMENTED
		    `OR1200_OR32_FLOAT:
	                // Check it's not a double precision instruction
	                except_illegal <=  id_insn[`OR1200_FPUOP_DOUBLE_BIT];
	`endif	      
	
 000064		`OR1200_OR32_ALU:
 000032			except_illegal <=  1'b0 
	
	`ifdef OR1200_MULT_IMPLEMENTED
	`ifdef OR1200_DIV_IMPLEMENTED
	`else 
			| (id_insn[4:0] == `OR1200_ALUOP_DIV)
			| (id_insn[4:0] == `OR1200_ALUOP_DIVU)
	`endif
	`else
			| (id_insn[4:0] == `OR1200_ALUOP_DIV)
			| (id_insn[4:0] == `OR1200_ALUOP_DIVU)
			| (id_insn[4:0] == `OR1200_ALUOP_MUL)
	`endif
	
	`ifdef OR1200_IMPL_ADDC
	`else
			| (id_insn[4:0] == `OR1200_ALUOP_ADDC)
	`endif
	
	`ifdef OR1200_IMPL_ALU_FFL1
	`else
			| (id_insn[4:0] == `OR1200_ALUOP_FFL1)
	`endif
	
	`ifdef OR1200_IMPL_ALU_ROTATE
	`else
 000032			| ((id_insn[4:0] == `OR1200_ALUOP_SHROT) &
 000032			   (id_insn[9:6] == `OR1200_SHROTOP_ROR))
	`endif
	
	`ifdef OR1200_IMPL_SUB
	`else
			| (id_insn[4:0] == `OR1200_ALUOP_SUB)
	`endif
	`ifdef OR1200_IMPL_ALU_EXT
	`else
			| (id_insn[4:0] == `OR1200_ALUOP_EXTHB)
			| (id_insn[4:0] == `OR1200_ALUOP_EXTW)
	`endif
			;
	
			// Illegal and OR1200 unsupported instructions
%000000		default:
%000000			except_illegal <=  1'b1;
	
		endcase
		end // if (!ex_freeze)
	end
	   
	
	//
	// Decode of alu_op
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			alu_op <=  `OR1200_ALUOP_NOP;
%000000		else if (!ex_freeze & id_freeze | ex_flushpipe)
%000000			alu_op <=  `OR1200_ALUOP_NOP;
 000332		else if (!ex_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000166		  case (id_insn[31:26])		// synopsys parallel_case
		    
		    // l.movhi
%000006		    `OR1200_OR32_MOVHI:
%000003		      alu_op <=  `OR1200_ALUOP_MOVHI;
		    
		    // l.addi
 000022		    `OR1200_OR32_ADDI:
 000011		      alu_op <=  `OR1200_ALUOP_ADD;
		    
		    // l.addic
%000000		    `OR1200_OR32_ADDIC:
%000000		      alu_op <=  `OR1200_ALUOP_ADDC;
		    
		    // l.andi
%000006		    `OR1200_OR32_ANDI:
%000003		      alu_op <=  `OR1200_ALUOP_AND;
		    
		    // l.ori
 000038		    `OR1200_OR32_ORI:
 000019		      alu_op <=  `OR1200_ALUOP_OR;
		    
		    // l.xori
%000004		    `OR1200_OR32_XORI:
%000002		      alu_op <=  `OR1200_ALUOP_XOR;
		    
		    // l.muli
	`ifdef OR1200_MULT_IMPLEMENTED
%000000		    `OR1200_OR32_MULI:
%000000		      alu_op <=  `OR1200_ALUOP_MUL;
	`endif
	`ifdef OR1200_IMPL_ALU_ROTATE	    
		    // Shift and rotate insns with immediate
		    `OR1200_OR32_SH_ROTI:
		      alu_op <=  `OR1200_ALUOP_SHROT;
	`endif  
		    // SFXX insns with immediate
%000000		    `OR1200_OR32_SFXXI:
%000000		      alu_op <=  `OR1200_ALUOP_COMP;
		    
		    // ALU instructions except the one with immediate
 000064		    `OR1200_OR32_ALU:
 000032		      alu_op <=  {1'b0,id_insn[3:0]};
		    
		    // SFXX instructions
%000014		    `OR1200_OR32_SFXX:
%000007		      alu_op <=  `OR1200_ALUOP_COMP;
	`ifdef OR1200_IMPL_ALU_CUST5	    
		    // l.cust5
		    `OR1200_OR32_CUST5:
		      alu_op <=  `OR1200_ALUOP_CUST5;
	`endif	    
		    // Default
 000178		    default: begin
 000089		      alu_op <=  `OR1200_ALUOP_NOP;
		    end
		      
		  endcase
		  
		end
	end
	
	
	//
	// Decode of second ALU operation field [9:6]
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			alu_op2 <=  0;
%000000		else if (!ex_freeze & id_freeze | ex_flushpipe)
%000000		        alu_op2 <= 0;
 000332	   	else if (!ex_freeze) begin
 000334	   	verilator_coverage: (next point on previous line)

 000166			alu_op2 <=  id_insn[`OR1200_ALUOP2_POS];
		end
	end
	
	//
	// Decode of spr_read, spr_write
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE) begin
%000009			spr_read <=  1'b0;
%000009			spr_write <=  1'b0;
		end
%000000		else if (!ex_freeze & id_freeze | ex_flushpipe) begin
%000000			spr_read <=  1'b0;
%000000			spr_write <=  1'b0;
		end
 000332		else if (!ex_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000166			case (id_insn[31:26])     // synopsys parallel_case
	
			// l.mfspr
%000000			`OR1200_OR32_MFSPR: begin
%000000				spr_read <=  1'b1;
%000000				spr_write <=  1'b0;
			end
	
			// l.mtspr
%000000			`OR1200_OR32_MTSPR: begin
%000000				spr_read <=  1'b0;
%000000				spr_write <=  1'b1;
			end
	
			// Default
 000332			default: begin
 000166				spr_read <=  1'b0;
 000166				spr_write <=  1'b0;
			end
	
			endcase
		end
	end
	
	//
	// Decode of mac_op
	//
	`ifdef OR1200_MAC_IMPLEMENTED
	always @(id_insn) begin
		case (id_insn[31:26])		// synopsys parallel_case
	
		// l.maci
		`OR1200_OR32_MACI:
			id_mac_op =  `OR1200_MACOP_MAC;
	
		// l.mac, l.msb
		`OR1200_OR32_MACMSB:
			id_mac_op =  id_insn[2:0];
	
		// Illegal and OR1200 unsupported instructions
		default:
			id_mac_op =  `OR1200_MACOP_NOP;
	
		endcase
	end
	
	always @(posedge clk or `OR1200_RST_EVENT rst) begin
		if (rst == `OR1200_RST_VALUE)
			ex_mac_op <=  `OR1200_MACOP_NOP;
		else if (!ex_freeze & id_freeze | ex_flushpipe)
			ex_mac_op <=  `OR1200_MACOP_NOP;
		else if (!ex_freeze)
			ex_mac_op <=  id_mac_op;
	end
	
	assign mac_op = abort_mvspr ? `OR1200_MACOP_NOP : ex_mac_op;
	`else
	assign id_mac_op = `OR1200_MACOP_NOP;
	assign mac_op = `OR1200_MACOP_NOP;
	`endif
	
	
	//
	// Decode of rfwb_op
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			rfwb_op <=  `OR1200_RFWBOP_NOP;
%000000		else  if (!ex_freeze & id_freeze | ex_flushpipe)
%000000			rfwb_op <=  `OR1200_RFWBOP_NOP;
 000332		else  if (!ex_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000166			case (id_insn[31:26])		// synopsys parallel_case
	
			// j.jal
%000002			`OR1200_OR32_JAL:
%000001				rfwb_op <=  {`OR1200_RFWBOP_LR, 1'b1};
			  
			// j.jalr
%000000			`OR1200_OR32_JALR:
%000000				rfwb_op <=  {`OR1200_RFWBOP_LR, 1'b1};
			  
			// l.movhi
%000006			`OR1200_OR32_MOVHI:
%000003				rfwb_op <=  {`OR1200_RFWBOP_ALU, 1'b1};
			  
			// l.mfspr
%000000			`OR1200_OR32_MFSPR:
%000000				rfwb_op <=  {`OR1200_RFWBOP_SPRS, 1'b1};
			  
			// l.lwz
 000042			`OR1200_OR32_LWZ:
 000021				rfwb_op <=  {`OR1200_RFWBOP_LSU, 1'b1};
	
			// l.lws
%000000			`OR1200_OR32_LWS:
%000000				rfwb_op <=  {`OR1200_RFWBOP_LSU, 1'b1};
	
			// l.lbz
%000004			`OR1200_OR32_LBZ:
%000002				rfwb_op <=  {`OR1200_RFWBOP_LSU, 1'b1};
			  
			// l.lbs
%000000			`OR1200_OR32_LBS:
%000000				rfwb_op <=  {`OR1200_RFWBOP_LSU, 1'b1};
			  
			// l.lhz
%000004			`OR1200_OR32_LHZ:
%000002				rfwb_op <=  {`OR1200_RFWBOP_LSU, 1'b1};
			  
			// l.lhs
%000000			`OR1200_OR32_LHS:
%000000				rfwb_op <=  {`OR1200_RFWBOP_LSU, 1'b1};
			  
			// l.addi
 000022			`OR1200_OR32_ADDI:
 000011				rfwb_op <=  {`OR1200_RFWBOP_ALU, 1'b1};
			  
			// l.addic
%000000			`OR1200_OR32_ADDIC:
%000000				rfwb_op <=  {`OR1200_RFWBOP_ALU, 1'b1};
			  
			// l.andi
%000006			`OR1200_OR32_ANDI:
%000003				rfwb_op <=  {`OR1200_RFWBOP_ALU, 1'b1};
			  
			// l.ori
 000038			`OR1200_OR32_ORI:
 000019				rfwb_op <=  {`OR1200_RFWBOP_ALU, 1'b1};
			  
			// l.xori
%000004			`OR1200_OR32_XORI:
%000002				rfwb_op <=  {`OR1200_RFWBOP_ALU, 1'b1};
			  
			// l.muli
	`ifdef OR1200_MULT_IMPLEMENTED
%000000			`OR1200_OR32_MULI:
%000000				rfwb_op <=  {`OR1200_RFWBOP_ALU, 1'b1};
	`endif
			  
			// Shift and rotate insns with immediate
	`ifdef OR1200_IMPL_ALU_ROTATE
			`OR1200_OR32_SH_ROTI:
				rfwb_op <=  {`OR1200_RFWBOP_ALU, 1'b1};
	`endif
			// ALU instructions except the one with immediate
 000064			`OR1200_OR32_ALU:
 000032				rfwb_op <=  {`OR1200_RFWBOP_ALU, 1'b1};
	
	`ifdef OR1200_ALU_IMPL_CUST5
			// l.cust5 instructions
			`OR1200_OR32_CUST5:
				rfwb_op <=  {`OR1200_RFWBOP_ALU, 1'b1};
	`endif
	`ifdef OR1200_FPU_IMPLEMENTED
			  // FPU instructions, lf.XXX.s, except sfxx
			  `OR1200_OR32_FLOAT:
			    rfwb_op <=  {`OR1200_RFWBOP_FPU,!id_insn[3]};
	`endif
			// Instructions w/o register-file write-back
 000140			default: 
 000070				rfwb_op <=  `OR1200_RFWBOP_NOP;
	
	
			endcase
		end
	end
	
	//
	// Decode of id_branch_op
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			id_branch_op <=  `OR1200_BRANCHOP_NOP;
%000000		else if (id_flushpipe)
%000000			id_branch_op <=  `OR1200_BRANCHOP_NOP;
 000332		else if (!id_freeze) begin
 000334		verilator_coverage: (next point on previous line)

 000166			case (if_insn[31:26])		// synopsys parallel_case
	
			// l.j
%000012			`OR1200_OR32_J:
%000006				id_branch_op <=  `OR1200_BRANCHOP_J;
			  
			// j.jal
%000002			`OR1200_OR32_JAL:
%000001				id_branch_op <=  `OR1200_BRANCHOP_J;
			  
			// j.jalr
%000000			`OR1200_OR32_JALR:
%000000				id_branch_op <=  `OR1200_BRANCHOP_JR;
			  
			// l.jr
%000002			`OR1200_OR32_JR:
%000001				id_branch_op <=  `OR1200_BRANCHOP_JR;
			  
			// l.bnf
%000000			`OR1200_OR32_BNF:
%000000				id_branch_op <=  `OR1200_BRANCHOP_BNF;
			  
			// l.bf
%000014			`OR1200_OR32_BF:
%000007				id_branch_op <=  `OR1200_BRANCHOP_BF;
			  
			// l.rfe
%000000			`OR1200_OR32_RFE:
%000000				id_branch_op <=  `OR1200_BRANCHOP_RFE;
			  
			// Non branch instructions
 000302			default:
 000151				id_branch_op <=  `OR1200_BRANCHOP_NOP;
	
			endcase
		end
	end
	
	//
	// Generation of ex_branch_op
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst)
%000018		if (rst == `OR1200_RST_VALUE)
%000009			ex_branch_op <=  `OR1200_BRANCHOP_NOP;
%000000		else if (!ex_freeze & id_freeze | ex_flushpipe)
%000000			ex_branch_op <=  `OR1200_BRANCHOP_NOP;		
 000332		else if (!ex_freeze)
 000334		verilator_coverage: (next point on previous line)

 000166			ex_branch_op <=  id_branch_op;
	
	//
	// Decode of id_lsu_op
	//
%000002	always @(id_insn) begin
%000001		case (id_insn[31:26])		// synopsys parallel_case
	
		// l.lwz
 000378		`OR1200_OR32_LWZ:
 000189			id_lsu_op =  `OR1200_LSUOP_LWZ;
	
		// l.lws
%000000		`OR1200_OR32_LWS:
%000000			id_lsu_op =  `OR1200_LSUOP_LWS;
	
		// l.lbz
 000036		`OR1200_OR32_LBZ:
 000018			id_lsu_op =  `OR1200_LSUOP_LBZ;
	
		// l.lbs
%000000		`OR1200_OR32_LBS:
%000000			id_lsu_op =  `OR1200_LSUOP_LBS;
	
		// l.lhz
 000036		`OR1200_OR32_LHZ:
 000018			id_lsu_op =  `OR1200_LSUOP_LHZ;
	
		// l.lhs
%000000		`OR1200_OR32_LHS:
%000000			id_lsu_op =  `OR1200_LSUOP_LHS;
	
		// l.sw
 000468		`OR1200_OR32_SW:
 000234			id_lsu_op =  `OR1200_LSUOP_SW;
	
		// l.sb
 000036		`OR1200_OR32_SB:
 000018			id_lsu_op =  `OR1200_LSUOP_SB;
	
		// l.sh
 000036		`OR1200_OR32_SH:
 000018			id_lsu_op =  `OR1200_LSUOP_SH;
	
		// Non load/store instructions
 002054		default:
 001027			id_lsu_op =  `OR1200_LSUOP_NOP;
	
		endcase
	end
	
	//
	// Decode of comp_op
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE) begin
%000009			comp_op <=  4'd0;
%000000		end else if (!ex_freeze & id_freeze | ex_flushpipe)
%000000			comp_op <=  4'd0;
 000332		else if (!ex_freeze)
 000334		verilator_coverage: (next point on previous line)

 000166			comp_op <=  id_insn[24:21];
	end
	
	`ifdef OR1200_FPU_IMPLEMENTED
	//
	// Decode of FPU ops
	//
	   assign fpu_op = {(id_insn[31:26] == `OR1200_OR32_FLOAT), 
			    id_insn[`OR1200_FPUOP_WIDTH-2:0]};
	`else
	   assign fpu_op = {`OR1200_FPUOP_WIDTH{1'b0}};
	`endif
	
	   
	//
	// Decode of l.sys
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			sig_syscall <=  1'b0;
%000000		else if (!ex_freeze & id_freeze | ex_flushpipe)
%000000			sig_syscall <=  1'b0;
 000332		else if (!ex_freeze) begin
 000334		verilator_coverage: (next point on previous line)

	`ifdef OR1200_VERBOSE
	// synopsys translate_off
			if (id_insn[31:23] == {`OR1200_OR32_XSYNC, 3'b000})
				$display("Generating sig_syscall");
	// synopsys translate_on
	`endif
 000166			sig_syscall <=  (id_insn[31:23] == {`OR1200_OR32_XSYNC, 3'b000});
		end
	end
	
	//
	// Decode of l.trap
	//
 001018	always @(posedge clk or `OR1200_RST_EVENT rst) begin
%000018		if (rst == `OR1200_RST_VALUE)
%000009			sig_trap <=  1'b0;
%000000		else if (!ex_freeze & id_freeze | ex_flushpipe)
%000000			sig_trap <=  1'b0;
 000332		else if (!ex_freeze) begin
 000334		verilator_coverage: (next point on previous line)

	`ifdef OR1200_VERBOSE
	// synopsys translate_off
			if (id_insn[31:23] == {`OR1200_OR32_XSYNC, 3'b010})
				$display("Generating sig_trap");
	// synopsys translate_on
	`endif
 000166			sig_trap <=  (id_insn[31:23] == {`OR1200_OR32_XSYNC, 3'b010})
 000166				| du_hwbkpt;
		end
	end
	
	// Decode destination register address for data cache to check if store ops
	// are being done from the stack register (r1) or frame pointer register (r2)
	`ifdef OR1200_DC_NOSTACKWRITETHROUGH   
	always @(posedge clk or `OR1200_RST_EVENT rst) begin
	   if (rst == `OR1200_RST_VALUE)
	     dc_no_writethrough <= 0;
	   else if (!ex_freeze)
	     dc_no_writethrough <= (id_insn[20:16] == 5'd1) | (id_insn[20:16] == 5'd2);
	end
	`else
	   
	   assign dc_no_writethrough = 0;
	  
	`endif      
	   
	endmodule
	
