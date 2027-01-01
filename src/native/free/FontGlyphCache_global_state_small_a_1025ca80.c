/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ca80 */
#define XI_TYPED
#include "FontGlyphCache_global_state_small_a_1025ca80.h"
#include "fn_103134c6_103134c6.h"

void FontGlyphCache_global_state_small_a(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if ((g_109b2a6c.f_0_4 & 1) == 0)
    {
        g_109b2a6c.f_0_4 = (uint32_t)(g_109b2a6c.f_0_4 | 1);
    }
    (XI_AT(-8) fn_103134c6(270889712u, in_eax, (*out_edx), in_eax, (*out_ecx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_global_state_small_a(a0, a1, a2, a3) (XI_SP(a1) FontGlyphCache_global_state_small_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
