	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's IC FSM                                             ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://opencores.org/project,or1k                           ////
	////                                                              ////
	////  Description                                                 ////
	////  Insn cache state machine                                    ////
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
	// $Log: or1200_ic_fsm.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// Minor update: 
	// Bugs fixed. 
	//
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	`define OR1200_ICFSM_IDLE	2'd0
	`define OR1200_ICFSM_CFETCH	2'd1
	`define OR1200_ICFSM_LREFILL3	2'd2
	`define OR1200_ICFSM_IFETCH	2'd3
	
	//
	// Instruction cache FSM
	//
	
	module or1200_ic_fsm(
		// Clock and reset
		clk, rst,
	
		// Internal i/f to top level IC
		ic_en, icqmem_cycstb_i, icqmem_ci_i,
		tagcomp_miss, 
		biudata_valid, biudata_error, 
	        start_addr, saved_addr,
		icram_we, tag_we,
	        biu_read, 
	        first_hit_ack, first_miss_ack, first_miss_err,
		burst
	);
	
	//
	// I/O
	//
 013060	input				clk;
%000006	input				rst;
%000000	input				ic_en;
 000500	input				icqmem_cycstb_i;
%000000	input				icqmem_ci_i;
%000000	input				tagcomp_miss;
 004330	input				biudata_valid;
%000000	input				biudata_error;
 004252	input	[31:0]			start_addr;
%000000	output	[31:0]			saved_addr;
%000000	output	[3:0]			icram_we;
%000000	output				biu_read;
%000000	output				first_hit_ack;
%000000	output				first_miss_ack;
%000000	output				first_miss_err;
%000000	output				burst;
%000000	output				tag_we;
	
	//
	// Internal wires and regs
	//
%000000	reg	[31:0]			saved_addr_r;
%000000	reg	[1:0]			state;
%000000	reg [`OR1200_ICLS-1:0]    	cnt;
%000000	reg				hitmiss_eval;
%000000	reg				load;
%000000	reg				cache_inhibit;
%000000	reg 				last_eval_miss; // JPB
	   
	   //
	   // Generate of ICRAM write enables
	   //
	   assign icram_we = {4{biu_read & biudata_valid & !cache_inhibit}};
	   assign tag_we = biu_read & biudata_valid & !cache_inhibit;
	
	   //
	   // BIU read and write
	   //
	   assign biu_read = (hitmiss_eval & tagcomp_miss) | (!hitmiss_eval & load);
	
	   //assign saved_addr = hitmiss_eval ? start_addr : saved_addr_r;
	   assign saved_addr = saved_addr_r;
	
	   // Asserted when a cache hit occurs and the first word is ready/valid
	   assign first_hit_ack = (state == `OR1200_ICFSM_CFETCH) & hitmiss_eval & 
				  !tagcomp_miss & !cache_inhibit;
	
	   // Asserted when a cache miss occurs, but the first word of the new
	   // cache line is ready (on the bus)
	   // Cache hits overpower bus data
	   assign first_miss_ack = (state == `OR1200_ICFSM_CFETCH) & biudata_valid &
				   ~first_hit_ack;
	   
	   // Asserted when a cache occurs, but there was a bus error with handling
	   // the old line or fetching the new line
	   assign first_miss_err = (state == `OR1200_ICFSM_CFETCH) & biudata_error;
	
	   //
	   // Assert burst when doing reload of complete cache line
	   //
	   assign burst = (state == `OR1200_ICFSM_CFETCH) & tagcomp_miss & 
			  !cache_inhibit | (state == `OR1200_ICFSM_LREFILL3);
	
	   //
	   // Main IC FSM
	   //
 013060	   always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000060	      if (rst == `OR1200_RST_VALUE) begin
 006500	      verilator_coverage: (next point on previous line)

 000030		 state <=  `OR1200_ICFSM_IDLE;
 000030		 saved_addr_r <=  32'b0;
 000030		 hitmiss_eval <=  1'b0;
 000030		 load <=  1'b0;
 000030		 cnt <=  `OR1200_ICLS'd0;
 000030		 cache_inhibit <=  1'b0;
 000030		 last_eval_miss <= 0; // JPB
		 
	      end
	      else
 006500		case (state)	// synopsys parallel_case
 013000		  `OR1200_ICFSM_IDLE :
%000000		    if (ic_en & icqmem_cycstb_i) begin		// fetch
 006500		    verilator_coverage: (next point on previous line)

%000000		       state <=  `OR1200_ICFSM_CFETCH;
%000000		       saved_addr_r <=  start_addr;
%000000		       hitmiss_eval <=  1'b1;
%000000		       load <=  1'b1;
%000000		       cache_inhibit <=  icqmem_ci_i;
%000000		       last_eval_miss <= 0; // JPB
		    end
 006500		    else begin			// idle
 006500		       hitmiss_eval <=  1'b0;
 006500		       load <=  1'b0;
 006500		       cache_inhibit <=  1'b0;
		    end	  
%000000		  `OR1200_ICFSM_CFETCH: begin	// fetch
		     
%000000		     if (icqmem_cycstb_i & icqmem_ci_i)
%000000		     verilator_coverage: (next point on previous line)

%000000		       cache_inhibit <=  1'b1;
		     
%000000		     if (hitmiss_eval)
%000000		     verilator_coverage: (next point on previous line)

%000000		       saved_addr_r[31:`OR1200_ICTAGL] <= start_addr[31:`OR1200_ICTAGL];
	
		     // Check for stopped cache loads
		         // instruction cache turned-off
%000000		     if ((!ic_en) ||
			 // fetch aborted (usually caused by IMMU)
			 (hitmiss_eval & !icqmem_cycstb_i) ||	
			 (biudata_error) ||  // fetch terminated with an error
			 // fetch from cache-inhibited page
%000000			 (cache_inhibit & biudata_valid)) begin	
%000000			state <=  `OR1200_ICFSM_IDLE;
%000000			hitmiss_eval <=  1'b0;
%000000			load <=  1'b0;
%000000			cache_inhibit <=  1'b0;
		     end // if ((!ic_en) ||...	     
		     // fetch missed, wait for first fetch and continue filling line
%000000		     else if (tagcomp_miss & biudata_valid) begin	
%000000			state <=  `OR1200_ICFSM_LREFILL3;
%000000			saved_addr_r[`OR1200_ICLS-1:2] 
%000000			  <= saved_addr_r[`OR1200_ICLS-1:2] + 1;
%000000			hitmiss_eval <=  1'b0;
%000000			cnt <= ((1 << `OR1200_ICLS) - (2 * 4));
%000000			cache_inhibit <=  1'b0;
		     end
		     // fetch aborted (usually caused by exception)
%000000		     else if (!icqmem_cycstb_i
			      & !last_eval_miss // JPB
%000000			      ) begin	
%000000			state <=  `OR1200_ICFSM_IDLE;
%000000			hitmiss_eval <=  1'b0;
%000000			load <=  1'b0;
%000000			cache_inhibit <=  1'b0;
		     end
		     // fetch hit, wait in this state for now
%000000		     else if (!tagcomp_miss & !icqmem_ci_i) begin
%000000		     verilator_coverage: (next point on previous line)

%000000			saved_addr_r <=  start_addr;
%000000			cache_inhibit <=  1'b0;
		     end
		     else   // fetch in-progress
%000000		       hitmiss_eval <=  1'b0;
	
%000000		     if (hitmiss_eval & !tagcomp_miss) // JPB
%000000		     verilator_coverage: (next point on previous line)

%000000		       last_eval_miss <= 1; // JPB
		     
		  end
%000000		  `OR1200_ICFSM_LREFILL3 : begin
		     // abort because IC has just been turned off
%000000	             if (!ic_en) begin
			// invalidate before IC can be turned on
%000000			state <=  `OR1200_ICFSM_IDLE;	
%000000	                saved_addr_r <=  start_addr;
%000000	                hitmiss_eval <=  1'b0;
%000000	                load <=  1'b0;
	             end
		     // refill ack, more fetchs to come
%000000		     else if (biudata_valid && (|cnt)) begin	
%000000			cnt <=  cnt - `OR1200_ICLS'd4;
%000000			saved_addr_r[`OR1200_ICLS-1:2] 
%000000			  <= saved_addr_r[`OR1200_ICLS-1:2] + 1;
		     end
		     // last fetch of line refill
%000000		     else if (biudata_valid) begin
%000000		     verilator_coverage: (next point on previous line)

%000000			state <=  `OR1200_ICFSM_IDLE;
%000000			saved_addr_r <=  start_addr;
%000000			hitmiss_eval <=  1'b0;
%000000			load <=  1'b0;
		     end
		  end
%000000		  default:
%000000		    state <=  `OR1200_ICFSM_IDLE;
		endcase
	   end
	
	endmodule
	
