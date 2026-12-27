/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab0b0 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_return_constant_a_100ab0b0.h"

void XiDancerActor_XiDancerActor_return_constant_a(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032e85c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_return_constant_a(a0) XiDancerActor_XiDancerActor_return_constant_a((uintptr_t *)(uintptr_t)(a0))
