/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111620 */
#define XI_TYPED
#include "FDtSubSlot_set_range_wrapper_10111620.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtSubSlot_FDtSubSlot_set_range_10110a70.h"

void FDtSubSlot_set_range_wrapper(struct o_10111620_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    struct o_101115e0_v12 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (param_2 != 0u)
    {
        goto L_10111631;
    }
    param_1->f_64 = param_2;
    param_1->f_68 = param_2;
    {
        *out_eax = param_2;
        return;
    }
L_10111631:;
    *out_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (FDtHist_wraps_LinkedText_shared_step((struct o_101115b0_0 *)param_1, param_2, &pnx_callee_eax), ((struct o_101115e0_v12 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_101115e0_v12 *)eax) != 0)
    {
        *out_eax = (uintptr_t)((struct o_101115e0_v12 *)eax);
        *out_edx = edx;
        t3 = FDtSubSlot_FDtSubSlot_set_range((struct o_10110a70_0 *)((struct o_101115e0_v12 *)eax), 0, 0);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_set_range_wrapper(a0, a1, a2, a3, a4) FDtSubSlot_set_range_wrapper((struct o_10111620_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
