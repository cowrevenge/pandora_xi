/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a360 */
#define XI_TYPED
#include "CMediaType_GetSampleSize_1026a360.h"

void CMediaType_GetSampleSize(struct o_1026a360_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_20 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->f_28;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_GetSampleSize(a0, a1) CMediaType_GetSampleSize((struct o_1026a360_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
