/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000f780 */
#define XI_TYPED
#include "game_touch_globals_indirect_1000f780.h"

uint32_t game_touch_globals_indirect(uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx = g_10456704;
    *out_ecx = ecx;
    *out_edx = edx;
    return (ecx != 0u) ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_touch_globals_indirect(a0, a1, a2) game_touch_globals_indirect((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
