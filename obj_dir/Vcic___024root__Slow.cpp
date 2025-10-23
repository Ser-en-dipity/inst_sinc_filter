// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcic.h for the primary calling header

#include "Vcic__pch.h"
#include "Vcic__Syms.h"
#include "Vcic___024root.h"

void Vcic___024root___ctor_var_reset(Vcic___024root* vlSelf);

Vcic___024root::Vcic___024root(Vcic__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vcic___024root___ctor_var_reset(this);
}

void Vcic___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vcic___024root::~Vcic___024root() {
}
