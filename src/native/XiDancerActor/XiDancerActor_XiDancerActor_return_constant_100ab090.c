/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab090 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_return_constant_100ab090.h"

void XiDancerActor_XiDancerActor_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032e85c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_return_constant(a0) XiDancerActor_XiDancerActor_return_constant((uintptr_t *)(uintptr_t)(a0))
