/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083310 */
#define XI_TYPED
#include "XiActor_SubLockStatus_10083310.h"
#include "XiAtelBuff_SubLockStatus_100a4160.h"

uintptr_t XiActor_SubLockStatus(struct o_1003b740_v9 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t ecx;
    if (param_1->f_70 == 0)
    {
        goto L_1008331c;
    }
    ecx = param_1->f_70;
    return XiAtelBuff_SubLockStatus((struct o_100a4140_0 *)ecx, in_eax);
L_1008331c:;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SubLockStatus(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiActor_SubLockStatus((struct o_1003b740_v9 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
