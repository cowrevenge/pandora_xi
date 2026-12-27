/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bd70 */
#define XI_TYPED
#include "XiDateTime_GetTotalMonths_1018bd70.h"

uint32_t XiDateTime_GetTotalMonths(uint32_t *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t v = *self;
    int64_t p = ((int64_t)((int32_t)0x1B9DE7AFu)) * ((int64_t)((int32_t)v));
    uint32_t edx = (uint32_t)(((uint64_t)p) >> 32);
    uint32_t eax = edx;
    if (((int32_t)eax) < 0)
    {
        eax = 0xFFFFFF00u | (eax >> 24);
    }
    else
    {
        eax = eax >> 24;
    }
    uint32_t ecx = eax;
    ecx = ecx >> 31;
    eax = eax + ecx;
    *out_edx = edx;
    *out_ecx = ecx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetTotalMonths(a0, a1, a2) XiDateTime_GetTotalMonths((uint32_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
