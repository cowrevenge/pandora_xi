/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082200 */
#define XI_TYPED
#include "CXiActor_GetModel_10082200.h"

void CXiActor_GetModel(struct o_10082200_0 *param_1, uintptr_t *param_2)
{
    *param_2 = param_1->a_34[32].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_GetModel(a0, a1) CXiActor_GetModel((struct o_10082200_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
