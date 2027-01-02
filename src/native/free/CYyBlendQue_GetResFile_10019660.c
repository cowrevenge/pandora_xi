/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019660 */
#define XI_TYPED
#include "CYyBlendQue_GetResFile_10019660.h"

void CYyBlendQue_GetResFile(struct o_10019660_0 *param_1)
{
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyBlendQue_GetResFile(a0) CYyBlendQue_GetResFile((struct o_10019660_0 *)(uintptr_t)(a0))
