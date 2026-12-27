/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084140 */
#define XI_TYPED
#include "XiActor_XiActor_GetRenderFlags0_Bit13_10084140.h"

void XiActor_XiActor_GetRenderFlags0_Bit13(struct o_10084140_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 1;
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)param_1->f_70->f_120 >> 0xd) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_GetRenderFlags0_Bit13(a0, a1) XiActor_XiActor_GetRenderFlags0_Bit13((struct o_10084140_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
