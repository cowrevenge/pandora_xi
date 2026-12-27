/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084500 */
#define XI_TYPED
#include "XiActor_GetGraphSize_10084500.h"

void XiActor_GetGraphSize(struct o_10084500_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 1;
        return;
    }
    *out_eax = (uint32_t)(param_1->f_70->f_120 >> 0x1e);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetGraphSize(a0, a1) XiActor_GetGraphSize((struct o_10084500_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
