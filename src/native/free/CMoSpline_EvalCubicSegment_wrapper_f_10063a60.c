/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSpline_EvalCubicSegment_wrapper_f_10063a60.h"
#include "CMoSpline_EvalCubicSegment_10063890.h"

void CMoSpline_EvalCubicSegment_wrapper_f(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d11;
    double d4;
    double d7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (12));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t1, 0u, 0u, 0u, machine_edx, 0u, 0u, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));
    t5 = xi_ld32(self + (16));
    t6 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t5, 0u, 0u, 0u, machine_edx, 0u, 0u, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
    d7 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((float)d7));
    t8 = xi_ld32(self + (20));
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t8, 0u, 0u, 0u, machine_edx, 0u, 0u, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((float)d11));
    *out_edx = t10;
    return;
}
