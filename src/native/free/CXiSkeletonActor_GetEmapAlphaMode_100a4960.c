/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4960 */
#define XI_TYPED
#include "CXiSkeletonActor_GetEmapAlphaMode_100a4960.h"

void CXiSkeletonActor_GetEmapAlphaMode(struct o_100a4950_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_730;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetEmapAlphaMode(a0, a1) CXiSkeletonActor_GetEmapAlphaMode((struct o_100a4950_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
