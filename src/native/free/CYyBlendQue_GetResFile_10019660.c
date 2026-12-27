/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019660 */
#define XI_TYPED
#include "CYyBlendQue_GetResFile_10019660.h"

void CYyBlendQue_GetResFile(uintptr_t *param_1)
{
    *param_1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyBlendQue_GetResFile(a0) CYyBlendQue_GetResFile((uintptr_t *)(uintptr_t)(a0))
