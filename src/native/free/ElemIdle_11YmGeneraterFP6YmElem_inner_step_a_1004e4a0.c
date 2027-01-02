/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e4a0 */
#define XI_TYPED
#include "ElemIdle_11YmGeneraterFP6YmElem_inner_step_a_1004e4a0.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"

uintptr_t ElemIdle_11YmGeneraterFP6YmElem_inner_step_a(struct o_1004e4a0_0 *self, uint32_t in_edx, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_0 == 0)
    {
        goto L_1004e4ce;
    }
    eax = (uintptr_t)self->f_0;
    if ((self->f_4 & 0xfu) == 0u)
    {
        eax = (uintptr_t)(*((struct o_1003de80_v35 **)eax));
        goto L_1004e4bf;
    }
    eax = (uintptr_t)(*((struct o_1003de80_v35 **)eax));
    edx = (in_edx & 0xffffff00u) | self->f_4;
    t1 = arg_0x4;
    arg_0x4 = t1;
    *out_edx = edx;
    {
        *out_edx = edx;
        reg_eax = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_1003c970_v20 *)((struct o_1003de80_v35 *)eax), in_fswx, (uintptr_t)((struct o_1003de80_v35 *)eax), xi_as_f32((uint32_t)arg_0x4), pnx_st, pnx_top, pnx_fcw, out_edx);
    }
    return reg_eax;
L_1004e4bf:;
    t2 = arg_0x4;
    arg_0x4 = t2;
    *out_edx = t2;
    {
        *out_edx = t2;
        reg_eax = ElemCurve_Evaluate(0u, (uintptr_t)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_10054500_3 *)((struct o_1003de80_v35 *)eax), in_fswx, arg_0x4, pnx_st, pnx_top, pnx_fcw, out_edx);
    }
    return reg_eax;
L_1004e4ce:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_11YmGeneraterFP6YmElem_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)ElemIdle_11YmGeneraterFP6YmElem_inner_step_a((struct o_1004e4a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
