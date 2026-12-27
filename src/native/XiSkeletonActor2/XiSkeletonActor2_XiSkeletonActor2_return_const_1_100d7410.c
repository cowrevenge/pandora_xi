/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7410 */
#define XI_TYPED
#include "XiSkeletonActor2_XiSkeletonActor2_return_const_1_100d7410.h"

void XiSkeletonActor2_XiSkeletonActor2_return_const_1(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor2_XiSkeletonActor2_return_const_1(a0) XiSkeletonActor2_XiSkeletonActor2_return_const_1((uintptr_t *)(uintptr_t)(a0))
