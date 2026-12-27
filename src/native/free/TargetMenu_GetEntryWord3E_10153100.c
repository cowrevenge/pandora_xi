/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153100 */
#define XI_TYPED
#include "TargetMenu_GetEntryWord3E_10153100.h"

void TargetMenu_GetEntryWord3E(struct o_10153100_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)param_2;
    if (((int32_t)param_2 < 0) || (((int32_t)((int32_t)param_1->f_24)) <= ((int32_t)param_2)))
    {
        *out_eax = -1;
        return;
    }
    *out_eax = (uint32_t)((int)((int16_t)param_1->a_3e[(int32_t)((uint32_t)param_2)].f_0));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetEntryWord3E(a0, a1, a2) TargetMenu_GetEntryWord3E((struct o_10153100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
