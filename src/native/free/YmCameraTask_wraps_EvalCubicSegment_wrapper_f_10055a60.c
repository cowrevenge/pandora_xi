/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60.h"
#include "CMoSpline_EvalCubicSegment_wrapper_f_10063a60.h"

void YmCameraTask_wraps_EvalCubicSegment_wrapper_f(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_eax = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment_wrapper_f((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), arg1, arg2, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)(CMoSpline_EvalCubicSegment_wrapper_f((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), arg1, arg3, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)));
    CMoSpline_EvalCubicSegment_wrapper_f((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x54u), arg1, arg4, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    return;
}
