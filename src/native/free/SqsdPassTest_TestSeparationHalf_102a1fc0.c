/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a1fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#include "SqBounds_GetCenter_1028dbd0.h"
#include "SqVec_Length_102746e0.h"
#include "SqgxContext_TestClipBounds_10284020.h"

void SqsdPassTest_TestSeparationHalf(uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d1;
    double d2;
    double d3;
    double d7;
    double d8;
    uint32_t t10;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (20)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (32)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (24)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (36)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d2));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (28)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (40)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d3));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-28)));
    t5 = SqVec_Length((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t6 = in_ecx;
    d7 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t4 + 0x14u));
    d8 = xi_fr(pnx_fcw, d7 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0x4 = xi_as_u32((float)((float)d8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    (SqBounds_GetCenter(t4 + 0x14u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t9 = in_edx;
    t10 = arg_0x4;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    SqgxContext_TestClipBounds((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), t10, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return;
}
