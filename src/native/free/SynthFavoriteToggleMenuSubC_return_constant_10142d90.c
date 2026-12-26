/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142d90 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_return_constant_10142d90.h"

void SynthFavoriteToggleMenuSubC_return_constant(struct o_10371484 **out_eax)
{
    *out_eax = &g_10371484;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubC_return_constant(a0) SynthFavoriteToggleMenuSubC_return_constant((struct o_10371484 **)(uintptr_t)(a0))
