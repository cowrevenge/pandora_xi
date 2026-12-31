/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e4e0 */
#define XI_TYPED
#include "GeneratorClone_EvaluateWithMode4_1004e4e0.h"
#include "ElemCurve_EvaluateEaseIn_100546f0.h"
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"

uintptr_t GeneratorClone_EvaluateWithMode4(struct o_1004e4e0_0 *self, uintptr_t arg1, uintptr_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d2;
    double d4;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t3;
    if (self->f_0 == 0)
    {
        goto L_1004e525;
    }
    eax = (uintptr_t)self->f_0;
    if ((self->f_4 & 0xfu) == 0u)
    {
        eax = (uintptr_t)(*((struct o_1003de80_v35 **)eax));
        goto L_1004e50b;
    }
    eax = (uintptr_t)(*((struct o_1003de80_v35 **)eax));
    t1 = *(uint32_t *)&self->f_8;
    ElemCurve_EvaluateEaseIn(0u, (struct o_100546f0_1 *)((struct o_1003de80_v35 *)eax), t1, (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_100546f0_1 *)((struct o_1003de80_v35 *)eax), (struct o_10003710_t3 *)in_esi, in_fswx, arg1, pnx_st, pnx_top, 0u, &pnx_callee_edx, &pnx_callee_esi);
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d2);
    return (uintptr_t)((struct o_1003de80_v35 *)eax);
L_1004e50b:;
    t3 = *(uint32_t *)&self->f_8;
    (ElemCurve_EvaluateWithFlag34((struct o_100544d0_0 *)((struct o_1003de80_v35 *)eax), arg1, t3, 0u, pnx_st, pnx_top, 0u, &pnx_callee_edx), 0u);
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d4);
    return (uintptr_t)((struct o_1003de80_v35 *)eax);
L_1004e525:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_EvaluateWithMode4(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)GeneratorClone_EvaluateWithMode4((struct o_1004e4e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7)))
