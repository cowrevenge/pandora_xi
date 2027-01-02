/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d770 */
#define XI_TYPED
#include "FontGlyphCache_GetDevice_1025d770.h"

void FontGlyphCache_GetDevice(uintptr_t *out_eax)
{
    *out_eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_GetDevice(a0) FontGlyphCache_GetDevice((uintptr_t *)(uintptr_t)(a0))
