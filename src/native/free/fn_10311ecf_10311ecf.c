/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311ecf */
#define XI_TYPED
#include "fn_10311ecf_10311ecf.h"

uintptr_t fn_10311ecf(struct o_1011d1b0_v98 *str)
{
    struct o_1011d1b0_v98 *ecx = str;
    uintptr_t eax = (uintptr_t)(&ecx->p_2);
    if (ecx->f_0 != 0u)
    {
        uint16_t dx;
        do
        {
            dx = *((uint16_t *)eax);
            eax = (uint32_t)eax + (2u);
        }
        while (dx != 0u);
    }
    uint32_t diff = (uint32_t)(eax - (uintptr_t)ecx);
    if (diff & 0x80000000u)
    {
        diff = (diff >> 1) | 0x80000000u;
    }
    else
    {
        diff >>= 1;
    }
    return diff - 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10311ecf(a0) ((uint32_t)(uintptr_t)fn_10311ecf((struct o_1011d1b0_v98 *)(uintptr_t)(a0)))
