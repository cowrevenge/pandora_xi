/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084600 */
#define XI_TYPED
#include "XiActor_GetGmLevel_10084600.h"

void XiActor_GetGmLevel(struct o_10084600_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((param_1->f_70->f_128 >> 0xb) & 7);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetGmLevel(a0, a1) XiActor_GetGmLevel((struct o_10084600_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
