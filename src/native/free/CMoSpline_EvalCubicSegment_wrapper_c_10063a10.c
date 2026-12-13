/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSpline_EvalCubicSegment_wrapper_c_10063a10.h"
#include "CMoSpline_EvalCubicSegment_10063890.h"

void CMoSpline_EvalCubicSegment_wrapper_c(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d6;
    double d9;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t1, 0u, 0u, 0u, in_edx, 0u, 0u, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
    d3 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d3));
    t4 = xi_ld32(self + (16));
    *out_edx = t4;
    CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, t4, 0u, 0u, 0u, in_edx, 0u, 0u, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t5 = in_edx;
    d6 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)((float)d6));
    t7 = xi_ld32(self + (20));
    t8 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t7, 0u, 0u, 0u, in_edx, 0u, 0u, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
    d9 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)((float)d9));
    *out_edx = arg4;
    return;
}
