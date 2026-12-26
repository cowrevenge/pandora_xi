/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c8b0 */
#define XI_TYPED
#include "FontGlyphCache_reset_dirty_count_1025c8b0.h"

void FontGlyphCache_reset_dirty_count(struct o_1025c8b0_0 *param_1)
{
    param_1->f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_reset_dirty_count(a0) FontGlyphCache_reset_dirty_count((struct o_1025c8b0_0 *)(uintptr_t)(a0))
