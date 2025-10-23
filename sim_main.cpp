#include <verilated.h>
#include <verilated_vcd_c.h>
#include <cmath>
#include <cstdint>
#include <fstream>
#include <iostream>
#include "Vcic.h"

// Simulation time in arbitrary time units
static vluint64_t main_time = 0;

static void tick(Vcic* top, VerilatedVcdC* tfp) {
    // Low
    top->i_clk = 0;
    top->eval();
    if (tfp) { tfp->dump(main_time); }
    main_time++;

    // High
    top->i_clk = 1;
    top->eval();
    if (tfp) { tfp->dump(main_time); }
    main_time++;
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);

    const int total_cycles = 2000000;   // align with cocotb test length
    const double duration_sec = 1.0;  // 0..1 second like the Python test
    const double fs_cycles = total_cycles / duration_sec; // virtual cycles/sec

    // Signal parameters to mimic the Python PWM generator
        const double f_sig = 200;   // 200 Hz sine (modulates duty)
        const double f_car = 100000.0; // 100 kHz carrier for PWM
        const double A     = 1.0;    // sine amplitude gain (1.0 -> full-scale)
        const double f_noise = 10000.0;  // 10 kHz additive sinusoidal noise on duty
        const double N       = 0.2;     // noise amplitude (e.g., 0.2 -> 20% of full-scale)

    Vcic* top = new Vcic;

    // VCD trace
    VerilatedVcdC* tfp = new VerilatedVcdC;
    top->trace(tfp, 99);
    tfp->open("cic.vcd");

    // Optional CSV output similar to cocotb's wave.csv
    std::ofstream csv("wave_cpp.csv");
        csv << "cycle,i_data,duty_pct100,o_data,o_ready\n";

    // Initial conditions
    top->i_reset = 0;  // not used internally but drive low
    top->i_ready = 1;  // drive ready high each cycle like cocotb
    top->i_data  = 0;

    // Small settling ticks (like Timer(10, ns))
    for (int i = 0; i < 5; ++i) tick(top, tfp);

    for (int n = 0; n < total_cycles; ++n) {
        // time in seconds across the window [0,1)
        double t = (double)n / (double)total_cycles * duration_sec;
        // Sine for duty computation, mapped to percentage [0,100]
        // Duty computation in percentage [0,100] with 10 Hz sine plus 3 kHz sinusoidal noise
        double sig   = A * std::sin(2.0 * M_PI * f_sig   * t);
        double noise = N * std::sin(2.0 * M_PI * f_noise * t);
        double duty  = 50.0 * (sig + noise + 1.0);
    // double duty  = 50.0 * (sig  + 1.0);
        if (duty < 0.0) duty = 0.0;            // clamp
        else if (duty > 100.0) duty = 100.0;   // clamp

        // Carrier phase fraction 0..1 for a sawtooth at f_car
        double car_phase = f_car * t; // cycles
        double car_frac = car_phase - std::floor(car_phase);
        double car_pct  = car_frac * 100.0;
        // PWM: 1 when carrier percentage < duty percentage
        int pwm = (car_pct < duty) ? 1 : 0;

        // Drive debug duty input as percentage*100 (0..10000)
        uint16_t duty_pct100 = static_cast<uint16_t>(std::lround(duty * 100.0));
        top->i_duty_pct100 = duty_pct100;

        // Drive inputs
        top->i_data  = pwm; // matches 0/1 int from Python
        top->i_ready = 1;

        // One full clock cycle (low->high)
        tick(top, tfp);

            // Log a few basic signals to CSV
            // Note: o_data is 128-bit wide (VlWide<4>); log lower 32 bits for simplicity
            uint32_t odata_lo = top->o_data;
                csv << n << "," << pwm << "," << duty_pct100 << "," << odata_lo << "," << (int)(top->o_ready & 1) << "\n";

        if (Verilated::gotFinish()) break;
    }

    // Finalize
    top->final();
    if (tfp) {
        tfp->close();
        delete tfp;
    }
    csv.close();
    delete top;
    return 0;
}
