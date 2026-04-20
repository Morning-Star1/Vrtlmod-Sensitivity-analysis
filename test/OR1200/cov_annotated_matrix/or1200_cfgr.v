	// verilator_coverage annotation
	//////////////////////////////////////////////////////////////////////
	////                                                              ////
	////  OR1200's VR, UPR and Configuration Registers                ////
	////                                                              ////
	////  This file is part of the OpenRISC 1200 project              ////
	////  http://www.opencores.org/project,or1k                       ////
	////                                                              ////
	////  Description                                                 ////
	////  According to OR1K architectural and OR1200 specifications.  ////
	////                                                              ////
	////  To Do:                                                      ////
	////   - done                                                     ////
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
	// $Log: or1200_cfgr.v,v $
	// Revision 2.0  2010/06/30 11:00:00  ORSoC
	// No update 
	
	// synopsys translate_off
	`include "timescale.v"
	// synopsys translate_on
	`include "or1200_defines.v"
	
	module or1200_cfgr(
			   // RISC Internal Interface
			   spr_addr, spr_dat_o
			   );
	
	   //
	   // RISC Internal Interface
	   //
 007314	   input	[31:0]	spr_addr;	// SPR Address
 000712	   output [31:0] 	spr_dat_o;	// SPR Read Data
	
	   //
	   // Internal wires & registers
	   //
	   reg [31:0] 		spr_dat_o;	// SPR Read Data
	
	`ifdef OR1200_CFGR_IMPLEMENTED
	
	   //
	   // Implementation of VR, UPR and configuration registers
	   //
%000000	   always @(spr_addr)
	 `ifdef OR1200_SYS_FULL_DECODE
 002860	     if (~|spr_addr[31:4])
 010590	     verilator_coverage: (next point on previous line)

	 `endif
 001430	       case(spr_addr[3:0])		// synopsys parallel_case
 000232		 `OR1200_SPRGRP_SYS_VR: begin
 000116		    spr_dat_o[`OR1200_VR_REV_BITS] = `OR1200_VR_REV;
 000116		    spr_dat_o[`OR1200_VR_RES1_BITS] = `OR1200_VR_RES1;
 000116		    spr_dat_o[`OR1200_VR_CFG_BITS] = `OR1200_VR_CFG;
 000116		    spr_dat_o[`OR1200_VR_VER_BITS] = `OR1200_VR_VER;
		 end
 000324		 `OR1200_SPRGRP_SYS_UPR: begin
 000162		    spr_dat_o[`OR1200_UPR_UP_BITS] = `OR1200_UPR_UP;
 000162		    spr_dat_o[`OR1200_UPR_DCP_BITS] = `OR1200_UPR_DCP;
 000162		    spr_dat_o[`OR1200_UPR_ICP_BITS] = `OR1200_UPR_ICP;
 000162		    spr_dat_o[`OR1200_UPR_DMP_BITS] = `OR1200_UPR_DMP;
 000162		    spr_dat_o[`OR1200_UPR_IMP_BITS] = `OR1200_UPR_IMP;
 000162		    spr_dat_o[`OR1200_UPR_MP_BITS] = `OR1200_UPR_MP;
 000162		    spr_dat_o[`OR1200_UPR_DUP_BITS] = `OR1200_UPR_DUP;
 000162		    spr_dat_o[`OR1200_UPR_PCUP_BITS] = `OR1200_UPR_PCUP;
 000162		    spr_dat_o[`OR1200_UPR_PMP_BITS] = `OR1200_UPR_PMP;
 000162		    spr_dat_o[`OR1200_UPR_PICP_BITS] = `OR1200_UPR_PICP;
 000162		    spr_dat_o[`OR1200_UPR_TTP_BITS] = `OR1200_UPR_TTP;
 000162		    spr_dat_o[`OR1200_UPR_FPP_BITS] = `OR1200_UPR_FPP;
 000162		    spr_dat_o[`OR1200_UPR_RES1_BITS] = `OR1200_UPR_RES1;
 000162		    spr_dat_o[`OR1200_UPR_CUP_BITS] = `OR1200_UPR_CUP;
		 end
 000522		 `OR1200_SPRGRP_SYS_CPUCFGR: begin
 000261		    spr_dat_o[`OR1200_CPUCFGR_NSGF_BITS] = `OR1200_CPUCFGR_NSGF;
 000261		    spr_dat_o[`OR1200_CPUCFGR_HGF_BITS] = `OR1200_CPUCFGR_HGF;
 000261		    spr_dat_o[`OR1200_CPUCFGR_OB32S_BITS] = `OR1200_CPUCFGR_OB32S;
 000261		    spr_dat_o[`OR1200_CPUCFGR_OB64S_BITS] = `OR1200_CPUCFGR_OB64S;
 000261		    spr_dat_o[`OR1200_CPUCFGR_OF32S_BITS] = `OR1200_CPUCFGR_OF32S;
 000261		    spr_dat_o[`OR1200_CPUCFGR_OF64S_BITS] = `OR1200_CPUCFGR_OF64S;
 000261		    spr_dat_o[`OR1200_CPUCFGR_OV64S_BITS] = `OR1200_CPUCFGR_OV64S;
 000261		    spr_dat_o[`OR1200_CPUCFGR_RES1_BITS] = `OR1200_CPUCFGR_RES1;
		 end
 000378		 `OR1200_SPRGRP_SYS_DMMUCFGR: begin
 000189		    spr_dat_o[`OR1200_DMMUCFGR_NTW_BITS] = `OR1200_DMMUCFGR_NTW;
 000189		    spr_dat_o[`OR1200_DMMUCFGR_NTS_BITS] = `OR1200_DMMUCFGR_NTS;
 000189		    spr_dat_o[`OR1200_DMMUCFGR_NAE_BITS] = `OR1200_DMMUCFGR_NAE;
 000189		    spr_dat_o[`OR1200_DMMUCFGR_CRI_BITS] = `OR1200_DMMUCFGR_CRI;
 000189		    spr_dat_o[`OR1200_DMMUCFGR_PRI_BITS] = `OR1200_DMMUCFGR_PRI;
 000189		    spr_dat_o[`OR1200_DMMUCFGR_TEIRI_BITS] = `OR1200_DMMUCFGR_TEIRI;
 000189		    spr_dat_o[`OR1200_DMMUCFGR_HTR_BITS] = `OR1200_DMMUCFGR_HTR;
 000189		    spr_dat_o[`OR1200_DMMUCFGR_RES1_BITS] = `OR1200_DMMUCFGR_RES1;
		 end
 000360		 `OR1200_SPRGRP_SYS_IMMUCFGR: begin
 000180		    spr_dat_o[`OR1200_IMMUCFGR_NTW_BITS] = `OR1200_IMMUCFGR_NTW;
 000180		    spr_dat_o[`OR1200_IMMUCFGR_NTS_BITS] = `OR1200_IMMUCFGR_NTS;
 000180		    spr_dat_o[`OR1200_IMMUCFGR_NAE_BITS] = `OR1200_IMMUCFGR_NAE;
 000180		    spr_dat_o[`OR1200_IMMUCFGR_CRI_BITS] = `OR1200_IMMUCFGR_CRI;
 000180		    spr_dat_o[`OR1200_IMMUCFGR_PRI_BITS] = `OR1200_IMMUCFGR_PRI;
 000180		    spr_dat_o[`OR1200_IMMUCFGR_TEIRI_BITS] = `OR1200_IMMUCFGR_TEIRI;
 000180		    spr_dat_o[`OR1200_IMMUCFGR_HTR_BITS] = `OR1200_IMMUCFGR_HTR;
 000180		    spr_dat_o[`OR1200_IMMUCFGR_RES1_BITS] = `OR1200_IMMUCFGR_RES1;
		 end
 000216		 `OR1200_SPRGRP_SYS_DCCFGR: begin
 000108		    spr_dat_o[`OR1200_DCCFGR_NCW_BITS] = `OR1200_DCCFGR_NCW;
 000108		    spr_dat_o[`OR1200_DCCFGR_NCS_BITS] = `OR1200_DCCFGR_NCS;
 000108		    spr_dat_o[`OR1200_DCCFGR_CBS_BITS] = `OR1200_DCCFGR_CBS;
 000108		    spr_dat_o[`OR1200_DCCFGR_CWS_BITS] = `OR1200_DCCFGR_CWS;
 000108		    spr_dat_o[`OR1200_DCCFGR_CCRI_BITS] = `OR1200_DCCFGR_CCRI;
 000108		    spr_dat_o[`OR1200_DCCFGR_CBIRI_BITS] = `OR1200_DCCFGR_CBIRI;
 000108		    spr_dat_o[`OR1200_DCCFGR_CBPRI_BITS] = `OR1200_DCCFGR_CBPRI;
 000108		    spr_dat_o[`OR1200_DCCFGR_CBLRI_BITS] = `OR1200_DCCFGR_CBLRI;
 000108		    spr_dat_o[`OR1200_DCCFGR_CBFRI_BITS] = `OR1200_DCCFGR_CBFRI;
 000108		    spr_dat_o[`OR1200_DCCFGR_CBWBRI_BITS] = `OR1200_DCCFGR_CBWBRI;
 000108		    spr_dat_o[`OR1200_DCCFGR_RES1_BITS] = `OR1200_DCCFGR_RES1;
		 end
 000126		 `OR1200_SPRGRP_SYS_ICCFGR: begin
 000063		    spr_dat_o[`OR1200_ICCFGR_NCW_BITS] = `OR1200_ICCFGR_NCW;
 000063		    spr_dat_o[`OR1200_ICCFGR_NCS_BITS] = `OR1200_ICCFGR_NCS;
 000063		    spr_dat_o[`OR1200_ICCFGR_CBS_BITS] = `OR1200_ICCFGR_CBS;
 000063		    spr_dat_o[`OR1200_ICCFGR_CWS_BITS] = `OR1200_ICCFGR_CWS;
 000063		    spr_dat_o[`OR1200_ICCFGR_CCRI_BITS] = `OR1200_ICCFGR_CCRI;
 000063		    spr_dat_o[`OR1200_ICCFGR_CBIRI_BITS] = `OR1200_ICCFGR_CBIRI;
 000063		    spr_dat_o[`OR1200_ICCFGR_CBPRI_BITS] = `OR1200_ICCFGR_CBPRI;
 000063		    spr_dat_o[`OR1200_ICCFGR_CBLRI_BITS] = `OR1200_ICCFGR_CBLRI;
 000063		    spr_dat_o[`OR1200_ICCFGR_CBFRI_BITS] = `OR1200_ICCFGR_CBFRI;
 000063		    spr_dat_o[`OR1200_ICCFGR_CBWBRI_BITS] = `OR1200_ICCFGR_CBWBRI;
 000063		    spr_dat_o[`OR1200_ICCFGR_RES1_BITS] = `OR1200_ICCFGR_RES1;
		 end
 000126		 `OR1200_SPRGRP_SYS_DCFGR: begin
 000063		    spr_dat_o[`OR1200_DCFGR_NDP_BITS] = `OR1200_DCFGR_NDP;
 000063		    spr_dat_o[`OR1200_DCFGR_WPCI_BITS] = `OR1200_DCFGR_WPCI;
 000063		    spr_dat_o[`OR1200_DCFGR_RES1_BITS] = `OR1200_DCFGR_RES1;
		 end
 000576		 default: spr_dat_o = 32'h0000_0000;
	       endcase
	 `ifdef OR1200_SYS_FULL_DECODE
	     else
 010590	       spr_dat_o = 32'h0000_0000;
	 `endif
	
	`else
	
	   //
	   // When configuration registers are not implemented, only
	   // implement VR and UPR
	   //
	   always @(spr_addr)
	 `ifdef OR1200_SYS_FULL_DECODE
	     if (spr_addr[31:4] == 28'h0)
	 `endif
	       case(spr_addr[3:0])
		 `OR1200_SPRGRP_SYS_VR: begin
		    spr_dat_o[`OR1200_VR_REV_BITS] = `OR1200_VR_REV;
		    spr_dat_o[`OR1200_VR_RES1_BITS] = `OR1200_VR_RES1;
		    spr_dat_o[`OR1200_VR_CFG_BITS] = `OR1200_VR_CFG;
		    spr_dat_o[`OR1200_VR_VER_BITS] = `OR1200_VR_VER;
		 end
		 `OR1200_SPRGRP_SYS_UPR: begin
		    spr_dat_o[`OR1200_UPR_UP_BITS] = `OR1200_UPR_UP;
		    spr_dat_o[`OR1200_UPR_DCP_BITS] = `OR1200_UPR_DCP;
		    spr_dat_o[`OR1200_UPR_ICP_BITS] = `OR1200_UPR_ICP;
		    spr_dat_o[`OR1200_UPR_DMP_BITS] = `OR1200_UPR_DMP;
		    spr_dat_o[`OR1200_UPR_IMP_BITS] = `OR1200_UPR_IMP;
		    spr_dat_o[`OR1200_UPR_MP_BITS] = `OR1200_UPR_MP;
		    spr_dat_o[`OR1200_UPR_DUP_BITS] = `OR1200_UPR_DUP;
		    spr_dat_o[`OR1200_UPR_PCUP_BITS] = `OR1200_UPR_PCUP;
		    spr_dat_o[`OR1200_UPR_PMP_BITS] = `OR1200_UPR_PMP;
		    spr_dat_o[`OR1200_UPR_PICP_BITS] = `OR1200_UPR_PICP;
		    spr_dat_o[`OR1200_UPR_TTP_BITS] = `OR1200_UPR_TTP;
		    spr_dat_o[`OR1200_UPR_RES1_BITS] = `OR1200_UPR_RES1;
		    spr_dat_o[`OR1200_UPR_CUP_BITS] = `OR1200_UPR_CUP;
		 end
		 default: spr_dat_o = 32'h0000_0000;
	       endcase
	 `ifdef OR1200_SYS_FULL_DECODE
	     else
	       spr_dat_o = 32'h0000_0000;
	 `endif
	
	`endif
	
	endmodule
	
