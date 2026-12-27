/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2ad0 */
#define XI_TYPED
#include "language_return_constant_indirect_101d2ad0.h"

void language_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define language_return_constant_indirect(a0) language_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
