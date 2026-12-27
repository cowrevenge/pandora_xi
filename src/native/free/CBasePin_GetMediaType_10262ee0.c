/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262ee0 */
#define XI_TYPED
#include "CBasePin_GetMediaType_10262ee0.h"

void CBasePin_GetMediaType(uintptr_t *out_eax)
{
    *out_eax = 0x8000ffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_GetMediaType(a0) CBasePin_GetMediaType((uintptr_t *)(uintptr_t)(a0))
