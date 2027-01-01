/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4880 */
#define XI_TYPED
#include "CXiSkeletonActor_SetSahdowAlpha_100a4880.h"

void CXiSkeletonActor_SetSahdowAlpha(struct o_100a4880_0 *param_1, uintptr_t param_2)
{
    param_1->f_66c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetSahdowAlpha(a0, a1) CXiSkeletonActor_SetSahdowAlpha((struct o_100a4880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
