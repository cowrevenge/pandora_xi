/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e570 */
#define XI_TYPED
#include "ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_a_1004e570.h"

/* not converted yet: ElemCurve_Evaluate */
#ifdef XI_JUDGE32
#include "ElemCurve_Evaluate_10054500.h"
#define ElemCurve_Evaluate(a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(ElemCurve_Evaluate)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t ElemCurve_Evaluate(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#endif
/* not converted yet: ElemCurve_EvaluateEaseInOut */
#ifdef XI_JUDGE32
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#define ElemCurve_EvaluateEaseInOut(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(ElemCurve_EvaluateEaseInOut)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t ElemCurve_EvaluateEaseInOut(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_a(struct o_1004e570_0 *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    uintptr_t eax;
    uint32_t edx;
    if (self->f_0 == 0)
    {
        goto L_1004e5aa;
    }
    eax = (uintptr_t)self->f_0;
    if ((self->f_4 & 0xfu) == 0u)
    {
        eax = (uintptr_t)(*((void **)eax));
        goto L_1004e595;
    }
    eax = (uintptr_t)(*((void **)eax));
    edx = (in_edx & 0xffffff00u) | self->f_4;
    ((uint32_t)ElemCurve_EvaluateEaseInOut(0x0u, (uintptr_t)((void *)eax), arg1, (uintptr_t)((void *)eax), in_fswx, (uintptr_t)((void *)eax), arg1, pnx_st, pnx_top, 0u, out_edx));
    d1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d1 * ((double)g_10329a20)));
    return (uintptr_t)((void *)eax);
L_1004e595:;
    ((uint32_t)ElemCurve_Evaluate(0x0u, (uintptr_t)((void *)eax), arg1, (uintptr_t)((void *)eax), in_fswx, arg1, pnx_st, pnx_top, 0u, out_edx));
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d2 * ((double)g_10329a20)));
    return (uintptr_t)((void *)eax);
L_1004e5aa:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)g_103295d8) * ((double)g_10329a20)));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_a((struct o_1004e570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
