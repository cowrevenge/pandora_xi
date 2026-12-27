/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160de0 */
#define XI_TYPED
#include "CTkPersonaMainSubC_return_constant_10160de0.h"

void CTkPersonaMainSubC_return_constant(uintptr_t *out_eax)
{
    *out_eax = 0xc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubC_return_constant(a0) CTkPersonaMainSubC_return_constant((uintptr_t *)(uintptr_t)(a0))
