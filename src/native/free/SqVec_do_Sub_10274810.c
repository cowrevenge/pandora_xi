/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_do_Sub_10274810.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_Sub_102749e0.h"

uint32_t SqVec_do_Sub(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-24)));
    (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, arg2)), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    t2 = SqVec_Dot((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), arg3, &pnx_callee_st, &pnx_callee_top, 0u);
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d5));
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d6));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - d6);
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - d5);
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d7) + xi_fr(pnx_fcw, d8 * d8)) + xi_fr(pnx_fcw, d9 * d9)))));
    return t2;
    return 0u;
}
