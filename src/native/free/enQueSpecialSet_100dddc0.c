/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dddc0 */
#define XI_TYPED
#include "enQueSpecialSet_100dddc0.h"

void enQueSpecialSet(struct o_100dddc0_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uintptr_t psVar2;
    uVar1 = 0;
    psVar2 = (uintptr_t)(&param_1->a_18[0]);
    do
    {
        if ((*((uint16_t *)psVar2)) == 0)
        {
            param_1->a_18[(int32_t)uVar1] = (uint16_t)param_2;
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(((((uint32_t)(uVar1 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu))) & 0xffu));
            return;
        }
        uVar1 = uVar1 + 1;
        psVar2 = (uintptr_t)(((uint16_t *)psVar2) + (1));
    }
    while (uVar1 < 10);
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(uVar1 & 0xffffff00)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define enQueSpecialSet(a0, a1, a2) enQueSpecialSet((struct o_100dddc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
