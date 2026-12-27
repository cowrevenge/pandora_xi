/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100544d0 */
#define XI_TYPED
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"

/* not converted yet: ElemCurve_Evaluate */
#ifdef XI_JUDGE32
#include "ElemCurve_Evaluate_10054500.h"
#define ElemCurve_Evaluate(a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(ElemCurve_Evaluate)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t ElemCurve_Evaluate(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#endif
void ElemCurve_EvaluateWithFlag34(struct o_1004e3a0_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d3;
    uint32_t t1;
    uint32_t t2;
    t1 = self->f_34;
    self->f_34 = arg2;
    *out_edx = arg1;
    ((uint32_t)ElemCurve_Evaluate(0x0u, (uintptr_t)self, arg1, (uintptr_t)self, in_fswx, arg1, pnx_st, pnx_top, 0u, out_edx));
    t2 = (uint32_t)(*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    self->f_34 = t1;
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, d3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemCurve_EvaluateWithFlag34(a0, a1, a2, a3, a4, a5, a6, a7, a8) ElemCurve_EvaluateWithFlag34((struct o_1004e3a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
