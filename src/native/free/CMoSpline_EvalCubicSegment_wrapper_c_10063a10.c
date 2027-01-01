/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063a10 */
#define XI_TYPED
#include "CMoSpline_EvalCubicSegment_wrapper_c_10063a10.h"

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
uintptr_t CMoSpline_EvalCubicSegment_wrapper_c(struct o_10063a10_0 *self, struct o_10014390_v713 *arg4, uint32_t arg1, struct o_10014390_v713 *arg2, struct o_10014390_v713 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d3;
    double d6;
    double d9;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t7;
    uintptr_t t8;
    t1 = self->f_c;
    t2 = CMoSpline_EvalCubicSegment(-20, (uintptr_t)self, t1, t1, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, xi_as_f32(arg1), pnx_st, pnx_top, pnx_fcw, out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    arg2->f_0 = (float)((float)d3);
    t4 = self->f_10;
    *out_edx = t4;
    CMoSpline_EvalCubicSegment(-20, (uintptr_t)self, t4, t2, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, xi_as_f32(arg1), pnx_st, pnx_top, pnx_fcw, out_edx);
    t5 = (uint32_t)(*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    arg3->f_0 = (float)((float)d6);
    t7 = self->f_14;
    t8 = CMoSpline_EvalCubicSegment(-20, (uintptr_t)self, t7, (uintptr_t)arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, xi_as_f32(arg1), pnx_st, pnx_top, pnx_fcw, out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    arg4->f_0 = (float)((float)d9);
    *out_edx = (uintptr_t)arg4;
    return t8;
}

#undef CMoSpline_EvalCubicSegment

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_EvalCubicSegment_wrapper_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoSpline_EvalCubicSegment_wrapper_c((struct o_10063a10_0 *)(uintptr_t)(a0), (struct o_10014390_v713 *)(uintptr_t)(a1), (a2), (struct o_10014390_v713 *)(uintptr_t)(a3), (struct o_10014390_v713 *)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9))))
