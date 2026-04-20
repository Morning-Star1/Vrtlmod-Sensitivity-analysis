	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's Exception logic                                    ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://www.opencores.org/project,or1k                       ////
	////                                                              ////
	////  Description                                                 ////
	////  Handles all OR1K exceptions inside CPU block.               ////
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
	// $Log: or1200_except.v,v $
	//
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// Major update: 
	// Structure reordered and bugs fixed. 
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	`define OR1200_EXCEPTFSM_WIDTH 3
	`define OR1200_EXCEPTFSM_IDLE	`OR1200_EXCEPTFSM_WIDTH'd0
	`define OR1200_EXCEPTFSM_FLU1 	`OR1200_EXCEPTFSM_WIDTH'd1
	`define OR1200_EXCEPTFSM_FLU2 	`OR1200_EXCEPTFSM_WIDTH'd2
	`define OR1200_EXCEPTFSM_FLU3 	`OR1200_EXCEPTFSM_WIDTH'd3
	`define OR1200_EXCEPTFSM_FLU4 	`OR1200_EXCEPTFSM_WIDTH'd4
	`define OR1200_EXCEPTFSM_FLU5 	`OR1200_EXCEPTFSM_WIDTH'd5
	
	//
	// Exception recognition and sequencing
	//
	
	module or1200_except
	  (
	   // Clock and reset
	   clk, rst, 
	   
	   // Internal i/f
	   sig_ibuserr, sig_dbuserr, sig_illegal, sig_align, sig_range, sig_dtlbmiss, 
	   sig_dmmufault, sig_int, sig_syscall, sig_trap, sig_itlbmiss, sig_immufault, 
	   sig_tick, ex_branch_taken, genpc_freeze, id_freeze, ex_freeze, wb_freeze,  
	   if_stall,  if_pc, id_pc, ex_pc, wb_pc, id_flushpipe, ex_flushpipe, 
	   extend_flush, except_flushpipe, except_type, except_start, except_started, 
	   except_stop, except_trig, ex_void, abort_mvspr, branch_op, spr_dat_ppc, 
	   spr_dat_npc, datain, du_dsr, epcr_we, eear_we, esr_we, pc_we, epcr, eear, 
	   du_dmr1, du_hwbkpt, du_hwbkpt_ls_r, esr, sr_we, to_sr, sr, lsu_addr, 
	   abort_ex, icpu_ack_i, icpu_err_i, dcpu_ack_i, dcpu_err_i, sig_fp, fpcsr_fpee,
	   dsx
	   
	);
	
	//
	// I/O
	//
 004020	input				clk;
%000002	input				rst;
%000000	input				sig_ibuserr;
%000000	input				sig_dbuserr;
%000000	input				sig_illegal;
%000000	input				sig_align;
%000000	input				sig_range;
%000000	input				sig_dtlbmiss;
%000000	input				sig_dmmufault;
%000000	input				sig_int;
%000000	input				sig_syscall;
%000000	input				sig_trap;
%000000	input				sig_itlbmiss;
%000000	input				sig_immufault;
%000000	input				sig_tick;
%000000	input   			sig_fp;
%000000	input    			fpcsr_fpee;   
 000102	input				ex_branch_taken;
%000000	input				genpc_freeze;
 001333	input				id_freeze;
 001333	input				ex_freeze;
 001333	input				wb_freeze;
 001333	input				if_stall;
 001326	input	[31:0]		if_pc;
 001237	output	[31:0]		id_pc;
 001236	output  [31:0]      ex_pc;
 001233	output  [31:0]      wb_pc;
 003983	input	[31:0]		datain;
%000000	input   [`OR1200_DU_DSR_WIDTH-1:0]     du_dsr;
%000000	input   [24:0]                       du_dmr1;
%000000	input			du_hwbkpt;
%000000	input			du_hwbkpt_ls_r;
%000000	input				epcr_we;
%000000	input				eear_we;
%000000	input				esr_we;
%000000	input				pc_we;
%000000	output	[31:0]			epcr;
%000000	output	[31:0]			eear;
%000000	output	[`OR1200_SR_WIDTH-1:0]	esr;
 000048	input	[`OR1200_SR_WIDTH-1:0]	to_sr;
 000236	input				sr_we;
 000048	input	[`OR1200_SR_WIDTH-1:0]	sr;
 003404	input	[31:0]			lsu_addr;
%000000	input              	id_flushpipe;
%000000	input              	ex_flushpipe;
%000000	output				except_flushpipe;
%000000	output				extend_flush;
%000000	output	[`OR1200_EXCEPT_WIDTH-1:0]	except_type;
%000000	output				except_start;
%000000	output				except_started;
%000000	output	[13:0]		except_stop;
%000000	output	[13:0]		except_trig;
 000103	input				ex_void;
 000202	input   [`OR1200_BRANCHOP_WIDTH-1:0]    branch_op; 
 001233	output	[31:0]			spr_dat_ppc;
 001236	output	[31:0]			spr_dat_npc;
%000000	output				abort_ex;
%000000	output              abort_mvspr;
 001333	input				icpu_ack_i;
%000000	input				icpu_err_i;
 000188	input				dcpu_ack_i;
%000000	input				dcpu_err_i;
%000000	output 			        dsx;
	   
	//
	// Internal regs and wires
	//
	reg	[`OR1200_EXCEPT_WIDTH-1:0]	except_type /* verilator public */;
	reg	[31:0]			id_pc /* verilator public */;
%000002	reg                 id_pc_val;
	reg	[31:0]			ex_pc /* verilator public */;
%000002	reg                 ex_pc_val;
	reg	[31:0]			wb_pc /* verilator public */;
 001232	reg [31:0]          dl_pc;
	reg	[31:0]			epcr;
	reg	[31:0]			eear;
	reg	[`OR1200_SR_WIDTH-1:0]		esr;
%000000	reg	[2:0]			id_exceptflags;
%000000	reg	[2:0]			ex_exceptflags;
%000000	reg	[`OR1200_EXCEPTFSM_WIDTH-1:0]	state;
	reg				extend_flush;
%000000	reg				extend_flush_last;
 000102	reg				ex_dslot /* verilator public */;
 000103	reg				delayed1_ex_dslot;
 000102	reg				delayed2_ex_dslot;
	wire				except_started;
	wire				except_flushpipe /* verilator public */;
%000000	reg	[2:0]			delayed_iee;
%000000	reg	[2:0]			delayed_tee;
%000000	wire				int_pending;
%000000	wire				tick_pending;
%000000	wire    			fp_pending;
%000000	wire    			range_pending;
	reg 				dsx;
				
%000000	reg trace_trap      ;
 001334	reg ex_freeze_prev;
%000000	reg sr_ted_prev;
%000000	reg dsr_te_prev;
%000000	reg dmr1_st_prev    ;
%000000	reg dmr1_bt_prev    ;
%000000	wire dsr_te = ex_freeze_prev ? dsr_te_prev : du_dsr[`OR1200_DU_DSR_TE];
%000000	wire sr_ted = ex_freeze_prev ? sr_ted_prev : sr[`OR1200_SR_TED];
%000000	wire dmr1_st = ex_freeze_prev ? dmr1_st_prev: du_dmr1[`OR1200_DU_DMR1_ST] ;
%000000	wire dmr1_bt = ex_freeze_prev ? dmr1_bt_prev: du_dmr1[`OR1200_DU_DMR1_BT] ;
	
	//
	// Simple combinatorial logic
	//
	assign except_started = extend_flush & except_start;
	   
	assign except_start = (except_type != `OR1200_EXCEPT_NONE) & extend_flush;
	   
	assign int_pending = sig_int & (sr[`OR1200_SR_IEE] | 
					(sr_we & to_sr[`OR1200_SR_IEE])) 
			    & id_pc_val & delayed_iee[2] & ~ex_freeze & ~ex_branch_taken
			     & ~ex_dslot & ~(sr_we & ~to_sr[`OR1200_SR_IEE]);
	   
	assign tick_pending = sig_tick & (sr[`OR1200_SR_TEE] | 
					  (sr_we & to_sr[`OR1200_SR_TEE])) & id_pc_val
			      & delayed_tee[2] & ~ex_freeze & ~ex_branch_taken 
			      & ~ex_dslot & ~(sr_we & ~to_sr[`OR1200_SR_TEE]);
	
	assign fp_pending = sig_fp & fpcsr_fpee & ~ex_freeze & ~ex_branch_taken 
			    & ~ex_dslot;
	
	`ifdef OR1200_IMPL_OVE   
	assign range_pending =  sig_range & sr[`OR1200_SR_OVE] & ~ex_freeze & 
			       ~ex_branch_taken & ~ex_dslot;
	`else
	assign range_pending = 0;
	`endif   
	   
	// Abort write into RF by load & other instructions   
	assign abort_ex = sig_dbuserr | sig_dmmufault | sig_dtlbmiss | sig_align | 
			  sig_illegal | ((du_hwbkpt | trace_trap) & ex_pc_val 
					 & !sr_ted & !dsr_te);
	
	// abort spr read/writes   
	assign abort_mvspr  = sig_illegal | ((du_hwbkpt | trace_trap) & ex_pc_val 
					     & !sr_ted & !dsr_te) ; 
	assign spr_dat_ppc = wb_pc;
	   
	assign spr_dat_npc = ex_void ? id_pc : ex_pc;
	
	//
	// Order defines exception detection priority
	//
	assign except_trig = {
			      ex_exceptflags[1]	& ~du_dsr[`OR1200_DU_DSR_IME],
			      ex_exceptflags[0]	& ~du_dsr[`OR1200_DU_DSR_IPFE],
			      ex_exceptflags[2]	& ~du_dsr[`OR1200_DU_DSR_BUSEE],
			      sig_illegal       & ~du_dsr[`OR1200_DU_DSR_IIE],
			      sig_align		& ~du_dsr[`OR1200_DU_DSR_AE],
			      sig_dtlbmiss	& ~du_dsr[`OR1200_DU_DSR_DME],
			      sig_trap		& ~du_dsr[`OR1200_DU_DSR_TE],
			      sig_syscall       & ~du_dsr[`OR1200_DU_DSR_SCE] & ~ex_freeze,
			      sig_dmmufault	& ~du_dsr[`OR1200_DU_DSR_DPFE],
			      sig_dbuserr	& ~du_dsr[`OR1200_DU_DSR_BUSEE],
			      range_pending	& ~du_dsr[`OR1200_DU_DSR_RE],
			      fp_pending	& ~du_dsr[`OR1200_DU_DSR_FPE],
			      int_pending 	& ~du_dsr[`OR1200_DU_DSR_IE],
			      tick_pending	& ~du_dsr[`OR1200_DU_DSR_TTE]
			      };
	
%000000	wire    trace_cond  = !ex_freeze && !ex_void && (1'b0
	`ifdef OR1200_DU_DMR1_ST
	    ||  dmr1_st
	`endif
	`ifdef OR1200_DU_DMR1_BT
	    ||  ((branch_op != `OR1200_BRANCHOP_NOP) && (branch_op != `OR1200_BRANCHOP_RFE) && dmr1_bt)
	`endif
	    );
	
	assign except_stop = {
				tick_pending		& du_dsr[`OR1200_DU_DSR_TTE],
				int_pending 		& du_dsr[`OR1200_DU_DSR_IE],
				ex_exceptflags[1]	& du_dsr[`OR1200_DU_DSR_IME],
				ex_exceptflags[0]	& du_dsr[`OR1200_DU_DSR_IPFE],
				ex_exceptflags[2]	& du_dsr[`OR1200_DU_DSR_BUSEE],
				sig_illegal		& du_dsr[`OR1200_DU_DSR_IIE],
				sig_align		& du_dsr[`OR1200_DU_DSR_AE],
				sig_dtlbmiss		& du_dsr[`OR1200_DU_DSR_DME],
				sig_dmmufault		& du_dsr[`OR1200_DU_DSR_DPFE],
				sig_dbuserr		& du_dsr[`OR1200_DU_DSR_BUSEE],
				range_pending		& du_dsr[`OR1200_DU_DSR_RE],
				sig_trap		& du_dsr[`OR1200_DU_DSR_TE],
			        fp_pending  		& du_dsr[`OR1200_DU_DSR_FPE],
				sig_syscall		& du_dsr[`OR1200_DU_DSR_SCE] & ~ex_freeze
			};
	
 004020	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020		if (rst == `OR1200_RST_VALUE) begin
 000010			trace_trap  <=  1'b0 ;
		end 
 004000		else if (!(trace_trap && !ex_pc_val)) begin
%000000		verilator_coverage: (next point on previous line)

 002000			trace_trap  <=  trace_cond & !dsr_te & !sr_ted ;
		end
	end
	
 004020	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020		if (rst == `OR1200_RST_VALUE) begin
 002000		verilator_coverage: (next point on previous line)

 000010	        ex_freeze_prev  <=  1'b0 ;
 000010	        sr_ted_prev     <=  1'b0 ;
 000010	        dsr_te_prev     <=  1'b0 ;
 000010	        dmr1_st_prev    <=  1'b0 ;
 000010	        dmr1_bt_prev    <=  1'b0 ;
	    end 
 002000	    else begin
 002000	        ex_freeze_prev  <=  ex_freeze ;
 001546	        if (!ex_freeze_prev || ex_void) begin
 001227	        verilator_coverage: (next point on previous line)

 000773	            sr_ted_prev     <=  sr     [`OR1200_SR_TED    ] ;
 000773	            dsr_te_prev     <=  du_dsr [`OR1200_DU_DSR_TE ] ;
 000773	            dmr1_st_prev    <=  du_dmr1[`OR1200_DU_DMR1_ST] ;
 000773	            dmr1_bt_prev    <=  du_dmr1[`OR1200_DU_DMR1_BT] ;
	        end
	    end
	end
	
	`ifdef verilator
	   // Function to access wb_pc (for Verilator). Have to hide this from
	   // simulator, since functions with no inputs are not allowed in IEEE
	   // 1364-2001.
%000000	   function [31:0] get_wb_pc;
	      // verilator public
%000000	      get_wb_pc = wb_pc;
	   endfunction // get_wb_pc
	
	   // Function to access id_pc (for Verilator). Have to hide this from
	   // simulator, since functions with no inputs are not allowed in IEEE
	   // 1364-2001.
%000000	   function [31:0] get_id_pc;
	      // verilator public
%000000	      get_id_pc = id_pc;
	   endfunction // get_id_pc
	
	   // Function to access ex_pc (for Verilator). Have to hide this from
	   // simulator, since functions with no inputs are not allowed in IEEE
	   // 1364-2001.
%000000	   function [31:0] get_ex_pc;
	      // verilator public
%000000	      get_ex_pc = ex_pc;
	   endfunction // get_ex_pc
	   // Function to access except_type[3:0] (for Verilator). Have to hide this from
	   // simulator, since functions with no inputs are not allowed in IEEE
	   // 1364-2001.
%000000	   function [3:0] get_except_type;
	      // verilator public
%000000	      get_except_type = except_type;
	   endfunction // get_except_type
	   
	`endif
	   
	   
	//
	// PC and Exception flags pipelines
	//
 004020	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020		if (rst == `OR1200_RST_VALUE) begin
 000010			id_pc <=  32'd0;
 000010	        id_pc_val <=  1'b0 ;
 000010			id_exceptflags <=  3'b000;
		end
%000000		else if (id_flushpipe) begin
%000000	        id_pc_val <=  1'b0 ;
%000000			id_exceptflags <=  3'b000;
		end
 001332		else if (!id_freeze) begin
 001334		verilator_coverage: (next point on previous line)

 000666			id_pc <=  if_pc;
 000666	        id_pc_val <=  1'b1 ;
 000666			id_exceptflags <=  { sig_ibuserr, sig_itlbmiss, sig_immufault };
		end
	end
	
	//
	// delayed_iee
	//
	// SR[IEE] should not enable interrupts right away
	// when it is restored with l.rfe. Instead delayed_iee
	// together with SR[IEE] enables interrupts once
	// pipeline is again ready.
	//
 004020	always @(`OR1200_RST_EVENT rst or posedge clk)
 000020		if (rst == `OR1200_RST_VALUE)
 000010			delayed_iee <=  3'b000;
 004000		else if (!sr[`OR1200_SR_IEE])
%000000		verilator_coverage: (next point on previous line)

 002000			delayed_iee <=  3'b000;
		else
%000000			delayed_iee <=  {delayed_iee[1:0], 1'b1};
	
	//
	// delayed_tee
	//
	// SR[TEE] should not enable tick exceptions right away
	// when it is restored with l.rfe. Instead delayed_tee
	// together with SR[TEE] enables tick exceptions once
	// pipeline is again ready.
	//
 004020	always @(`OR1200_RST_EVENT rst or posedge clk)
 000020		if (rst == `OR1200_RST_VALUE)
 000010			delayed_tee <=  3'b000;
 004000		else if (!sr[`OR1200_SR_TEE])
%000000		verilator_coverage: (next point on previous line)

 002000			delayed_tee <=  3'b000;
		else
%000000			delayed_tee <=  {delayed_tee[1:0], 1'b1};
	
	//
	// PC and Exception flags pipelines
	//
 004020	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020		if (rst == `OR1200_RST_VALUE) begin
 000010			ex_dslot <=  1'b0;
 000010			ex_pc <=  32'd0;
 000010	                ex_pc_val <=  1'b0 ;
 000010			ex_exceptflags <=  3'b000;
 000010			delayed1_ex_dslot <=  1'b0;
 000010			delayed2_ex_dslot <=  1'b0;
		end
%000000		else if (ex_flushpipe) begin
%000000			ex_dslot <=  1'b0;
%000000	                ex_pc_val <=  1'b0 ;
%000000			ex_exceptflags <=  3'b000;
%000000			delayed1_ex_dslot <=  1'b0;
%000000			delayed2_ex_dslot <=  1'b0;
		end
%000000		else if (!ex_freeze & id_freeze) begin
%000000			ex_dslot <=  1'b0;
%000000			ex_pc <=  id_pc;
%000000	                ex_pc_val <=  id_pc_val ;
%000000			ex_exceptflags <=  3'b000;
%000000			delayed1_ex_dslot <=  ex_dslot;
%000000			delayed2_ex_dslot <=  delayed1_ex_dslot;
		end
 001332		else if (!ex_freeze) begin
 001334		verilator_coverage: (next point on previous line)

 000666			ex_dslot <=  ex_branch_taken;
 000666			ex_pc <=  id_pc;
 000666	                ex_pc_val <=  id_pc_val ;
 000666			ex_exceptflags <=  id_exceptflags;
 000666			delayed1_ex_dslot <=  ex_dslot;
 000666			delayed2_ex_dslot <=  delayed1_ex_dslot;
		end
	end
	
	//
	// PC and Exception flags pipelines
	//
 004020	always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020		if (rst == `OR1200_RST_VALUE) begin
 000010			wb_pc <=  32'd0;
 000010	        dl_pc <=  32'd0;
		end
 001332		else if (!wb_freeze) begin
 001334		verilator_coverage: (next point on previous line)

 000666			wb_pc <=  ex_pc;
 000666	        dl_pc <=  wb_pc;
		end
	end
	
	//
	// We have started execution of exception handler:
	//  1. Asserted for 3 clock cycles
	//  2. Don't execute any instruction that is still in pipeline and is not part of exception handler
	//
	assign except_flushpipe = |except_trig & ~|state;
	
	//
	// Exception FSM that sequences execution of exception handler
	//
	// except_type signals which exception handler we start fetching in:
	//  1. Asserted in next clock cycle after exception is recognized
	//
 004020	   always @(posedge clk or `OR1200_RST_EVENT rst) begin
 000020	      if (rst == `OR1200_RST_VALUE) begin
 002000	      verilator_coverage: (next point on previous line)

 000010		 state <=  `OR1200_EXCEPTFSM_IDLE;
 000010		 except_type <=  `OR1200_EXCEPT_NONE;
 000010		 extend_flush <=  1'b0;
 000010		 epcr <=  32'b0;
 000010		 eear <=  32'b0;
 000010		 esr <=  {2'h1, {`OR1200_SR_WIDTH-3{1'b0}}, 1'b1};
 000010		 extend_flush_last <=  1'b0;
 000010		 dsx <= 1'b0;
	      end
 002000	      else begin
	`ifdef OR1200_CASE_DEFAULT
 002000		 case (state)	// synopsys parallel_case
	`else
		   case (state)	// synopsys full_case parallel_case
	`endif
 004000		     `OR1200_EXCEPTFSM_IDLE:
%000000		       if (except_flushpipe) begin
%000000			  state <=  `OR1200_EXCEPTFSM_FLU1;
%000000			  extend_flush <=  1'b1;
%000000			  esr <=  sr_we ? to_sr : sr;
%000000			  casez (except_trig)
	`ifdef OR1200_EXCEPT_ITLBMISS
%000000			    14'b1?_????_????_????: begin
%000000			       except_type <=  `OR1200_EXCEPT_ITLBMISS;
%000000			       eear <=  ex_dslot ? 
%000000				       ex_pc : ex_pc;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : ex_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_IPF
%000000			    14'b01_????_????_????: begin
%000000			       except_type <=  `OR1200_EXCEPT_IPF;
%000000			       eear <=  ex_dslot ? 
%000000				       ex_pc : delayed1_ex_dslot ? 
%000000				       id_pc : delayed2_ex_dslot ? 
%000000				       id_pc : id_pc;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : delayed1_ex_dslot ? 
%000000				       id_pc : delayed2_ex_dslot ? 
%000000				       id_pc : id_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_BUSERR
%000000			    14'b00_1???_????_????: begin	// Insn. Bus Error
%000000			       except_type <=  `OR1200_EXCEPT_BUSERR;
%000000			       eear <=  ex_dslot ? 
%000000				       wb_pc : ex_pc;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : ex_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_ILLEGAL
%000000			    14'b00_01??_????_????: begin
%000000			       except_type <=  `OR1200_EXCEPT_ILLEGAL;
%000000			       eear <=  ex_pc;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : ex_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_ALIGN
%000000			    14'b00_001?_????_????: begin
%000000			       except_type <=  `OR1200_EXCEPT_ALIGN;
%000000			       eear <=  lsu_addr;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : ex_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_DTLBMISS
%000000			    14'b00_0001_????_????: begin
%000000			       except_type <=  `OR1200_EXCEPT_DTLBMISS;
%000000			       eear <=  lsu_addr;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : delayed1_ex_dslot ? 
%000000				       dl_pc : ex_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_TRAP			
%000000			    14'b00_0000_1???_????: begin
%000000			       except_type <=  `OR1200_EXCEPT_TRAP;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : delayed1_ex_dslot ? 
%000000				       id_pc : ex_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_SYSCALL
%000000			    14'b00_0000_01??_????: begin
%000000			       except_type <=  `OR1200_EXCEPT_SYSCALL;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : delayed1_ex_dslot ? 
%000000				       id_pc : delayed2_ex_dslot ? 
%000000				       id_pc : id_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_DPF
%000000			    14'b00_0000_001?_????: begin
%000000			       except_type <=  `OR1200_EXCEPT_DPF;
%000000			       eear <=  lsu_addr;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : delayed1_ex_dslot ? 
%000000				       dl_pc : ex_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_BUSERR
%000000			    14'b00_0000_0001_????: begin	// Data Bus Error
%000000			       except_type <=  `OR1200_EXCEPT_BUSERR;
%000000			       eear <=  lsu_addr;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : delayed1_ex_dslot ? 
%000000				       dl_pc : ex_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_RANGE
%000000			    14'b00_0000_0000_1???: begin
%000000			       except_type <=  `OR1200_EXCEPT_RANGE;
%000000			       epcr <=  ex_dslot ? 
%000000				       wb_pc : delayed1_ex_dslot ? 
%000000				       dl_pc : delayed2_ex_dslot ? 
%000000				       id_pc : ex_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_FLOAT
%000000			    14'b00_0000_0000_01??: begin
%000000			       except_type <=  `OR1200_EXCEPT_FLOAT;
%000000			       epcr <=  id_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_INT
%000000			    14'b00_0000_0000_001?: begin
%000000			       except_type <=  `OR1200_EXCEPT_INT;
%000000			       epcr <=  id_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
	`ifdef OR1200_EXCEPT_TICK
%000000			    14'b00_0000_0000_0001: begin
%000000			       except_type <=  `OR1200_EXCEPT_TICK;
%000000			       epcr <=  id_pc;
%000000			       dsx <= ex_dslot;
			    end
	`endif
%000000			    default:
%000000			      except_type <=  `OR1200_EXCEPT_NONE;
			  endcase
		       end
%000000		       else if (pc_we) begin
 002000		       verilator_coverage: (next point on previous line)

%000000			  state <=  `OR1200_EXCEPTFSM_FLU1;
%000000			  extend_flush <=  1'b1;
		       end
 002000		       else begin
%000000			  if (epcr_we)
 002000			  verilator_coverage: (next point on previous line)

%000000			    epcr <=  datain;
%000000			  if (eear_we)
 002000			  verilator_coverage: (next point on previous line)

%000000			    eear <=  datain;
%000000			  if (esr_we)
 002000			  verilator_coverage: (next point on previous line)

%000000			    esr <=  {datain[`OR1200_SR_WIDTH-1], 1'b1, datain[`OR1200_SR_WIDTH-3:0]};
		       end
%000000		     `OR1200_EXCEPTFSM_FLU1:
%000000		       if (icpu_ack_i | icpu_err_i | genpc_freeze)
%000000		       verilator_coverage: (next point on previous line)

%000000			 state <=  `OR1200_EXCEPTFSM_FLU2;
%000000		     `OR1200_EXCEPTFSM_FLU2:
	`ifdef OR1200_EXCEPT_TRAP
%000000		       if (except_type == `OR1200_EXCEPT_TRAP) begin
%000000		       verilator_coverage: (next point on previous line)

%000000			  state <=  `OR1200_EXCEPTFSM_IDLE;
%000000			  extend_flush <=  1'b0;
%000000			  extend_flush_last <=  1'b0;
%000000			  except_type <=  `OR1200_EXCEPT_NONE;
		       end
	               else
	`endif
%000000			 state <=  `OR1200_EXCEPTFSM_FLU3;
%000000		     `OR1200_EXCEPTFSM_FLU3:
%000000		       begin
%000000			  state <=  `OR1200_EXCEPTFSM_FLU4;
		       end
%000000		     `OR1200_EXCEPTFSM_FLU4: begin
%000000			state <=  `OR1200_EXCEPTFSM_FLU5;
%000000			extend_flush <=  1'b0;
%000000			extend_flush_last <=  1'b0; // damjan
		     end
	`ifdef OR1200_CASE_DEFAULT
%000000		     default: begin
	`else
			`OR1200_EXCEPTFSM_FLU5: begin
	`endif
%000000			   if (!if_stall && !id_freeze) begin
%000000			   verilator_coverage: (next point on previous line)

%000000			      state <=  `OR1200_EXCEPTFSM_IDLE;
%000000			      except_type <=  `OR1200_EXCEPT_NONE;
%000000			      extend_flush_last <=  1'b0;
			   end
			end
		   endcase
		 end
	   end
	
	endmodule
	
