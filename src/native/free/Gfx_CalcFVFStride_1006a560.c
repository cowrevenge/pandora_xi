/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a560 */
#define XI_TYPED
#include "Gfx_CalcFVFStride_1006a560.h"

void Gfx_CalcFVFStride(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    iVar1 = 0;
    if (((uint32_t)param_1 & 2) != 0)
    {
        iVar1 = 3;
    }
    if (((uint32_t)param_1 & 4) != 0)
    {
        iVar1 = 4;
    }
    if (((uint32_t)param_1 & 0x10) != 0)
    {
        iVar1 = iVar1 + 3;
    }
    if (((uint32_t)param_1 & 0x40) != 0)
    {
        iVar1 = iVar1 + 1;
    }
    if (((char)param_1) < '\0')
    {
        iVar1 = iVar1 + 1;
    }
    if (((uint32_t)param_1 & 0x100) != 0)
    {
        switch (((uint32_t)param_1 >> 0x10) & 3)
        {
            case 0:
                *out_eax = (uint32_t)((iVar1 + 2) * 4);
                return;
            case 1:
                *out_eax = (uint32_t)((iVar1 + 3) * 4);
                return;
            case 2:
                iVar1 = iVar1 + 4;
                break;
            case 3:
                *out_eax = (uint32_t)((iVar1 + 1) * 4);
                return;
        }
    }
    *out_eax = (uint32_t)(iVar1 << 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_CalcFVFStride(a0, a1) Gfx_CalcFVFStride((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
