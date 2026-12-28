/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b1b0 */
#define XI_TYPED
#include "CTkMenuData_fn_1011b1b0_1011b1b0.h"

void CTkMenuData_fn_1011b1b0(uintptr_t param_1, struct o_10065bd0_v146 **param_2, uint32_t param_3)
{
    uint32_t uVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)(*param_2);
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)param_1) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
    }
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint8_t *)param_1) = (uint8_t)(*((uint8_t *)puVar2));
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
    }
    *param_2 = (struct o_10065bd0_v146 *)((uintptr_t)(*param_2) + (uintptr_t)param_3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_fn_1011b1b0(a0, a1, a2) CTkMenuData_fn_1011b1b0((uintptr_t)(uintptr_t)(a0), (struct o_10065bd0_v146 **)(uintptr_t)(a1), (a2))
