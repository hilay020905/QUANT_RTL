// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VTB__pch.h"

//============================================================
// Constructors

VTB::VTB(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VTB__Syms(contextp(), _vcname__, this)}
    , __PVT__TB{vlSymsp->TOP.__PVT__TB}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VTB::VTB(const char* _vcname__)
    : VTB(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VTB::~VTB() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VTB___024root___eval_debug_assertions(VTB___024root* vlSelf);
#endif  // VL_DEBUG
void VTB___024root___eval_static(VTB___024root* vlSelf);
void VTB___024root___eval_initial(VTB___024root* vlSelf);
void VTB___024root___eval_settle(VTB___024root* vlSelf);
void VTB___024root___eval(VTB___024root* vlSelf);

void VTB::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VTB::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VTB___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VTB___024root___eval_static(&(vlSymsp->TOP));
        VTB___024root___eval_initial(&(vlSymsp->TOP));
        VTB___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VTB___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VTB::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t VTB::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* VTB::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VTB___024root___eval_final(VTB___024root* vlSelf);

VL_ATTR_COLD void VTB::final() {
    VTB___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VTB::hierName() const { return vlSymsp->name(); }
const char* VTB::modelName() const { return "VTB"; }
unsigned VTB::threads() const { return 1; }
void VTB::prepareClone() const { contextp()->prepareClone(); }
void VTB::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VTB::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VTB::trace()' called on model that was Verilated without --trace option");
}
