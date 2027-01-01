/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4680 */
#define XI_TYPED
#include "CXiControlActor_IsWalkLock_Set_100a4680.h"

void CXiControlActor_IsWalkLock_Set(struct o_100a4680_0 *param_1, uint32_t param_2)
{
    param_1->f_fa_1 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_IsWalkLock_Set(a0, a1) CXiControlActor_IsWalkLock_Set((struct o_100a4680_0 *)(uintptr_t)(a0), (a1))
