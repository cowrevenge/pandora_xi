/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085010 */
#define XI_TYPED
#include "XiActor_SetModel_10085010.h"

void XiActor_SetModel(struct o_10085010_0 *param_1, uintptr_t param_2)
{
    param_1->f_b4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetModel(a0, a1) XiActor_SetModel((struct o_10085010_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
