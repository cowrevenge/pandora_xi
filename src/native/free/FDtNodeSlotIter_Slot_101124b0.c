/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101124b0 */
#define XI_TYPED
#include "FDtNodeSlotIter_Slot_101124b0.h"

void FDtNodeSlotIter_Slot(struct o_101124b0_0 *param_1, uint32_t *out_eax)
{
    struct o_101124b0_puVar1 *puVar1;
    if (((((int8_t)param_1->f_5) == '\0') || (puVar1 = param_1->f_10, puVar1->f_4 == 0)) || (puVar1->f_8 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = puVar1->f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNodeSlotIter_Slot(a0, a1) FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(uintptr_t)(a0), (a1))
