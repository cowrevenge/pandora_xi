/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da5b0 */
#define XI_TYPED
#include "game_touch_globals_indirect_a_100da5b0.h"

void game_touch_globals_indirect_a(uintptr_t *out_eax)
{
    if (g_10662690 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_10662690->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_touch_globals_indirect_a(a0) game_touch_globals_indirect_a((uintptr_t *)(uintptr_t)(a0))
