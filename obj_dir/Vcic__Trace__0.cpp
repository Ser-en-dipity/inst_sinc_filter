// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vcic__Syms.h"


void Vcic___024root__trace_chg_0_sub_0(Vcic___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vcic___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root__trace_chg_0\n"); );
    // Init
    Vcic___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcic___024root*>(voidSelf);
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vcic___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vcic___024root__trace_chg_0_sub_0(Vcic___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+0,(vlSelf->cic__DOT__integrator_data[0]),20);
        bufp->chgIData(oldp+1,(vlSelf->cic__DOT__integrator_data[1]),20);
        bufp->chgIData(oldp+2,(vlSelf->cic__DOT__integrator_data[2]),20);
        bufp->chgIData(oldp+3,(vlSelf->cic__DOT__integrator_data[3]),20);
        bufp->chgBit(oldp+4,(vlSelf->cic__DOT__integrator_ready[0]));
        bufp->chgBit(oldp+5,(vlSelf->cic__DOT__integrator_ready[1]));
        bufp->chgBit(oldp+6,(vlSelf->cic__DOT__integrator_ready[2]));
        bufp->chgBit(oldp+7,(vlSelf->cic__DOT__integrator_ready[3]));
        bufp->chgIData(oldp+8,(vlSelf->cic__DOT____Vcellinp__decimator_0__i_data),20);
        bufp->chgIData(oldp+9,(vlSelf->cic__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__integrator_inst__i_data),20);
        bufp->chgIData(oldp+10,(vlSelf->cic__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__integrator_inst__i_data),20);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+11,(vlSelf->cic__DOT__decimator_ready));
        bufp->chgIData(oldp+12,(vlSelf->cic__DOT__decimator_data),20);
        bufp->chgIData(oldp+13,(vlSelf->cic__DOT__comb_data[0]),20);
        bufp->chgIData(oldp+14,(vlSelf->cic__DOT__comb_data[1]),20);
        bufp->chgIData(oldp+15,(vlSelf->cic__DOT__comb_data[2]),20);
        bufp->chgIData(oldp+16,(vlSelf->cic__DOT__comb_data[3]),20);
        bufp->chgBit(oldp+17,(vlSelf->cic__DOT__comb_ready[0]));
        bufp->chgBit(oldp+18,(vlSelf->cic__DOT__comb_ready[1]));
        bufp->chgBit(oldp+19,(vlSelf->cic__DOT__comb_ready[2]));
        bufp->chgBit(oldp+20,(vlSelf->cic__DOT__comb_ready[3]));
        bufp->chgBit(oldp+21,(vlSelf->cic__DOT____Vcellout__genblk1__BRA__3__KET____DOT__integrator_inst__o_ready));
        bufp->chgIData(oldp+22,(vlSelf->cic__DOT__decimator_0__DOT__i_ready_counter),32);
        bufp->chgBit(oldp+23,(vlSelf->cic__DOT____Vcellout__genblk1__BRA__1__KET____DOT__integrator_inst__o_ready));
        bufp->chgIData(oldp+24,(vlSelf->cic__DOT__genblk1__BRA__1__KET____DOT__integrator_inst__DOT__accumulator),20);
        bufp->chgBit(oldp+25,(vlSelf->cic__DOT____Vcellout__genblk1__BRA__2__KET____DOT__integrator_inst__o_ready));
        bufp->chgIData(oldp+26,(vlSelf->cic__DOT__genblk1__BRA__2__KET____DOT__integrator_inst__DOT__accumulator),20);
        bufp->chgIData(oldp+27,(vlSelf->cic__DOT__genblk1__BRA__3__KET____DOT__integrator_inst__DOT__accumulator),20);
        bufp->chgIData(oldp+28,(vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_data),20);
        bufp->chgBit(oldp+29,(vlSelf->cic__DOT____Vcellout__genblk2__BRA__1__KET____DOT__comb_0__o_ready));
        bufp->chgIData(oldp+30,(vlSelf->cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__i),32);
        bufp->chgIData(oldp+31,(vlSelf->cic__DOT__genblk2__BRA__1__KET____DOT__comb_0__DOT__delay_line[0]),20);
        bufp->chgIData(oldp+32,(vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_data),20);
        bufp->chgBit(oldp+33,(vlSelf->cic__DOT____Vcellout__genblk2__BRA__2__KET____DOT__comb_0__o_ready));
        bufp->chgIData(oldp+34,(vlSelf->cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__i),32);
        bufp->chgIData(oldp+35,(vlSelf->cic__DOT__genblk2__BRA__2__KET____DOT__comb_0__DOT__delay_line[0]),20);
        bufp->chgIData(oldp+36,(vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_data),20);
        bufp->chgBit(oldp+37,(vlSelf->cic__DOT____Vcellout__genblk2__BRA__3__KET____DOT__comb_0__o_ready));
        bufp->chgIData(oldp+38,(vlSelf->cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__i),32);
        bufp->chgIData(oldp+39,(vlSelf->cic__DOT__genblk2__BRA__3__KET____DOT__comb_0__DOT__delay_line[0]),20);
    }
    bufp->chgBit(oldp+40,(vlSelf->i_clk));
    bufp->chgBit(oldp+41,(vlSelf->i_reset));
    bufp->chgSData(oldp+42,(vlSelf->i_duty_pct100),16);
    bufp->chgCData(oldp+43,(vlSelf->i_data),2);
    bufp->chgBit(oldp+44,(vlSelf->i_ready));
    bufp->chgIData(oldp+45,(vlSelf->o_data),20);
    bufp->chgBit(oldp+46,(vlSelf->o_ready));
    bufp->chgIData(oldp+47,(vlSelf->cic__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__integrator_inst__i_data),20);
}

void Vcic___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcic___024root__trace_cleanup\n"); );
    // Init
    Vcic___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcic___024root*>(voidSelf);
    Vcic__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
