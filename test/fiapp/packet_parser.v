`timescale 1ns / 1ps

module packet_parser (
    input  wire        clk,
    input  wire        rst_n,
    input  wire        rx_valid,
    input  wire [15:0] rx_data,
    
    // 【修改】输出全部改为 wire
    output wire [1:0]  route_dest,
    output wire [2:0]  process_cmd,
    output wire [15:0] payload_out,
    output wire        parser_valid
);

    // 【混合策略 1：显式寄存器化】用于替代不能被注入的 output 端口
    reg [1:0]  r_route_dest;
    reg [2:0]  r_process_cmd;
    reg [15:0] r_payload_out;
    reg        r_parser_valid;

    assign route_dest  = r_route_dest;
    assign process_cmd = r_process_cmd;
    assign payload_out = r_payload_out;
    assign parser_valid = r_parser_valid;

    // FSM States
    localparam IDLE    = 2'b00;
    localparam HEADER  = 2'b01;
    localparam PAYLOAD = 2'b10;
    localparam DROP    = 2'b11;

    // 【混合策略 2：Verilator 注解】强制暴露状态机的状态变量
    reg [1:0] state /* verilator public_flat_rw */;
    reg [1:0] next_state /* verilator public_flat_rw */;

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) state <= IDLE;
        else        state <= next_state;
    end

    // 状态转移逻辑
    always @(*) begin
        next_state = state;
        case (state)
            IDLE:    if (rx_valid) next_state = HEADER;
            HEADER:  begin
                if (rx_data[15:8] == 8'hAA) next_state = PAYLOAD;
                else next_state = DROP;
            end
            PAYLOAD: if (!rx_valid) next_state = IDLE;
            DROP:    if (!rx_valid) next_state = IDLE;
            default: next_state = IDLE;
        endcase
    end

    // 数据打拍（使用 r_ 前缀的内部寄存器）
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            r_route_dest <= 2'b00;
            r_process_cmd <= 3'b000;
            r_payload_out <= 16'd0;
            r_parser_valid <= 1'b0;
        end else begin
            r_parser_valid <= 1'b0; 
            
            if (state == HEADER && next_state == PAYLOAD) begin
                r_route_dest  <= rx_data[1:0];   
                r_process_cmd <= rx_data[4:2];   
            end 
            else if (state == PAYLOAD && rx_valid) begin
                r_payload_out  <= rx_data;
                r_parser_valid <= 1'b1;
            end
        end
    end
endmodule