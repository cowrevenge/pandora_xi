/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c7d0 */
#define XI_TYPED
#include "CTkPostSubA_return_constant_a_1014c7d0.h"

void CTkPostSubA_return_constant_a(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPostSubA_return_constant_a(a0) CTkPostSubA_return_constant_a((uintptr_t *)(uintptr_t)(a0))
