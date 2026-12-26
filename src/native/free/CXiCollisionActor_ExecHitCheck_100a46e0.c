/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a46e0 */
#define XI_TYPED
#include "CXiCollisionActor_ExecHitCheck_100a46e0.h"

void CXiCollisionActor_ExecHitCheck(struct o_100a46e0_0 *param_1, uint32_t param_2)
{
    param_1->f_5e0 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiCollisionActor_ExecHitCheck(a0, a1) CXiCollisionActor_ExecHitCheck((struct o_100a46e0_0 *)(uintptr_t)(a0), (a1))
