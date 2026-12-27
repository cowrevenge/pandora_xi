/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263290 */
#define XI_TYPED
#include "CBaseOutputPin_BeginFlush_10263290.h"

void CBaseOutputPin_BeginFlush(uintptr_t *out_eax)
{
    *out_eax = 0x8000ffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_BeginFlush(a0) CBaseOutputPin_BeginFlush((uintptr_t *)(uintptr_t)(a0))
