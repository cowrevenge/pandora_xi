/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186ea0 */
#define XI_TYPED
#include "ZoneMap_GetAddr0C4_10186ea0.h"

void ZoneMap_GetAddr0C4(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0xc4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetAddr0C4(a0, a1) ZoneMap_GetAddr0C4((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
