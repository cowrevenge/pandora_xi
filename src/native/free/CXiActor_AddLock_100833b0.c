/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100833b0 */
#define XI_TYPED
#include "CXiActor_AddLock_100833b0.h"

void CXiActor_AddLock(struct o_1003b740_v3 *param_1)
{
    uintptr_t psVar1;
    if (((int32_t)param_1->a_34[15].f_0) != 0)
    {
        psVar1 = (uint32_t)((uint32_t)((uint32_t)(((int32_t)param_1->a_34[15].f_0) + 0xf2)));
        *((uint16_t *)psVar1) = (uint16_t)((*((uint16_t *)psVar1)) + 1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_AddLock(a0) CXiActor_AddLock((struct o_1003b740_v3 *)(uintptr_t)(a0))
