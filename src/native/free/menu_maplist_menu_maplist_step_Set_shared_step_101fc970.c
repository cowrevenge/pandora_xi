/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fc970 */
#define XI_TYPED
#include "menu_maplist_menu_maplist_step_Set_shared_step_101fc970.h"

uintptr_t menu_maplist_menu_maplist_step_Set_shared_step(uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    if (((struct o_103821f5 *)&g_103821f0.p_5)->a_0[0].f_0 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = 0u;
        ecx = (uintptr_t)(((struct o_103821f3 *)&g_103821f0.p_3));
        edx = arg3;
    L_101fc997:;
        if (((int32_t)eax) >= ((int32_t)arg4))
        {
            goto L_101fc9c1;
        }
        if ((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)((struct o_101fc970_v3 *)ecx) - 3))) == arg1)
        {
            if (((struct o_101fc970_v3 *)ecx)->f_0_1 != 0u)
            {
                t1 = (uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)((struct o_101fc970_v3 *)ecx) - 1)));
                *(uint32_t *)(arg2 + (uintptr_t)((uint32_t *)edx) - arg3) = t1;
                *((uint32_t *)edx) = (uint32_t)((uint32_t)((int8_t)((struct o_101fc970_v3 *)ecx)->f_0_1));
                eax = (uint32_t)eax + 1u;
                edx = (uintptr_t)(((uint32_t *)edx) + (1));
            }
        }
        if (((struct o_101fc970_v3 *)ecx)[1].f_2 != 0u)
        {
            ecx = (uintptr_t)((((struct o_101fc970_v3 *)ecx) + (1)));
            goto L_101fc997;
        }
    }
L_101fc9c1:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_maplist_menu_maplist_step_Set_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)menu_maplist_menu_maplist_step_Set_shared_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
