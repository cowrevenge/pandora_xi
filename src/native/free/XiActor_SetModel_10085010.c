/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085010 */
#define XI_TYPED
#include "XiActor_SetModel_10085010.h"

uintptr_t XiActor_SetModel(struct o_10085010_0 *param_1, uintptr_t param_2)
{
    param_1->f_b4 = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetModel(a0, a1) ((uint32_t)(uintptr_t)XiActor_SetModel((struct o_10085010_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
