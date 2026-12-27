/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097eb0 */
#define XI_TYPED
#include "OnKeyDown_wraps_GetBitIndexForId_shared_step_10097eb0.h"

void OnKeyDown_wraps_GetBitIndexForId_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if (((uint32_t)param_1 < 0) || (0x7f < (uint32_t)param_1))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)param_2 & (uint32_t)g_104800b8[(int32_t)((uint32_t)param_1)]) != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_wraps_GetBitIndexForId_shared_step(a0, a1, a2) OnKeyDown_wraps_GetBitIndexForId_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
