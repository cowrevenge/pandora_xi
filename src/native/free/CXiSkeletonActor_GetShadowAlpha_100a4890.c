/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4890 */
#define XI_TYPED
#include "CXiSkeletonActor_GetShadowAlpha_100a4890.h"

void CXiSkeletonActor_GetShadowAlpha(struct o_100a4880_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_66c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetShadowAlpha(a0, a1) CXiSkeletonActor_GetShadowAlpha((struct o_100a4880_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
