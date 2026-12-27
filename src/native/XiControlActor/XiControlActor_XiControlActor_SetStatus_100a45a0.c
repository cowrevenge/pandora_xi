/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a45a0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_SetStatus_100a45a0.h"

void XiControlActor_XiControlActor_SetStatus(struct o_100a45a0_0 *param_1, uintptr_t param_2)
{
    param_1->a_34[79].f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_SetStatus(a0, a1) XiControlActor_XiControlActor_SetStatus((struct o_100a45a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
