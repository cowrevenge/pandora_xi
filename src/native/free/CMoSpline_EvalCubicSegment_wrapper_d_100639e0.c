/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100639e0 */
#define XI_TYPED
#include "CMoSpline_EvalCubicSegment_wrapper_d_100639e0.h"
#include "CMoSpline_EvalCubicSegment_10063890.h"

uintptr_t CMoSpline_EvalCubicSegment_wrapper_d(struct o_100639e0_0 *self, uint32_t arg1, struct o_10005a40_v6653 *arg2, struct o_10005a40_v6653 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d3;
    double d6;
    struct o_10003710_v59 *t1;
    uintptr_t t2;
    struct o_10003710_v59 *t4;
    uintptr_t t5;
    t1 = self->f_c;
    t2 = (XI_AT(-20) CMoSpline_EvalCubicSegment((struct o_10063890_0 *)self, (struct o_10063890_1 *)t1, (uintptr_t)t1, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, xi_as_f32(arg1), pnx_st, pnx_top, pnx_fcw, out_edx));
    d3 = xi_fpop(pnx_st, pnx_top);
    arg2->f_0 = (float)((float)d3);
    t4 = self->f_14;
    *out_edx = (uintptr_t)t4;
    (XI_AT(-20) CMoSpline_EvalCubicSegment((struct o_10063890_0 *)self, (struct o_10063890_1 *)t4, t2, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, xi_as_f32(arg1), pnx_st, pnx_top, pnx_fcw, out_edx));
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    arg3->f_0 = (float)((float)d6);
    *out_edx = t5;
    return (uintptr_t)arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_EvalCubicSegment_wrapper_d(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) CMoSpline_EvalCubicSegment_wrapper_d((struct o_100639e0_0 *)(uintptr_t)(a0), (a1), (struct o_10005a40_v6653 *)(uintptr_t)(a2), (struct o_10005a40_v6653 *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))))
