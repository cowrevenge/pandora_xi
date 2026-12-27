/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c51a0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100c51a0_100c51a0.h"

void XiSkeletonActor_fn_100c51a0(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100c51a0(a0) XiSkeletonActor_fn_100c51a0((uintptr_t *)(uintptr_t)(a0))
