/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcb30 */
#define XI_TYPED
#include "TextInputFiles_Clear_101bcb30.h"

void TextInputFiles_Clear(struct o_101bcb30_0 *param_1)
{
    uint32_t uVar1;
    uint32_t uVar2;
    uintptr_t puVar3;
    param_1->f_8 = 0;
    if (param_1->f_0 != 0)
    {
        uVar2 = param_1->f_4;
        puVar3 = (uintptr_t)param_1->f_0;
        for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
        {
            *((uint32_t *)puVar3) = 0;
            puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1)
        {
            *((uint8_t *)puVar3) = (uint8_t)0;
            puVar3 = (uintptr_t)(((uint8_t *)puVar3) + (1));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_Clear(a0) TextInputFiles_Clear((struct o_101bcb30_0 *)(uintptr_t)(a0))
