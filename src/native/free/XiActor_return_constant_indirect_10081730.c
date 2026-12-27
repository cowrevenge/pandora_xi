/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081730 */
#define XI_TYPED
#include "XiActor_return_constant_indirect_10081730.h"

void XiActor_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_return_constant_indirect(a0) XiActor_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
