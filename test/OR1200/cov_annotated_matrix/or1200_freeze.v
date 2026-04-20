	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's Freeze logic                                       ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://www.opencores.org/project,or1k                       ////
	////                                                              ////
	////  Description                                                 ////
	////  Generates all freezes and stalls inside RISC                ////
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
	// $Log: or1200_freeze.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// Minor update: 
	// Bugs fixed. 
	//
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	`define OR1200_NO_FREEZE	3'd0
	`define OR1200_FREEZE_BYDC	3'd1
	`define OR1200_FREEZE_BYMULTICYCLE	3'd2
	`define OR1200_WAIT_LSU_TO_FINISH	3'd3
	`define OR1200_WAIT_IC			3'd4
	
	//
	// Freeze logic (stalls CPU pipeline, ifetcher etc.)
	//
	module or1200_freeze
	  (
	   // Clock and reset
	   clk, rst,
	   
	   // Internal i/f
	   multicycle, wait_on, flushpipe, extend_flush, lsu_stall, if_stall,
	   lsu_unstall, du_stall, mac_stall, 
	   force_dslot_fetch, abort_ex,
	   genpc_freeze, if_freeze, id_freeze, ex_freeze, wb_freeze, saving_if_insn,
	   fpu_done, mtspr_done,
	   icpu_ack_i, icpu_err_i
	   );
	
	//
	// I/O
	//
 008020	input				clk;
%000002	input				rst;
%000000	input	[`OR1200_MULTICYCLE_WIDTH-1:0]	multicycle;
 000054	input   [`OR1200_WAIT_ON_WIDTH-1:0] 	wait_on;   
%000000	input				flushpipe;
%000000	input				extend_flush;
 000480	input				lsu_stall;
 002667	input				if_stall;
 000480	input				lsu_unstall;
%000000	input				force_dslot_fetch;
%000000	input				abort_ex;
%000000	input				du_stall;
 000054	input				mac_stall;
%000000	output				genpc_freeze;
 002667	output				if_freeze;
 002667	output				id_freeze;
 002667	output				ex_freeze;
 002667	output				wb_freeze;
 000054	input                           saving_if_insn;
%000000	input   			fpu_done;
%000000	input   			mtspr_done;   
 002667	input				icpu_ack_i;
%000000	input				icpu_err_i;
	
	//
	// Internal wires and regs
	//
%000000	wire				multicycle_freeze;
%000000	reg	[`OR1200_MULTICYCLE_WIDTH-1:0]	multicycle_cnt;
%000000	reg				flushpipe_r;
 000054	reg [`OR1200_WAIT_ON_WIDTH-1:0]	waiting_on;
	   
	//
	// Pipeline freeze
	//
	// Rules how to create freeze signals:
	// 1. Not overwriting pipeline stages:
	// Freeze signals at the beginning of pipeline (such as if_freeze) can be 
	// asserted more often than freeze signals at the of pipeline (such as 
	// wb_freeze). In other words, wb_freeze must never be asserted when ex_freeze 
	// is not. ex_freeze must never be asserted when id_freeze is not etc.
	//
	// 2. Inserting NOPs in the middle of pipeline only if supported:
	// At this time, only ex_freeze (and wb_freeze) can be deassrted when id_freeze
	// (and if_freeze) are asserted.
	// This way NOP is asserted from stage ID into EX stage.
	//
	
	assign genpc_freeze = (du_stall & !saving_if_insn) | flushpipe_r;
	assign if_freeze = id_freeze | extend_flush;
	
	assign id_freeze = (lsu_stall | (~lsu_unstall & if_stall) | multicycle_freeze 
			    | (|waiting_on) | force_dslot_fetch) | du_stall;
	assign ex_freeze = wb_freeze;
	
	assign wb_freeze = (lsu_stall | (~lsu_unstall & if_stall) | multicycle_freeze 
			    | (|waiting_on)) | du_stall | abort_ex;
	
	//
	// registered flushpipe
	//
 008020	always @(posedge clk or `OR1200_RST_EVENT rst)
 000020		if (rst == `OR1200_RST_VALUE)
 000010			flushpipe_r <=  1'b0;
 002666		else if (icpu_ack_i | icpu_err_i)
	//	else if (!if_stall)
 001333			flushpipe_r <=  flushpipe;
 005334		else if (!flushpipe)
%000000		verilator_coverage: (next point on previous line)

 002667			flushpipe_r <=  1'b0;
			
	//
	// Multicycle freeze
	//
	assign multicycle_freeze = |multicycle_cnt;
	
	//
	// Multicycle counter
	//
 008020	always @(posedge clk or `OR1200_RST_EVENT rst)
 000020		if (rst == `OR1200_RST_VALUE)
 000010			multicycle_cnt <=  `OR1200_MULTICYCLE_WIDTH'd0;
%000000		else if (|multicycle_cnt)
%000000			multicycle_cnt <=  multicycle_cnt - `OR1200_MULTICYCLE_WIDTH'd1;
%000000		else if (|multicycle & !ex_freeze)
 004000		verilator_coverage: (next point on previous line)

%000000			multicycle_cnt <=  multicycle;
	
	
	//
	// Waiting on generation
	//
 008020	always @(posedge clk or `OR1200_RST_EVENT rst)
 000020	  if (rst == `OR1200_RST_VALUE)
 000010	    waiting_on <= 0;
 000054	  else if ((waiting_on == `OR1200_WAIT_ON_MULTMAC) & !mac_stall)
 000027	    waiting_on <= 0;   
%000000	  else if ((waiting_on == `OR1200_WAIT_ON_FPU) & fpu_done)
%000000	    waiting_on <= 0;
%000000	  else if ((waiting_on == `OR1200_WAIT_ON_MTSPR) & mtspr_done)
%000000	    waiting_on <= 0;
 002666	  else if (!ex_freeze)
 002640	  verilator_coverage: (next point on previous line)

 001333	    waiting_on <= wait_on;
	   
		   
	endmodule
	
