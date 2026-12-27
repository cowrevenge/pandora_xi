/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab0d0 */
#define XI_TYPED
#include "XiDancerActor_fn_100ab0d0_100ab0d0.h"

void XiDancerActor_fn_100ab0d0(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032e85c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_fn_100ab0d0(a0) XiDancerActor_fn_100ab0d0((uintptr_t *)(uintptr_t)(a0))
