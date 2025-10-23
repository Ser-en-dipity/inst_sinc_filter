module integrator #(
    parameter IW,
    parameter OW
) (
    input  wire                 i_clk,
    input  wire                 i_ready,
    input  wire signed [IW-1:0] i_data,
    output wire signed [OW-1:0] o_data,
    output reg                  o_ready
);

    // Power-up initialization for simulation/FPGA flows
    initial o_ready = 1'b0;

    reg signed [OW-1:0] accumulator = {OW{1'b0}};
    // sign-extend input and add to accumulator (combinational output)
    assign o_data = {{(OW-IW){i_data[IW-1]}}, i_data} + accumulator;

    always @(posedge i_clk) begin
        if (i_ready) begin
            accumulator <= o_data;
            o_ready <= 1'b1;
        end else begin
            o_ready <= 1'b0;
        end
    end

endmodule
