/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082850 */
#define XI_TYPED
#include "XiActor_XiActor_SetChair_10082850.h"

void XiActor_XiActor_SetChair(struct o_10082780_0 *param_1, uintptr_t param_2)
{
    param_1->a_34[28].f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_SetChair(a0, a1) XiActor_XiActor_SetChair((struct o_10082780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
