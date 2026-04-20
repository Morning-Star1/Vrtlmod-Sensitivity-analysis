	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's Write-back Mux                                     ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://www.opencores.org/project,or1k                       ////
	////                                                              ////
	////  Description                                                 ////
	////  CPU's write-back stage of the pipeline                      ////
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
	// $Log: or1200_wbmux.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// No update 
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	module or1200_wbmux(
		// Clock and reset
		clk, rst,
	
		// Internal i/f
		wb_freeze, rfwb_op,
		muxin_a, muxin_b, muxin_c, muxin_d, muxin_e,
		muxout, muxreg, muxreg_valid
	);
	
	parameter width = `OR1200_OPERAND_WIDTH;
	
	//
	// I/O
	//
	
	//
	// Clock and reset
	//
 013060	input				clk;
%000006	input				rst;
	
	//
	// Internal i/f
	//
 004332	input				wb_freeze;
 001060	input	[`OR1200_RFWBOP_WIDTH-1:0]	rfwb_op;
 014848	input	[width-1:0]		muxin_a;
 001538	input	[width-1:0]		muxin_b;
%000000	input	[width-1:0]		muxin_c;
 003882	input	[width-1:0]		muxin_d;
%000000	input	[width-1:0]		muxin_e;   
 011724	output	[width-1:0]		muxout;
 011232	output	[width-1:0]		muxreg;
 000676	output				muxreg_valid;
	
	//
	// Internal wires and regs
	//
	reg	[width-1:0]		muxout;
	reg	[width-1:0]		muxreg;
	reg				muxreg_valid;
	
	//
	// Registered output from the write-back multiplexer
	//
 013060	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000060		if (rst == `OR1200_RST_VALUE) begin
 000030			muxreg <=  32'd0;
 000030			muxreg_valid <=  1'b0;
		end
 004330		else if (!wb_freeze) begin
 004335		verilator_coverage: (next point on previous line)

 002165			muxreg <=  muxout;
 002165			muxreg_valid <=  rfwb_op[0];
		end
	end
	
	//
	// Write-back multiplexer
	//
%000000	always @(muxin_a or muxin_b or muxin_c or muxin_d or muxin_e or rfwb_op) begin
	`ifdef OR1200_ADDITIONAL_SYNOPSYS_DIRECTIVES
		casez(rfwb_op[`OR1200_RFWBOP_WIDTH-1:1]) // synopsys parallel_case infer_mux
	`else
%000000		casez(rfwb_op[`OR1200_RFWBOP_WIDTH-1:1]) // synopsys parallel_case
	`endif
 011602			`OR1200_RFWBOP_ALU: muxout = muxin_a;
 001440			`OR1200_RFWBOP_LSU: begin
 000720				muxout = muxin_b;
	`ifdef OR1200_VERBOSE
	// synopsys translate_off
				$display("  WBMUX: muxin_b %h", muxin_b);
	// synopsys translate_on
	`endif
			end
%000000			`OR1200_RFWBOP_SPRS: begin
%000000				muxout = muxin_c;
	`ifdef OR1200_VERBOSE
	// synopsys translate_off
				$display("  WBMUX: muxin_c %h", muxin_c);
	// synopsys translate_on
	`endif
			end
%000018			`OR1200_RFWBOP_LR: begin
%000009				muxout = muxin_d + 32'h8;
	`ifdef OR1200_VERBOSE
	// synopsys translate_off
				$display("  WBMUX: muxin_d %h", muxin_d + 4'h8);
	// synopsys translate_on
	`endif
			end
	`ifdef OR1200_FPU_IMPLEMENTED
		        `OR1200_RFWBOP_FPU : begin
		     muxout = muxin_e;	     
	 `ifdef OR1200_VERBOSE
	// synopsys translate_off
				$display("  WBMUX: muxin_e %h", muxin_e);
	// synopsys translate_on
	`endif
		       end		      
	`endif
%000000		  default : begin
%000000		     muxout = 0;
		  end
		  
		endcase
	end
	
	endmodule
	
