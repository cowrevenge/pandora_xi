/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cdd60 */
#define XI_TYPED
#include "YkMyroom_locate_furniture_by_slot_inner_step_101cdd60.h"

void YkMyroom_locate_furniture_by_slot_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
    uint32_t uVar1;
    uintptr_t psVar2;
    uintptr_t psVar3;
    psVar3 = (uint32_t)(param_1 + 0x3e);
    uVar1 = 0;
    psVar2 = (uint32_t)(param_2 + 6);
    do
    {
        if ((*((uint16_t *)psVar3)) != (*((uint16_t *)psVar2)))
        {
            *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (((uint32_t)(uVar1 & 0xffffff00)) & 0xffu));
            return;
        }
        uVar1 = uVar1 + 1;
        psVar2 = psVar2 + (2u * 1);
        psVar3 = psVar3 + (2u * 1);
    }
    while (((int)uVar1) < 9);
    *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (((uint32_t)(((((uint32_t)(uVar1 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu))) & 0xffu));
    return;
}
