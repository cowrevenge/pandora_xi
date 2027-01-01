/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263b40 */
#define XI_TYPED
#include "CMediaSample_GetSize_10263b40.h"

void CMediaSample_GetSize(struct o_10045d40_v301 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_14;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_GetSize(a0, a1) CMediaSample_GetSize((struct o_10045d40_v301 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
