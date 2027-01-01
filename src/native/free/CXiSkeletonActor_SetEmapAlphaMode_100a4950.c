/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4950 */
#define XI_TYPED
#include "CXiSkeletonActor_SetEmapAlphaMode_100a4950.h"

void CXiSkeletonActor_SetEmapAlphaMode(struct o_100a4950_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_730 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetEmapAlphaMode(a0, a1, a2) CXiSkeletonActor_SetEmapAlphaMode((struct o_100a4950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
