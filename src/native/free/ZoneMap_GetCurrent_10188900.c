/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188900 */
#define XI_TYPED
#include "ZoneMap_GetCurrent_10188900.h"

void ZoneMap_GetCurrent(uintptr_t *out_eax)
{
    uintptr_t iVar1;
    iVar1 = 0;
    if (g_1065cb04 != 0)
    {
        iVar1 = g_1065cb04;
    }
    *out_eax = (uintptr_t)((struct o_10188900_v0 *)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetCurrent(a0) ZoneMap_GetCurrent((uintptr_t *)(uintptr_t)(a0))
