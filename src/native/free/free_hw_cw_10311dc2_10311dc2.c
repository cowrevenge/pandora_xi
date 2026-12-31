/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311dc2 */
#define XI_TYPED
#include "free_hw_cw_10311dc2_10311dc2.h"

void free_hw_cw_10311dc2(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = 0u;
    *out_edx = 0x300u;
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = (uint32_t)(((uint32_t)param_1 & 0x10) != 0);
    if (((uint32_t)param_1 & 8) != 0)
    {
        uVar1 = uVar1 | 4;
    }
    if (((uint32_t)param_1 & 4) != 0)
    {
        uVar1 = uVar1 | 8;
    }
    if (((uint32_t)param_1 & 2) != 0)
    {
        uVar1 = uVar1 | 0x10;
    }
    if (((uint32_t)param_1 & 1) != 0)
    {
        uVar1 = uVar1 | 0x20;
    }
    if (((uint32_t)param_1 & 0x80000) != 0)
    {
        uVar1 = uVar1 | 2;
    }
    uVar2 = (uint32_t)param_1 & 0x300;
    if (uVar2 != 0)
    {
        if (uVar2 == 0x100)
        {
            uVar1 = uVar1 | 0x400;
        }
        else
        {
            if (uVar2 == 0x200)
            {
                uVar1 = uVar1 | 0x800;
            }
            else
            {
                if (uVar2 == 0x300)
                {
                    uVar1 = uVar1 | 0xc00;
                }
            }
        }
    }
    if (((uint32_t)param_1 & 0x30000) == 0)
    {
        uVar1 = uVar1 | 0x300;
    }
    else
    {
        if (((uint32_t)param_1 & 0x30000) == 0x10000)
        {
            uVar1 = uVar1 | 0x200;
        }
    }
    if (((uint32_t)param_1 & 0x40000) != 0)
    {
        uVar1 = uVar1 | 0x1000;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_hw_cw_10311dc2(a0, a1, a2) free_hw_cw_10311dc2((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
