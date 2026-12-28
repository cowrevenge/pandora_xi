/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8410 */
#define XI_TYPED
#include "TextInputFiles_BuildSlotLinks_101a8410.h"

void TextInputFiles_BuildSlotLinks(uintptr_t param_1, uint32_t param_2, uintptr_t *out_edx)
{
    *out_edx = 0u;
    uint32_t iVar1;
    uint32_t iVar2;
    uintptr_t puVar3;
    uintptr_t pcVar4;
    uintptr_t puVar5;
    iVar2 = 0;
    pcVar4 = (uint32_t)((uint32_t)param_1 + 0x645);
    puVar3 = (uint32_t)((uint32_t)param_1 + 4);
    do
    {
        puVar5 = (uintptr_t)((struct o_1015afa0_v10 *)puVar3);
        for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            *((uint32_t *)puVar5) = 0;
            puVar5 = (uintptr_t)(((uint32_t *)puVar5) + (1));
        }
        if ((int32_t)param_2 < 0)
        {
            ((uint8_t *)pcVar4)[-1] = (uint8_t)(-1);
        }
        else
        {
            ((uint8_t *)pcVar4)[-1] = (uint8_t)(((char)iVar2) + ((char)param_2));
        }
        if (iVar2 < 0x13)
        {
            *((uint8_t *)pcVar4) = (uint8_t)(((char)iVar2) + '\x01');
        }
        else
        {
            *((uint8_t *)pcVar4) = (uint8_t)(-1);
        }
        iVar2 = iVar2 + 1;
        puVar3 = (uintptr_t)((((struct o_1015afa0_v10 *)puVar3) + (1)));
        pcVar4 = (uintptr_t)(((uint8_t *)pcVar4) + (2));
    }
    while (iVar2 < 0x14);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_BuildSlotLinks(a0, a1, a2) TextInputFiles_BuildSlotLinks((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
