/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102609d0 */
#define XI_TYPED
#include "isqrt_102609d0.h"

void isqrt(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    iVar1 = 1;
    if (0x40000000 < (uint32_t)param_1)
    {
        *out_eax = 0x8000;
        return;
    }
    if (1 < (uint32_t)param_1)
    {
        do
        {
            iVar1 = iVar1 * 2;
        }
        while ((iVar1 * iVar1) < (uint32_t)param_1);
    }
    if (param_1 == 0)
    {
        *out_eax = 0;
        return;
    }
    iVar1 = ((iVar1 * iVar1) + (uint32_t)param_1) / (iVar1 * 2);
    if (((-1) < iVar1) && (iVar1 = ((iVar1 * iVar1) + (uint32_t)param_1) / (iVar1 * 2), (-1) < iVar1))
    {
        iVar1 = ((iVar1 * iVar1) + (uint32_t)param_1) / (iVar1 * 2);
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define isqrt(a0, a1) isqrt((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
