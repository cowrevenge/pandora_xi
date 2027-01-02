/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018fe70 */
#define XI_TYPED
#include "XiTextInputContext_displayText_shared_step_1018fe70.h"

void XiTextInputContext_displayText_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    uint32_t uVar1;
    if ((param_1 == 0) || (param_2 == 0))
    {
        *out_eax = 1;
        return;
    }
    if (((int)param_3) < 0)
    {
        *out_eax = 2;
        return;
    }
    for (uVar1 = (uint32_t)param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)param_1) = *((uint32_t *)param_2);
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
        param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
    }
    for (param_3 = (uint32_t)param_3 & 3; ((uint32_t)param_3) != 0; param_3 = ((uint32_t)param_3) - 1)
    {
        *((uint8_t *)param_1) = (uint8_t)(*((uint8_t *)param_2));
        param_2 = (uintptr_t)(((uint8_t *)param_2) + (1));
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_displayText_shared_step(a0, a1, a2, a3) XiTextInputContext_displayText_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
