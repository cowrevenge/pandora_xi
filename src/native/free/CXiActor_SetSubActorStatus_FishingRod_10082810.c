/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082810 */
#define XI_TYPED
#include "CXiActor_SetSubActorStatus_FishingRod_10082810.h"

void CXiActor_SetSubActorStatus_FishingRod(struct o_10082780_0 *param_1, uintptr_t param_2)
{
    param_1->a_34[28].f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_SetSubActorStatus_FishingRod(a0, a1) CXiActor_SetSubActorStatus_FishingRod((struct o_10082780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
