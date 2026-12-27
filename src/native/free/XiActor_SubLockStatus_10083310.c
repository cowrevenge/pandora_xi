/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083310 */
#define XI_TYPED
#include "XiActor_SubLockStatus_10083310.h"
#include "XiAtelBuff_SubLockStatus_100a4160.h"

uint32_t XiActor_SubLockStatus(struct o_1003b740_v3 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1->a_34[15].f_0 == 0)
    {
        return 0;
    }
    return (XiAtelBuff_SubLockStatus((struct o_100a4140_0 *)(*out_ecx), in_eax), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SubLockStatus(a0, a1, a2, a3) XiActor_SubLockStatus((struct o_1003b740_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
