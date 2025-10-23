// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcic.h for the primary calling header

#include "Vcic__pch.h"
#include "Vcic___024root.h"

VL_INLINE_OPT void Vcic___024root___ico_sequent__TOP__0(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSelf->cic__DOT__integrator_ready[0U] = vlSelf->i_ready;
    vlSelf->cic__DOT__integrator_data[0U] = ((0xffffcU 
                                              & ((- (IData)(
                                                            (1U 
                                                             & ((IData)(vlSelf->i_data) 
                                                                >> 1U)))) 
                                                 << 2U)) 
                                             | (IData)(vlSelf->i_data));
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

void Vcic___024root___eval_ico(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vcic___024root___ico_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void Vcic___024root___eval_triggers__ico(Vcic___024root* vlSelf);

bool Vcic___024root___eval_phase__ico(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vcic___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        Vcic___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vcic___024root___eval_act(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vcic___024root___nba_sequent__TOP__0(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__cic__DOT__decimator_0__DOT__i_ready_counter;
    __Vdly__cic__DOT__decimator_0__DOT__i_ready_counter = 0;
    IData/*19:0*/ __Vdlyvval__cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line__v0;
    __Vdlyvval__cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line__v0 = 0;
    CData/*0:0*/ __Vdlyvset__cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line__v0;
    __Vdlyvset__cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line__v0 = 0;
    IData/*19:0*/ __Vdlyvval__cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line__v0;
    __Vdlyvval__cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line__v0 = 0;
    CData/*0:0*/ __Vdlyvset__cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line__v0;
    __Vdlyvset__cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line__v0 = 0;
    IData/*19:0*/ __Vdlyvval__cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line__v0;
    __Vdlyvval__cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line__v0 = 0;
    CData/*0:0*/ __Vdlyvset__cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line__v0;
    __Vdlyvset__cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line__v0 = 0;
    // Body
    __Vdly__cic__DOT__decimator_0__DOT__i_ready_counter 
        = vlSelf->cic__DOT__decimator_0__DOT__i_ready_counter;
    __Vdlyvset__cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line__v0 = 0U;
    __Vdlyvset__cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line__v0 = 0U;
    __Vdlyvset__cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line__v0 = 0U;
    if (vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_ready) {
        vlSelf->cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__i = 1U;
        __Vdlyvval__cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line__v0 
            = vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_data;
        __Vdlyvset__cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line__v0 = 1U;
        vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_data 
            = (0xfffffU & (vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_data 
                           - vlSelf->cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line
                           [0U]));
    }
    if (vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_ready) {
        vlSelf->cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__i = 1U;
        __Vdlyvval__cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line__v0 
            = vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_data;
        __Vdlyvset__cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line__v0 = 1U;
        vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_data 
            = (0xfffffU & (vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_data 
                           - vlSelf->cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line
                           [0U]));
    }
    if (vlSelf->cic__DOT__decimator_ready) {
        vlSelf->cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__i = 1U;
        __Vdlyvval__cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line__v0 
            = vlSelf->cic__DOT__decimator_data;
        __Vdlyvset__cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line__v0 = 1U;
        vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_data 
            = (0xfffffU & (vlSelf->cic__DOT__decimator_data 
                           - vlSelf->cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line
                           [0U]));
    }
    if (vlSelf->i_ready) {
        vlSelf->cic__DOT__genblk1__BRA__1__KET____DOT__integrator_inst__DOT__accumulator 
            = vlSelf->cic__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__integrator_inst__i_data;
    }
    if (vlSelf->cic__DOT____Vcellout__genblk1__BRA__1__KET____DOT__integrator_inst__o_ready) {
        vlSelf->cic__DOT__genblk1__BRA__2__KET____DOT__integrator_inst__DOT__accumulator 
            = vlSelf->cic__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__integrator_inst__i_data;
    }
    if (vlSelf->cic__DOT____Vcellout__genblk1__BRA__2__KET____DOT__integrator_inst__o_ready) {
        vlSelf->cic__DOT__genblk1__BRA__3__KET____DOT__integrator_inst__DOT__accumulator 
            = vlSelf->cic__DOT____Vcellinp__decimator_0__i_data;
    }
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_ready 
        = vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_ready;
    if (__Vdlyvset__cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line__v0) {
        vlSelf->cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line[0U] 
            = __Vdlyvval__cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line__v0;
    }
    vlSelf->o_ready = vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_ready;
    vlSelf->cic__DOT__comb_ready[3U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_ready;
    vlSelf->o_data = vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_data;
    vlSelf->cic__DOT__comb_data[3U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_data;
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_ready 
        = vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_ready;
    if (__Vdlyvset__cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line__v0) {
        vlSelf->cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line[0U] 
            = __Vdlyvval__cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line__v0;
    }
    vlSelf->cic__DOT__comb_ready[2U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_ready;
    vlSelf->cic__DOT__comb_data[2U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_data;
    vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_ready 
        = vlSelf->cic__DOT__decimator_ready;
    if (__Vdlyvset__cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line__v0) {
        vlSelf->cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line[0U] 
            = __Vdlyvval__cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line__v0;
    }
    vlSelf->cic__DOT__comb_ready[1U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_ready;
    vlSelf->cic__DOT__comb_data[1U] = vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_data;
    if (vlSelf->cic__DOT____Vcellout__genblk1__BRA__3__KET____DOT__integrator_inst__o_ready) {
        __Vdly__cic__DOT__decimator_0__DOT__i_ready_counter 
            = ((IData)(1U) + vlSelf->cic__DOT__decimator_0__DOT__i_ready_counter);
    }
    if ((0x3fU <= vlSelf->cic__DOT__decimator_0__DOT__i_ready_counter)) {
        __Vdly__cic__DOT__decimator_0__DOT__i_ready_counter = 0U;
        vlSelf->cic__DOT__decimator_data = vlSelf->cic__DOT____Vcellinp__decimator_0__i_data;
        vlSelf->cic__DOT__decimator_ready = 1U;
    } else {
        vlSelf->cic__DOT__decimator_ready = 0U;
    }
    vlSelf->cic__DOT__decimator_0__DOT__i_ready_counter 
        = __Vdly__cic__DOT__decimator_0__DOT__i_ready_counter;
    vlSelf->cic__DOT__comb_data[0U] = vlSelf->cic__DOT__decimator_data;
    vlSelf->cic__DOT__comb_ready[0U] = vlSelf->cic__DOT__decimator_ready;
    vlSelf->cic__DOT____Vcellout__genblk1__BRA__3__KET____DOT__integrator_inst__o_ready 
        = vlSelf->cic__DOT____Vcellout__genblk1__BRA__2__KET____DOT__integrator_inst__o_ready;
    vlSelf->cic__DOT__integrator_ready[3U] = vlSelf->cic__DOT____Vcellout__genblk1__BRA__3__KET____DOT__integrator_inst__o_ready;
    vlSelf->cic__DOT____Vcellout__genblk1__BRA__2__KET____DOT__integrator_inst__o_ready 
        = vlSelf->cic__DOT____Vcellout__genblk1__BRA__1__KET____DOT__integrator_inst__o_ready;
    vlSelf->cic__DOT__integrator_ready[2U] = vlSelf->cic__DOT____Vcellout__genblk1__BRA__2__KET____DOT__integrator_inst__o_ready;
    vlSelf->cic__DOT____Vcellout__genblk1__BRA__1__KET____DOT__integrator_inst__o_ready 
        = vlSelf->i_ready;
    vlSelf->cic__DOT__integrator_ready[1U] = vlSelf->cic__DOT____Vcellout__genblk1__BRA__1__KET____DOT__integrator_inst__o_ready;
}

VL_INLINE_OPT void Vcic___024root___nba_sequent__TOP__1(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___nba_sequent__TOP__1\n"); );
    // Body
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
    vlSelf->cic__DOT__integrator_data[3U] = (0xfffffU 
                                             & (vlSelf->cic__DOT__genblk1__BRA__3__KET____DOT__integrator_inst__DOT__accumulator 
                                                + vlSelf->cic__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__integrator_inst__i_data));
    vlSelf->cic__DOT____Vcellinp__decimator_0__i_data 
        = (0xfffffU & (vlSelf->cic__DOT__genblk1__BRA__3__KET____DOT__integrator_inst__DOT__accumulator 
                       + vlSelf->cic__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__integrator_inst__i_data));
}

void Vcic___024root___eval_nba(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vcic___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        Vcic___024root___nba_sequent__TOP__1(vlSelf);
    }
}

void Vcic___024root___eval_triggers__act(Vcic___024root* vlSelf);

bool Vcic___024root___eval_phase__act(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vcic___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vcic___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vcic___024root___eval_phase__nba(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vcic___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcic___024root___dump_triggers__ico(Vcic___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcic___024root___dump_triggers__nba(Vcic___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcic___024root___dump_triggers__act(Vcic___024root* vlSelf);
#endif  // VL_DEBUG

void Vcic___024root___eval(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vcic___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("/home/icnc/cic-filter/cic/cic.v", 1, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vcic___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vcic___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/home/icnc/cic-filter/cic/cic.v", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vcic___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/home/icnc/cic-filter/cic/cic.v", 1, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vcic___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vcic___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vcic___024root___eval_debug_assertions(Vcic___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->i_clk & 0xfeU))) {
        Verilated::overWidthError("i_clk");}
    if (VL_UNLIKELY((vlSelf->i_reset & 0xfeU))) {
        Verilated::overWidthError("i_reset");}
    if (VL_UNLIKELY((vlSelf->i_data & 0xfcU))) {
        Verilated::overWidthError("i_data");}
    if (VL_UNLIKELY((vlSelf->i_ready & 0xfeU))) {
        Verilated::overWidthError("i_ready");}
}
#endif  // VL_DEBUG
