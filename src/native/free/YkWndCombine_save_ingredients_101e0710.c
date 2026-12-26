/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0710 */
#define XI_TYPED
#include "YkWndCombine_save_ingredients_101e0710.h"

void YkWndCombine_save_ingredients(uint32_t param_1, uint32_t *out_ecx)
{
    *out_ecx = 10u;
    uint32_t iVar1;
    uintptr_t puVar2;
    uintptr_t puVar3;
    puVar2 = (uint32_t)(param_1 + 0x15);
    puVar3 = (uint32_t)(param_1 + 0x40);
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint8_t *)puVar3) = (uint8_t)(*((uint8_t *)puVar2));
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
    }
    return;
}
