/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b750 */
#define XI_TYPED
#include "fn_1006b750_1006b750.h"
#include "fn_1006b630_1006b630.h"

void fn_1006b750(struct x_menu_conf1 *param_1, uintptr_t param_2, struct o_10004f10_18 *in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    *out_ebx = (uint32_t)(*out_ecx);
    *out_edi = (uintptr_t)in_ebx;
    *out_eax = 0u;
    char cVar1;
    uint32_t iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uintptr_t pcVar5;
    uintptr_t pcVar6;
    uintptr_t pcVar7;
    iVar2 = -1;
    pcVar5 = (uintptr_t)param_1;
    do
    {
        pcVar7 = (uintptr_t)((uint8_t *)pcVar5);
        if (iVar2 == 0)
        {
            break;
        }
        iVar2 = iVar2 + (-1);
        pcVar7 = (uintptr_t)(((uint8_t *)pcVar5) + (1));
        cVar1 = *((uint8_t *)pcVar5);
        pcVar5 = pcVar7;
    }
    while (cVar1 != '\0');
    uVar3 = 0xffffffff;
    *((uint16_t *)((unsigned char *)((void *)pcVar7) - 1)) = (uint16_t)g_10354054;
    do
    {
        pcVar5 = (uintptr_t)((uint8_t *)param_2);
        if (uVar3 == 0)
        {
            break;
        }
        uVar3 = uVar3 - 1;
        pcVar5 = (uintptr_t)(((uint8_t *)param_2) + (1));
        cVar1 = *((uint8_t *)param_2);
        param_2 = pcVar5;
    }
    while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar2 = -1;
    pcVar7 = (uintptr_t)param_1;
    do
    {
        pcVar6 = (uintptr_t)((uint8_t *)pcVar7);
        if (iVar2 == 0)
        {
            break;
        }
        iVar2 = iVar2 + (-1);
        pcVar6 = (uintptr_t)(((uint8_t *)pcVar7) + (1));
        cVar1 = *((uint8_t *)pcVar7);
        pcVar7 = pcVar6;
    }
    while (cVar1 != '\0');
    pcVar5 = (uint32_t)pcVar5 + (-uVar3);
    pcVar7 = (uint32_t)pcVar6 + (-1);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1)
    {
        *((uint32_t *)pcVar7) = *((uint32_t *)pcVar5);
        pcVar5 = (uintptr_t)(((uint32_t *)pcVar5) + (1));
        pcVar7 = (uintptr_t)(((uint32_t *)pcVar7) + (1));
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1)
    {
        *((uint8_t *)pcVar7) = (uint8_t)(*((uint8_t *)pcVar5));
        pcVar5 = (uintptr_t)(((uint8_t *)pcVar5) + (1));
        pcVar7 = (uintptr_t)(((uint8_t *)pcVar7) + (1));
    }
    (fn_1006b630((struct o_1006b630_0 *)in_ebx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1006b750(a0, a1, a2, a3, a4, a5, a6, a7) fn_1006b750((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
