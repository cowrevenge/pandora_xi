/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100639e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSpline_EvalCubicSegment_wrapper_d_100639e0.h"
#include "CMoSpline_EvalCubicSegment_10063890.h"

void CMoSpline_EvalCubicSegment_wrapper_d(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d3;
    double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(self + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t1, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), arg1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)));
    d3 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)d3));
    t4 = xi_ld32(self + (20));
    *out_edx = t4;
    CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, t4, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), arg1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (float)((float)d6));
    *out_edx = t5;
    return;
}
