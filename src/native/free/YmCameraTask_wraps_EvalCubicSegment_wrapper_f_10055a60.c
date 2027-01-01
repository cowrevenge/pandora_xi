/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055a60 */
#define XI_TYPED
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60.h"
#include "CMoSpline_EvalCubicSegment_wrapper_f_10063a60.h"

void YmCameraTask_wraps_EvalCubicSegment_wrapper_f(struct o_10055a60_0 *self, struct o_10017520_4 *arg4, uintptr_t arg1, struct o_10017520_4 *arg2, struct o_10017520_4 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)arg2;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) CMoSpline_EvalCubicSegment_wrapper_f((struct o_10063a10_0 *)(&self->f_4), arg1, (struct o_10063a60_2 *)arg2, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, out_edx));
    t2 = (uint32_t)(*out_edx);
    t3 = (XI_AT(-20) CMoSpline_EvalCubicSegment_wrapper_f((struct o_10063a10_0 *)(&self->f_2c), arg1, (struct o_10063a60_2 *)arg3, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, out_edx));
    (XI_AT(-20) CMoSpline_EvalCubicSegment_wrapper_f((struct o_10063a10_0 *)(&self->f_54), arg1, (struct o_10063a60_2 *)arg4, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_wraps_EvalCubicSegment_wrapper_f(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) YmCameraTask_wraps_EvalCubicSegment_wrapper_f((struct o_10055a60_0 *)(uintptr_t)(a0), (struct o_10017520_4 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10017520_4 *)(uintptr_t)(a3), (struct o_10017520_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
