`timescale 1ns / 1ps

module alu_engine (
    input  wire        clk,
    input  wire        rst_n,
    input  wire        enable,
    input  wire [2:0]  cmd,
    input  wire [15:0] din,
    
    // 改为 wire
    output wire [15:0] dout,
    output wire        alu_valid
);
    // 【策略 1：隔离输出】
    reg [15:0] r_dout;
    reg        r_alu_valid;
    assign dout = r_dout;
    assign alu_valid = r_alu_valid;

    // 【策略 2：暴露组合逻辑中间产物】
    // 将 ALU 的计算结果提前拉出来作为纯组合逻辑靶点，否则会被优化掉
    wire [15:0] comb_alu_res /* verilator public_flat_rw */;
    reg  [15:0] temp_res;

    always @(*) begin
        case (cmd)
            3'b000: temp_res = din + 16'h0001; 
            3'b001: temp_res = din ^ 16'hFFFF; 
            3'b010: temp_res = din & 16'h00FF; 
            3'b011: temp_res = {din[7:0], 8'h00};
            default: temp_res = din;           
        endcase
    end
    
    // 强制将计算结果连到有注解的 wire 上
    assign comb_alu_res = temp_res;

    // 写入时序寄存器
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            r_dout <= 16'd0;
            r_alu_valid <= 1'b0;
        end else begin
            r_alu_valid <= enable;
            if (enable) begin
                r_dout <= comb_alu_res; // 采集被暴露的组合逻辑结果
            end
        end
    end
endmodule