	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  Generic 32x32 multiplier                                    ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://www.opencores.org/project,or1k                       ////
	////                                                              ////
	////  Description                                                 ////
	////  Generic 32x32 multiplier with pipeline stages.              ////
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
	// CVS Revision History
	//
	// $Log: or1200_gmultp2_32x32.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// No update 
	//
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	// 32x32 multiplier, no input/output registers
	// Registers inside Wallace trees every 8 full adder levels,
	// with first pipeline after level 4
	
	`ifdef OR1200_GENERIC_MULTP2_32X32
	
	`define OR1200_W 32
	`define OR1200_WW 64
	
	module or1200_gmultp2_32x32 ( X, Y, CLK, RST, P );
	
 000090	input   [`OR1200_W-1:0]  X;
 000090	input   [`OR1200_W-1:0]  Y;
 008020	input           CLK;
%000002	input           RST;
 000126	output  [`OR1200_WW-1:0]  P;
	
 000090	reg     [`OR1200_W-1:0]  X_saved;
 000090	reg     [`OR1200_W-1:0]  Y_saved;
 000126	reg     [`OR1200_WW-1:0]  p1;
	integer 		  xi;
	integer 		  yi;
	
	//
	// Conversion unsigned to signed
	//
%000000	always @(X_saved)
%000000		xi = X_saved;
	
	//
	// Conversion unsigned to signed
	//
%000000	always @(Y_saved)
%000000		yi = Y_saved;
	
	//
	// First multiply stage
	//
 008020	always @(posedge CLK or `OR1200_RST_EVENT RST)
 000020	        if (RST == `OR1200_RST_VALUE) begin
 004000	        verilator_coverage: (next point on previous line)

 000010	           X_saved <= `OR1200_W'b0;
 000010		   Y_saved <= `OR1200_W'b0;
		end
 004000	        else begin
 004000	           X_saved <= X;
 004000		   Y_saved <= Y;
		end
	
	//
	// Second multiply stage
	//
 008020	always @(posedge CLK or `OR1200_RST_EVENT RST)
 000020	        if (RST == `OR1200_RST_VALUE)
 004000	        verilator_coverage: (next point on previous line)

 000010	          p1 <= `OR1200_WW'b0;
	        else
 004000	          p1 <=  xi * yi;
	
	assign P = p1;
	
	endmodule
	
	`endif
	
