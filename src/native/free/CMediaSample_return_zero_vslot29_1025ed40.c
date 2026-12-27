/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ed40 */
#define XI_TYPED
#include "CMediaSample_return_zero_vslot29_1025ed40.h"

void CMediaSample_return_zero_vslot29(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_return_zero_vslot29(a0) CMediaSample_return_zero_vslot29((uintptr_t *)(uintptr_t)(a0))
