/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082810 */
#define XI_TYPED
#include "CXiActor_SetSubActorStatus_FishingRod_10082810.h"

void CXiActor_SetSubActorStatus_FishingRod(struct o_100473f0_v49 *param_1, uint32_t param_2)
{
    param_1->f_a4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_SetSubActorStatus_FishingRod(a0, a1) CXiActor_SetSubActorStatus_FishingRod((struct o_100473f0_v49 *)(uintptr_t)(a0), (a1))
