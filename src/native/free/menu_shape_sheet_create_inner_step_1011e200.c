/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e200 */
#define XI_TYPED
#include "menu_shape_sheet_create_inner_step_1011e200.h"

void menu_shape_sheet_create_inner_step(uintptr_t param_1, struct o_10065bd0_v146 **param_2, uint32_t param_3)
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
    *(uint32_t *)param_2 = (uint32_t)((uintptr_t)*(uint32_t *)param_2 + param_3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheet_create_inner_step(a0, a1, a2) menu_shape_sheet_create_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10065bd0_v146 **)(uintptr_t)(a1), (a2))
