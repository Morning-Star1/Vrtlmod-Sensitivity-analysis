`timescale 1ns / 1ps

module output_buffer (
    input  wire        clk,
    input  wire        rst_n,
    input  wire        wr_en,
    input  wire [1:0]  route_dest,
    input  wire [15:0] din,
    
    output wire [15:0] port0_tx,
    output wire        port0_vld,
    output wire [15:0] port1_tx,
    output wire        port1_vld
);
    // 【策略 1：隔离输出 + 强制暴露】
    // 增加 public_flat_rw 注解，确保 Verilator 不会因为它们直接连到输出引脚而将其优化掉
    reg [15:0] r_port0_tx  /* verilator public_flat_rw */;
    reg        r_port0_vld /* verilator public_flat_rw */;
    reg [15:0] r_port1_tx  /* verilator public_flat_rw */;
    reg        r_port1_vld /* verilator public_flat_rw */;

    assign port0_tx  = r_port0_tx;
    assign port0_vld = r_port0_vld;
    assign port1_tx  = r_port1_tx;
    assign port1_vld = r_port1_vld;

    // 【策略 2：强制暴露内部潜伏故障靶点】
    reg [15:0] port0_cnt /* verilator public_flat_rw */;
    reg [15:0] port1_cnt /* verilator public_flat_rw */;

    // 纯时序逻辑写入，无组合逻辑缓冲，天然免疫“幽灵覆盖”
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            r_port0_tx <= 0; r_port0_vld <= 0; port0_cnt <= 0;
            r_port1_tx <= 0; r_port1_vld <= 0; port1_cnt <= 0;
        end else begin
            // 脉冲信号默认拉低
            r_port0_vld <= 0; 
            r_port1_vld <= 0;

            if (wr_en) begin
                if (route_dest == 2'b00) begin
                    r_port0_tx  <= din;
                    r_port0_vld <= 1'b1;
                    port0_cnt   <= port0_cnt + 1;
                end 
                else if (route_dest == 2'b01) begin
                    r_port1_tx  <= din;
                    r_port1_vld <= 1'b1;
                    port1_cnt   <= port1_cnt + 1;
                end
            end
        end
    end
endmodule