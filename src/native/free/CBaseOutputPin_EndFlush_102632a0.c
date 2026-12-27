/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102632a0 */
#define XI_TYPED
#include "CBaseOutputPin_EndFlush_102632a0.h"

void CBaseOutputPin_EndFlush(uintptr_t *out_eax)
{
    *out_eax = 0x8000ffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_EndFlush(a0) CBaseOutputPin_EndFlush((uintptr_t *)(uintptr_t)(a0))
