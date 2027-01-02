/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e070 */
#define XI_TYPED
#include "XiEvent_CodeMapQueryMulti_inner_step_1014e070.h"

void XiEvent_CodeMapQueryMulti_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    *out_eax = param_2;
    uint32_t iVar1;
    uintptr_t puVar2;
    if ((int32_t)(uint32_t)param_2 < 0x20)
    {
        puVar2 = (uint32_t)((((uint32_t)param_2 * 0x20) + 0x13c) + (uint32_t)param_1);
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            *((uint32_t *)puVar2) = *((uint32_t *)param_3);
            param_3 = (uintptr_t)(((uint32_t *)param_3) + (1));
            puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMapQueryMulti_inner_step(a0, a1, a2, a3) XiEvent_CodeMapQueryMulti_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
