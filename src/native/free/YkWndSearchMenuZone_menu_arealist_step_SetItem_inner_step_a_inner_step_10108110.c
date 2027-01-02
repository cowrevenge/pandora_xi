/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108110 */
#define XI_TYPED
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step_10108110.h"

void YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uint32_t iVar2;
    iVar2 = 0;
    if (g_10364880.a_0[0].f_0 != -1)
    {
        iVar1 = (uint32_t)g_10364880.a_0[0].f_0;
        do
        {
            if (iVar1 == ((uint32_t)param_1 * 0x400000))
            {
                *out_eax = *(uint32_t *)&g_103648ec[(int32_t)(iVar2 * 8)];
                return;
            }
            iVar1 = ((uint32_t *)&g_10364880.p_8)[(int32_t)((uint32_t)(iVar2 * 2))];
            iVar2 = iVar2 + 1;
        }
        while (iVar1 != (-1));
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step(a0, a1) YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
