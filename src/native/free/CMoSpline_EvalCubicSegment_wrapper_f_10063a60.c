/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063a60 */
#define XI_TYPED
#include "CMoSpline_EvalCubicSegment_wrapper_f_10063a60.h"
#include "CMoSpline_EvalCubicSegment_10063890.h"

uintptr_t CMoSpline_EvalCubicSegment_wrapper_f(struct o_10063a10_0 *self, uintptr_t arg1, struct o_10052820_2 *arg2, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d11;
    double d4;
    double d7;
    struct o_10003710_v59 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10003710_v59 *t5;
    uintptr_t t6;
    struct o_10003710_v59 *t8;
    uintptr_t t9;
    t1 = self->f_c;
    *out_edx = in_edx;
    t2 = (XI_AT(-24) CMoSpline_EvalCubicSegment((struct o_10063890_0 *)self, (struct o_10063890_1 *)t1, (uintptr_t)t1, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, xi_as_f32((uint32_t)arg1), pnx_st, pnx_top, pnx_fcw, out_edx));
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    arg2->f_0 = (float)((float)d4);
    t5 = self->f_10;
    t6 = (XI_AT(-24) CMoSpline_EvalCubicSegment((struct o_10063890_0 *)self, (struct o_10063890_1 *)t5, t2, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, xi_as_f32((uint32_t)arg1), pnx_st, pnx_top, pnx_fcw, out_edx));
    d7 = xi_fpop(pnx_st, pnx_top);
    arg2->f_4 = (float)((float)d7);
    t8 = self->f_14;
    *out_edx = (uintptr_t)t8;
    t9 = (XI_AT(-24) CMoSpline_EvalCubicSegment((struct o_10063890_0 *)self, (struct o_10063890_1 *)t8, t6, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, xi_as_f32((uint32_t)arg1), pnx_st, pnx_top, pnx_fcw, out_edx));
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    arg2->f_8 = (float)((float)d11);
    *out_edx = t10;
    return t9;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_EvalCubicSegment_wrapper_f(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) CMoSpline_EvalCubicSegment_wrapper_f((struct o_10063a10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10052820_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))))
