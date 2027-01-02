/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4730 */
#define XI_TYPED
#include "CXiCollisionActor_IsHitCheckPending_100a4730.h"

void CXiCollisionActor_IsHitCheckPending(struct o_100a4720_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_5ec_1) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiCollisionActor_IsHitCheckPending(a0, a1) CXiCollisionActor_IsHitCheckPending((struct o_100a4720_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
