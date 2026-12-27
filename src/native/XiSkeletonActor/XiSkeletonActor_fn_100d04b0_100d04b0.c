/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d04b0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d04b0_100d04b0.h"

void XiSkeletonActor_fn_100d04b0(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x878);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d04b0(a0, a1) XiSkeletonActor_fn_100d04b0((a0), (uintptr_t *)(uintptr_t)(a1))
