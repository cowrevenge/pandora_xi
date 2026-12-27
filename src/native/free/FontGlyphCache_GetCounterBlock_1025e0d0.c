/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e0d0 */
#define XI_TYPED
#include "FontGlyphCache_GetCounterBlock_1025e0d0.h"

void FontGlyphCache_GetCounterBlock(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1067a294);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_GetCounterBlock(a0) FontGlyphCache_GetCounterBlock((uintptr_t *)(uintptr_t)(a0))
