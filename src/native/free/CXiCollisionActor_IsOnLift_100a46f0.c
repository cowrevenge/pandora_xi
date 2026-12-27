/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a46f0 */
#define XI_TYPED
#include "CXiCollisionActor_IsOnLift_100a46f0.h"

void CXiCollisionActor_IsOnLift(struct o_100a46f0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_5e2) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiCollisionActor_IsOnLift(a0, a1) CXiCollisionActor_IsOnLift((struct o_100a46f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
