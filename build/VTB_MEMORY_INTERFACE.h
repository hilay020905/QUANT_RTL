// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_MEMORY_INTERFACE_H_
#define VERILATED_VTB_MEMORY_INTERFACE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_SKID_BUFFER__W28;
class VTB_SKID_BUFFER__W2;
class VTB_SKID_BUFFER__W41;
class VTB_SKID_BUFFER__W43;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_MEMORY_INTERFACE final : public VerilatedModule {
  public:
    // CELLS
    VTB_SKID_BUFFER__W28* __PVT__u_aw;
    VTB_SKID_BUFFER__W41* __PVT__u_w;
    VTB_SKID_BUFFER__W2* __PVT__u_b;
    VTB_SKID_BUFFER__W28* __PVT__u_ar;
    VTB_SKID_BUFFER__W43* __PVT__u_r;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__c_awlen,7,0);
    VL_IN8(__PVT__c_arlen,7,0);
    VL_IN8(__PVT__c_awvalid,0,0);
    VL_IN8(__PVT__c_wvalid,0,0);
    VL_IN8(__PVT__c_wlast,0,0);
    VL_IN8(__PVT__c_bready,0,0);
    VL_IN8(__PVT__c_arvalid,0,0);
    VL_IN8(__PVT__c_rready,0,0);
    VL_OUT8(__PVT__c_awready,0,0);
    VL_OUT8(__PVT__c_wready,0,0);
    VL_OUT8(__PVT__c_bvalid,0,0);
    VL_OUT8(__PVT__c_arready,0,0);
    VL_OUT8(__PVT__c_rvalid,0,0);
    VL_OUT8(__PVT__c_rlast,0,0);
    VL_OUT8(__PVT__c_bresp,1,0);
    VL_OUT8(__PVT__c_rresp,1,0);
    VL_OUT8(__PVT__m_awid,3,0);
    VL_OUT8(__PVT__m_arid,3,0);
    VL_OUT8(__PVT__m_awlen,7,0);
    VL_OUT8(__PVT__m_arlen,7,0);
    VL_OUT8(__PVT__m_wstrb,7,0);
    VL_OUT8(__PVT__m_awsize,2,0);
    VL_OUT8(__PVT__m_arsize,2,0);
    VL_OUT8(__PVT__m_awburst,1,0);
    VL_OUT8(__PVT__m_arburst,1,0);
    VL_OUT8(__PVT__m_awvalid,0,0);
    VL_OUT8(__PVT__m_wvalid,0,0);
    VL_OUT8(__PVT__m_wlast,0,0);
    VL_OUT8(__PVT__m_bready,0,0);
    VL_OUT8(__PVT__m_arvalid,0,0);
    VL_OUT8(__PVT__m_rready,0,0);
    VL_IN8(__PVT__m_awready,0,0);
    VL_IN8(__PVT__m_wready,0,0);
    VL_IN8(__PVT__m_bvalid,0,0);
    VL_IN8(__PVT__m_arready,0,0);
    VL_IN8(__PVT__m_rvalid,0,0);
    VL_IN8(__PVT__m_rlast,0,0);
    VL_IN8(__PVT__m_bresp,1,0);
    VL_IN8(__PVT__m_rresp,1,0);
    VL_IN(__PVT__c_awaddr,31,0);
    VL_IN(__PVT__c_araddr,31,0);
    VL_OUT(__PVT__m_awaddr,31,0);
    VL_OUT(__PVT__m_araddr,31,0);
    VL_IN64(__PVT__c_wdata,63,0);
    VL_OUT64(__PVT__c_rdata,63,0);
    VL_OUT64(__PVT__m_wdata,63,0);
    VL_IN64(__PVT__m_rdata,63,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_MEMORY_INTERFACE(VTB__Syms* symsp, const char* v__name);
    ~VTB_MEMORY_INTERFACE();
    VL_UNCOPYABLE(VTB_MEMORY_INTERFACE);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
