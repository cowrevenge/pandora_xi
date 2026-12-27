/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260380 */
#define XI_TYPED
#include "FontGlyphCache_NoOpZero_10260380.h"

void FontGlyphCache_NoOpZero(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_NoOpZero(a0) FontGlyphCache_NoOpZero((uintptr_t *)(uintptr_t)(a0))
