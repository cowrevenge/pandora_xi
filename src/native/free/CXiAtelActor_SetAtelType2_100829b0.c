/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100829b0 */
#define XI_TYPED
#include "CXiAtelActor_SetAtelType2_100829b0.h"

void CXiAtelActor_SetAtelType2(struct o_100473f0_v49 *param_1, uint32_t param_2)
{
    param_1->f_a4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_SetAtelType2(a0, a1) CXiAtelActor_SetAtelType2((struct o_100473f0_v49 *)(uintptr_t)(a0), (a1))
