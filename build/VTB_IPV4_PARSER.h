// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_IPV4_PARSER_H_
#define VERILATED_VTB_IPV4_PARSER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_IPV4_PARSER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_OUT8(__PVT__flags,2,0);
    VL_OUT8(__PVT__ttl,7,0);
    VL_OUT8(__PVT__protocol,7,0);
    VL_OUT8(__PVT__err_pulse,0,0);
    CData/*1:0*/ __PVT__st;
    CData/*3:0*/ __PVT__version;
    CData/*3:0*/ __PVT__ihl;
    CData/*7:0*/ __PVT__hi;
    CData/*0:0*/ __PVT__hdr_end;
    CData/*0:0*/ __PVT__ok;
    CData/*0:0*/ __PVT__last_byte;
    CData/*1:0*/ __Vdly__st;
    VL_OUT16(__PVT__total_len,15,0);
    VL_OUT16(__PVT__ident,15,0);
    VL_OUT16(__PVT__hdr_checksum,15,0);
    VL_OUT16(__PVT__frag_offset,12,0);
    SData/*15:0*/ __PVT__cnt;
    SData/*15:0*/ __Vdly__cnt;
    VL_IN(__PVT__local_ip,31,0);
    VL_IN(__PVT__mcast_ip,31,0);
    VL_OUT(__PVT__src_ip,31,0);
    VL_OUT(__PVT__dst_ip,31,0);
    IData/*19:0*/ __PVT__sum;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_IPV4_PARSER(VTB__Syms* symsp, const char* v__name);
    ~VTB_IPV4_PARSER();
    VL_UNCOPYABLE(VTB_IPV4_PARSER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
