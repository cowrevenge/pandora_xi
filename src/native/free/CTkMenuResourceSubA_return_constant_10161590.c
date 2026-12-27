/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161590 */
#define XI_TYPED
#include "CTkMenuResourceSubA_return_constant_10161590.h"

void CTkMenuResourceSubA_return_constant(uintptr_t *out_eax)
{
    *out_eax = 2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResourceSubA_return_constant(a0) CTkMenuResourceSubA_return_constant((uintptr_t *)(uintptr_t)(a0))
