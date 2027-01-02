/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100820a0 */
#define XI_TYPED
#include "CXiSkeletonActor_SetMoveSpeedBase_100820a0.h"

void CXiSkeletonActor_SetMoveSpeedBase(struct o_10046070_v371 *param_1, uint32_t param_2)
{
    param_1->f_94 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetMoveSpeedBase(a0, a1) CXiSkeletonActor_SetMoveSpeedBase((struct o_10046070_v371 *)(uintptr_t)(a0), (a1))
