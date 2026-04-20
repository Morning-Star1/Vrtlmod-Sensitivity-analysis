	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's Load/Store unit                                    ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://opencores.org/project,or1k                           ////
	////                                                              ////
	////  Description                                                 ////
	////  Interface between CPU and DC.                               ////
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
	// $Log: or1200_lsu.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// Major update: 
	// Structure reordered and bugs fixed. 
	//
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	module or1200_lsu(
		// Clock and Reset
		clk, rst,
	
		// Internal i/f
		id_addrbase, ex_addrbase, id_addrofs, ex_addrofs, id_lsu_op, 
		lsu_datain, lsu_dataout, lsu_stall, lsu_unstall,
		du_stall, except_align, except_dtlbmiss, except_dmmufault, except_dbuserr,
		id_freeze, ex_freeze, flushpipe,
	
		// External i/f to DC
		dcpu_adr_o, dcpu_cycstb_o, dcpu_we_o, dcpu_sel_o, dcpu_tag_o, dcpu_dat_o,
		dcpu_dat_i, dcpu_ack_i, dcpu_rty_i, dcpu_err_i, dcpu_tag_i
	);
	
	parameter dw = `OR1200_OPERAND_WIDTH;
	parameter aw = `OR1200_REGFILE_ADDR_WIDTH;
	
	//
	// I/O
	//
	
	//
	// Clock and reset
	//
 008020	input				clk;
%000002	input				rst;
	
	//
	// Internal i/f
	//
 005375	input	[31:0]			id_addrbase;
 005347	input	[31:0]			ex_addrbase;
 006970	input	[31:0]			id_addrofs;
 006971	input	[31:0]			ex_addrofs;
 000792	input	[`OR1200_LSUOP_WIDTH-1:0] id_lsu_op;
 006997	input	[dw-1:0]		lsu_datain;
 000946	output	[dw-1:0]		lsu_dataout;
 000480	output				lsu_stall;
 000480	output				lsu_unstall;
%000000	input                           du_stall;
%000000	output				except_align;
%000000	output				except_dtlbmiss;
%000000	output				except_dmmufault;
%000000	output				except_dbuserr;
 002667	input                           id_freeze;
 002667	input                           ex_freeze;
%000000	input                           flushpipe;
	
	//
	// External i/f to DC
	//
 007654	output	[31:0]			dcpu_adr_o;
 000480	output				dcpu_cycstb_o;
 000132	output				dcpu_we_o;
 001304	output	[3:0]			dcpu_sel_o;
 000480	output	[3:0]			dcpu_tag_o;
 009349	output	[31:0]			dcpu_dat_o;
 000760	input	[31:0]			dcpu_dat_i;
 000480	input				dcpu_ack_i;
 000480	input				dcpu_rty_i;
%000000	input				dcpu_err_i;
 000480	input	[3:0]			dcpu_tag_i;
	
	//
	// Internal wires/regs
	//
	reg	[3:0]			dcpu_sel_o;
	
 000792	reg	[`OR1200_LSUOP_WIDTH-1:0] ex_lsu_op;
 000864	wire	[`OR1200_LSUEA_PRECALC:0] id_precalc_sum;
 000847	reg	[`OR1200_LSUEA_PRECALC:0] dcpu_adr_r;
	reg				except_align;
	
	//
	// ex_lsu_op
	//
 008020	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020	    if (rst == `OR1200_RST_VALUE)
 000010	        ex_lsu_op <=  `OR1200_LSUOP_NOP;
%000000	    else if (!ex_freeze & id_freeze | flushpipe)
%000000	        ex_lsu_op <=  `OR1200_LSUOP_NOP;
 002666	    else if (!ex_freeze)
 002667	    verilator_coverage: (next point on previous line)

 001333	        ex_lsu_op <=  id_lsu_op;
	end
	
	//
	// Precalculate part of load/store EA in ID stage
	//
	assign id_precalc_sum = id_addrbase[`OR1200_LSUEA_PRECALC-1:0] +
	                        id_addrofs[`OR1200_LSUEA_PRECALC-1:0];
	
 008020	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020	    if (rst == `OR1200_RST_VALUE)
 000010	        dcpu_adr_r <=  {`OR1200_LSUEA_PRECALC+1{1'b0}};
 002666	    else if (!ex_freeze)
 002667	    verilator_coverage: (next point on previous line)

 001333	        dcpu_adr_r <=  id_precalc_sum;
	end
	
	//
	// Generate except_align in ID stage
	//
 008020	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020	    if (rst == `OR1200_RST_VALUE)
 000010	        except_align <=  1'b0;
%000000	    else if (!ex_freeze & id_freeze | flushpipe)
%000000	        except_align <=  1'b0;
 002666	    else if (!ex_freeze)
 002667	    verilator_coverage: (next point on previous line)

 001333	        except_align <=  ((id_lsu_op == `OR1200_LSUOP_SH) |
 001333	                            (id_lsu_op == `OR1200_LSUOP_LHZ) |
 001333	                            (id_lsu_op == `OR1200_LSUOP_LHS)) & id_precalc_sum[0]
 001333			        |  ((id_lsu_op == `OR1200_LSUOP_SW) |
 001333			            (id_lsu_op == `OR1200_LSUOP_LWZ) |
 001333			            (id_lsu_op == `OR1200_LSUOP_LWS)) & |id_precalc_sum[1:0];
	end
	
	//
	// Internal I/F assignments
	//
	assign lsu_stall = dcpu_rty_i & dcpu_cycstb_o;
	assign lsu_unstall = dcpu_ack_i;
	assign except_dtlbmiss = dcpu_err_i & (dcpu_tag_i == `OR1200_DTAG_TE);
	assign except_dmmufault = dcpu_err_i & (dcpu_tag_i == `OR1200_DTAG_PE);
	assign except_dbuserr = dcpu_err_i & (dcpu_tag_i == `OR1200_DTAG_BE);
	
	//
	// External I/F assignments
	//
	assign dcpu_adr_o[31:`OR1200_LSUEA_PRECALC] = 
					   ex_addrbase[31:`OR1200_LSUEA_PRECALC] + 
					   (ex_addrofs[31:`OR1200_LSUEA_PRECALC] +
					    // carry from precalc, pad to 30-bits
					   {{(32-`OR1200_LSUEA_PRECALC)-1{1'b0}},
					    dcpu_adr_r[`OR1200_LSUEA_PRECALC]});
	assign dcpu_adr_o[`OR1200_LSUEA_PRECALC-1:0] = dcpu_adr_r[`OR1200_LSUEA_PRECALC-1:0];
	assign dcpu_cycstb_o = du_stall | lsu_unstall | except_align ? 
			       1'b0 : |ex_lsu_op;
	assign dcpu_we_o = ex_lsu_op[3];
	assign dcpu_tag_o = dcpu_cycstb_o ? `OR1200_DTAG_ND : `OR1200_DTAG_IDLE;
%000000	always @(ex_lsu_op or dcpu_adr_o)
%000000		casez({ex_lsu_op, dcpu_adr_o[1:0]})
%000012			{`OR1200_LSUOP_SB, 2'b00} : dcpu_sel_o = 4'b1000;
%000012			{`OR1200_LSUOP_SB, 2'b01} : dcpu_sel_o = 4'b0100;
%000012			{`OR1200_LSUOP_SB, 2'b10} : dcpu_sel_o = 4'b0010;
%000018			{`OR1200_LSUOP_SB, 2'b11} : dcpu_sel_o = 4'b0001;
%000012			{`OR1200_LSUOP_SH, 2'b00} : dcpu_sel_o = 4'b1100;
%000006			{`OR1200_LSUOP_SH, 2'b10} : dcpu_sel_o = 4'b0011;
 000486			{`OR1200_LSUOP_SW, 2'b00} : dcpu_sel_o = 4'b1111;
%000012			{`OR1200_LSUOP_LBZ, 2'b00}, {`OR1200_LSUOP_LBS, 2'b00} : dcpu_sel_o = 4'b1000;
%000012			{`OR1200_LSUOP_LBZ, 2'b01}, {`OR1200_LSUOP_LBS, 2'b01} : dcpu_sel_o = 4'b0100;
%000012			{`OR1200_LSUOP_LBZ, 2'b10}, {`OR1200_LSUOP_LBS, 2'b10} : dcpu_sel_o = 4'b0010;
%000018			{`OR1200_LSUOP_LBZ, 2'b11}, {`OR1200_LSUOP_LBS, 2'b11} : dcpu_sel_o = 4'b0001;
%000012			{`OR1200_LSUOP_LHZ, 2'b00}, {`OR1200_LSUOP_LHS, 2'b00} : dcpu_sel_o = 4'b1100;
%000006			{`OR1200_LSUOP_LHZ, 2'b10}, {`OR1200_LSUOP_LHS, 2'b10} : dcpu_sel_o = 4'b0011;
 000810			{`OR1200_LSUOP_LWZ, 2'b00}, {`OR1200_LSUOP_LWS, 2'b00} : dcpu_sel_o = 4'b1111;
 006580			default : dcpu_sel_o = 4'b0000;
		endcase
	
	//
	// Instantiation of Memory-to-regfile aligner
	//
	or1200_mem2reg or1200_mem2reg(
		.addr(dcpu_adr_o[1:0]),
		.lsu_op(ex_lsu_op),
		.memdata(dcpu_dat_i),
		.regdata(lsu_dataout)
	);
	
	//
	// Instantiation of Regfile-to-memory aligner
	//
	or1200_reg2mem or1200_reg2mem(
	        .addr(dcpu_adr_o[1:0]),
	        .lsu_op(ex_lsu_op),
	        .regdata(lsu_datain),
	        .memdata(dcpu_dat_o)
	);
	
	endmodule
	
