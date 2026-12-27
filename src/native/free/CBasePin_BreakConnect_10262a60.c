/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262a60 */
#define XI_TYPED
#include "CBasePin_BreakConnect_10262a60.h"

void CBasePin_BreakConnect(uintptr_t *out_eax)
{
    *out_eax = 0u;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_BreakConnect(a0) CBasePin_BreakConnect((uintptr_t *)(uintptr_t)(a0))
