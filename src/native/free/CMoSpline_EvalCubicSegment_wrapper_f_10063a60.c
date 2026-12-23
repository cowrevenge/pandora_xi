/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSpline_EvalCubicSegment_wrapper_f_10063a60.h"
#include "CMoSpline_EvalCubicSegment_10063890.h"

uint32_t CMoSpline_EvalCubicSegment_wrapper_f(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t1, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), arg1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)d4));
    t5 = xi_ld32(self + (16));
    t6 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t5, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), arg1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)));
    d7 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (float)((float)d7));
    t8 = xi_ld32(self + (20));
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t8, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), arg1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)));
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (float)((float)d11));
    *out_edx = t10;
    return t9;
    return 0u;
}
