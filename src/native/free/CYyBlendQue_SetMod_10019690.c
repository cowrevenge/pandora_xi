/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019690 */
#define XI_TYPED
#include "CYyBlendQue_SetMod_10019690.h"

void CYyBlendQue_SetMod(struct o_10019690_0 *param_1, uint32_t param_2)
{
    param_1->f_60 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyBlendQue_SetMod(a0, a1) CYyBlendQue_SetMod((struct o_10019690_0 *)(uintptr_t)(a0), (a1))
