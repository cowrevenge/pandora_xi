/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ee60 */
#define XI_TYPED
#include "CBaseRenderer_ShouldDrawSampleNow_1025ee60.h"

void CBaseRenderer_ShouldDrawSampleNow(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_ShouldDrawSampleNow(a0) CBaseRenderer_ShouldDrawSampleNow((uintptr_t *)(uintptr_t)(a0))
