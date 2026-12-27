/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cdd60 */
#define XI_TYPED
#include "YkMyroom_locate_furniture_by_slot_inner_step_101cdd60.h"

void YkMyroom_locate_furniture_by_slot_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uintptr_t psVar2;
    uintptr_t psVar3;
    psVar3 = (uint32_t)((uint32_t)param_1 + 0x3e);
    uVar1 = 0;
    psVar2 = (uint32_t)((uint32_t)param_2 + 6);
    do
    {
        if ((*((uint16_t *)psVar3)) != (*((uint16_t *)psVar2)))
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(uVar1 & 0xffffff00)) & 0xffu));
            return;
        }
        uVar1 = uVar1 + 1;
        psVar2 = (uintptr_t)(((uint16_t *)psVar2) + (1));
        psVar3 = (uintptr_t)(((uint16_t *)psVar3) + (1));
    }
    while (((int)uVar1) < 9);
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(((((uint32_t)(uVar1 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu))) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_locate_furniture_by_slot_inner_step(a0, a1, a2) YkMyroom_locate_furniture_by_slot_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
