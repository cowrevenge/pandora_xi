/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4930 */
#define XI_TYPED
#include "CXiSkeletonActor_SetEmapTexture_100a4930.h"

void CXiSkeletonActor_SetEmapTexture(struct o_100a4930_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_750 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetEmapTexture(a0, a1, a2) CXiSkeletonActor_SetEmapTexture((struct o_100a4930_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
