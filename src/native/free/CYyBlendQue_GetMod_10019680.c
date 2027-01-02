/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019680 */
#define XI_TYPED
#include "CYyBlendQue_GetMod_10019680.h"

void CYyBlendQue_GetMod(struct o_10019680_0 *param_1, struct o_10005a40_v6732 *param_2)
{
    param_2->f_0 = param_1->f_60;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyBlendQue_GetMod(a0, a1) CYyBlendQue_GetMod((struct o_10019680_0 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1))
