/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a390 */
#define XI_TYPED
#include "CMediaType_SetVariableSize_1026a390.h"

void CMediaType_SetVariableSize(struct o_10005a40_v6463 *param_1)
{
    param_1->f_20 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_SetVariableSize(a0) CMediaType_SetVariableSize((struct o_10005a40_v6463 *)(uintptr_t)(a0))
