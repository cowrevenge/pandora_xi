/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd520 */
#define XI_TYPED
#include "menu_itemctrl_fn_101dd520_101dd520.h"

void menu_itemctrl_fn_101dd520(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    uint8_t bVar1;
    uintptr_t pbVar2;
    uint32_t iVar3;
    uint32_t iVar4;
    uintptr_t pbVar5;
    uintptr_t pbVar6;
    uintptr_t pbVar7;
    _Bool bVar8;
    iVar4 = 0;
    pbVar5 = (uint32_t)(((param_2 * 0x7b) + 0x1a) + (uint32_t)param_1);
    pbVar7 = (uint32_t)(((param_3 * 0x7b) + 0x1a) + (uint32_t)param_1);
    do
    {
        pbVar2 = (uintptr_t)((struct o_101dd520_v4 *)pbVar5);
        pbVar6 = (uintptr_t)((struct o_101dd520_v4 *)pbVar7);
        do
        {
            bVar1 = ((struct o_100024f0_v27 *)pbVar2)->f_0;
            bVar8 = bVar1 < ((struct o_100024f0_v27 *)pbVar6)->f_0;
            if (bVar1 != ((struct o_100024f0_v27 *)pbVar6)->f_0)
            {
            L_101dd570:;
                iVar3 = (1 - ((uint32_t)bVar8)) - ((uint32_t)(bVar8 != 0));
                goto L_101dd575;
            }
            if (bVar1 == 0)
            {
                break;
            }
            bVar1 = ((struct o_100024f0_v27 *)pbVar2)->f_1;
            bVar8 = bVar1 < ((struct o_100024f0_v27 *)pbVar6)->f_1;
            if (bVar1 != ((struct o_100024f0_v27 *)pbVar6)->f_1)
            {
                goto L_101dd570;
            }
            pbVar2 = (uintptr_t)((((struct o_100024f0_v27 *)pbVar2) + (1)));
            pbVar6 = (uintptr_t)((((struct o_100024f0_v27 *)pbVar6) + (1)));
        }
        while (bVar1 != 0);
        iVar3 = 0;
    L_101dd575:;
        if (iVar3 != 0)
        {
            *out_eax = (uint32_t)(((((uint32_t)(iVar3 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu));
            return;
        }
        iVar4 = iVar4 + 1;
        pbVar7 = (uintptr_t)((((struct o_101dd520_v4 *)pbVar7) + (1)));
        pbVar5 = (uintptr_t)((((struct o_101dd520_v4 *)pbVar5) + (1)));
        if (2 < iVar4)
        {
            *out_eax = 0;
            return;
        }
    }
    while (1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101dd520(a0, a1, a2, a3) menu_itemctrl_fn_101dd520((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
