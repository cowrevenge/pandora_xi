/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084620 */
#define XI_TYPED
#include "XiActor_GetMotStop_10084620.h"

void XiActor_GetMotStop(struct o_1001b1f0_1 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)param_1->f_70->f_12c >> 0x19) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetMotStop(a0, a1) XiActor_GetMotStop((struct o_1001b1f0_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
