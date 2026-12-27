/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10079170 */
#define XI_TYPED
#include "cmd_parse_on_off_10079170.h"

void cmd_parse_on_off(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uint32_t iVar2;
    uintptr_t pbVar3;
    uintptr_t pbVar4;
    _Bool bVar5;
    _Bool bVar6;
    if (((struct x_menu_conf1 *)param_1) == 0)
    {
        *out_eax = 0;
        return;
    }
    iVar2 = 3;
    bVar5 = 0;
    iVar1 = 0;
    bVar6 = 1;
    pbVar3 = (uintptr_t)((struct x_menu_conf1 *)param_1);
    pbVar4 = (uintptr_t)(&g_10357d7c);
    do
    {
        if (iVar2 == 0)
        {
            break;
        }
        iVar2 = iVar2 + (-1);
        bVar5 = (*((uint8_t *)pbVar3)) < (*((uint8_t *)pbVar4));
        bVar6 = (*((uint8_t *)pbVar3)) == (*((uint8_t *)pbVar4));
        pbVar3 = (uintptr_t)(((uint8_t *)pbVar3) + (1));
        pbVar4 = (uintptr_t)(((uint8_t *)pbVar4) + (1));
    }
    while (bVar6);
    if (!bVar6)
    {
        iVar1 = (1 - ((uint32_t)bVar5)) - ((uint32_t)(bVar5 != 0));
    }
    if (iVar1 == 0)
    {
        *out_eax = 1;
        return;
    }
    iVar2 = 4;
    bVar5 = 0;
    iVar1 = 0;
    bVar6 = 1;
    pbVar3 = (uintptr_t)(&g_1034f488);
    do
    {
        if (iVar2 == 0)
        {
            break;
        }
        iVar2 = iVar2 + (-1);
        bVar5 = (*((uint8_t *)param_1)) < (*((uint8_t *)pbVar3));
        bVar6 = (*((uint8_t *)param_1)) == (*((uint8_t *)pbVar3));
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
        pbVar3 = (uintptr_t)(((uint8_t *)pbVar3) + (1));
    }
    while (bVar6);
    if (!bVar6)
    {
        iVar1 = (1 - ((uint32_t)bVar5)) - ((uint32_t)(bVar5 != 0));
    }
    *out_eax = (uint32_t)(((-((uint32_t)(iVar1 != 0))) & 0xfffffffe) + 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_parse_on_off(a0, a1) cmd_parse_on_off((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
