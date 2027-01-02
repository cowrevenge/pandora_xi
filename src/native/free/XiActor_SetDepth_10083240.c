/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083240 */
#define XI_TYPED
#include "XiActor_SetDepth_10083240.h"

void XiActor_SetDepth(struct o_10083240_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)param_1->f_70->a_0[2].f_4c >> 0x13) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetDepth(a0, a1) XiActor_SetDepth((struct o_10083240_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
