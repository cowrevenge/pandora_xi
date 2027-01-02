/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063ac0 */
#define XI_TYPED
#include "CMoSpline_EvalCubicSegment_wrapper_a_10063ac0.h"
#include "CMoSpline_EvalCubicSegment_10063890.h"

uintptr_t CMoSpline_EvalCubicSegment_wrapper_a(struct o_10063ac0_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_edx, double *pnx_st, unsigned *pnx_top)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d4;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10003710_v59 *t1;
    uintptr_t t2;
    uintptr_t t3;
    double x0;
    t1 = param_1->f_10;
    *out_edx = param_2;
    t2 = (XI_AT(-12) CMoSpline_EvalCubicSegment((struct o_10063890_0 *)param_1, (struct o_10063890_1 *)t1, (uintptr_t)t1, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, xi_as_f32(param_2), pnx_st, pnx_top, 0x27fu, out_edx));
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t2;
    edx = t3;
    x0 = d4;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_EvalCubicSegment_wrapper_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoSpline_EvalCubicSegment_wrapper_a((struct o_10063ac0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (a5), (a6))))
