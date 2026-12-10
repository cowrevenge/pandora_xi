/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step_100a3500.h"

uint32_t YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step(uint32_t arg1)
{
uint32_t eax;

    if ((int32_t)(arg1 * 0x24u) < 0)
    {
        eax = 0u;
    }
    else
    {
        if ((int32_t)(arg1 * 0x24u) >= (int32_t)(XI_GLOBAL(uint32_t, 0x10480ab4u)))
        {
            eax = 0u;
        }
        else
        {
            if ((int32_t)(arg1 * 0x24u) >= (int32_t)(XI_GLOBAL(uint32_t, 0x10480ab0u)))
            {
                eax = 0u;
            }
            else
            {
                if ((int32_t)(arg1 * 0x24u) >= (int32_t)(XI_GLOBAL(uint32_t, 0x10480ab8u)))
                {
                    eax = 0u;
                }
                else
                {
                    if (xi_ld8(XI_PTR(unsigned char *, arg1 * 0x24u + (XI_GLOBAL(uint32_t, 0x10480abcu)) + 0x20u)) != 0u)
                    {
                        eax = arg1 * 0x24u + (XI_GLOBAL(uint32_t, 0x10480abcu));
                    }
                    else
                    {
                        eax = 0u;
                    }
                }
            }
        }
    }
    return eax;
    return eax;
}
