module cic #(
    // OW = IW + ceil(Order * log2(DR))
    // Ref: https://www.dsprelated.com/showarticle/1337.php
    parameter IW    = 2,
    parameter OW    = 20,
    parameter DR    = 64,
    parameter Order = 3
) (
    input  wire                 i_clk,
    /* verilator lint_off UNUSEDSIGNAL */
    input  wire                 i_reset,
    /* verilator lint_on UNUSEDSIGNAL */
    /* verilator lint_off UNUSEDSIGNAL */
    input  wire [15:0]          i_duty_pct100,
    /* verilator lint_on UNUSEDSIGNAL */
    input  wire signed [IW-1:0] i_data,
    input  wire                 i_ready,
    output wire signed [OW-1:0] o_data,
    output wire                 o_ready
);

    //INTEGRATOR
    /* verilator lint_off UNOPTFLAT */
    wire signed [(OW-1):0] integrator_data [0:Order];
    wire integrator_ready [0:Order];
    assign integrator_data[0] = {{(OW-IW){i_data[IW-1]}},i_data};
    assign integrator_ready[0] = i_ready;

    genvar i;
    generate
        for (i=1; i<=Order; i++) begin

            integrator #(
                .IW(OW),
                .OW(OW))
            integrator_inst (
                .i_clk(i_clk),
                .i_data(integrator_data[i-1]),
                .i_ready(integrator_ready[i-1]),
                .o_data(integrator_data[i]),
                .o_ready(integrator_ready[i])
        ); 
        end
    endgenerate
    /* verilator lint_on UNOPTFLAT */

    //DECIMATOR
    wire decimator_ready;
    wire signed [(OW-1):0] decimator_data;
    decimator #(.W(OW),
                .DR(DR)) 
    decimator_0 (
        .i_clk(i_clk),
        .i_data(integrator_data[Order]),
        .i_ready(integrator_ready[Order]),
        .o_data(decimator_data),
        .o_ready(decimator_ready)
    );

    //COMB
    wire signed [(OW-1):0] comb_data [0:Order];
    wire comb_ready [0:Order];
    assign comb_data[0] = decimator_data;
    assign comb_ready[0] = decimator_ready;
    genvar j;
    generate
        for (j=1; j<=Order; j++) begin
            comb #(
                .IW(OW),
                .OW(OW),
                .N(1*DR/DR)) 
            comb_0 (
                .i_clk(i_clk),
                .i_data(comb_data[j-1]),
                .i_ready(comb_ready[j-1]),
                .o_data(comb_data[j]),
                .o_ready(comb_ready[j])
            );
        end
    endgenerate

    assign o_data = comb_data[Order];
    assign o_ready = comb_ready[Order];

    `ifdef COCOTB_SIM
    initial begin
    $dumpfile ("cic.vcd");
    $dumpvars (0, cic);
    end
    `endif   
    

endmodule
