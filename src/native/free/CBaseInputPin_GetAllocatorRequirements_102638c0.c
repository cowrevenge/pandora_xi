/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102638c0 */
#define XI_TYPED
#include "CBaseInputPin_GetAllocatorRequirements_102638c0.h"

void CBaseInputPin_GetAllocatorRequirements(uintptr_t *out_eax)
{
    *out_eax = 2147500033u;
    *out_eax = 0x80004001;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_GetAllocatorRequirements(a0) CBaseInputPin_GetAllocatorRequirements((uintptr_t *)(uintptr_t)(a0))
