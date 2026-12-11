/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d13f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_scale_factor_search_102d13f0.h"
#include "atrac3_enc_band_peak_102d14d0.h"

uint32_t atrac3_enc_scale_factor_search(uint32_t arg4, uint32_t in_df, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0xc;
    t2 = arg_0x4;
    arg_0xc = (uint32_t)(t1);
    t3 = arg4 + t2 * 0x218u + arg_0x8 * 0x20u;
    arg_0x4 = (uint32_t)(t3);
    eax = t2 * 0x218u;
    ecx = t2;
    edx = 0u;
    ebx = 0xffffffffu;
    ebp = t3 + 0x12cu;
L_102d142b: ;
    if ((int32_t)arg_0xc > (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (20)))
    {
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (20));
        arg_0xc = (uint32_t)(edi);
        ebx = edx;
    }
    if ((int32_t)(edx + 1u) < 7)
    {
        edx = edx + 1u;
        ebp = ebp + 4u;
        goto L_102d142b;
    }
    if ((int32_t)ebx >= 0) goto L_102d1451;
    return 0u;
L_102d1451: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg4 + eax + 0x120u));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg4 + eax + 0x124u));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg4 + ebx * 4u + ecx * 0x218u + arg_0x8 * 0x20u + 0x12cu));
    t7 = arg_0x8;
    arg_0x8 = (uint32_t)(t6);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    (atrac3_enc_band_peak(t6, t5, t4, arg4, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    if ((int32_t)ebx < 6)
    {
        ebp = arg4 + ebx * 4u + ecx * 0x218u + t7 * 0x20u + 0x12cu;
        edi = ebx + ecx * 0x86u + t7 * 8u;
        esi = arg4 + edi * 4u + 0x130u;
        edi = ebp;
        ecx = 6u - ebx;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (296)) - 1u;
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (296), (uint32_t)(t8));
    return arg_0x8;
    return eax;
}
