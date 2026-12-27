/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161340 */
#define XI_TYPED
#include "CTkPersonaMainSubD_return_constant_a_10161340.h"

void CTkPersonaMainSubD_return_constant_a(uintptr_t *out_eax)
{
    *out_eax = 0x40;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubD_return_constant_a(a0) CTkPersonaMainSubD_return_constant_a((uintptr_t *)(uintptr_t)(a0))
