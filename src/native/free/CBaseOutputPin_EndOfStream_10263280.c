/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263280 */
#define XI_TYPED
#include "CBaseOutputPin_EndOfStream_10263280.h"

void CBaseOutputPin_EndOfStream(uintptr_t *out_eax)
{
    *out_eax = 0x8000ffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_EndOfStream(a0) CBaseOutputPin_EndOfStream((uintptr_t *)(uintptr_t)(a0))
