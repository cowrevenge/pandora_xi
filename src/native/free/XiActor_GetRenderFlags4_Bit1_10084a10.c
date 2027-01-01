/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084a10 */
#define XI_TYPED
#include "XiActor_GetRenderFlags4_Bit1_10084a10.h"

void XiActor_GetRenderFlags4_Bit1(struct o_10083360_0 *param_1, uintptr_t *out_eax)
{
    struct o_10083360_v2 *eax;
    if (param_1->f_70 == 0)
    {
        goto L_10084a23;
    }
    eax = param_1->f_70;
    {
        *out_eax = ((uint32_t)eax->f_130 >> 1u) & 1u;
        return;
    }
L_10084a23:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetRenderFlags4_Bit1(a0, a1) XiActor_GetRenderFlags4_Bit1((struct o_10083360_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
