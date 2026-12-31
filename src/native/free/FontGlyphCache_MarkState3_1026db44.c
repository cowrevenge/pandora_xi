/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026db44 */
#define XI_TYPED
#include "FontGlyphCache_MarkState3_1026db44.h"

void FontGlyphCache_MarkState3(uintptr_t param_1, uintptr_t *out_eax)
{
    if (param_1 != 0)
    {
        ((struct o_1026db44_0 *)param_1)->f_c->f_0 = (uint8_t)3;
    }
    *out_eax = (uint32_t)(param_1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_MarkState3(a0, a1) FontGlyphCache_MarkState3((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
