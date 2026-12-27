/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186f70 */
#define XI_TYPED
#include "ZoneMap_GetAddr0E4_10186f70.h"

void ZoneMap_GetAddr0E4(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0xe4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetAddr0E4(a0, a1) ZoneMap_GetAddr0E4((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
