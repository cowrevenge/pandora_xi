/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083290 */
#define XI_TYPED
#include "XiActor_GetEnvironmentAreaId_10083290.h"

void XiActor_GetEnvironmentAreaId(struct o_10083290_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->f_70->f_20c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetEnvironmentAreaId(a0, a1) XiActor_GetEnvironmentAreaId((struct o_10083290_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
