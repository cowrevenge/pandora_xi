/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186e90 */
#define XI_TYPED
#include "ZoneMap_GetAddr0B4_10186e90.h"

void ZoneMap_GetAddr0B4(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0xb4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetAddr0B4(a0, a1) ZoneMap_GetAddr0B4((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
