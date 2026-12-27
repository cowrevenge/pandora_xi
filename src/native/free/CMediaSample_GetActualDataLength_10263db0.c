/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263db0 */
#define XI_TYPED
#include "CMediaSample_GetActualDataLength_10263db0.h"

void CMediaSample_GetActualDataLength(struct o_10263db0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_GetActualDataLength(a0, a1) CMediaSample_GetActualDataLength((struct o_10263db0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
