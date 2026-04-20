	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's interface to SPRs                                  ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://www.opencores.org/project,or1k                       ////
	////                                                              ////
	////  Description                                                 ////
	////  Decoding of SPR addresses and access to SPRs                ////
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
	// $Log: or1200_sprs.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// Major update: 
	// Structure reordered and bugs fixed. 
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	module or1200_sprs(
			   // Clk & Rst
			   clk, rst,
	
			   // Internal CPU interface
			   flagforw, flag_we, flag, cyforw, cy_we, carry,
			   ovforw, ov_we, dsx,
			   addrbase, addrofs, dat_i, branch_op, ex_spr_read, 
			   ex_spr_write, 
			   epcr, eear, esr, except_started,
			   to_wbmux, epcr_we, eear_we, esr_we, pc_we, sr_we, to_sr, sr,
			   spr_dat_cfgr, spr_dat_rf, spr_dat_npc, spr_dat_ppc, 
			   spr_dat_mac,
			   
			   boot_adr_sel_i,
	
			   // Floating point SPR input
			   fpcsr, fpcsr_we, spr_dat_fpu,
	
			   // From/to other RISC units
			   spr_dat_pic, spr_dat_tt, spr_dat_pm,
			   spr_dat_dmmu, spr_dat_immu, spr_dat_du,
			   spr_addr, spr_dat_o, spr_cs, spr_we,
	
			   du_addr, du_dat_du, du_read,
			   du_write, du_dat_cpu
	
			   );
	
	   parameter width = `OR1200_OPERAND_WIDTH;
	
	   //
	   // I/O Ports
	   //
	
	   //
	   // Internal CPU interface
	   //
 001020	   input				clk; 		// Clock
%000002	   input 				rst;		// Reset
%000008	   input 				flagforw;	// From ALU
 000014	   input 				flag_we;	// From ALU
%000004	   output 				flag;		// SR[F]
%000004	   input 				cyforw;		// From ALU
 000040	   input 				cy_we;		// From ALU
%000004	   output 				carry;		// SR[CY]
%000000	   input 				ovforw;		// From ALU
 000026	   input 				ov_we;		// From ALU
%000000	   input                                dsx;            // From except
 000787	   input [width-1:0] 			addrbase;	// SPR base address
 000654	   input [15:0] 			addrofs;	// SPR offset
 000964	   input [width-1:0] 			dat_i;		// SPR write data
%000000	   input 				ex_spr_read;	// l.mfspr in EX
%000000	   input 				ex_spr_write;	// l.mtspr in EX
 000028	   input [`OR1200_BRANCHOP_WIDTH-1:0] 	branch_op;	// Branch operation
%000000	   input [width-1:0] 			epcr /* verilator public */;// EPCR0
%000000	   input [width-1:0] 			eear /* verilator public */;// EEAR0
%000002	   input [`OR1200_SR_WIDTH-1:0] 	esr /* verilator public */; // ESR0
%000000	   input 				except_started; // Exception was started
%000000	   output [width-1:0] 			to_wbmux;	// For l.mfspr
%000000	   output				epcr_we;	// EPCR0 write enable
%000000	   output				eear_we;	// EEAR0 write enable
%000000	   output				esr_we;		// ESR0 write enable
%000000	   output				pc_we;		// PC write enable
 000040	   output 				sr_we;		// Write enable SR
%000010	   output [`OR1200_SR_WIDTH-1:0] 	to_sr;		// Data to SR
%000010	   output [`OR1200_SR_WIDTH-1:0] 	sr /* verilator public */;// SR
 000134	   input [31:0] 			spr_dat_cfgr;	// Data from CFGR
 000717	   input [31:0] 			spr_dat_rf;	// Data from RF
 000294	   input [31:0] 			spr_dat_npc;	// Data from NPC
 000293	   input [31:0] 			spr_dat_ppc;	// Data from PPC   
%000000	   input [31:0] 			spr_dat_mac;	// Data from MAC
%000000	   input				boot_adr_sel_i;
	
%000000	   input [`OR1200_FPCSR_WIDTH-1:0] 	fpcsr;	// FPCSR
%000000	   output 				fpcsr_we;	// Write enable FPCSR   
%000000	   input [31:0] 			spr_dat_fpu;    // Data from FPU
	   
	   //
	   // To/from other RISC units
	   //
 000201	   input [31:0] 			spr_dat_pic;	// Data from PIC
%000000	   input [31:0] 			spr_dat_tt;	// Data from TT
%000000	   input [31:0] 			spr_dat_pm;	// Data from PM
%000000	   input [31:0] 			spr_dat_dmmu;	// Data from DMMU
%000000	   input [31:0] 			spr_dat_immu;	// Data from IMMU
%000000	   input [31:0] 			spr_dat_du;	// Data from DU
 001009	   output [31:0] 			spr_addr;	// SPR Address
 000964	   output [31:0] 			spr_dat_o;	// Data to unit
%000000	   output [31:0] 			spr_cs;		// Unit select
%000000	   output				spr_we;		// SPR write enable
	
	   //
	   // To/from Debug Unit
	   //
%000000	   input [width-1:0] 			du_addr;	// Address
%000000	   input [width-1:0] 			du_dat_du;	// Data from DU to SPRS
%000000	   input				du_read;	// Read qualifier
%000000	   input				du_write;	// Write qualifier
 000964	   output [width-1:0] 			du_dat_cpu;	// Data from SPRS to DU
	
	   //
	   // Internal regs & wires
	   //
%000010	   reg [`OR1200_SR_WIDTH-1:0] 		sr_reg;		// SR
%000000	   reg 					sr_reg_bit_eph;	// SR_EPH bit
%000002	   reg 					sr_reg_bit_eph_select;// SR_EPH select
%000000	   wire 				sr_reg_bit_eph_muxed;// SR_EPH muxed bit
	   reg [`OR1200_SR_WIDTH-1:0] 		sr;			// SR
	   reg [width-1:0] 			to_wbmux;	// For l.mfspr
%000000	   wire 				cfgr_sel;	// Select for cfg regs
%000000	   wire 				rf_sel;		// Select for RF
%000000	   wire 				npc_sel;	// Select for NPC
%000000	   wire 				ppc_sel;	// Select for PPC
%000000	   wire 				sr_sel;		// Select for SR	
%000000	   wire 				epcr_sel;	// Select for EPCR0
%000000	   wire 				eear_sel;	// Select for EEAR0
%000000	   wire 				esr_sel;	// Select for ESR0
%000000	   wire 				fpcsr_sel;	// Select for FPCSR   
%000000	   wire [31:0] 				sys_data;// Read data from system SPRs
%000000	   wire 				du_access;// Debug unit access
 000217	   reg [31:0] 				unqualified_cs;	// Unqualified selects
	   wire 				ex_spr_write; // jb
	   
	   //
	   // Decide if it is debug unit access
	   //
	   assign du_access = du_read | du_write;
	
	   //
	   // Generate SPR address from base address and offset
	   // OR from debug unit address
	   //
	   assign spr_addr = du_access ? du_addr : (addrbase | {16'h0000, addrofs});
	
	   //
	   // SPR is written by debug unit or by l.mtspr
	   //
	   assign spr_dat_o = du_write ? du_dat_du : dat_i;
	
	   //
	   // debug unit data input:
	   //  - read of SPRS by debug unit
	   //  - write into debug unit SPRs by debug unit itself
	   //  - write into debug unit SPRs by l.mtspr
	   //
	   assign du_dat_cpu = du_read ? to_wbmux : du_write ? du_dat_du : dat_i;
	
	   //
	   // Write into SPRs when DU or l.mtspr
	   //
	   assign spr_we = du_write | ( ex_spr_write & !du_access );
	
	
	   //
	   // Qualify chip selects
	   //
	   assign spr_cs = unqualified_cs & {32{du_read | du_write | ex_spr_read | 
						(ex_spr_write & sr[`OR1200_SR_SM])}};
	
	   //
	   // Decoding of groups
	   //
%000002	   always @(spr_addr)
%000001	     case (spr_addr[`OR1200_SPR_GROUP_BITS])	// synopsys parallel_case
 000776	       `OR1200_SPR_GROUP_WIDTH'd00: unqualified_cs 
 000388		 = 32'b00000000_00000000_00000000_00000001;
 000108	       `OR1200_SPR_GROUP_WIDTH'd01: unqualified_cs 
 000054		 = 32'b00000000_00000000_00000000_00000010;
%000000	       `OR1200_SPR_GROUP_WIDTH'd02: unqualified_cs 
%000000		 = 32'b00000000_00000000_00000000_00000100;
%000000	       `OR1200_SPR_GROUP_WIDTH'd03: unqualified_cs 
%000000		 = 32'b00000000_00000000_00000000_00001000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd04: unqualified_cs 
%000000		 = 32'b00000000_00000000_00000000_00010000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd05: unqualified_cs 
%000000		 = 32'b00000000_00000000_00000000_00100000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd06: unqualified_cs 
%000000		 = 32'b00000000_00000000_00000000_01000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd07: unqualified_cs 
%000000		 = 32'b00000000_00000000_00000000_10000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd08: unqualified_cs 
%000000		 = 32'b00000000_00000000_00000001_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd09: unqualified_cs 
%000000		 = 32'b00000000_00000000_00000010_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd10: unqualified_cs 
%000000		 = 32'b00000000_00000000_00000100_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd11: unqualified_cs 
%000000		 = 32'b00000000_00000000_00001000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd12: unqualified_cs 
%000000		 = 32'b00000000_00000000_00010000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd13: unqualified_cs 
%000000		 = 32'b00000000_00000000_00100000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd14: unqualified_cs 
%000000		 = 32'b00000000_00000000_01000000_00000000;
 001260	       `OR1200_SPR_GROUP_WIDTH'd15: unqualified_cs 
 000630		 = 32'b00000000_00000000_10000000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd16: unqualified_cs 
%000000		 = 32'b00000000_00000001_00000000_00000000;
 000090	       `OR1200_SPR_GROUP_WIDTH'd17: unqualified_cs 
 000045		 = 32'b00000000_00000010_00000000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd18: unqualified_cs 
%000000		 = 32'b00000000_00000100_00000000_00000000;
 000336	       `OR1200_SPR_GROUP_WIDTH'd19: unqualified_cs 
 000168		 = 32'b00000000_00001000_00000000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd20: unqualified_cs 
%000000		 = 32'b00000000_00010000_00000000_00000000;
 000108	       `OR1200_SPR_GROUP_WIDTH'd21: unqualified_cs 
 000054		 = 32'b00000000_00100000_00000000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd22: unqualified_cs 
%000000		 = 32'b00000000_01000000_00000000_00000000;
 000024	       `OR1200_SPR_GROUP_WIDTH'd23: unqualified_cs 
 000012		 = 32'b00000000_10000000_00000000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd24: unqualified_cs 
%000000		 = 32'b00000001_00000000_00000000_00000000;
 000072	       `OR1200_SPR_GROUP_WIDTH'd25: unqualified_cs 
 000036		 = 32'b00000010_00000000_00000000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd26: unqualified_cs 
%000000		 = 32'b00000100_00000000_00000000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd27: unqualified_cs 
%000000		 = 32'b00001000_00000000_00000000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd28: unqualified_cs 
%000000		 = 32'b00010000_00000000_00000000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd29: unqualified_cs 
%000000		 = 32'b00100000_00000000_00000000_00000000;
%000000	       `OR1200_SPR_GROUP_WIDTH'd30: unqualified_cs 
%000000		 = 32'b01000000_00000000_00000000_00000000;
 000270	       `OR1200_SPR_GROUP_WIDTH'd31: unqualified_cs 
 000135		 = 32'b10000000_00000000_00000000_00000000;
	     endcase
	
	   //
	   // SPRs System Group
	   //
	
	   //
	   // What to write into SR
	   //
	   assign to_sr[`OR1200_SR_FO:`OR1200_SR_OVE] 
		    = (except_started) ? {sr[`OR1200_SR_FO:`OR1200_SR_EPH],dsx,1'b0} :
		      (branch_op == `OR1200_BRANCHOP_RFE) ? 
		      esr[`OR1200_SR_FO:`OR1200_SR_OVE] : (spr_we && sr_sel) ? 
		      {1'b1, spr_dat_o[`OR1200_SR_FO-1:`OR1200_SR_OVE]} :
		      sr[`OR1200_SR_FO:`OR1200_SR_OVE];
	   assign to_sr[`OR1200_SR_TED] 
		    = (except_started) ? 1'b1 :
		      (branch_op == `OR1200_BRANCHOP_RFE) ? esr[`OR1200_SR_TED] :
		      (spr_we && sr_sel) ? spr_dat_o[`OR1200_SR_TED] :
		      sr[`OR1200_SR_TED];
	   assign to_sr[`OR1200_SR_OV] 
		    = (except_started) ? sr[`OR1200_SR_OV] :
		      (branch_op == `OR1200_BRANCHOP_RFE) ? esr[`OR1200_SR_OV] :
		      ov_we ? ovforw :
		      (spr_we && sr_sel) ? spr_dat_o[`OR1200_SR_OV] :
		      sr[`OR1200_SR_OV];
	   assign to_sr[`OR1200_SR_CY] 
		    = (except_started) ? sr[`OR1200_SR_CY] :
		      (branch_op == `OR1200_BRANCHOP_RFE) ? esr[`OR1200_SR_CY] :
		      cy_we ? cyforw :
		      (spr_we && sr_sel) ? spr_dat_o[`OR1200_SR_CY] :
		      sr[`OR1200_SR_CY];
	   assign to_sr[`OR1200_SR_F] 
		    = (except_started) ? sr[`OR1200_SR_F] :
		      (branch_op == `OR1200_BRANCHOP_RFE) ? esr[`OR1200_SR_F] :
		      flag_we ? flagforw :
		      (spr_we && sr_sel) ? spr_dat_o[`OR1200_SR_F] :
		      sr[`OR1200_SR_F];
	   
	   assign to_sr[`OR1200_SR_CE:`OR1200_SR_SM] 
		    = (except_started) ? {sr[`OR1200_SR_CE:`OR1200_SR_LEE], 2'b00, 
					  sr[`OR1200_SR_ICE:`OR1200_SR_DCE], 3'b001} :
		      (branch_op == `OR1200_BRANCHOP_RFE) ? 
		      esr[`OR1200_SR_CE:`OR1200_SR_SM] : (spr_we && sr_sel) ? 
		      spr_dat_o[`OR1200_SR_CE:`OR1200_SR_SM] :
		      sr[`OR1200_SR_CE:`OR1200_SR_SM];
	
	   //
	   // Selects for system SPRs
	   //
	   assign cfgr_sel = (spr_cs[`OR1200_SPR_GROUP_SYS] && 
			      (spr_addr[10:4] == `OR1200_SPR_CFGR));
	   assign rf_sel = (spr_cs[`OR1200_SPR_GROUP_SYS] && 
			    (spr_addr[10:5] == `OR1200_SPR_RF));
	   assign npc_sel = (spr_cs[`OR1200_SPR_GROUP_SYS] && 
			     (spr_addr[10:0] == `OR1200_SPR_NPC));
	   assign ppc_sel = (spr_cs[`OR1200_SPR_GROUP_SYS] && 
			     (spr_addr[10:0] == `OR1200_SPR_PPC));
	   assign sr_sel = (spr_cs[`OR1200_SPR_GROUP_SYS] && 
			    (spr_addr[10:0] == `OR1200_SPR_SR));
	   assign epcr_sel = (spr_cs[`OR1200_SPR_GROUP_SYS] && 
			      (spr_addr[10:0] == `OR1200_SPR_EPCR));
	   assign eear_sel = (spr_cs[`OR1200_SPR_GROUP_SYS] && 
			      (spr_addr[10:0] == `OR1200_SPR_EEAR));
	   assign esr_sel = (spr_cs[`OR1200_SPR_GROUP_SYS] && 
			     (spr_addr[10:0] == `OR1200_SPR_ESR));
	   assign fpcsr_sel = (spr_cs[`OR1200_SPR_GROUP_SYS] && 
			       (spr_addr[10:0] == `OR1200_SPR_FPCSR));
	
	
	   //
	   // Write enables for system SPRs
	   //
	   assign sr_we = (spr_we && sr_sel) | (branch_op == `OR1200_BRANCHOP_RFE) | 
			  flag_we | cy_we | ov_we;
	   assign pc_we = (du_write && (npc_sel | ppc_sel));
	   assign epcr_we = (spr_we && epcr_sel);
	   assign eear_we = (spr_we && eear_sel);
	   assign esr_we = (spr_we && esr_sel);
	   assign fpcsr_we = (spr_we && fpcsr_sel);
	   
	   //
	   // Output from system SPRs
	   //
	   assign sys_data = (spr_dat_cfgr & {32{cfgr_sel}}) |
			     (spr_dat_rf & {32{rf_sel}}) |
			     (spr_dat_npc & {32{npc_sel}}) |
			     (spr_dat_ppc & {32{ppc_sel}}) |
			     ({{32-`OR1200_SR_WIDTH{1'b0}},sr} & {32{sr_sel}}) |
			     (epcr & {32{epcr_sel}}) |
			     (eear & {32{eear_sel}}) |
			     ({{32-`OR1200_FPCSR_WIDTH{1'b0}},fpcsr} & 
			      {32{fpcsr_sel}}) |
			     ({{32-`OR1200_SR_WIDTH{1'b0}},esr} & {32{esr_sel}});
	
	   //
	   // Flag alias
	   //
	   assign flag = sr[`OR1200_SR_F];
	
	   //
	   // Carry alias
	   //
	   assign carry = sr[`OR1200_SR_CY];
	   
	   //
	   // Supervision register
	   //
 001018	   always @(posedge clk or `OR1200_RST_EVENT rst)
%000018	     if (rst == `OR1200_RST_VALUE)
%000009	       sr_reg <=  {2'b01, // Fixed one.
%000009			   `OR1200_SR_EPH_DEF, {`OR1200_SR_WIDTH-4{1'b0}}, 1'b1};
%000000	     else if (except_started)
%000000	       sr_reg <=  to_sr[`OR1200_SR_WIDTH-1:0];
 000186	     else if (sr_we)
 000407	     verilator_coverage: (next point on previous line)

 000093	       sr_reg <=  to_sr[`OR1200_SR_WIDTH-1:0];
	
	   // EPH part of Supervision register
 001018	   always @(posedge clk or `OR1200_RST_EVENT rst)
	     // default value 
%000018	     if (rst == `OR1200_RST_VALUE) begin
%000009		sr_reg_bit_eph <=  `OR1200_SR_EPH_DEF;
		// select async. value due to reset state
%000009		sr_reg_bit_eph_select <=  1'b1;	
	     end
	   // selected value (different from default) is written into FF after reset 
	   // state
%000002	     else if (sr_reg_bit_eph_select) begin
		// dynamic value can only be assigned to FF out of reset!
%000001		sr_reg_bit_eph <=  boot_adr_sel_i;
%000001		sr_reg_bit_eph_select <=  1'b0;	// select FF value
	     end
 000186	     else if (sr_we) begin
 000406	     verilator_coverage: (next point on previous line)

 000093		sr_reg_bit_eph <=  to_sr[`OR1200_SR_EPH];
	     end
	
	   // select async. value of EPH bit after reset 
	   assign	sr_reg_bit_eph_muxed = (sr_reg_bit_eph_select) ? 
					       boot_adr_sel_i : sr_reg_bit_eph;
	
	   // EPH part joined together with rest of Supervision register
%000002	   always @(sr_reg or sr_reg_bit_eph_muxed)
%000001	     sr = {sr_reg[`OR1200_SR_WIDTH-1:`OR1200_SR_WIDTH-2], sr_reg_bit_eph_muxed,
%000001		   sr_reg[`OR1200_SR_WIDTH-4:0]};
	
	`ifdef verilator
	   // Function to access various sprs (for Verilator). Have to hide this from
	   // simulator, since functions with no inputs are not allowed in IEEE
	   // 1364-2001.
	
%000000	   function [31:0] get_sr;
	      // verilator public
%000000	      get_sr = {{32-`OR1200_SR_WIDTH{1'b0}},sr};
	   endfunction // get_sr
	
%000000	   function [31:0] get_epcr;
	      // verilator public
%000000	      get_epcr = epcr;
	   endfunction // get_epcr
	
%000000	   function [31:0] get_eear;
	      // verilator public
%000000	      get_eear = eear;
	   endfunction // get_eear
	
%000000	   function [31:0] get_esr;
	      // verilator public
%000000	      get_esr = {{32-`OR1200_SR_WIDTH{1'b0}},esr};
	   endfunction // get_esr
	
	`endif
	   
	   //
	   // MTSPR/MFSPR interface
	   //
%000002	   always @(spr_addr or sys_data or spr_dat_mac or spr_dat_pic or spr_dat_pm or
%000001		    spr_dat_fpu or
%000001		    spr_dat_dmmu or spr_dat_immu or spr_dat_du or spr_dat_tt) begin
%000001	      casez (spr_addr[`OR1200_SPR_GROUP_BITS]) // synopsys parallel_case
 000776		`OR1200_SPR_GROUP_SYS:
 000388		  to_wbmux = sys_data;
%000000		`OR1200_SPR_GROUP_TT:
%000000		  to_wbmux = spr_dat_tt;
%000000		`OR1200_SPR_GROUP_PIC:
%000000		  to_wbmux = spr_dat_pic;
%000000		`OR1200_SPR_GROUP_PM:
%000000		  to_wbmux = spr_dat_pm;
 000108		`OR1200_SPR_GROUP_DMMU:
 000054		  to_wbmux = spr_dat_dmmu;
%000000		`OR1200_SPR_GROUP_IMMU:
%000000		  to_wbmux = spr_dat_immu;
%000000		`OR1200_SPR_GROUP_MAC:
%000000		  to_wbmux = spr_dat_mac;
%000000		`OR1200_SPR_GROUP_FPU:
%000000		  to_wbmux = spr_dat_fpu;
 002160		default: //`OR1200_SPR_GROUP_DU:
 001080		  to_wbmux = spr_dat_du;
	      endcase
	   end
	
	endmodule
	
