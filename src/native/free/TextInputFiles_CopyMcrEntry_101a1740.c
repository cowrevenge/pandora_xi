/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1740 */
#define XI_TYPED
#include "TextInputFiles_CopyMcrEntry_101a1740.h"

void TextInputFiles_CopyMcrEntry(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    char cVar1;
    uint32_t iVar2;
    uintptr_t pcVar3;
    uintptr_t pcVar4;
    pcVar3 = (uint32_t)((uint32_t)param_2 + 0x172);
    iVar2 = (uint32_t)param_1 - ((int)pcVar3);
    do
    {
        cVar1 = *((uint8_t *)pcVar3);
        ((uint8_t *)pcVar3)[(int32_t)((uint32_t)(iVar2 + 0x172))] = (uint8_t)cVar1;
        pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
    }
    while (cVar1 != '\0');
    pcVar3 = (uint32_t)((uint32_t)param_2 + 4);
    iVar2 = 6;
    do
    {
        pcVar4 = (uintptr_t)((struct o_101a1740_v10 *)pcVar3);
        do
        {
            cVar1 = *((uint8_t *)pcVar4);
            ((uint8_t *)pcVar4)[(int32_t)((uint32_t)((uint32_t)param_1 - (uint32_t)param_2))] = (uint8_t)cVar1;
            pcVar4 = (uintptr_t)(((uint8_t *)pcVar4) + (1));
        }
        while (cVar1 != '\0');
        pcVar3 = (uintptr_t)((((struct o_101a1740_v10 *)pcVar3) + (1)));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CopyMcrEntry(a0, a1, a2, a3) TextInputFiles_CopyMcrEntry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
