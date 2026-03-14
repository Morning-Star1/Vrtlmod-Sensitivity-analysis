`timescale 1ns / 1ps

module packet_parser (
    input  wire        clk,
    input  wire        rst_n,
    input  wire        rx_valid,
    input  wire [15:0] rx_data,
    
    output wire [1:0]  route_dest,
    output wire [2:0]  process_cmd,
    output wire [15:0] payload_out,
    output wire        parser_valid
);

    // 隔离输出
    reg [1:0]  r_route_dest;
    reg [2:0]  r_process_cmd;
    reg [15:0] r_payload_out;
    reg        r_parser_valid;

    assign route_dest   = r_route_dest;
    assign process_cmd  = r_process_cmd;
    assign payload_out  = r_payload_out;
    assign parser_valid = r_parser_valid;

    // FSM States
    localparam IDLE    = 2'b00;
    localparam HEADER  = 2'b01;
    localparam PAYLOAD = 2'b10;
    localparam DROP    = 2'b11;

    // 【关键修改】：只保留一个 state 变量，强制暴露
    reg [1:0] state /* verilator public_flat_rw */;

    // 【关键修改】：单段式状态机，彻底消除 next_state 缓冲池
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state          <= IDLE;
            r_route_dest   <= 2'b00;
            r_process_cmd  <= 3'b000;
            r_payload_out  <= 16'd0;
            r_parser_valid <= 1'b0;
        end else begin
            // 脉冲信号默认拉低
            r_parser_valid <= 1'b0; 
            
            case (state)
                IDLE: begin
                    if (rx_valid) begin
                        state <= HEADER;
                    end
                end
                
                HEADER: begin
                    // 直接在时序块中进行判断和跳转
                    if (rx_data[15:8] == 8'hAA) begin
                        state         <= PAYLOAD;
                        r_route_dest  <= rx_data[1:0];   
                        r_process_cmd <= rx_data[4:2];   
                    end else begin
                        state         <= DROP;
                    end
                end
                
                PAYLOAD: begin
                    if (rx_valid) begin
                        r_payload_out  <= rx_data;
                        r_parser_valid <= 1'b1;
                        // 保持在 PAYLOAD 状态
                    end else begin
                        state <= IDLE;
                    end
                end
                
                DROP: begin
                    if (!rx_valid) begin
                        state <= IDLE;
                    end
                end
                
                default: state <= IDLE;
            endcase
        end
    end
endmodule