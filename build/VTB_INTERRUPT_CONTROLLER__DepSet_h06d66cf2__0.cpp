// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_INTERRUPT_CONTROLLER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_INTERRUPT_CONTROLLER___nba_sequent__TOP__TB__dut__u_irq__0(VTB_INTERRUPT_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_INTERRUPT_CONTROLLER___nba_sequent__TOP__TB__dut__u_irq__0\n"); );
    // Init
    CData/*0:0*/ __PVT__irq;
    __PVT__irq = 0;
    CData/*5:0*/ __Vdly__status;
    __Vdly__status = 0;
    // Body
    __Vdly__status = vlSelf->__PVT__status;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        __Vdly__status = (((IData)(vlSelf->__PVT__status) 
                           & (~ (((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_en) 
                                  & (0xe0U == (0xfcU 
                                               & (IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr))))
                                  ? vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_data
                                  : 0U))) | ((IData)(vlSymsp->TOP__TB__dut.__PVT__irq_src) 
                                             & (~ (IData)(vlSelf->__PVT__prev))));
        __PVT__irq = (0U != ((IData)(vlSelf->__PVT__status) 
                             & (IData)(vlSelf->__PVT__mask)));
        vlSelf->__PVT__prev = vlSymsp->TOP__TB__dut.__PVT__irq_src;
        if (((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_en) 
             & (0xe4U == (0xfcU & (IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr))))) {
            vlSelf->__PVT__mask = (0x3fU & vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_data);
        }
    } else {
        __Vdly__status = 0U;
        __PVT__irq = 0U;
        vlSelf->__PVT__prev = 0U;
        vlSelf->__PVT__mask = 0U;
    }
    vlSelf->__PVT__status = __Vdly__status;
}
