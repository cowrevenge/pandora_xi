/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a45d0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_GetStatusEvent_100a45d0.h"

void XiControlActor_XiControlActor_GetStatusEvent(struct o_100a45c0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_34[80].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_GetStatusEvent(a0, a1) XiControlActor_XiControlActor_GetStatusEvent((struct o_100a45c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
