// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TB.h"
#include "VTB__Syms.h"

VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__0__1(VTB_TB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VTB_TB___eval_initial__TOP__TB__Vtiming__0__1\n"); );
    // Init
    IData/*31:0*/ __PVT__show__Vstatic__b;
    __PVT__show__Vstatic__b = 0;
    IData/*31:0*/ __PVT__show__Vstatic__a;
    __PVT__show__Vstatic__a = 0;
    IData/*31:0*/ __PVT__show__Vstatic__inv;
    __PVT__show__Vstatic__inv = 0;
    IData/*31:0*/ __PVT__show__Vstatic__fl;
    __PVT__show__Vstatic__fl = 0;
    IData/*31:0*/ __PVT__show__Vstatic__oc;
    __PVT__show__Vstatic__oc = 0;
    IData/*31:0*/ __PVT__show__Vstatic__rc;
    __PVT__show__Vstatic__rc = 0;
    IData/*31:0*/ __PVT__show__Vstatic__er;
    __PVT__show__Vstatic__er = 0;
    IData/*31:0*/ __PVT__show__Vstatic__rr;
    __PVT__show__Vstatic__rr = 0;
    IData/*31:0*/ __Vrepeat11;
    __Vrepeat11 = 0;
    IData/*31:0*/ __Vtask_rdr__361__idx;
    __Vtask_rdr__361__idx = 0;
    IData/*31:0*/ __Vtask_rdr__361__d;
    __Vtask_rdr__361__d = 0;
    IData/*31:0*/ __Vtask_rdr__362__idx;
    __Vtask_rdr__362__idx = 0;
    IData/*31:0*/ __Vtask_rdr__362__d;
    __Vtask_rdr__362__d = 0;
    IData/*31:0*/ __Vtask_rdr__363__idx;
    __Vtask_rdr__363__idx = 0;
    IData/*31:0*/ __Vtask_rdr__363__d;
    __Vtask_rdr__363__d = 0;
    IData/*31:0*/ __Vtask_rdr__364__idx;
    __Vtask_rdr__364__idx = 0;
    IData/*31:0*/ __Vtask_rdr__364__d;
    __Vtask_rdr__364__d = 0;
    IData/*31:0*/ __Vtask_rdr__365__idx;
    __Vtask_rdr__365__idx = 0;
    IData/*31:0*/ __Vtask_rdr__365__d;
    __Vtask_rdr__365__d = 0;
    IData/*31:0*/ __Vtask_rdr__366__idx;
    __Vtask_rdr__366__idx = 0;
    IData/*31:0*/ __Vtask_rdr__366__d;
    __Vtask_rdr__366__d = 0;
    IData/*31:0*/ __Vtask_rdr__367__idx;
    __Vtask_rdr__367__idx = 0;
    IData/*31:0*/ __Vtask_rdr__367__d;
    __Vtask_rdr__367__d = 0;
    IData/*31:0*/ __Vtask_wrr__368__idx;
    __Vtask_wrr__368__idx = 0;
    IData/*31:0*/ __Vtask_wrr__368__d;
    __Vtask_wrr__368__d = 0;
    IData/*31:0*/ __Vtask_wrr__369__idx;
    __Vtask_wrr__369__idx = 0;
    IData/*31:0*/ __Vtask_wrr__369__d;
    __Vtask_wrr__369__d = 0;
    IData/*31:0*/ __Vtask_wrr__370__idx;
    __Vtask_wrr__370__idx = 0;
    IData/*31:0*/ __Vtask_wrr__370__d;
    __Vtask_wrr__370__d = 0;
    std::string __Vtask_show__371__tag;
    IData/*31:0*/ __Vtask_rdr__372__idx;
    __Vtask_rdr__372__idx = 0;
    IData/*31:0*/ __Vtask_rdr__372__d;
    __Vtask_rdr__372__d = 0;
    IData/*31:0*/ __Vtask_rdr__373__idx;
    __Vtask_rdr__373__idx = 0;
    IData/*31:0*/ __Vtask_rdr__373__d;
    __Vtask_rdr__373__d = 0;
    IData/*31:0*/ __Vtask_rdr__374__idx;
    __Vtask_rdr__374__idx = 0;
    IData/*31:0*/ __Vtask_rdr__374__d;
    __Vtask_rdr__374__d = 0;
    IData/*31:0*/ __Vtask_rdr__375__idx;
    __Vtask_rdr__375__idx = 0;
    IData/*31:0*/ __Vtask_rdr__375__d;
    __Vtask_rdr__375__d = 0;
    IData/*31:0*/ __Vtask_rdr__376__idx;
    __Vtask_rdr__376__idx = 0;
    IData/*31:0*/ __Vtask_rdr__376__d;
    __Vtask_rdr__376__d = 0;
    IData/*31:0*/ __Vtask_rdr__377__idx;
    __Vtask_rdr__377__idx = 0;
    IData/*31:0*/ __Vtask_rdr__377__d;
    __Vtask_rdr__377__d = 0;
    IData/*31:0*/ __Vtask_rdr__378__idx;
    __Vtask_rdr__378__idx = 0;
    IData/*31:0*/ __Vtask_rdr__378__d;
    __Vtask_rdr__378__d = 0;
    IData/*31:0*/ __Vtask_rdr__379__idx;
    __Vtask_rdr__379__idx = 0;
    IData/*31:0*/ __Vtask_rdr__379__d;
    __Vtask_rdr__379__d = 0;
    // Body
    __PVT__show__Vstatic__b = vlSelf->__Vtask_rdr__360__d;
    __Vtask_rdr__361__idx = 0x29U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__361__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__361__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__a = __Vtask_rdr__361__d;
    __Vtask_rdr__362__idx = 0x2bU;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__362__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__362__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__inv = __Vtask_rdr__362__d;
    __Vtask_rdr__363__idx = 0x2eU;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__363__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__363__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__fl = __Vtask_rdr__363__d;
    __Vtask_rdr__364__idx = 0x2fU;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__364__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__364__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__oc = __Vtask_rdr__364__d;
    __Vtask_rdr__365__idx = 0x31U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__365__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__365__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__rc = __Vtask_rdr__365__d;
    __Vtask_rdr__366__idx = 0x32U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__366__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__366__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__er = __Vtask_rdr__366__d;
    __Vtask_rdr__367__idx = 0x33U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__367__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__367__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__rr = __Vtask_rdr__367__d;
    VL_WRITEF("[%@] bid=%0# ask=%0# inv=%0d flags=%b orders=%0# rejects=%0# err=%x reason=%0#\n",
              -1,&(vlSelf->__Vtask_show__359__tag),
              32,__PVT__show__Vstatic__b,32,__PVT__show__Vstatic__a,
              32,__PVT__show__Vstatic__inv,9,(0x1ffU 
                                              & __PVT__show__Vstatic__fl),
              32,__PVT__show__Vstatic__oc,32,__PVT__show__Vstatic__rc,
              32,__PVT__show__Vstatic__er,32,__PVT__show__Vstatic__rr);
    __Vtask_wrr__368__d = (0xfffU & vlSelf->__PVT__d);
    __Vtask_wrr__368__idx = 0x1fU;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    vlSelf->__PVT__awaddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_wrr__368__idx));
    vlSelf->__PVT__wdata = __Vtask_wrr__368__d;
    vlSelf->__PVT__awv = 1U;
    vlSelf->__PVT__wv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    vlSelf->__PVT__awv = 0U;
    vlSelf->__PVT__wv = 0U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    __Vtask_wrr__369__d = 0x1d9U;
    __Vtask_wrr__369__idx = 0U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    vlSelf->__PVT__awaddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_wrr__369__idx));
    vlSelf->__PVT__wdata = __Vtask_wrr__369__d;
    vlSelf->__PVT__awv = 1U;
    vlSelf->__PVT__wv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    vlSelf->__PVT__awv = 0U;
    vlSelf->__PVT__wv = 0U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            118);
    __Vtask_wrr__370__d = 4U;
    __Vtask_wrr__370__idx = 0x24U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    vlSelf->__PVT__awaddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_wrr__370__idx));
    vlSelf->__PVT__wdata = __Vtask_wrr__370__d;
    vlSelf->__PVT__awv = 1U;
    vlSelf->__PVT__wv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    vlSelf->__PVT__awv = 0U;
    vlSelf->__PVT__wv = 0U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            40);
    __Vrepeat11 = 0xbb8U;
    while (VL_LTS_III(32, 0U, __Vrepeat11)) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                118);
        __Vrepeat11 = (__Vrepeat11 - (IData)(1U));
    }
    __Vtask_show__371__tag = std::string{"replayed"};
    __Vtask_rdr__372__idx = 0x28U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__372__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__372__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__b = __Vtask_rdr__372__d;
    __Vtask_rdr__373__idx = 0x29U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__373__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__373__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__a = __Vtask_rdr__373__d;
    __Vtask_rdr__374__idx = 0x2bU;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__374__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__374__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__inv = __Vtask_rdr__374__d;
    __Vtask_rdr__375__idx = 0x2eU;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__375__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__375__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__fl = __Vtask_rdr__375__d;
    __Vtask_rdr__376__idx = 0x2fU;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__376__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__376__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__oc = __Vtask_rdr__376__d;
    __Vtask_rdr__377__idx = 0x31U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__377__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__377__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__rc = __Vtask_rdr__377__d;
    __Vtask_rdr__378__idx = 0x32U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__378__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__378__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__er = __Vtask_rdr__378__d;
    __Vtask_rdr__379__idx = 0x33U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__araddr = (0xffU & VL_MULS_III(32, (IData)(4U), __Vtask_rdr__379__idx));
    vlSelf->__PVT__arv = 1U;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    vlSelf->__PVT__arv = 0U;
    while ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid)))) {
        co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge TB.clk)", 
                                                                "SIM/TB.SV", 
                                                                43);
    }
    __Vtask_rdr__379__d = vlSymsp->TOP__TB__dut__axil.__PVT__rdata;
    co_await vlSymsp->TOP.__VtrigSched_h8cddcea7__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(negedge TB.clk)", 
                                                            "SIM/TB.SV", 
                                                            43);
    __PVT__show__Vstatic__rr = __Vtask_rdr__379__d;
    VL_WRITEF("[%@] bid=%0# ask=%0# inv=%0d flags=%b orders=%0# rejects=%0# err=%x reason=%0#\nSIMULATION DONE\n",
              -1,&(__Vtask_show__371__tag),32,__PVT__show__Vstatic__b,
              32,__PVT__show__Vstatic__a,32,__PVT__show__Vstatic__inv,
              9,(0x1ffU & __PVT__show__Vstatic__fl),
              32,__PVT__show__Vstatic__oc,32,__PVT__show__Vstatic__rc,
              32,__PVT__show__Vstatic__er,32,__PVT__show__Vstatic__rr);
    VL_FINISH_MT("SIM/TB.SV", 119, "");
}

VL_INLINE_OPT VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__1(VTB_TB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VTB_TB___eval_initial__TOP__TB__Vtiming__1\n"); );
    // Body
    co_await vlSymsp->TOP.__VdlySched.delay(0xb2d05e00ULL, 
                                            nullptr, 
                                            "SIM/TB.SV", 
                                            121);
    VL_WRITEF("TIMEOUT\n");
    VL_FINISH_MT("SIM/TB.SV", 121, "");
}

VL_INLINE_OPT VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__2(VTB_TB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VTB_TB___eval_initial__TOP__TB__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSymsp->TOP.__VdlySched.delay(0xfa0ULL, 
                                                nullptr, 
                                                "SIM/TB.SV", 
                                                4);
        vlSelf->__PVT__rxclk = (1U & (~ (IData)(vlSelf->__PVT__rxclk)));
    }
}

VL_INLINE_OPT VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__3(VTB_TB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VTB_TB___eval_initial__TOP__TB__Vtiming__3\n"); );
    // Body
    while (1U) {
        co_await vlSymsp->TOP.__VdlySched.delay(0x7d0ULL, 
                                                nullptr, 
                                                "SIM/TB.SV", 
                                                4);
        vlSelf->__PVT__clk = (1U & (~ (IData)(vlSelf->__PVT__clk)));
    }
}

VL_INLINE_OPT void VTB_TB___nba_sequent__TOP__TB__0(VTB_TB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VTB_TB___nba_sequent__TOP__TB__0\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_mac__u_tx.__PVT__m_valid) {
        vlSelf->__PVT__mt.push_back((0xffU & (IData)(vlSymsp->TOP__TB__dut__u_mac__u_tx.__PVT__m_data)));
        if (VL_UNLIKELY((0x100U & (IData)(vlSymsp->TOP__TB__dut__u_mac__u_tx.__PVT__m_data)))) {
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                (((IData)(vlSelf->__PVT__mt.at(0xeU)) 
                  << 8U) | vlSelf->__PVT__mt.at(0xfU));
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                (vlSelf->__PVT__unnamedblk1__DOT__sum 
                 + (IData)((((IData)(vlSelf->__PVT__mt.at(0x10U)) 
                             << 8U) | vlSelf->__PVT__mt.at(0x11U))));
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                (vlSelf->__PVT__unnamedblk1__DOT__sum 
                 + (IData)((((IData)(vlSelf->__PVT__mt.at(0x12U)) 
                             << 8U) | vlSelf->__PVT__mt.at(0x13U))));
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                (vlSelf->__PVT__unnamedblk1__DOT__sum 
                 + (IData)((((IData)(vlSelf->__PVT__mt.at(0x14U)) 
                             << 8U) | vlSelf->__PVT__mt.at(0x15U))));
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                (vlSelf->__PVT__unnamedblk1__DOT__sum 
                 + (IData)((((IData)(vlSelf->__PVT__mt.at(0x16U)) 
                             << 8U) | vlSelf->__PVT__mt.at(0x17U))));
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                (vlSelf->__PVT__unnamedblk1__DOT__sum 
                 + (IData)((((IData)(vlSelf->__PVT__mt.at(0x18U)) 
                             << 8U) | vlSelf->__PVT__mt.at(0x19U))));
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                (vlSelf->__PVT__unnamedblk1__DOT__sum 
                 + (IData)((((IData)(vlSelf->__PVT__mt.at(0x1aU)) 
                             << 8U) | vlSelf->__PVT__mt.at(0x1bU))));
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                (vlSelf->__PVT__unnamedblk1__DOT__sum 
                 + (IData)((((IData)(vlSelf->__PVT__mt.at(0x1cU)) 
                             << 8U) | vlSelf->__PVT__mt.at(0x1dU))));
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                (vlSelf->__PVT__unnamedblk1__DOT__sum 
                 + (IData)((((IData)(vlSelf->__PVT__mt.at(0x1eU)) 
                             << 8U) | vlSelf->__PVT__mt.at(0x1fU))));
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                (vlSelf->__PVT__unnamedblk1__DOT__sum 
                 + (IData)((((IData)(vlSelf->__PVT__mt.at(0x20U)) 
                             << 8U) | vlSelf->__PVT__mt.at(0x21U))));
            vlSelf->__PVT__unnamedblk1__DOT__sum = 
                ((0xffffU & vlSelf->__PVT__unnamedblk1__DOT__sum) 
                 + VL_SHIFTR_III(32,32,32, vlSelf->__PVT__unnamedblk1__DOT__sum, 0x10U));
            VL_WRITEF("MAC TX len=%0d ipsum=%04x reqseq=%0# count=%0#\n",
                      32,vlSelf->__PVT__mt.size(),32,
                      vlSelf->__PVT__unnamedblk1__DOT__sum,
                      64,(((QData)((IData)((((IData)(vlSelf->__PVT__mt.at(0x34U)) 
                                             << 0x18U) 
                                            | (((IData)(vlSelf->__PVT__mt.at(0x35U)) 
                                                << 0x10U) 
                                               | (((IData)(vlSelf->__PVT__mt.at(0x36U)) 
                                                   << 8U) 
                                                  | vlSelf->__PVT__mt.at(0x37U)))))) 
                           << 0x20U) | (QData)((IData)(
                                                       (((IData)(vlSelf->__PVT__mt.at(0x38U)) 
                                                         << 0x18U) 
                                                        | (((IData)(vlSelf->__PVT__mt.at(0x39U)) 
                                                            << 0x10U) 
                                                           | (((IData)(vlSelf->__PVT__mt.at(0x3aU)) 
                                                               << 8U) 
                                                              | vlSelf->__PVT__mt.at(0x3bU))))))),
                      16,(((IData)(vlSelf->__PVT__mt.at(0x3cU)) 
                           << 8U) | vlSelf->__PVT__mt.at(0x3dU)));
            vlSelf->__PVT__mt.clear();
        }
    }
}

VL_INLINE_OPT void VTB_TB___nba_sequent__TOP__TB__1(VTB_TB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VTB_TB___nba_sequent__TOP__TB__1\n"); );
    // Init
    SData/*11:0*/ __Vdlyvdim0__ram__v0;
    __Vdlyvdim0__ram__v0 = 0;
    QData/*63:0*/ __Vdlyvval__ram__v0;
    __Vdlyvval__ram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__ram__v0;
    __Vdlyvset__ram__v0 = 0;
    CData/*0:0*/ __Vdly__mbv;
    __Vdly__mbv = 0;
    CData/*0:0*/ __Vdly__mrv;
    __Vdly__mrv = 0;
    // Body
    __Vdly__mbv = vlSelf->__PVT__mbv;
    __Vdly__mrv = vlSelf->__PVT__mrv;
    __Vdlyvset__ram__v0 = 0U;
    if (((IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp.__PVT__connected) 
         & (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_tx__u_skid.__PVT__m_valid))) {
        vlSelf->__PVT__tq.push_back((0xffU & (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_tx__u_skid.__PVT__m_data)));
        if ((0x100U & (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_tx__u_skid.__PVT__m_data))) {
            if ((0x55U == vlSelf->__PVT__tq.at(2U))) {
                VL_WRITEF("TX OUCH %c len=%0d ref=%0# b5=%02x price=%0#\n",
                          8,vlSelf->__PVT__tq.at(3U),
                          32,((IData)(vlSelf->__PVT__tq.size()) 
                              - (IData)(3U)),32,(((IData)(vlSelf->__PVT__tq.at(4U)) 
                                                  << 0x18U) 
                                                 | (((IData)(vlSelf->__PVT__tq.at(5U)) 
                                                     << 0x10U) 
                                                    | (((IData)(vlSelf->__PVT__tq.at(6U)) 
                                                        << 8U) 
                                                       | vlSelf->__PVT__tq.at(7U)))),
                          8,(VL_LTS_III(32, 8U, vlSelf->__PVT__tq.size())
                              ? vlSelf->__PVT__tq.at(8U)
                              : 0U),32,((0x4fU == vlSelf->__PVT__tq.at(3U))
                                         ? (((IData)(vlSelf->__PVT__tq.at(0x19U)) 
                                             << 0x18U) 
                                            | (((IData)(vlSelf->__PVT__tq.at(0x1aU)) 
                                                << 0x10U) 
                                               | (((IData)(vlSelf->__PVT__tq.at(0x1bU)) 
                                                   << 8U) 
                                                  | vlSelf->__PVT__tq.at(0x1cU))))
                                         : 0U));
            } else {
                VL_WRITEF("TX SOUP %c len=%0d\n",8,
                          vlSelf->__PVT__tq.at(2U),
                          32,vlSelf->__PVT__tq.size());
            }
            vlSelf->__PVT__tq.clear();
        }
    }
    if (vlSymsp->TOP__TB__dut__u_mem__u_w.__PVT__m_valid) {
        if ((1U & vlSymsp->TOP__TB__dut__u_mem__u_w.__PVT__m_data[2U])) {
            __Vdly__mbv = 1U;
        }
    }
    if (((IData)(vlSelf->__PVT__mbv) & (~ (IData)(vlSymsp->TOP__TB__dut__u_mem__u_b.__PVT__skid_v)))) {
        __Vdly__mbv = 0U;
    }
    if (vlSymsp->TOP__TB__dut__u_mem__u_aw.__PVT__m_valid) {
        vlSelf->__PVT__wp = (0xfffU & (IData)((vlSymsp->TOP__TB__dut__u_mem__u_aw.__PVT__m_data 
                                               >> 3U)));
    }
    if (vlSymsp->TOP__TB__dut__u_mem__u_w.__PVT__m_valid) {
        __Vdlyvval__ram__v0 = (((QData)((IData)(vlSymsp->TOP__TB__dut__u_mem__u_w.__PVT__m_data[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSymsp->TOP__TB__dut__u_mem__u_w.__PVT__m_data[0U])));
        __Vdlyvset__ram__v0 = 1U;
        __Vdlyvdim0__ram__v0 = (0xfffU & vlSelf->__PVT__wp);
        vlSelf->__PVT__wp = ((IData)(1U) + vlSelf->__PVT__wp);
    }
    if (((IData)(vlSymsp->TOP__TB__dut__u_mem__u_ar.__PVT__m_valid) 
         & (~ (IData)(vlSelf->__PVT__mrv)))) {
        vlSelf->__PVT__rp = (0xfffU & (IData)((vlSymsp->TOP__TB__dut__u_mem__u_ar.__PVT__m_data 
                                               >> 3U)));
        vlSelf->__PVT__rn = (0xffU & (IData)((vlSymsp->TOP__TB__dut__u_mem__u_ar.__PVT__m_data 
                                              >> 0x20U)));
        __Vdly__mrv = 1U;
        vlSelf->__PVT__mrd = vlSelf->__PVT__ram[(0xfffU 
                                                 & vlSelf->__PVT__rp)];
        vlSelf->__PVT__mrl = (0U == (0xffU & (IData)(
                                                     (vlSymsp->TOP__TB__dut__u_mem__u_ar.__PVT__m_data 
                                                      >> 0x20U))));
    } else if (((IData)(vlSelf->__PVT__mrv) & (~ (IData)(vlSymsp->TOP__TB__dut__u_mem__u_r.__PVT__skid_v)))) {
        if ((0U == vlSelf->__PVT__rn)) {
            __Vdly__mrv = 0U;
            vlSelf->__PVT__mrl = 0U;
        } else {
            vlSelf->__PVT__rp = ((IData)(1U) + vlSelf->__PVT__rp);
            vlSelf->__PVT__rn = (vlSelf->__PVT__rn 
                                 - (IData)(1U));
            vlSelf->__PVT__mrd = vlSelf->__PVT__ram
                [(0xfffU & vlSelf->__PVT__rp)];
            vlSelf->__PVT__mrl = (0U == vlSelf->__PVT__rn);
        }
    }
    vlSelf->__PVT__mbv = __Vdly__mbv;
    vlSelf->__PVT__mrv = __Vdly__mrv;
    if (__Vdlyvset__ram__v0) {
        vlSelf->__PVT__ram[__Vdlyvdim0__ram__v0] = __Vdlyvval__ram__v0;
    }
}
