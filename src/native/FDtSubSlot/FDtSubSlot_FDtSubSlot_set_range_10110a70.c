/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110a70 */
#define XI_TYPED
#include "FDtSubSlot_FDtSubSlot_set_range_10110a70.h"

void FDtSubSlot_FDtSubSlot_set_range(struct o_10110a70_0 *param_1, struct o_1010b4a0_v220 *param_2, struct o_10110a70_2 *param_3)
{
    uint32_t uVar1;
    if ((param_2 != 0) && (param_3 != 0))
    {
        if (param_2->f_4 == param_3->f_14)
        {
            uVar1 = param_3->f_8;
            param_1->f_54 = (uintptr_t)param_2;
            param_1->f_50 = uVar1;
            param_1->f_58 = param_2->f_4;
            return;
        }
    }
    param_1->f_50 = 0;
    param_1->f_54 = 0;
    param_1->f_58 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_FDtSubSlot_set_range(a0, a1, a2) FDtSubSlot_FDtSubSlot_set_range((struct o_10110a70_0 *)(uintptr_t)(a0), (struct o_1010b4a0_v220 *)(uintptr_t)(a1), (struct o_10110a70_2 *)(uintptr_t)(a2))
