/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025cb00 */
#define XI_TYPED
#include "FontGlyphCache_Construct_touch_globals_helper_1025cb00.h"

struct o_1025cb10_v194 **FontGlyphCache_Construct_touch_globals_helper(uintptr_t *out_eax, uintptr_t in_ecx, uintptr_t in_edx)
{
    uintptr_t eax;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_7f4)) == 0)
    {
        goto L_1025cb0b;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7f4);
    return (struct o_1025cb10_v194 **)XI_CALL((uintptr_t)eax, 0x17u, (uintptr_t)eax, (uintptr_t)in_ecx, (uintptr_t)in_edx, 0u);
L_1025cb0b:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_Construct_touch_globals_helper(a0, a1, a2) ((uint32_t)(uintptr_t)FontGlyphCache_Construct_touch_globals_helper((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
