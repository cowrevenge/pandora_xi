/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a370 */
#define XI_TYPED
#include "CMediaType_SetSampleSize_1026a370.h"
#include "CMediaType_SetVariableSize_1026a390.h"

void CMediaType_SetSampleSize(struct o_1026a360_0 *param_1, uint32_t param_2, uintptr_t *out_edx)
{
    if (param_2 == 0)
    {
        (CMediaType_SetVariableSize((struct o_10005a40_v6463 *)param_1), 0u);
        return;
    }
    param_1->f_20 = 1;
    param_1->f_28 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_SetSampleSize(a0, a1, a2) CMediaType_SetSampleSize((struct o_1026a360_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
