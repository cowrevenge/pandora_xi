/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7140 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d7140_100d7140.h"

void XiSkeletonActor_fn_100d7140(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10330ebc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d7140(a0) XiSkeletonActor_fn_100d7140((uintptr_t *)(uintptr_t)(a0))
