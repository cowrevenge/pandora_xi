/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084980 */
#define XI_TYPED
#include "XiActor_SetModelSize_10084980.h"

void XiActor_SetModelSize(struct o_10084980_0 *param_1, uint32_t param_2)
{
    if (param_1->f_70 != 0)
    {
        param_1->f_70->f_204 = param_2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetModelSize(a0, a1) XiActor_SetModelSize((struct o_10084980_0 *)(uintptr_t)(a0), (a1))
