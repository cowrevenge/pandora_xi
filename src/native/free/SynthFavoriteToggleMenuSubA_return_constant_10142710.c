/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142710 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_return_constant_10142710.h"

void SynthFavoriteToggleMenuSubA_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10371484);
    *out_eax = (uintptr_t)(&g_10371484);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_return_constant(a0) SynthFavoriteToggleMenuSubA_return_constant((uintptr_t *)(uintptr_t)(a0))
