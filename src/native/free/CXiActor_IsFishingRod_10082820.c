/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082820 */
#define XI_TYPED
#include "CXiActor_IsFishingRod_10082820.h"

void CXiActor_IsFishingRod(struct o_100827a0_0 *param_1, uintptr_t *out_eax)
{
    if ((((int32_t)param_1->a_34[28].f_0) < ((int32_t)5)) || (((int32_t)0x24) < ((int32_t)param_1->a_34[28].f_0)))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_IsFishingRod(a0, a1) CXiActor_IsFishingRod((struct o_100827a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
