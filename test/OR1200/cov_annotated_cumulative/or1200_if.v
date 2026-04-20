	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's instruction fetch                                  ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://www.opencores.org/project,or1k                       ////
	////                                                              ////
	////  Description                                                 ////
	////  PC, instruction fetch, interface to IC.                     ////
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
	// $Log: or1200_if.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// Major update: 
	// Structure reordered and bugs fixed. 
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	module or1200_if(
		// Clock and reset
		clk, rst,
	
		// External i/f to IC
		icpu_dat_i, icpu_ack_i, icpu_err_i, icpu_adr_i, icpu_tag_i,
	
		// Internal i/f
		if_freeze, if_insn, if_pc, if_flushpipe, saving_if_insn, 
		if_stall, no_more_dslot, genpc_refetch, rfe,
		except_itlbmiss, except_immufault, except_ibuserr
	);
	
	//
	// I/O
	//
	
	//
	// Clock and reset
	//
 013060	input				clk;
%000006	input				rst;
	
	//
	// External i/f to IC
	//
 020498	input	[31:0]			icpu_dat_i;
 004330	input				icpu_ack_i;
%000000	input				icpu_err_i;
 004648	input	[31:0]			icpu_adr_i;
%000000	input	[3:0]			icpu_tag_i;
	
	//
	// Internal i/f
	//
 004332	input				if_freeze;
 040180	output	[31:0]			if_insn;
 004250	output	[31:0]			if_pc;
%000000	input				if_flushpipe;
 000062	output				saving_if_insn;
 004330	output				if_stall;
 000396	input				no_more_dslot;
%000000	output				genpc_refetch;
%000000	input				rfe;
%000000	output				except_itlbmiss;
%000000	output				except_immufault;
%000000	output				except_ibuserr;
	
	//
	// Internal wires and regs
	//
 000062	wire			save_insn;
%000000	wire			if_bypass;
%000000	reg			if_bypass_reg;
 000828	reg	[31:0]		insn_saved;
 003884	reg	[31:0]		addr_saved;
%000000	reg	[2:0]		err_saved;
 000062	reg			saved;
	
	assign save_insn = (icpu_ack_i | icpu_err_i) & if_freeze & !saved;
	assign saving_if_insn = !if_flushpipe & save_insn;
	
	//
	// IF bypass 
	//
	assign if_bypass = icpu_adr_i[0] ? 1'b0 : if_bypass_reg | if_flushpipe;
	
 013060	always @(posedge clk or `OR1200_RST_EVENT rst)
 000060		if (rst == `OR1200_RST_VALUE)
 006500		verilator_coverage: (next point on previous line)

 000030			if_bypass_reg <=  1'b0;
		else
 006500			if_bypass_reg <=  if_bypass;
	
	//
	// IF stage insn
	//
	assign if_insn = no_more_dslot | rfe | if_bypass ? {`OR1200_OR32_NOP, 26'h041_0000} : saved ? insn_saved : icpu_ack_i ? icpu_dat_i : {`OR1200_OR32_NOP, 26'h061_0000};
	assign if_pc = saved ? addr_saved : {icpu_adr_i[31:2], 2'h0};
	assign if_stall = !icpu_err_i & !icpu_ack_i & !saved;
	assign genpc_refetch = saved & icpu_ack_i;
	assign except_itlbmiss = no_more_dslot ? 1'b0 : saved ? err_saved[0] : icpu_err_i & (icpu_tag_i == `OR1200_ITAG_TE);
	assign except_immufault = no_more_dslot ? 1'b0 : saved ? err_saved[1] : icpu_err_i & (icpu_tag_i == `OR1200_ITAG_PE);
	assign except_ibuserr = no_more_dslot ? 1'b0 : saved ? err_saved[2] : icpu_err_i & (icpu_tag_i == `OR1200_ITAG_BE);
	
	//
	// Flag for saved insn/address
	//
 013060	always @(posedge clk or `OR1200_RST_EVENT rst)
 000060		if (rst == `OR1200_RST_VALUE)
 000030			saved <=  1'b0;
%000000		else if (if_flushpipe)
%000000			saved <=  1'b0;
 000062		else if (save_insn)
 000031			saved <=  1'b1;
 004330		else if (!if_freeze)
 004304		verilator_coverage: (next point on previous line)

 002165			saved <=  1'b0;
	
	//
	// Store fetched instruction
	//
 013060	always @(posedge clk or `OR1200_RST_EVENT rst)
 000060		if (rst == `OR1200_RST_VALUE)
 000030			insn_saved <=  {`OR1200_OR32_NOP, 26'h041_0000};
%000000		else if (if_flushpipe)
%000000			insn_saved <=  {`OR1200_OR32_NOP, 26'h041_0000};
 000062		else if (save_insn)
 000031			insn_saved <=  icpu_err_i ? {`OR1200_OR32_NOP, 26'h041_0000} : icpu_dat_i;
 004330		else if (!if_freeze)
 004304		verilator_coverage: (next point on previous line)

 002165			insn_saved <=  {`OR1200_OR32_NOP, 26'h041_0000};
	
	//
	// Store fetched instruction's address
	//
 013060	always @(posedge clk or `OR1200_RST_EVENT rst)
 000060		if (rst == `OR1200_RST_VALUE)
 000030			addr_saved <=  32'h00000000;
%000000		else if (if_flushpipe)
%000000			addr_saved <=  32'h00000000;
 000062		else if (save_insn)
 000031			addr_saved <=  {icpu_adr_i[31:2], 2'b00};
 004330		else if (!if_freeze)
 004304		verilator_coverage: (next point on previous line)

 002165			addr_saved <=  {icpu_adr_i[31:2], 2'b00};
	
	//
	// Store fetched instruction's error tags 
	//
 013060	always @(posedge clk or `OR1200_RST_EVENT rst)
 000060		if (rst == `OR1200_RST_VALUE)
 000030			err_saved <=  3'b000;
%000000		else if (if_flushpipe)
%000000			err_saved <=  3'b000;
 000062		else if (save_insn) begin
 000031			err_saved[0] <=  icpu_err_i & (icpu_tag_i == `OR1200_ITAG_TE);
 000031			err_saved[1] <=  icpu_err_i & (icpu_tag_i == `OR1200_ITAG_PE);
 000031			err_saved[2] <=  icpu_err_i & (icpu_tag_i == `OR1200_ITAG_BE);
		end
 004330		else if (!if_freeze)
 004304		verilator_coverage: (next point on previous line)

 002165			err_saved <=  3'b000;
	
	
	endmodule
	
