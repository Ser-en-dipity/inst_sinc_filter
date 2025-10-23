// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcic.h for the primary calling header

#include "Vcic__pch.h"
#include "Vcic___024root.h"

VL_ATTR_COLD void Vcic___024root___eval_static__TOP(Vcic___024root* vlSelf);

VL_ATTR_COLD void Vcic___024root___eval_static(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_static\n"); );
    // Body
    Vcic___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vcic___024root___eval_static__TOP(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->cic__DOT__decimator_0__DOT__i_ready_counter = 0U;
    vlSelf->cic__DOT__genblk1__BRA__1__KET____DOT__integrator_inst__DOT__accumulator = 0U;
    vlSelf->cic__DOT__genblk1__BRA__2__KET____DOT__integrator_inst__DOT__accumulator = 0U;
    vlSelf->cic__DOT__genblk1__BRA__3__KET____DOT__integrator_inst__DOT__accumulator = 0U;
}

VL_ATTR_COLD void Vcic___024root___eval_initial__TOP(Vcic___024root* vlSelf);

VL_ATTR_COLD void Vcic___024root___eval_initial(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_initial\n"); );
    // Body
    Vcic___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
    vlSelf->__Vtrigprevexpr___TOP__i_clk__0 = vlSelf->i_clk;
}

VL_ATTR_COLD void Vcic___024root___eval_initial__TOP(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->cic__DOT__decimator_ready = 0U;
    vlSelf->cic__DOT____Vcellout__genblk1__BRA__1__KET____DOT__integrator_inst__o_ready = 0U;
    vlSelf->cic__DOT____Vcellout__genblk1__BRA__2__KET____DOT__integrator_inst__o_ready = 0U;
    vlSelf->cic__DOT____Vcellout__genblk1__BRA__3__KET____DOT__integrator_inst__o_ready = 0U;
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_ready = 0U;
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_ready = 0U;
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_ready = 0U;
}

VL_ATTR_COLD void Vcic___024root___eval_final(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcic___024root___dump_triggers__stl(Vcic___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vcic___024root___eval_phase__stl(Vcic___024root* vlSelf);

VL_ATTR_COLD void Vcic___024root___eval_settle(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vcic___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/home/icnc/cic-filter/cic/cic.v", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vcic___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcic___024root___dump_triggers__stl(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcic___024root___stl_sequent__TOP__0(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->o_data = vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_data;
    vlSelf->o_ready = vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_ready;
    vlSelf->cic__DOT__integrator_data[0U] = ((0xffffcU 
                                              & ((- (IData)(
                                                            (1U 
                                                             & ((IData)(vlSelf->i_data) 
                                                                >> 1U)))) 
                                                 << 2U)) 
                                             | (IData)(vlSelf->i_data));
    vlSelf->cic__DOT__integrator_ready[0U] = vlSelf->i_ready;
    vlSelf->cic__DOT__integrator_ready[1U] = vlSelf->cic__DOT____Vcellout__genblk1__BRA__1__KET____DOT__integrator_inst__o_ready;
    vlSelf->cic__DOT__integrator_ready[2U] = vlSelf->cic__DOT____Vcellout__genblk1__BRA__2__KET____DOT__integrator_inst__o_ready;
    vlSelf->cic__DOT__integrator_ready[3U] = vlSelf->cic__DOT____Vcellout__genblk1__BRA__3__KET____DOT__integrator_inst__o_ready;
    vlSelf->cic__DOT__comb_data[0U] = vlSelf->cic__DOT__decimator_data;
    vlSelf->cic__DOT__comb_data[1U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_data;
    vlSelf->cic__DOT__comb_data[2U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_data;
    vlSelf->cic__DOT__comb_data[3U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_data;
    vlSelf->cic__DOT__comb_ready[0U] = vlSelf->cic__DOT__decimator_ready;
    vlSelf->cic__DOT__comb_ready[1U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_ready;
    vlSelf->cic__DOT__comb_ready[2U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_ready;
    vlSelf->cic__DOT__comb_ready[3U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_ready;
    vlSelf->cic__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__integrator_inst__i_data 
        = ((0xffffcU & ((- (IData)((1U & ((IData)(vlSelf->i_data) 
                                          >> 1U)))) 
                        << 2U)) | (IData)(vlSelf->i_data));
    vlSelf->cic__DOT__integrator_data[1U] = (0xfffffU 
                                             & (vlSelf->cic__DOT__genblk1__BRA__1__KET____DOT__integrator_inst__DOT__accumulator 
                                                + vlSelf->cic__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__integrator_inst__i_data));
    vlSelf->cic__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__integrator_inst__i_data 
        = (0xfffffU & (vlSelf->cic__DOT__genblk1__BRA__1__KET____DOT__integrator_inst__DOT__accumulator 
                       + vlSelf->cic__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__integrator_inst__i_data));
    vlSelf->cic__DOT__integrator_data[2U] = (0xfffffU 
                                             & (vlSelf->cic__DOT__genblk1__BRA__2__KET____DOT__integrator_inst__DOT__accumulator 
                                                + vlSelf->cic__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__integrator_inst__i_data));
    vlSelf->cic__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__integrator_inst__i_data 
        = (0xfffffU & (vlSelf->cic__DOT__genblk1__BRA__2__KET____DOT__integrator_inst__DOT__accumulator 
                       + vlSelf->cic__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__integrator_inst__i_data));
    vlSelf->cic__DOT____Vcellinp__decimator_0__i_data 
        = (0xfffffU & (vlSelf->cic__DOT__genblk1__BRA__3__KET____DOT__integrator_inst__DOT__accumulator 
                       + vlSelf->cic__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__integrator_inst__i_data));
    vlSelf->cic__DOT__integrator_data[3U] = (0xfffffU 
                                             & (vlSelf->cic__DOT__genblk1__BRA__3__KET____DOT__integrator_inst__DOT__accumulator 
                                                + vlSelf->cic__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__integrator_inst__i_data));
}

VL_ATTR_COLD void Vcic___024root___eval_stl(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vcic___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vcic___024root___eval_triggers__stl(Vcic___024root* vlSelf);

VL_ATTR_COLD bool Vcic___024root___eval_phase__stl(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vcic___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vcic___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcic___024root___dump_triggers__ico(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcic___024root___dump_triggers__act(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge i_clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcic___024root___dump_triggers__nba(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge i_clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcic___024root___ctor_var_reset(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->i_clk = VL_RAND_RESET_I(1);
    vlSelf->i_reset = VL_RAND_RESET_I(1);
    vlSelf->i_duty_pct100 = VL_RAND_RESET_I(16);
    vlSelf->i_data = VL_RAND_RESET_I(2);
    vlSelf->i_ready = VL_RAND_RESET_I(1);
    vlSelf->o_data = VL_RAND_RESET_I(20);
    vlSelf->o_ready = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cic__DOT__integrator_data[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cic__DOT__integrator_ready[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->cic__DOT__decimator_ready = VL_RAND_RESET_I(1);
    vlSelf->cic__DOT__decimator_data = VL_RAND_RESET_I(20);
    vlSelf->cic__DOT____Vcellinp__decimator_0__i_data = VL_RAND_RESET_I(20);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cic__DOT__comb_data[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cic__DOT__comb_ready[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->cic__DOT____Vcellout__genblk1__BRA__1__KET____DOT__integrator_inst__o_ready = VL_RAND_RESET_I(1);
    vlSelf->cic__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__integrator_inst__i_data = VL_RAND_RESET_I(20);
    vlSelf->cic__DOT____Vcellout__genblk1__BRA__2__KET____DOT__integrator_inst__o_ready = VL_RAND_RESET_I(1);
    vlSelf->cic__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__integrator_inst__i_data = VL_RAND_RESET_I(20);
    vlSelf->cic__DOT____Vcellout__genblk1__BRA__3__KET____DOT__integrator_inst__o_ready = VL_RAND_RESET_I(1);
    vlSelf->cic__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__integrator_inst__i_data = VL_RAND_RESET_I(20);
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_ready = VL_RAND_RESET_I(1);
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_data = VL_RAND_RESET_I(20);
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_ready = VL_RAND_RESET_I(1);
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_data = VL_RAND_RESET_I(20);
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_ready = VL_RAND_RESET_I(1);
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_data = VL_RAND_RESET_I(20);
    vlSelf->cic__DOT__decimator_0__DOT__i_ready_counter = VL_RAND_RESET_I(32);
    vlSelf->cic__DOT__genblk1__BRA__1__KET____DOT__integrator_inst__DOT__accumulator = VL_RAND_RESET_I(20);
    vlSelf->cic__DOT__genblk1__BRA__2__KET____DOT__integrator_inst__DOT__accumulator = VL_RAND_RESET_I(20);
    vlSelf->cic__DOT__genblk1__BRA__3__KET____DOT__integrator_inst__DOT__accumulator = VL_RAND_RESET_I(20);
    vlSelf->cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->__Vtrigprevexpr___TOP__i_clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
