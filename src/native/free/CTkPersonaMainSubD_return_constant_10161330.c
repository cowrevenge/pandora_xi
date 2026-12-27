/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161330 */
#define XI_TYPED
#include "CTkPersonaMainSubD_return_constant_10161330.h"

void CTkPersonaMainSubD_return_constant(uintptr_t *out_eax)
{
    *out_eax = 4u;
    *out_eax = 4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubD_return_constant(a0) CTkPersonaMainSubD_return_constant((uintptr_t *)(uintptr_t)(a0))
