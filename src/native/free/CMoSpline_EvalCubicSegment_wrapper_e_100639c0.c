/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100639c0 */
#define XI_TYPED
#include "CMoSpline_EvalCubicSegment_wrapper_e_100639c0.h"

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
void CMoSpline_EvalCubicSegment_wrapper_e(struct o_100639c0_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_edx = param_2;
    CMoSpline_EvalCubicSegment(-12, (uintptr_t)param_1, in_eax, in_eax, 0u, 0u, 0u, 0u, 0u, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, out_edx);
    return;
}

#undef CMoSpline_EvalCubicSegment

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_EvalCubicSegment_wrapper_e(a0, a1, a2, a3, a4) (XI_SP(a3) CMoSpline_EvalCubicSegment_wrapper_e((struct o_100639c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
