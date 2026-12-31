/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311d30 */
#define XI_TYPED
#include "free_abstract_cw_10311d30_10311d30.h"

void free_abstract_cw_10311d30(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = 0;
    if (((uint32_t)param_1 & 1) != 0)
    {
        uVar1 = 0x10;
    }
    if (((uint32_t)param_1 & 4) != 0)
    {
        uVar1 = uVar1 | 8;
    }
    if (((uint32_t)param_1 & 8) != 0)
    {
        uVar1 = uVar1 | 4;
    }
    if (((uint32_t)param_1 & 0x10) != 0)
    {
        uVar1 = uVar1 | 2;
    }
    if (((uint32_t)param_1 & 0x20) != 0)
    {
        uVar1 = uVar1 | 1;
    }
    if (((uint32_t)param_1 & 2) != 0)
    {
        uVar1 = uVar1 | 0x80000;
    }
    uVar2 = (uint32_t)param_1 & 0xc00;
    if (uVar2 != 0)
    {
        if (uVar2 == 0x400)
        {
            uVar1 = uVar1 | 0x100;
        }
        else
        {
            if (uVar2 == 0x800)
            {
                uVar1 = uVar1 | 0x200;
            }
            else
            {
                if (uVar2 == 0xc00)
                {
                    uVar1 = uVar1 | 0x300;
                }
            }
        }
    }
    if (((uint32_t)param_1 & 0x300) == 0)
    {
        uVar1 = uVar1 | 0x20000;
    }
    else
    {
        if (((uint32_t)param_1 & 0x300) == 0x200)
        {
            uVar1 = uVar1 | 0x10000;
        }
    }
    if (((uint32_t)param_1 & 0x1000) != 0)
    {
        uVar1 = uVar1 | 0x40000;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_abstract_cw_10311d30(a0, a1) free_abstract_cw_10311d30((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
