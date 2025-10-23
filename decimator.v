module decimator #(
    parameter W,
    parameter DR
) (
    input  wire                 i_clk,
    input  wire                 i_ready,
    input  wire signed [W-1:0]  i_data,
    output reg  signed [W-1:0]  o_data,
    output reg                  o_ready
);

    // Power-up initialization for simulation/FPGA flows
    initial o_ready = 1'b0;

    reg [31:0] i_ready_counter = 32'b0;
    always @(posedge i_clk) begin
        if (i_ready) begin
            i_ready_counter <= i_ready_counter + 1'b1;
        end

        if (i_ready_counter >= (DR - 1)) begin
            i_ready_counter <= 32'b0;
            o_data <= i_data;
            o_ready <= 1'b1;
        end else begin
            o_ready <= 1'b0;
        end
    end


endmodule
