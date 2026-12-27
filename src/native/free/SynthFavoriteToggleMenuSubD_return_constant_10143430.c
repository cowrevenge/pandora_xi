/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143430 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubD_return_constant_10143430.h"

void SynthFavoriteToggleMenuSubD_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10371490);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubD_return_constant(a0) SynthFavoriteToggleMenuSubD_return_constant((uintptr_t *)(uintptr_t)(a0))
