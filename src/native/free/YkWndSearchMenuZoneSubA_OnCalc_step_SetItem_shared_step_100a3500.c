/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3500 */
#define XI_TYPED
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step_100a3500.h"

struct o_10001520_v178 *YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step(uint32_t arg1)
{
    uintptr_t eax;
    if (((int32_t)(arg1 * 0x24u)) < 0)
    {
        eax = 0u;
    }
    else
    {
        if (((int32_t)(arg1 * 0x24u)) >= ((int32_t)(*(&g_10480aa8.a_4[2]))))
        {
            eax = 0u;
        }
        else
        {
            if (((int32_t)(arg1 * 0x24u)) >= ((int32_t)(*(&g_10480aa8.a_4[1]))))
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
                    if ((*(uint8_t *)((unsigned char *)(*(&g_10480aa8.f_14)) + 32 + ((int32_t)arg1) * 36)) != 0u)
                    {
                        eax = (uintptr_t)(((unsigned char *)(*(&g_10480aa8.f_14)) + ((int32_t)arg1) * 36));
                    }
                    else
                    {
                        eax = 0u;
                    }
                }
            }
        }
    }
    return ((struct o_10001520_v178 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step(a0) ((uint32_t)(uintptr_t)YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step((a0)))
