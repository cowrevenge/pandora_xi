/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_wrapper_10055aa0.h"
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60.h"

void YmCameraTask_wraps_EvalCubicSegment_wrapper_f_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = arg2;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-24)));
    t1 = (uint32_t)(uintptr_t)((YmCameraTask_wraps_EvalCubicSegment_wrapper_f((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t2 = in_edx;
    *out_edx = t2;
    return;
}
