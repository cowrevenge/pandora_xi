/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_do_M4fInverse_10283ee0.h"
#include "SqMat44_Multiply_10280160.h"

void SqgxContext_do_M4fInverse(uint32_t arg1, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
double d4;
    double d5;
    double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-128)));
    pnx_gcall(0x1027f100u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(t1));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    t2 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x188u;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-136)));
    (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), t2, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t3 = (*out_edx);
    d4 = (double)xi_ldf32(pnx_sp0 + (-96));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)-d4));
    d5 = (double)xi_ldf32(pnx_sp0 + (-92));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)-d5));
    d6 = (double)xi_ldf32(pnx_sp0 + (-88));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)-d6));
    *out_edx = t3;
    return;
}
