/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e5c0 */
#define XI_TYPED
#include "ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_1004e5c0.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"

uint32_t ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut(struct o_1004e4a0_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    double d1;
    double d2;
    uintptr_t eax;
    uint32_t edx;
    if (self->f_0 == 0)
    {
        goto L_1004e5fa;
    }
    eax = (uintptr_t)self->f_0;
    if ((self->f_4 & 0xfu) == 0u)
    {
        eax = (uintptr_t)(*((struct o_1003de80_v35 **)eax));
        goto L_1004e5e5;
    }
    eax = (uintptr_t)(*((struct o_1003de80_v35 **)eax));
    edx = (in_edx & 0xffffff00u) | self->f_4;
    ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_1003c970_v20 *)((struct o_1003de80_v35 *)eax), in_fswx, (uintptr_t)((struct o_1003de80_v35 *)eax), xi_as_f32((uint32_t)arg1), pnx_st, pnx_top, pnx_fcw, out_edx);
    d1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d1 * ((double)g_1032a34c)));
    return reg_eax;
L_1004e5e5:;
    ElemCurve_Evaluate(0u, (uintptr_t)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_10054500_3 *)((struct o_1003de80_v35 *)eax), in_fswx, arg1, pnx_st, pnx_top, pnx_fcw, out_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d2 * ((double)g_1032a34c)));
    return reg_eax;
L_1004e5fa:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)g_103295d8) * ((double)g_1032a34c)));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut(a0, a1, a2, a3, a4, a5, a6, a7, a8) ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut((struct o_1004e4a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
