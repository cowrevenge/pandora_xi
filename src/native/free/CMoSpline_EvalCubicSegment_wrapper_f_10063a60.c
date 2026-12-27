/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063a60 */
#define XI_TYPED
#include "CMoSpline_EvalCubicSegment_wrapper_f_10063a60.h"

/* not converted yet: CMoSpline_EvalCubicSegment */
#ifdef XI_JUDGE32
#include "CMoSpline_EvalCubicSegment_10063890.h"
#ifdef XI_STACK
#define CMoSpline_EvalCubicSegment(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(CMoSpline_EvalCubicSegment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define CMoSpline_EvalCubicSegment(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(CMoSpline_EvalCubicSegment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t CMoSpline_EvalCubicSegment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *);
#define CMoSpline_EvalCubicSegment(sp, ...) (CMoSpline_EvalCubicSegment)(__VA_ARGS__)
#endif
uintptr_t CMoSpline_EvalCubicSegment_wrapper_f(struct o_10063a10_0 *self, uintptr_t arg1, struct o_10063a60_2 *arg2, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    double d11;
    double d4;
    double d7;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_c;
    *out_edx = in_edx;
    t2 = CMoSpline_EvalCubicSegment(-12, (uintptr_t)self, arg1, t1, 0u, 0u, 0u, 0u, 0u, arg1, pnx_st, pnx_top, 0u, out_edx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    arg2->f_0 = (float)((float)d4);
    t5 = self->f_10;
    t6 = CMoSpline_EvalCubicSegment(-12, (uintptr_t)self, arg1, t5, 0u, 0u, 0u, 0u, 0u, arg1, pnx_st, pnx_top, 0u, out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    arg2->f_4 = (float)((float)d7);
    t8 = self->f_14;
    *out_edx = t8;
    t9 = CMoSpline_EvalCubicSegment(-12, (uintptr_t)self, arg1, t8, 0u, 0u, 0u, 0u, 0u, arg1, pnx_st, pnx_top, 0u, out_edx);
    t10 = (uint32_t)(*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    arg2->f_8 = (float)((float)d11);
    *out_edx = t10;
    return t9;
    return 0u;
}

#undef CMoSpline_EvalCubicSegment

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_EvalCubicSegment_wrapper_f(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) CMoSpline_EvalCubicSegment_wrapper_f((struct o_10063a10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10063a60_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))))
