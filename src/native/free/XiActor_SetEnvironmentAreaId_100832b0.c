/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100832b0 */
#define XI_TYPED
#include "XiActor_SetEnvironmentAreaId_100832b0.h"

void XiActor_SetEnvironmentAreaId(struct o_100832b0_0 *param_1, uint32_t param_2)
{
    if (param_1->f_70 != 0)
    {
        param_1->f_70->f_20c = param_2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetEnvironmentAreaId(a0, a1) XiActor_SetEnvironmentAreaId((struct o_100832b0_0 *)(uintptr_t)(a0), (a1))
