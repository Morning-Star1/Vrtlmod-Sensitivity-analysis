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
    // 【修改核心】：为顶层输入建立内部"代理靶点"并暴露
    // 注意：使用组合逻辑（wire）以避免引入额外的流水线延迟
    // vRTLmod 无法注入组合逻辑，但这是可以接受的，因为真正的
    // 注入目标应该是下游模块的寄存器
    // =========================================================
    wire        internal_rx_valid /* verilator public_flat_rw */;
    wire [15:0] internal_rx_data  /* verilator public_flat_rw */;

    // 将外部引脚的值赋给内部代理线网
    assign internal_rx_valid = rx_valid;
    assign internal_rx_data  = rx_data;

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
    // 子模块例化：注意这里传入的是 internal_xxx 代理线网
    // =========================================================
    packet_parser u_parser (
        .clk(clk), .rst_n(rst_n), 
        .rx_valid(internal_rx_valid),  // <--- 使用代理线网
        .rx_data(internal_rx_data),    // <--- 使用代理线网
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