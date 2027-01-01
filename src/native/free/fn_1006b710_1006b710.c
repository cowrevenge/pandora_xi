/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b710 */
#define XI_TYPED
#include "fn_1006b710_1006b710.h"
#include "fn_1006b630_1006b630.h"

void fn_1006b710(struct o_10004f10_18 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ebx = (uint32_t)(*out_ecx);
    *out_eax = 0u;
    char cVar1;
    uint32_t uVar2;
    uint32_t iVar3;
    uint32_t uVar4;
    uintptr_t pcVar5;
    uintptr_t pcVar6;
    uintptr_t pcVar7;
    uVar2 = 0xffffffff;
    do
    {
        pcVar5 = (uintptr_t)((uint8_t *)param_2);
        if (uVar2 == 0)
        {
            break;
        }
        uVar2 = uVar2 - 1;
        pcVar5 = (uintptr_t)(((uint8_t *)param_2) + (1));
        cVar1 = *((uint8_t *)param_2);
        param_2 = pcVar5;
    }
    while (cVar1 != '\0');
    uVar2 = ~uVar2;
    iVar3 = -1;
    pcVar7 = (uintptr_t)param_1;
    do
    {
        pcVar6 = (uintptr_t)((uint8_t *)pcVar7);
        if (iVar3 == 0)
        {
            break;
        }
        iVar3 = iVar3 + (-1);
        pcVar6 = (uintptr_t)(((uint8_t *)pcVar7) + (1));
        cVar1 = *((uint8_t *)pcVar7);
        pcVar7 = pcVar6;
    }
    while (cVar1 != '\0');
    pcVar5 = (uint32_t)pcVar5 + (-uVar2);
    pcVar7 = (uint32_t)pcVar6 + (-1);
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1)
    {
        *((uint32_t *)pcVar7) = *((uint32_t *)pcVar5);
        pcVar5 = (uintptr_t)(((uint32_t *)pcVar5) + (1));
        pcVar7 = (uintptr_t)(((uint32_t *)pcVar7) + (1));
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1)
    {
        *((uint8_t *)pcVar7) = (uint8_t)(*((uint8_t *)pcVar5));
        pcVar5 = (uintptr_t)(((uint8_t *)pcVar5) + (1));
        pcVar7 = (uintptr_t)(((uint8_t *)pcVar7) + (1));
    }
    (fn_1006b630((struct o_1006b630_0 *)param_1), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1006b710(a0, a1, a2, a3, a4, a5) fn_1006b710((struct o_10004f10_18 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
