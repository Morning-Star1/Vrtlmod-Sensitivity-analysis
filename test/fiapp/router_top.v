`timescale 1ns / 1ps

module router_top (
    input  wire        clk,
    input  wire        rst_n,
    input  wire        rx_valid,
    input  wire [15:0] rx_data,
    
    output wire [15:0] port0_data,
    output wire        port0_valid,
    output wire [15:0] port1_data,
    output wire        port1_valid
);

    // =========================================================
    // 【深度改造】：将输入代理从 wire 改为 reg (打一拍)
    // 这样它们就变成了存在于 _sequent 函数中的真实 D 触发器，
    // vRTLmod 将完美生成注入钩子，彻底解决"模式4:无注入钩子"问题。
    // =========================================================
    reg        internal_rx_valid /* verilator public_flat_rw */;
    reg [15:0] internal_rx_data  /* verilator public_flat_rw */;

    // 用纯时序逻辑采样外部输入
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            internal_rx_valid <= 1'b0;
            internal_rx_data  <= 16'd0;
        end else begin
            internal_rx_valid <= rx_valid;
            internal_rx_data  <= rx_data;
        end
    end

    // =========================================================
    // 内部互联线
    // =========================================================
    wire [1:0]  parse_route;
    wire [2:0]  parse_cmd;
    wire [15:0] parse_payload;
    wire        parse_vld;

    wire [15:0] alu_out;
    wire        alu_vld;

    // =========================================================
    // 子模块例化
    // =========================================================
    packet_parser u_parser (
        .clk(clk), .rst_n(rst_n), 
        .rx_valid(internal_rx_valid),  // <--- 连接到内部打拍后的寄存器
        .rx_data(internal_rx_data),    // <--- 连接到内部打拍后的寄存器
        .route_dest(parse_route), .process_cmd(parse_cmd), 
        .payload_out(parse_payload), .parser_valid(parse_vld)
    );

    alu_engine u_alu (
        .clk(clk), .rst_n(rst_n), .enable(parse_vld),
        .cmd(parse_cmd), .din(parse_payload),
        .dout(alu_out), .alu_valid(alu_vld)
    );

    output_buffer u_buffer (
        .clk(clk), .rst_n(rst_n), .wr_en(alu_vld),
        .route_dest(parse_route), .din(alu_out),
        .port0_tx(port0_data), .port0_vld(port0_valid),
        .port1_tx(port1_data), .port1_vld(port1_valid)
    );

endmodule