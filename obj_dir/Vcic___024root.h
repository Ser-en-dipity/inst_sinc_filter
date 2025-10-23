// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcic.h for the primary calling header

#ifndef VERILATED_VCIC___024ROOT_H_
#define VERILATED_VCIC___024ROOT_H_  // guard

#include "verilated.h"


class Vcic__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcic___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(i_clk,0,0);
    VL_IN8(i_reset,0,0);
    VL_IN8(i_data,1,0);
    VL_IN8(i_ready,0,0);
    VL_OUT8(o_ready,0,0);
    CData/*0:0*/ cic__DOT__decimator_ready;
    CData/*0:0*/ cic__DOT____Vcellout__genblk1__BRA__1__KET____DOT__integrator_inst__o_ready;
    CData/*0:0*/ cic__DOT____Vcellout__genblk1__BRA__2__KET____DOT__integrator_inst__o_ready;
    CData/*0:0*/ cic__DOT____Vcellout__genblk1__BRA__3__KET____DOT__integrator_inst__o_ready;
    CData/*0:0*/ cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_ready;
    CData/*0:0*/ cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_ready;
    CData/*0:0*/ cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_ready;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__i_clk__0;
    CData/*0:0*/ __VactContinue;
    VL_IN16(i_duty_pct100,15,0);
    VL_OUT(o_data,19,0);
    IData/*19:0*/ cic__DOT__decimator_data;
    IData/*19:0*/ cic__DOT____Vcellinp__decimator_0__i_data;
    IData/*19:0*/ cic__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__integrator_inst__i_data;
    IData/*19:0*/ cic__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__integrator_inst__i_data;
    IData/*19:0*/ cic__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__integrator_inst__i_data;
    IData/*19:0*/ cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_data;
    IData/*19:0*/ cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_data;
    IData/*19:0*/ cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_data;
    IData/*31:0*/ cic__DOT__decimator_0__DOT__i_ready_counter;
    IData/*19:0*/ cic__DOT__genblk1__BRA__1__KET____DOT__integrator_inst__DOT__accumulator;
    IData/*19:0*/ cic__DOT__genblk1__BRA__2__KET____DOT__integrator_inst__DOT__accumulator;
    IData/*19:0*/ cic__DOT__genblk1__BRA__3__KET____DOT__integrator_inst__DOT__accumulator;
    IData/*31:0*/ cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__i;
    IData/*31:0*/ cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__i;
    IData/*31:0*/ cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*19:0*/, 4> cic__DOT__integrator_data;
    VlUnpacked<CData/*0:0*/, 4> cic__DOT__integrator_ready;
    VlUnpacked<IData/*19:0*/, 4> cic__DOT__comb_data;
    VlUnpacked<CData/*0:0*/, 4> cic__DOT__comb_ready;
    VlUnpacked<IData/*19:0*/, 1> cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line;
    VlUnpacked<IData/*19:0*/, 1> cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line;
    VlUnpacked<IData/*19:0*/, 1> cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vcic__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vcic___024root(Vcic__Syms* symsp, const char* v__name);
    ~Vcic___024root();
    VL_UNCOPYABLE(Vcic___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
