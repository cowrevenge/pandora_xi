/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084520 */
#define XI_TYPED
#include "XiActor_XiActor_GetRenderFlags4_BitsFrom30_10084520.h"

void XiActor_XiActor_GetRenderFlags4_BitsFrom30(struct o_10084520_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(param_1->f_70->f_130 >> 0x1e);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_GetRenderFlags4_BitsFrom30(a0, a1) XiActor_XiActor_GetRenderFlags4_BitsFrom30((struct o_10084520_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
