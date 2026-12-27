/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e230 */
#define XI_TYPED
#include "FontGlyphCache_AddToCounter_1025e230.h"

void FontGlyphCache_AddToCounter(uintptr_t param_1)
{
    g_1067a298 = (uint32_t)(g_1067a298 + ((uint32_t)param_1 * 2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_AddToCounter(a0) FontGlyphCache_AddToCounter((uintptr_t)(uintptr_t)(a0))
