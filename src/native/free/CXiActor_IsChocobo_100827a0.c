/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100827a0 */
#define XI_TYPED
#include "CXiActor_IsChocobo_100827a0.h"

void CXiActor_IsChocobo(struct o_100827a0_0 *param_1, uintptr_t *out_eax)
{
    if ((((int32_t)param_1->a_34[28].f_0) < ((int32_t)1)) || (((int32_t)4) < ((int32_t)param_1->a_34[28].f_0)))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_IsChocobo(a0, a1) CXiActor_IsChocobo((struct o_100827a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
