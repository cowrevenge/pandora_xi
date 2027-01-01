/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084a80 */
#define XI_TYPED
#include "XiActor_GetRenderFlags0_Bit6_10084a80.h"

void XiActor_GetRenderFlags0_Bit6(struct o_10084a80_0 *param_1, uintptr_t *out_eax)
{
    struct o_10084a80_v2 *eax;
    if (param_1->f_70 == 0)
    {
        goto L_10084a94;
    }
    eax = param_1->f_70;
    {
        *out_eax = ((uint32_t)eax->f_120 >> 6u) & 1u;
        return;
    }
L_10084a94:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetRenderFlags0_Bit6(a0, a1) XiActor_GetRenderFlags0_Bit6((struct o_10084a80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
