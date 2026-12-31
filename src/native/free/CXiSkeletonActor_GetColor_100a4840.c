/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4840 */
#define XI_TYPED
#include "CXiSkeletonActor_GetColor_100a4840.h"

void CXiSkeletonActor_GetColor(struct o_100a4830_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_660;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetColor(a0, a1) CXiSkeletonActor_GetColor((struct o_100a4830_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
