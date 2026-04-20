	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's register file read operands mux                    ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://www.opencores.org/project,or1k                       ////
	////                                                              ////
	////  Description                                                 ////
	////  Mux for two register file read operands.                    ////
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
	// $Log: or1200_operandmuxes.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// Minor update: 
	// Bugs fixed. 
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	module or1200_operandmuxes(
		// Clock and reset
		clk, rst,
	
		// Internal i/f
		id_freeze, ex_freeze, rf_dataa, rf_datab, ex_forw, wb_forw,
		simm, sel_a, sel_b, operand_a, operand_b, muxed_a, muxed_b
	);
	
	parameter width = `OR1200_OPERAND_WIDTH;
	
	//
	// I/O
	//
 008020	input				clk;
%000002	input				rst;
 002667	input				id_freeze;
 002667	input				ex_freeze;
 005407	input	[width-1:0]		rf_dataa;
 002789	input	[width-1:0]		rf_datab;
 007394	input	[width-1:0]		ex_forw;
 007056	input	[width-1:0]		wb_forw;
 006970	input	[width-1:0]		simm;
 000686	input	[`OR1200_SEL_WIDTH-1:0]	sel_a;
 001187	input	[`OR1200_SEL_WIDTH-1:0]	sel_b;
 005347	output	[width-1:0]		operand_a;
 006997	output	[width-1:0]		operand_b;
 005375	output	[width-1:0]		muxed_a;
 007058	output	[width-1:0]		muxed_b;
	
	//
	// Internal wires and regs
	//
	reg	[width-1:0]		operand_a;
	reg	[width-1:0]		operand_b;
	reg	[width-1:0]		muxed_a;
	reg	[width-1:0]		muxed_b;
%000000	reg				saved_a;
%000000	reg				saved_b;
	
	//
	// Operand A register
	//
 008020	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020		if (rst == `OR1200_RST_VALUE) begin
 000010			operand_a <=  32'd0;
 000010			saved_a <=  1'b0;
%000000		end else if (!ex_freeze && id_freeze && !saved_a) begin
%000000			operand_a <=  muxed_a;
%000000			saved_a <=  1'b1;
 002666		end else if (!ex_freeze && !saved_a) begin
 001333			operand_a <=  muxed_a;
%000000		end else if (!ex_freeze && !id_freeze)
 002667		verilator_coverage: (next point on previous line)

%000000			saved_a <=  1'b0;
	end
	
	//
	// Operand B register
	//
 008020	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020		if (rst == `OR1200_RST_VALUE) begin
 000010			operand_b <=  32'd0;
 000010			saved_b <=  1'b0;
%000000		end else if (!ex_freeze && id_freeze && !saved_b) begin
%000000			operand_b <=  muxed_b;
%000000			saved_b <=  1'b1;
 002666		end else if (!ex_freeze && !saved_b) begin
 001333			operand_b <=  muxed_b;
%000000		end else if (!ex_freeze && !id_freeze)
 002667		verilator_coverage: (next point on previous line)

%000000			saved_b <=  1'b0;
	end
	
	//
	// Forwarding logic for operand A register
	//
%000000	always @(ex_forw or wb_forw or rf_dataa or sel_a) begin
	`ifdef OR1200_ADDITIONAL_SYNOPSYS_DIRECTIVES
		casez (sel_a)	// synopsys parallel_case infer_mux
	`else
%000000		casez (sel_a)	// synopsys parallel_case
	`endif
 001638			`OR1200_SEL_EX_FORW:
 000819				muxed_a = ex_forw;
 003978			`OR1200_SEL_WB_FORW:
 001989				muxed_a = wb_forw;
 018424			default:
 009212				muxed_a = rf_dataa;
		endcase
	end
	
	//
	// Forwarding logic for operand B register
	//
%000000	always @(simm or ex_forw or wb_forw or rf_datab or sel_b) begin
	`ifdef OR1200_ADDITIONAL_SYNOPSYS_DIRECTIVES
		casez (sel_b)	// synopsys parallel_case infer_mux
	`else
%000000		casez (sel_b)	// synopsys parallel_case
	`endif
 011466			`OR1200_SEL_IMM:
 005733				muxed_b = simm;
 002088			`OR1200_SEL_EX_FORW:
 001044				muxed_b = ex_forw;
 000612			`OR1200_SEL_WB_FORW:
 000306				muxed_b = wb_forw;
 009874			default:
 004937				muxed_b = rf_datab;
		endcase
	end
	
	endmodule
	
