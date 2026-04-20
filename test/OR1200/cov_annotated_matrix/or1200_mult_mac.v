	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's Top level multiplier, divider and MAC              ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://opencores.org/project,or1k                           ////
	////                                                              ////
	////  Description                                                 ////
	////  Multiplier is 32x32 however multiply instructions only      ////
	////  use lower 32 bits of the result. MAC is 32x32=64+64.        ////
	////                                                              ////
	////  To Do:                                                      ////
	////   - make signed division better, w/o negating the operands   ////
	////   - implement non-serial divider that is synthesizable       ////
	////                                                              ////
	////  Author(s):                                                  ////
	////      - Damjan Lampret, lampret@opencores.org                 ////
	////      - Julius Baxter, julius@opencores.org                   ////
	////                                                              ////
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	//// Copyright (C) 2000, 2010 Authors and OPENCORES.ORG           ////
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
	// $Log: or1200_mult_mac.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// Minor update: 
	// Bugs fixed. 
	//
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	module or1200_mult_mac(
			       // Clock and reset
			       clk, rst,
	
			       // Multiplier/MAC interface
			       ex_freeze, id_macrc_op, macrc_op, a, b, mac_op, alu_op, 
			       result, mult_mac_stall,
	
			       // Overflow
			       ovforw, ov_we,
			       
			       // SPR interface
			       spr_cs, spr_write, spr_addr, spr_dat_i, spr_dat_o
			       );
	
	   parameter width = `OR1200_OPERAND_WIDTH;
	
	   //
	   // I/O
	   //
	
	   //
	   // Clock and reset
	   //
 008020	   input				clk;
%000002	   input				rst;
	
	   //
	   // Multiplier/MAC interface
	   //
 002667	   input				ex_freeze;
%000000	   input				id_macrc_op;
%000000	   input				macrc_op;
 005347	   input [width-1:0] 			a;
 006997	   input [width-1:0] 			b;
%000000	   input [`OR1200_MACOP_WIDTH-1:0] 	mac_op;
 001064	   input [`OR1200_ALUOP_WIDTH-1:0] 	alu_op;
 000126	   output [width-1:0] 			result;
 000054	   output				mult_mac_stall;
%000000	   output 				ovforw, ov_we;
 000054	   verilator_coverage: (next point on previous line)

	   
	   //
	   // SPR interface
	   //
%000000	   input				spr_cs;
%000000	   input				spr_write;
 007314	   input [31:0] 			spr_addr;
 006997	   input [31:0] 			spr_dat_i;
%000000	   output [31:0] 			spr_dat_o;
	
	   //
	   // Internal wires and regs
	   //
	   reg [width-1:0] 			result;
 002612	   reg 					ex_freeze_r;
 000054	   wire 				alu_op_mul;
 000054	   wire 				alu_op_smul;      
	`ifdef OR1200_MULT_IMPLEMENTED
 000126	   reg [2*width-1:0] 			mul_prod_r;
%000000	   wire 				alu_op_umul;   
	 `ifdef OR1200_MULT_SERIAL
	   reg [5:0] 				serial_mul_cnt;   
	   reg 					mul_free;   
	 `endif
	`else
	   wire [2*width-1:0] 			mul_prod_r;
	`endif
 000126	   wire [2*width-1:0] 			mul_prod;
 000054	   wire 				mul_stall;
 000108	   reg [1:0] 				mul_stall_count;   
	   wire [`OR1200_MACOP_WIDTH-1:0] 	mac_op;
	`ifdef OR1200_MAC_IMPLEMENTED
	   reg [`OR1200_MACOP_WIDTH-1:0] 	mac_op_r1;
	   reg [`OR1200_MACOP_WIDTH-1:0] 	mac_op_r2;
	   reg [`OR1200_MACOP_WIDTH-1:0] 	mac_op_r3;
	   reg 					mac_stall_r;
	   reg [63:0] 				mac_r;
	`else
%000000	   wire [`OR1200_MACOP_WIDTH-1:0] 	mac_op_r1;
%000000	   wire [`OR1200_MACOP_WIDTH-1:0] 	mac_op_r2;
%000000	   wire [`OR1200_MACOP_WIDTH-1:0] 	mac_op_r3;
%000000	   wire 				mac_stall_r;
%000000	   wire [63:0] 				mac_r;
	`endif
 000090	   wire [width-1:0] 			x;
 000090	   wire [width-1:0] 			y;
%000000	   wire 				spr_maclo_we;
%000000	   wire 				spr_machi_we; 
%000000	   wire 				alu_op_div;  
%000000	   wire 				alu_op_udiv;
%000000	   wire 				alu_op_sdiv;
%000000	   reg 					div_free;
%000000	   wire 			        div_stall;
	`ifdef OR1200_DIV_IMPLEMENTED
	 `ifdef OR1200_DIV_SERIAL
%000000	   reg [2*width-1:0] 			div_quot_r;   
 001650	   wire [width-1:0] 			div_tmp;
%000000	   reg [5:0] 				div_cntr;
	 `else
	   reg [width-1:0] 			div_quot_r;      
	   reg [width-1:0] 			div_quot_generic;   
	 `endif
%000000	   wire 				div_by_zero;
	`endif
	   reg 					ovforw, ov_we;
	   
	   //
	   // Combinatorial logic
	   //
	`ifdef OR1200_MULT_IMPLEMENTED
	   assign alu_op_smul = (alu_op == `OR1200_ALUOP_MUL);
	   assign alu_op_umul = (alu_op == `OR1200_ALUOP_MULU);
	   assign alu_op_mul = alu_op_smul | alu_op_umul;
	`else
	   assign alu_op_smul = 0;
	   assign alu_op_mul = 0;
	`endif
	`ifdef OR1200_MAC_IMPLEMENTED
	   assign spr_maclo_we = spr_cs & spr_write & spr_addr[`OR1200_MAC_ADDR];
	   assign spr_machi_we = spr_cs & spr_write & !spr_addr[`OR1200_MAC_ADDR];
	   assign spr_dat_o = spr_addr[`OR1200_MAC_ADDR] ? mac_r[31:0] : mac_r[63:32];
	`else
	   assign spr_maclo_we = 1'b0;
	   assign spr_machi_we = 1'b0;
	   assign spr_dat_o = 32'h0000_0000;
	`endif
	`ifdef OR1200_DIV_IMPLEMENTED
	   assign alu_op_sdiv = (alu_op == `OR1200_ALUOP_DIV);
	   assign alu_op_udiv = (alu_op == `OR1200_ALUOP_DIVU);
	   assign alu_op_div = alu_op_sdiv | alu_op_udiv;   
	`else
	   assign alu_op_udiv = 1'b0;
	   assign alu_op_sdiv = 1'b0;
	   assign alu_op_div = 1'b0;   
	`endif
	
	   assign x = (alu_op_sdiv | alu_op_smul) & a[31] ? ~a + 32'b1 : 
		      alu_op_div | alu_op_mul | (|mac_op) ? a : 32'd0;
	   assign y = (alu_op_sdiv | alu_op_smul) & b[31] ? ~b + 32'b1 : 
		      alu_op_div | alu_op_mul | (|mac_op) ? b : 32'd0;
	
	   assign div_by_zero = !(|b) & alu_op_div;
	   
	
	   // Used to indicate when we should check for new multiply or MAC ops
 008020	   always @(posedge clk or `OR1200_RST_EVENT rst)
 000020	     if (rst == `OR1200_RST_VALUE)
 004000	     verilator_coverage: (next point on previous line)

 000010	       ex_freeze_r <= 1'b1;
	     else
 004000	       ex_freeze_r <= ex_freeze;
	
	   //
	   // Select result of current ALU operation to be forwarded
	   // to next instruction and to WB stage
	   //
%000000	   always @*
%000000	     casez(alu_op)	// synopsys parallel_case
	`ifdef OR1200_DIV_IMPLEMENTED
%000000	       `OR1200_ALUOP_DIV: begin
%000000		  result = a[31] ^ b[31] ? ~div_quot_r[31:0] + 32'd1 : div_quot_r[31:0];
	       end
%000000	       `OR1200_ALUOP_DIVU: begin
%000000		  result = div_quot_r[31:0];
	       end
	`endif
	`ifdef OR1200_MULT_IMPLEMENTED    
 000270	       `OR1200_ALUOP_MUL: begin
 000135		  result = a[31] ^ b[31] ? ~mul_prod_r[31:0] + 32'd1 : mul_prod_r[31:0];
	       end
%000000		 `OR1200_ALUOP_MULU: begin
%000000		  result = mul_prod_r[31:0];
	       end
	`endif    
 007750	       default:
	`ifdef OR1200_MAC_IMPLEMENTED      
	 `ifdef OR1200_MAC_SHIFTBY
		 result = mac_r[`OR1200_MAC_SHIFTBY+31:`OR1200_MAC_SHIFTBY];
	 `else
	       result = mac_r[31:0];
	 `endif
	`else
 003875	       result = {width{1'b0}};    
	`endif    
	     endcase // casez (alu_op)
	
	
	   //
	   // Overflow generation
	   //
%000000	   always @*
%000000	     casez(alu_op)	// synopsys parallel_case
	`ifdef OR1200_IMPL_OV       
	 `ifdef OR1200_MULT_IMPLEMENTED
 000270	       `OR1200_ALUOP_MUL: begin
		  // Actually doing unsigned multiply internally, and then negate on
		  // output as appropriate, so if sign bit is set, then is overflow
	          // unless incoming signs differ and result is 2^(width-1)
 000135	          ovforw = (mul_prod_r[width-1] && 
 000135	                    !((a[width-1]^b[width-1]) && ~|mul_prod_r[width-2:0])) ||
 000135	                   |mul_prod_r[2*width-1:32];
	
 000135		  ov_we = 1;
	       end
%000000	       `OR1200_ALUOP_MULU : begin
		  // Overflow on unsigned multiply is simpler.
%000000		  ovforw = |mul_prod_r[2*width-1:32];
%000000		  ov_we = 1;
	       end
	 `endif //  `ifdef OR1200_MULT_IMPLEMENTED
	 `ifdef OR1200_DIV_IMPLEMENTED
	       `OR1200_ALUOP_DIVU,
%000000	       `OR1200_ALUOP_DIV: begin
		  // Overflow on divide by zero or -2^(width-1)/-1
%000000		  ovforw = div_by_zero || (a==32'h8000_0000 && b==32'hffff_ffff);
%000000		  ov_we = 1;
	       end
	 `endif
	`endif //  `ifdef OR1200_IMPL_OV
 007750	       default: begin
 003875		  ovforw = 0;
 003875		  ov_we = 0;
	       end
	     endcase // casez (alu_op)
	   
	
	`ifdef OR1200_MULT_IMPLEMENTED
	 `ifdef OR1200_MULT_SERIAL
	
	   always @(`OR1200_RST_EVENT rst or posedge clk)
	     if (rst == `OR1200_RST_VALUE) begin
		mul_prod_r <=  64'h0000_0000_0000_0000;
		serial_mul_cnt <= 6'd0;
		mul_free <= 1'b1;
		
	     end
	     else if (|serial_mul_cnt) begin
		serial_mul_cnt <= serial_mul_cnt - 6'd1;
		if (mul_prod_r[0])
		  mul_prod_r[(width*2)-1:width-1] <= mul_prod_r[(width*2)-1:width] + x;
		else
		  mul_prod_r[(width*2)-1:width-1] <= {1'b0,mul_prod_r[(width*2)-1:
								      width]};
		mul_prod_r[width-2:0] <= mul_prod_r[width-1:1];
		
	     end
	     else if (alu_op_mul && mul_free) begin
		mul_prod_r <= {32'd0, y};
		mul_free <= 0;
		serial_mul_cnt <= 6'b10_0000;
	     end
	     else if (!ex_freeze | mul_free) begin
		mul_free <= 1'b1;	
	     end
	
	   assign mul_stall = (|serial_mul_cnt) | (alu_op_mul & !ex_freeze_r);
	   
	 `else
	   
	   //
	   // Instantiation of the multiplier
	   //
	  `ifdef OR1200_ASIC_MULTP2_32X32
	   or1200_amultp2_32x32 or1200_amultp2_32x32(
						     .X(x),
						     .Y(y),
						     .RST(rst),
						     .CLK(clk),
						     .P(mul_prod)
						     );
	  `else // OR1200_ASIC_MULTP2_32X32
	   or1200_gmultp2_32x32 or1200_gmultp2_32x32(
						     .X(x),
						     .Y(y),
						     .RST(rst),
						     .CLK(clk),
						     .P(mul_prod)
						     );
	  `endif // OR1200_ASIC_MULTP2_32X32   
	   
	   //
	   // Registered output from the multiplier
	   //
 008020	   always @(`OR1200_RST_EVENT rst or posedge clk)
 000020	     if (rst == `OR1200_RST_VALUE) begin
 004000	     verilator_coverage: (next point on previous line)

 000010		mul_prod_r <=  64'h0000_0000_0000_0000;
	     end
 004000	     else begin
 004000		mul_prod_r <=  mul_prod[63:0];
	     end
	
	   //
	   // Generate stall signal during multiplication
	   //
 008020	   always @(`OR1200_RST_EVENT rst or posedge clk)
 000020	     if (rst == `OR1200_RST_VALUE)
 000010	       mul_stall_count <= 0;
 007892	     else if (!(|mul_stall_count))
 000054	     verilator_coverage: (next point on previous line)

 003946	       mul_stall_count <= {mul_stall_count[0], alu_op_mul & !ex_freeze_r};
	     else 
 000054	       mul_stall_count <= {mul_stall_count[0],1'b0};
	       
	   assign mul_stall = (|mul_stall_count) | 
			      (!(|mul_stall_count) & alu_op_mul & !ex_freeze_r);
	   
	 `endif // !`ifdef OR1200_MULT_SERIAL   
	   
	`else // OR1200_MULT_IMPLEMENTED
	   assign mul_prod = {2*width{1'b0}};
	   assign mul_prod_r = {2*width{1'b0}};
	   assign mul_stall = 0;   
	`endif // OR1200_MULT_IMPLEMENTED
	
	`ifdef OR1200_MAC_IMPLEMENTED
	   
	   //
	   // Propagation of l.mac opcode, only register it for one cycle
	   //
	   always @(posedge clk or `OR1200_RST_EVENT rst)
	     if (rst == `OR1200_RST_VALUE)
	       mac_op_r1 <=  `OR1200_MACOP_WIDTH'b0;
	     else
	       mac_op_r1 <=  !ex_freeze_r ? mac_op : `OR1200_MACOP_WIDTH'b0;
	
	   //
	   // Propagation of l.mac opcode
	   //
	   always @(posedge clk or `OR1200_RST_EVENT rst)
	     if (rst == `OR1200_RST_VALUE)
	       mac_op_r2 <=  `OR1200_MACOP_WIDTH'b0;
	     else
	       mac_op_r2 <=  mac_op_r1;
	
	   //
	   // Propagation of l.mac opcode
	   //
	   always @(posedge clk or `OR1200_RST_EVENT rst)
	     if (rst == `OR1200_RST_VALUE)
	       mac_op_r3 <=  `OR1200_MACOP_WIDTH'b0;
	     else
	       mac_op_r3 <=  mac_op_r2;
	
	   //
	   // Implementation of MAC
	   //
	   always @(`OR1200_RST_EVENT rst or posedge clk)
	     if (rst == `OR1200_RST_VALUE)
	       mac_r <=  64'h0000_0000_0000_0000;
	 `ifdef OR1200_MAC_SPR_WE
	     else if (spr_maclo_we)
	       mac_r[31:0] <=  spr_dat_i;
	     else if (spr_machi_we)
	       mac_r[63:32] <=  spr_dat_i;
	 `endif
	     else if (mac_op_r3 == `OR1200_MACOP_MAC)
	       mac_r <=  mac_r + mul_prod_r;
	     else if (mac_op_r3 == `OR1200_MACOP_MSB)
	       mac_r <=  mac_r - mul_prod_r;
	     else if (macrc_op && !ex_freeze)
	       mac_r <=  64'h0000_0000_0000_0000;
	
	   //
	   // Stall CPU if l.macrc is in ID and MAC still has to process l.mac 
	   // instructions in EX stage (e.g. inside multiplier)
	   // This stall signal is also used by the divider.
	   //
	   always @(`OR1200_RST_EVENT rst or posedge clk)
	     if (rst == `OR1200_RST_VALUE)
	       mac_stall_r <=  1'b0;
	     else
	       mac_stall_r <=  (|mac_op | (|mac_op_r1) | (|mac_op_r2)) & 
			       (id_macrc_op | mac_stall_r);
	   
	`else // OR1200_MAC_IMPLEMENTED
	   assign mac_stall_r = 1'b0;
	   assign mac_r = {2*width{1'b0}};
	   assign mac_op_r1 = `OR1200_MACOP_WIDTH'b0;
	   assign mac_op_r2 = `OR1200_MACOP_WIDTH'b0;
	   assign mac_op_r3 = `OR1200_MACOP_WIDTH'b0;
	`endif // OR1200_MAC_IMPLEMENTED
	
	`ifdef OR1200_DIV_IMPLEMENTED   
	   
	   //
	   // Serial division
	   //
	 `ifdef OR1200_DIV_SERIAL
	   assign div_tmp = div_quot_r[63:32] - y;   
 008020	   always @(`OR1200_RST_EVENT rst or posedge clk)
 000020	     if (rst == `OR1200_RST_VALUE) begin
 000010		div_quot_r <=  64'h0000_0000_0000_0000;
 000010		div_free <=  1'b1;
 000010		div_cntr <=  6'b00_0000;
	     end
%000000	     else if (div_by_zero) begin
%000000		div_quot_r <=  64'h0000_0000_0000_0000;
%000000		div_free <=  1'b1;
%000000		div_cntr <=  6'b00_0000;
	     end
%000000	     else if (|div_cntr) begin
%000000		if (div_tmp[31])
%000000		verilator_coverage: (next point on previous line)

%000000		  div_quot_r <=  {div_quot_r[62:0], 1'b0};
		else
%000000		  div_quot_r <=  {div_tmp[30:0], div_quot_r[31:0], 1'b1};
%000000		div_cntr <=  div_cntr - 6'd1;
	     end
%000000	     else if (alu_op_div && div_free) begin
%000000		div_quot_r <=  {31'b0, x[31:0], 1'b0};
%000000		div_cntr <=  6'b10_0000;
%000000		div_free <=  1'b0;
	     end
 008000	     else if (div_free | !ex_freeze) begin
%000000	     verilator_coverage: (next point on previous line)

 004000		div_free <=  1'b1;
	     end
	
	   assign div_stall = (|div_cntr) | (!ex_freeze_r & alu_op_div);
	
	
	 `else // !`ifdef OR1200_DIV_SERIAL
	
	   // Full divider
	   // TODO: Perhaps provide module that can be technology dependent.
	   always @(`OR1200_RST_EVENT rst or posedge clk) begin     
	      if (rst == `OR1200_RST_VALUE) begin
		 div_quot_r <=  32'd0;	   
		 div_quot_generic <= 32'd0;	   
	      end
	      else begin
		 if (alu_op_udiv & !(|y)) // unsigned divide by 0 - force to MAX
		   div_quot_generic[31:0] <= 32'hffff_ffff;	   
		 else if (alu_op_div)
		   div_quot_generic[31:0] <= x / y;
	      end
	
	      // Add any additional statges of pipelining as required here. Ensure
	      // ends with div_quot_r.
	      // Then add logic to ensure div_stall stays high for as long as the
	      // division should take.      
	      
	      div_quot_r[31:0] <= div_quot_generic;
	
	   end     
	   
	   assign div_stall = 0;
	   
	 `endif   
	
	`else // !`ifdef OR1200_DIV_IMPLEMENTED
	
	   assign div_stall = 0;
	
	`endif // !`ifdef OR1200_DIV_IMPLEMENTED
	   
	   
	   //   
	   // Stall output
	   //
	   assign mult_mac_stall = mac_stall_r | div_stall | mul_stall;
	   
	endmodule
	
