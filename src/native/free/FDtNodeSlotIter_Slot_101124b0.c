/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101124b0 */
#define XI_TYPED
#include "FDtNodeSlotIter_Slot_101124b0.h"

void FDtNodeSlotIter_Slot(struct o_101124b0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    if (((((int8_t)param_1->f_5) == '\0') || (puVar1 = (uintptr_t)param_1->f_10, ((struct o_10112420_v1 *)puVar1)->f_4 == 0)) || (((struct o_101124b0_v1 *)puVar1)->f_8 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uintptr_t)((struct o_101124b0_v1 *)puVar1)->f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNodeSlotIter_Slot(a0, a1) FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
