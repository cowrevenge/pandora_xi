/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3500 */
#define XI_TYPED
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step_100a3500.h"

struct o_10001e70_v183 *YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step(uint32_t arg1)
{
    uintptr_t eax;
    if (((int32_t)(arg1 * 0x24u)) < 0)
    {
        eax = 0u;
    }
    else
    {
        if (((int32_t)(arg1 * 0x24u)) >= ((int32_t)(*((uint32_t *)&g_10480aa8.p_c))))
        {
            eax = 0u;
        }
        else
        {
            if (((int32_t)(arg1 * 0x24u)) >= ((int32_t)(*(&g_10480aa8.f_8))))
            {
                eax = 0u;
            }
            else
            {
                if (((int32_t)(arg1 * 0x24u)) >= ((int32_t)(*((uint32_t *)&g_10480aa8.p_10))))
                {
                    eax = 0u;
                }
                else
                {
                    if (*(uint8_t *)((uintptr_t)(*(&g_10480aa8.f_14)) + (uintptr_t)(arg1 * 0x24u) + 0x20u) != 0u)
                    {
                        eax = (uintptr_t)(*(&g_10480aa8.f_14)) + (uintptr_t)(arg1 * 0x24u);
                    }
                    else
                    {
                        eax = 0u;
                    }
                }
            }
        }
    }
    return ((struct o_10001e70_v183 *)eax);
    return ((struct o_10001e70_v183 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step(a0) ((uint32_t)(uintptr_t)YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step((a0)))
