`timescale 1ns / 1ps

module alu_engine (
    input  wire        clk,
    input  wire        rst_n,
    input  wire        enable,
    input  wire [2:0]  cmd,
    input  wire [15:0] din,
    
    output wire [15:0] dout,
    output wire        alu_valid
);
    reg [15:0] r_dout /* verilator public_flat_rw */;
    reg        r_alu_valid /* verilator public_flat_rw */;

    assign dout = r_dout;
    assign alu_valid = r_alu_valid;

    // 将计算逻辑直接放入时序块，消灭中间纯组合线网
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            r_dout <= 16'd0;
            r_alu_valid <= 1'b0;
        end else begin
            r_alu_valid <= enable;
            if (enable) begin
                case (cmd)
                    3'b000: r_dout <= din + 16'h0001; 
                    3'b001: r_dout <= din ^ 16'hFFFF; 
                    3'b010: r_dout <= din & 16'h00FF; 
                    3'b011: r_dout <= {din[7:0], 8'h00};
                    default: r_dout <= din;           
                endcase
            end
        end
    end
endmodule