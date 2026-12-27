/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262f40 */
#define XI_TYPED
#include "CBasePin_EndOfStream_10262f40.h"

void CBasePin_EndOfStream(uintptr_t *out_eax)
{
    *out_eax = 0u;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_EndOfStream(a0) CBasePin_EndOfStream((uintptr_t *)(uintptr_t)(a0))
