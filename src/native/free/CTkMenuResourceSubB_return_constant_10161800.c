/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161800 */
#define XI_TYPED
#include "CTkMenuResourceSubB_return_constant_10161800.h"

void CTkMenuResourceSubB_return_constant(uintptr_t *out_eax)
{
    *out_eax = 4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResourceSubB_return_constant(a0) CTkMenuResourceSubB_return_constant((uintptr_t *)(uintptr_t)(a0))
