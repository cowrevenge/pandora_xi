/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101115e0 */
#define XI_TYPED
#include "FDtSubSlot_set_range_wrapper_a_101115e0.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtSubSlot_FDtSubSlot_set_range_10110a70.h"

void FDtSubSlot_set_range_wrapper_a(struct o_101115e0_0 *param_1, struct o_10018370_0 *param_2, struct o_101115e0_2 *param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101115e0_v12 *t1;
    uintptr_t t2;
    if (param_3->f_c != param_1->f_4)
    {
        goto L_1011161b;
    }
    edx = param_1->f_4;
    if (param_3->f_10 != 0u)
    {
        eax = param_3->f_10;
        goto L_10111604;
    }
    param_1->f_68 = (uintptr_t)param_3;
    param_1->f_64 = (uintptr_t)param_2;
    reg_esi = in_esi;
    return;
L_10111604:;
    reg_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (FDtHist_wraps_LinkedText_shared_step((struct o_101115b0_0 *)param_1, (uint32_t)eax, &pnx_callee_eax), ((struct o_101115e0_v12 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_101115e0_v12 *)eax) != 0)
    {
        FDtSubSlot_FDtSubSlot_set_range((struct o_10110a70_0 *)((struct o_101115e0_v12 *)eax), (struct o_1010b4a0_v234 *)param_2, (struct o_10110a70_2 *)param_3);
    }
L_1011161b:;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_set_range_wrapper_a(a0, a1, a2, a3, a4, a5) FDtSubSlot_set_range_wrapper_a((struct o_101115e0_0 *)(uintptr_t)(a0), (struct o_10018370_0 *)(uintptr_t)(a1), (struct o_101115e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
