// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_CSR_REGISTERS.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_CSR_REGISTERS___nba_sequent__TOP__TB__dut__u_csr__0(VTB_CSR_REGISTERS* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_CSR_REGISTERS___nba_sequent__TOP__TB__dut__u_csr__0\n"); );
    // Body
    vlSelf->__PVT__cmd_pulse = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n)
                                 ? ((((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_en) 
                                      & (0x90U == (0xfcU 
                                                   & (IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr)))) 
                                     & (IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_strb))
                                     ? (0xffU & vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_data)
                                     : 0U) : 0U);
}

extern const VlWide<36>/*1151:0*/ VTB__ConstPool__CONST_hb029ca01_0;

VL_INLINE_OPT void VTB_CSR_REGISTERS___nba_sequent__TOP__TB__dut__u_csr__1(VTB_CSR_REGISTERS* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_CSR_REGISTERS___nba_sequent__TOP__TB__dut__u_csr__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_en) 
             & (0x24U > (0x3fU & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr) 
                                  >> 2U))))) {
            if ((1U & (IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_strb))) {
                vlSelf->__Vlvbound_h8213616c__0 = (0xffU 
                                                   & vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_data);
                if ((0x47fU >= (0x7ffU & VL_SHIFTL_III(11,32,32, 
                                                       (0x3fU 
                                                        & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr) 
                                                           >> 2U)), 5U)))) {
                    VL_ASSIGNSEL_WI(1152,8,(0x7ffU 
                                            & VL_SHIFTL_III(11,32,32, 
                                                            (0x3fU 
                                                             & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr) 
                                                                >> 2U)), 5U)), vlSelf->__PVT__cfg, vlSelf->__Vlvbound_h8213616c__0);
                }
            }
            if ((2U & (IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_strb))) {
                vlSelf->__Vlvbound_h8213616c__0 = (0xffU 
                                                   & (vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_data 
                                                      >> 8U));
                if ((0x47fU >= (0x7ffU & ((IData)(8U) 
                                          + VL_SHIFTL_III(11,32,32, 
                                                          (0x3fU 
                                                           & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr) 
                                                              >> 2U)), 5U))))) {
                    VL_ASSIGNSEL_WI(1152,8,(0x7ffU 
                                            & ((IData)(8U) 
                                               + VL_SHIFTL_III(11,32,32, 
                                                               (0x3fU 
                                                                & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr) 
                                                                   >> 2U)), 5U))), vlSelf->__PVT__cfg, vlSelf->__Vlvbound_h8213616c__0);
                }
            }
            if ((4U & (IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_strb))) {
                vlSelf->__Vlvbound_h8213616c__0 = (0xffU 
                                                   & (vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_data 
                                                      >> 0x10U));
                if ((0x47fU >= (0x7ffU & ((IData)(0x10U) 
                                          + VL_SHIFTL_III(11,32,32, 
                                                          (0x3fU 
                                                           & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr) 
                                                              >> 2U)), 5U))))) {
                    VL_ASSIGNSEL_WI(1152,8,(0x7ffU 
                                            & ((IData)(0x10U) 
                                               + VL_SHIFTL_III(11,32,32, 
                                                               (0x3fU 
                                                                & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr) 
                                                                   >> 2U)), 5U))), vlSelf->__PVT__cfg, vlSelf->__Vlvbound_h8213616c__0);
                }
            }
            if ((8U & (IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_strb))) {
                vlSelf->__Vlvbound_h8213616c__0 = (vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_data 
                                                   >> 0x18U);
                if ((0x47fU >= (0x7ffU & ((IData)(0x18U) 
                                          + VL_SHIFTL_III(11,32,32, 
                                                          (0x3fU 
                                                           & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr) 
                                                              >> 2U)), 5U))))) {
                    VL_ASSIGNSEL_WI(1152,8,(0x7ffU 
                                            & ((IData)(0x18U) 
                                               + VL_SHIFTL_III(11,32,32, 
                                                               (0x3fU 
                                                                & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__wr_addr) 
                                                                   >> 2U)), 5U))), vlSelf->__PVT__cfg, vlSelf->__Vlvbound_h8213616c__0);
                }
            }
        }
    } else {
        vlSelf->__PVT__cfg[0U] = VTB__ConstPool__CONST_hb029ca01_0[0U];
        vlSelf->__PVT__cfg[1U] = VTB__ConstPool__CONST_hb029ca01_0[1U];
        vlSelf->__PVT__cfg[2U] = VTB__ConstPool__CONST_hb029ca01_0[2U];
        vlSelf->__PVT__cfg[3U] = VTB__ConstPool__CONST_hb029ca01_0[3U];
        vlSelf->__PVT__cfg[4U] = VTB__ConstPool__CONST_hb029ca01_0[4U];
        vlSelf->__PVT__cfg[5U] = VTB__ConstPool__CONST_hb029ca01_0[5U];
        vlSelf->__PVT__cfg[6U] = VTB__ConstPool__CONST_hb029ca01_0[6U];
        vlSelf->__PVT__cfg[7U] = VTB__ConstPool__CONST_hb029ca01_0[7U];
        vlSelf->__PVT__cfg[8U] = VTB__ConstPool__CONST_hb029ca01_0[8U];
        vlSelf->__PVT__cfg[9U] = VTB__ConstPool__CONST_hb029ca01_0[9U];
        vlSelf->__PVT__cfg[0xaU] = VTB__ConstPool__CONST_hb029ca01_0[0xaU];
        vlSelf->__PVT__cfg[0xbU] = VTB__ConstPool__CONST_hb029ca01_0[0xbU];
        vlSelf->__PVT__cfg[0xcU] = VTB__ConstPool__CONST_hb029ca01_0[0xcU];
        vlSelf->__PVT__cfg[0xdU] = VTB__ConstPool__CONST_hb029ca01_0[0xdU];
        vlSelf->__PVT__cfg[0xeU] = VTB__ConstPool__CONST_hb029ca01_0[0xeU];
        vlSelf->__PVT__cfg[0xfU] = VTB__ConstPool__CONST_hb029ca01_0[0xfU];
        vlSelf->__PVT__cfg[0x10U] = VTB__ConstPool__CONST_hb029ca01_0[0x10U];
        vlSelf->__PVT__cfg[0x11U] = VTB__ConstPool__CONST_hb029ca01_0[0x11U];
        vlSelf->__PVT__cfg[0x12U] = VTB__ConstPool__CONST_hb029ca01_0[0x12U];
        vlSelf->__PVT__cfg[0x13U] = VTB__ConstPool__CONST_hb029ca01_0[0x13U];
        vlSelf->__PVT__cfg[0x14U] = VTB__ConstPool__CONST_hb029ca01_0[0x14U];
        vlSelf->__PVT__cfg[0x15U] = VTB__ConstPool__CONST_hb029ca01_0[0x15U];
        vlSelf->__PVT__cfg[0x16U] = VTB__ConstPool__CONST_hb029ca01_0[0x16U];
        vlSelf->__PVT__cfg[0x17U] = VTB__ConstPool__CONST_hb029ca01_0[0x17U];
        vlSelf->__PVT__cfg[0x18U] = VTB__ConstPool__CONST_hb029ca01_0[0x18U];
        vlSelf->__PVT__cfg[0x19U] = VTB__ConstPool__CONST_hb029ca01_0[0x19U];
        vlSelf->__PVT__cfg[0x1aU] = VTB__ConstPool__CONST_hb029ca01_0[0x1aU];
        vlSelf->__PVT__cfg[0x1bU] = VTB__ConstPool__CONST_hb029ca01_0[0x1bU];
        vlSelf->__PVT__cfg[0x1cU] = VTB__ConstPool__CONST_hb029ca01_0[0x1cU];
        vlSelf->__PVT__cfg[0x1dU] = VTB__ConstPool__CONST_hb029ca01_0[0x1dU];
        vlSelf->__PVT__cfg[0x1eU] = VTB__ConstPool__CONST_hb029ca01_0[0x1eU];
        vlSelf->__PVT__cfg[0x1fU] = VTB__ConstPool__CONST_hb029ca01_0[0x1fU];
        vlSelf->__PVT__cfg[0x20U] = VTB__ConstPool__CONST_hb029ca01_0[0x20U];
        vlSelf->__PVT__cfg[0x21U] = VTB__ConstPool__CONST_hb029ca01_0[0x21U];
        vlSelf->__PVT__cfg[0x22U] = VTB__ConstPool__CONST_hb029ca01_0[0x22U];
        vlSelf->__PVT__cfg[0x23U] = VTB__ConstPool__CONST_hb029ca01_0[0x23U];
        vlSelf->__PVT__cfg[0U] = 4U;
        vlSelf->__PVT__cfg[0x1cU] = 1U;
    }
}

VL_INLINE_OPT void VTB_CSR_REGISTERS___nba_comb__TOP__TB__dut__u_csr__0(VTB_CSR_REGISTERS* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_CSR_REGISTERS___nba_comb__TOP__TB__dut__u_csr__0\n"); );
    // Body
    vlSelf->__PVT__rd_data = 0U;
    if ((0x24U > (0x3fU & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                           >> 2U)))) {
        vlSelf->__PVT__rd_data = ((0x47fU >= (0x7ffU 
                                              & VL_SHIFTL_III(11,32,32, 
                                                              (0x3fU 
                                                               & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                                  >> 2U)), 5U)))
                                   ? (((0U == (0x1fU 
                                               & VL_SHIFTL_III(11,32,32, 
                                                               (0x3fU 
                                                                & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                                   >> 2U)), 5U)))
                                        ? 0U : (vlSelf->__PVT__cfg[
                                                (((IData)(0x1fU) 
                                                  + 
                                                  (0x7ffU 
                                                   & VL_SHIFTL_III(11,32,32, 
                                                                   (0x3fU 
                                                                    & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                                       >> 2U)), 5U))) 
                                                 >> 5U)] 
                                                << 
                                                ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(11,32,32, 
                                                                  (0x3fU 
                                                                   & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                                      >> 2U)), 5U))))) 
                                      | (vlSelf->__PVT__cfg[
                                         (0x3fU & (
                                                   VL_SHIFTL_III(11,32,32, 
                                                                 (0x3fU 
                                                                  & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                                     >> 2U)), 5U) 
                                                   >> 5U))] 
                                         >> (0x1fU 
                                             & VL_SHIFTL_III(11,32,32, 
                                                             (0x3fU 
                                                              & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                                 >> 2U)), 5U))))
                                   : 0U);
    } else if (((0x28U <= (0x3fU & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                    >> 2U))) & (0x38U 
                                                > (0x3fU 
                                                   & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                      >> 2U))))) {
        vlSelf->__PVT__rd_data = (((0U == (0x1fU & 
                                           VL_SHIFTL_III(9,32,32, 
                                                         (0xfU 
                                                          & (((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                              >> 2U) 
                                                             - (IData)(8U))), 5U)))
                                    ? 0U : (vlSymsp->TOP__TB__dut.__PVT__status[
                                            (((IData)(0x1fU) 
                                              + (0x1ffU 
                                                 & VL_SHIFTL_III(9,32,32, 
                                                                 (0xfU 
                                                                  & (((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                                      >> 2U) 
                                                                     - (IData)(8U))), 5U))) 
                                             >> 5U)] 
                                            << ((IData)(0x20U) 
                                                - (0x1fU 
                                                   & VL_SHIFTL_III(9,32,32, 
                                                                   (0xfU 
                                                                    & (((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                                        >> 2U) 
                                                                       - (IData)(8U))), 5U))))) 
                                  | (vlSymsp->TOP__TB__dut.__PVT__status[
                                     (0xfU & (VL_SHIFTL_III(9,32,32, 
                                                            (0xfU 
                                                             & (((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                                 >> 2U) 
                                                                - (IData)(8U))), 5U) 
                                              >> 5U))] 
                                     >> (0x1fU & VL_SHIFTL_III(9,32,32, 
                                                               (0xfU 
                                                                & (((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                                                    >> 2U) 
                                                                   - (IData)(8U))), 5U))));
    } else if ((0x38U == (0x3fU & ((IData)(vlSymsp->TOP__TB__dut__u_axil.__PVT__rd_addr) 
                                   >> 2U)))) {
        vlSelf->__PVT__rd_data = vlSymsp->TOP__TB__dut__u_irq.__PVT__status;
    }
}
