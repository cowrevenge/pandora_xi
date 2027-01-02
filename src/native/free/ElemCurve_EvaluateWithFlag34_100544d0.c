/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100544d0 */
#define XI_TYPED
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"
#include "ElemCurve_Evaluate_10054500.h"

uintptr_t ElemCurve_EvaluateWithFlag34(struct o_100544d0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    double d3;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    double x0;
    t1 = self->a_0[0].f_34_4;
    self->a_0[0].f_34_4 = arg2;
    *out_edx = arg1;
    ElemCurve_Evaluate(0u, (uintptr_t)self, t1, (struct o_10054500_3 *)self, in_fswx, arg1, pnx_st, pnx_top, pnx_fcw, out_edx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    edx = t2;
    loc_4 = t1;
    x0 = d3;
    self->a_0[0].f_34_4 = loc_4;
    reg_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return loc_4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemCurve_EvaluateWithFlag34(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)ElemCurve_EvaluateWithFlag34((struct o_100544d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
