/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShadowPlaneMatrix_10298370.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_Normalize_10274910.h"

void sqgxShadowPlaneMatrix(uint32_t arg1, uint32_t in_ecx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (844));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (848));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (852));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    (SqVec_Normalize((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t5 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x12cu;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    SqVec_Dot(t5, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), &pnx_callee_st, &pnx_callee_top, 0u);
    d6 = xi_fpop(pnx_st, pnx_top);
    d7 = xi_fr(pnx_fcw, d6 - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (300))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d7));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (304)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)-d8));
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (308)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)-d9));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (312)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)((float)-d10));
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (300)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)-d11));
    d12 = xi_fr(pnx_fcw, d6 - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (304))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)d12));
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (308)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)-d13));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (312)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)((float)-d14));
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (300)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)-d15));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (304)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)((float)-d16));
    d17 = xi_fr(pnx_fcw, d6 - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (308))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)d17));
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (312)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)((float)-d18));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)((float)d6));
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
}
