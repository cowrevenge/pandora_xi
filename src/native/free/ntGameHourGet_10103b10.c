/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103b10 */
#define XI_TYPED
#include "ntGameHourGet_10103b10.h"

uintptr_t ntGameHourGet(uintptr_t param, uintptr_t *out_edx)
{
    uint32_t rem = (uint32_t)param % 0xd80u;
    uint64_t prod = ((uint64_t)0x38e38e39u) * ((uint64_t)rem);
    uintptr_t edx = (uint32_t)(prod >> 32);
    edx = (uint32_t)edx >> (5);
    *out_edx = edx;
    return edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameHourGet(a0, a1) ((uint32_t)(uintptr_t)ntGameHourGet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
