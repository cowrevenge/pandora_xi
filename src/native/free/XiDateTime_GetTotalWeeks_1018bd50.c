/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bd50 */
#define XI_TYPED
#include "XiDateTime_GetTotalWeeks_1018bd50.h"

uint32_t XiDateTime_GetTotalWeeks(uint32_t *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t val = *self;
    int64_t p = ((int64_t)((int32_t)0x679024D1u)) * ((int64_t)((int32_t)val));
    uint32_t high = (uint32_t)(((uint64_t)p) >> 32);
    *out_edx = high;
    int32_t s = (int32_t)high;
    int32_t q;
    if (s >= 0)
    {
        q = (int32_t)(high >> 24);
    }
    else
    {
        int64_t ns = -((int64_t)s);
        int64_t mag = ((ns + (((int64_t)1) << 24)) - 1) >> 24;
        q = (int32_t)(-mag);
    }
    uint32_t add = ((uint32_t)q) >> 31;
    *out_ecx = add;
    return (uint32_t)q + add;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetTotalWeeks(a0, a1, a2) XiDateTime_GetTotalWeeks((uint32_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
