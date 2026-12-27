/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100639e0 */
#define XI_TYPED
#include "CMoSpline_EvalCubicSegment_wrapper_d_100639e0.h"

/* not converted yet: CMoSpline_EvalCubicSegment */
#ifdef XI_JUDGE32
#include "CMoSpline_EvalCubicSegment_10063890.h"
#define CMoSpline_EvalCubicSegment(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(CMoSpline_EvalCubicSegment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t CMoSpline_EvalCubicSegment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CMoSpline_EvalCubicSegment_wrapper_d(struct o_100639e0_0 *self, uintptr_t arg1, float *arg2, float *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d3;
    double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    t1 = self->f_c;
    t2 = ((uint32_t)CMoSpline_EvalCubicSegment((uintptr_t)self, arg1, t1, 0u, 0u, 0u, 0u, 0u, arg1, pnx_st, pnx_top, 0u, out_edx));
    d3 = xi_fpop(pnx_st, pnx_top);
    *arg2 = (float)((float)d3);
    t4 = self->f_14;
    *out_edx = t4;
    ((uint32_t)CMoSpline_EvalCubicSegment((uintptr_t)self, arg1, t4, 0u, 0u, 0u, 0u, 0u, arg1, pnx_st, pnx_top, 0u, out_edx));
    t5 = (uint32_t)(*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    *arg3 = (float)((float)d6);
    *out_edx = t5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_EvalCubicSegment_wrapper_d(a0, a1, a2, a3, a4, a5, a6, a7, a8) CMoSpline_EvalCubicSegment_wrapper_d((struct o_100639e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (float *)(uintptr_t)(a2), (float *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
