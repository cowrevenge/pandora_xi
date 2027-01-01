/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc6d0 */
#define XI_TYPED
#include "call_return_constant_indirect_100dc6d0.h"

void call_return_constant_indirect(uintptr_t *out_eax)
{
    {
        *out_eax = (uintptr_t)(&g_104adde0);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_return_constant_indirect(a0) call_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
