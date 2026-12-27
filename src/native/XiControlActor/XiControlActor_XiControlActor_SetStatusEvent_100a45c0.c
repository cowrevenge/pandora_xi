/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a45c0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_SetStatusEvent_100a45c0.h"

void XiControlActor_XiControlActor_SetStatusEvent(struct o_100a45c0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->a_34[80].f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_SetStatusEvent(a0, a1, a2) XiControlActor_XiControlActor_SetStatusEvent((struct o_100a45c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
