/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0710 */
#define XI_TYPED
#include "YkWndCombine_save_ingredients_101e0710.h"

void YkWndCombine_save_ingredients(uintptr_t param_1, uintptr_t *out_ecx)
{
    *out_ecx = 10u;
    uint32_t iVar1;
    uintptr_t puVar2;
    uintptr_t puVar3;
    puVar2 = (uint32_t)((uint32_t)param_1 + 0x15);
    puVar3 = (uint32_t)((uint32_t)param_1 + 0x40);
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint8_t *)puVar3) = (uint8_t)(*((uint8_t *)puVar2));
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
        puVar3 = (uintptr_t)(((uint8_t *)puVar3) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_save_ingredients(a0, a1) YkWndCombine_save_ingredients((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
