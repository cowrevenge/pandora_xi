/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084b80 */
#define XI_TYPED
#include "XiActor_GetTurnSpeedHead_10084b80.h"

void XiActor_GetTurnSpeedHead(struct o_10084b60_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 100;
        return;
    }
    *out_eax = param_1->f_70->f_e0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetTurnSpeedHead(a0, a1) XiActor_GetTurnSpeedHead((struct o_10084b60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
