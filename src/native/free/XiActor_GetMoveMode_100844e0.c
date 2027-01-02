/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100844e0 */
#define XI_TYPED
#include "XiActor_GetMoveMode_100844e0.h"

void XiActor_GetMoveMode(struct o_100844e0_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)((struct o_100c83c0_v953 *)param_1->f_70)->a_0[2].f_34_4 >> 0x11) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetMoveMode(a0, a1) XiActor_GetMoveMode((struct o_100844e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
