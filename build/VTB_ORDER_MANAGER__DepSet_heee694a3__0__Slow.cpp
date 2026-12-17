// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_MANAGER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_ORDER_MANAGER___stl_sequent__TOP__TB__dut__u_om__0(VTB_ORDER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_MANAGER___stl_sequent__TOP__TB__dut__u_om__0\n"); );
    // Init
    VlWide<7>/*210:0*/ __Vfunc_open_qty__0__s;
    VL_ZERO_W(211, __Vfunc_open_qty__0__s);
    VlWide<7>/*210:0*/ __Vfunc_open_qty__1__s;
    VL_ZERO_W(211, __Vfunc_open_qty__1__s);
    // Body
    vlSelf->__PVT__match = ((((0U != (7U & (vlSelf->__PVT__slot
                                            [1U][6U] 
                                            >> 0x10U))) 
                              & ((1U == (7U & (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                               >> 0x11U)))
                                  ? ((3U == (7U & (
                                                   vlSelf->__PVT__slot
                                                   [1U][6U] 
                                                   >> 0x10U))) 
                                     & (((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                          << 0x10U) 
                                         | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                            >> 0x10U)) 
                                        == ((vlSelf->__PVT__slot
                                             [1U][6U] 
                                             << 0x10U) 
                                            | (vlSelf->__PVT__slot
                                               [1U][5U] 
                                               >> 0x10U))))
                                  : ((((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                        << 0x10U) | 
                                       (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                        >> 0x10U)) 
                                      == ((vlSelf->__PVT__slot
                                           [1U][6U] 
                                           << 0x10U) 
                                          | (vlSelf->__PVT__slot
                                             [1U][5U] 
                                             >> 0x10U))) 
                                     | ((3U == (7U 
                                                & (vlSelf->__PVT__slot
                                                   [1U][6U] 
                                                   >> 0x10U))) 
                                        & (((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                             << 0x10U) 
                                            | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                               >> 0x10U)) 
                                           == ((vlSelf->__PVT__slot
                                                [1U][5U] 
                                                << 0x10U) 
                                               | (vlSelf->__PVT__slot
                                                  [1U][4U] 
                                                  >> 0x10U))))))) 
                             << 1U) | ((0U != (7U & 
                                               (vlSelf->__PVT__slot
                                                [0U][6U] 
                                                >> 0x10U))) 
                                       & ((1U == (7U 
                                                  & (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                                     >> 0x11U)))
                                           ? ((3U == 
                                               (7U 
                                                & (vlSelf->__PVT__slot
                                                   [0U][6U] 
                                                   >> 0x10U))) 
                                              & (((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                                   << 0x10U) 
                                                  | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                                     >> 0x10U)) 
                                                 == 
                                                 ((vlSelf->__PVT__slot
                                                   [0U][6U] 
                                                   << 0x10U) 
                                                  | (vlSelf->__PVT__slot
                                                     [0U][5U] 
                                                     >> 0x10U))))
                                           : ((((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                                 << 0x10U) 
                                                | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                                   >> 0x10U)) 
                                               == (
                                                   (vlSelf->__PVT__slot
                                                    [0U][6U] 
                                                    << 0x10U) 
                                                   | (vlSelf->__PVT__slot
                                                      [0U][5U] 
                                                      >> 0x10U))) 
                                              | ((3U 
                                                  == 
                                                  (7U 
                                                   & (vlSelf->__PVT__slot
                                                      [0U][6U] 
                                                      >> 0x10U))) 
                                                 & (((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                                      << 0x10U) 
                                                     | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                                        >> 0x10U)) 
                                                    == 
                                                    ((vlSelf->__PVT__slot
                                                      [0U][5U] 
                                                      << 0x10U) 
                                                     | (vlSelf->__PVT__slot
                                                        [0U][4U] 
                                                        >> 0x10U))))))));
    __Vfunc_open_qty__0__s[0U] = vlSelf->__PVT__slot
        [0U][0U];
    __Vfunc_open_qty__0__s[1U] = vlSelf->__PVT__slot
        [0U][1U];
    __Vfunc_open_qty__0__s[2U] = vlSelf->__PVT__slot
        [0U][2U];
    __Vfunc_open_qty__0__s[3U] = vlSelf->__PVT__slot
        [0U][3U];
    __Vfunc_open_qty__0__s[4U] = vlSelf->__PVT__slot
        [0U][4U];
    __Vfunc_open_qty__0__s[5U] = vlSelf->__PVT__slot
        [0U][5U];
    __Vfunc_open_qty__0__s[6U] = vlSelf->__PVT__slot
        [0U][6U];
    {
        if ((0U == (7U & (__Vfunc_open_qty__0__s[6U] 
                          >> 0x10U)))) {
            vlSelf->__Vfunc_open_qty__0__Vfuncout = 0U;
            goto __Vlabel1;
        }
        vlSelf->__Vfunc_open_qty__0__Vfuncout = ((IData)(
                                                         ((0x30000U 
                                                           == 
                                                           (0x70000U 
                                                            & __Vfunc_open_qty__0__s[6U])) 
                                                          & (((__Vfunc_open_qty__0__s[2U] 
                                                               << 0x10U) 
                                                              | (__Vfunc_open_qty__0__s[1U] 
                                                                 >> 0x10U)) 
                                                             > 
                                                             ((__Vfunc_open_qty__0__s[3U] 
                                                               << 0x10U) 
                                                              | (__Vfunc_open_qty__0__s[2U] 
                                                                 >> 0x10U)))))
                                                  ? 
                                                 ((__Vfunc_open_qty__0__s[2U] 
                                                   << 0x10U) 
                                                  | (__Vfunc_open_qty__0__s[1U] 
                                                     >> 0x10U))
                                                  : 
                                                 ((__Vfunc_open_qty__0__s[3U] 
                                                   << 0x10U) 
                                                  | (__Vfunc_open_qty__0__s[2U] 
                                                     >> 0x10U)));
        __Vlabel1: ;
    }
    vlSelf->__PVT__open_buy = vlSelf->__Vfunc_open_qty__0__Vfuncout;
    __Vfunc_open_qty__1__s[0U] = vlSelf->__PVT__slot
        [1U][0U];
    __Vfunc_open_qty__1__s[1U] = vlSelf->__PVT__slot
        [1U][1U];
    __Vfunc_open_qty__1__s[2U] = vlSelf->__PVT__slot
        [1U][2U];
    __Vfunc_open_qty__1__s[3U] = vlSelf->__PVT__slot
        [1U][3U];
    __Vfunc_open_qty__1__s[4U] = vlSelf->__PVT__slot
        [1U][4U];
    __Vfunc_open_qty__1__s[5U] = vlSelf->__PVT__slot
        [1U][5U];
    __Vfunc_open_qty__1__s[6U] = vlSelf->__PVT__slot
        [1U][6U];
    {
        if ((0U == (7U & (__Vfunc_open_qty__1__s[6U] 
                          >> 0x10U)))) {
            vlSelf->__Vfunc_open_qty__1__Vfuncout = 0U;
            goto __Vlabel2;
        }
        vlSelf->__Vfunc_open_qty__1__Vfuncout = ((IData)(
                                                         ((0x30000U 
                                                           == 
                                                           (0x70000U 
                                                            & __Vfunc_open_qty__1__s[6U])) 
                                                          & (((__Vfunc_open_qty__1__s[2U] 
                                                               << 0x10U) 
                                                              | (__Vfunc_open_qty__1__s[1U] 
                                                                 >> 0x10U)) 
                                                             > 
                                                             ((__Vfunc_open_qty__1__s[3U] 
                                                               << 0x10U) 
                                                              | (__Vfunc_open_qty__1__s[2U] 
                                                                 >> 0x10U)))))
                                                  ? 
                                                 ((__Vfunc_open_qty__1__s[2U] 
                                                   << 0x10U) 
                                                  | (__Vfunc_open_qty__1__s[1U] 
                                                     >> 0x10U))
                                                  : 
                                                 ((__Vfunc_open_qty__1__s[3U] 
                                                   << 0x10U) 
                                                  | (__Vfunc_open_qty__1__s[2U] 
                                                     >> 0x10U)));
        __Vlabel2: ;
    }
    vlSelf->__PVT__open_sell = vlSelf->__Vfunc_open_qty__1__Vfuncout;
}
