/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083300 */
#define XI_TYPED
#include "XiActor_AddLockStatus_10083300.h"
#include "XiAtelBuff_AddLockStatus_100a4140.h"

uint32_t XiActor_AddLockStatus(struct o_1003b740_v3 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (((int32_t)param_1->a_34[15].f_0) == 0)
    {
        return 0;
    }
    return (XiAtelBuff_AddLockStatus((struct o_100a4140_0 *)((struct o_10083300_2 *)(*out_ecx))), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_AddLockStatus(a0, a1, a2, a3) XiActor_AddLockStatus((struct o_1003b740_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
