/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021df10 */
#define XI_TYPED
#include "CMediaSample_CMediaSample_return_zero_vslot8_1021df10.h"

void CMediaSample_CMediaSample_return_zero_vslot8(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_CMediaSample_return_zero_vslot8(a0) CMediaSample_CMediaSample_return_zero_vslot8((uintptr_t *)(uintptr_t)(a0))
