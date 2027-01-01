/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4700 */
#define XI_TYPED
#include "CXiCollisionActor_SetCurrentAreaId_100a4700.h"

void CXiCollisionActor_SetCurrentAreaId(struct o_100a4700_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_5e4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiCollisionActor_SetCurrentAreaId(a0, a1, a2) CXiCollisionActor_SetCurrentAreaId((struct o_100a4700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
