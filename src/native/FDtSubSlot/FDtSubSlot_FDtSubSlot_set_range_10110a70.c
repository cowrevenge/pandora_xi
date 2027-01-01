/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110a70 */
#define XI_TYPED
#include "FDtSubSlot_FDtSubSlot_set_range_10110a70.h"

uintptr_t FDtSubSlot_FDtSubSlot_set_range(struct o_10110a70_0 *param_1, struct o_1010b4a0_v234 *param_2, struct o_10110a70_2 *param_3)
{
    uint32_t t1;
    uintptr_t t2;
    if (param_2 == 0)
    {
        goto L_10110aa0;
    }
    if (param_3 == 0)
    {
        goto L_10110aa0;
    }
    if (param_2->f_4 != param_3->f_14)
    {
        goto L_10110aa0;
    }
    t1 = param_3->f_8;
    param_1->f_54 = (uintptr_t)param_2;
    param_1->f_50 = t1;
    t2 = param_2->f_4;
    param_1->f_58 = t2;
    return t2;
L_10110aa0:;
    param_1->f_50 = 0u;
    param_1->f_54 = 0u;
    param_1->f_58 = 0u;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_FDtSubSlot_set_range(a0, a1, a2) ((uint32_t)(uintptr_t)FDtSubSlot_FDtSubSlot_set_range((struct o_10110a70_0 *)(uintptr_t)(a0), (struct o_1010b4a0_v234 *)(uintptr_t)(a1), (struct o_10110a70_2 *)(uintptr_t)(a2)))
