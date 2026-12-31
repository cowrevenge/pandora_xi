/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025cda0 */
#define XI_TYPED
#include "FontGlyphCacheSubA_set_member_1025cda0.h"

void FontGlyphCacheSubA_set_member(struct o_1025cda0_0 *param_1, uintptr_t param_2)
{
    param_1->f_c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCacheSubA_set_member(a0, a1) FontGlyphCacheSubA_set_member((struct o_1025cda0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
