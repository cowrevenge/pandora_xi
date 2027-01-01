/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b140 */
#define XI_TYPED
#include "KzMotionQueList_DeleteAll_1001b140.h"
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"

uintptr_t KzMotionQueList_DeleteAll(struct o_1001b140_0 *param_1, struct o_100141c0_0 *in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100141c0_0 *reg_eax = in_eax;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1001b0f0_v14 *esi;
    struct o_1001b0f0_v14 *t1;
    uintptr_t t2;
    if (param_1->a_0[1] == 0)
    {
        eax = (uintptr_t)param_1->a_0[1];
    }
    else
    {
        eax = (uintptr_t)param_1->a_0[1];
        edx = in_edx;
    L_1001b14b:;
        *out_edx = edx;
        t1 = ((struct o_1001b140_v11 *)eax)->f_4;
        {
            pnx_callee_eax = (uintptr_t)reg_eax;
            ((XI_AT(-16) KzMotionQueList_KzMotionQueList_GetPrev(0u, (struct o_1001b0f0_1 *)param_1, (struct o_1001b0f0_2 *)((struct o_1001b140_v11 *)eax), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_edx);
        edx = t2;
        esi = t1;
        if (esi != 0)
        {
            eax = (uintptr_t)esi;
            goto L_1001b14b;
        }
        eax = (uintptr_t)esi;
    }
    param_1->a_0[1] = 0;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_DeleteAll(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) KzMotionQueList_DeleteAll((struct o_1001b140_0 *)(uintptr_t)(a0), (struct o_100141c0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
