/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019670 */
#define XI_TYPED
#include "CYyBlendQue_GetResId_10019670.h"

void CYyBlendQue_GetResId(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyBlendQue_GetResId(a0) CYyBlendQue_GetResId((uintptr_t *)(uintptr_t)(a0))
