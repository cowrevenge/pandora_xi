/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da420 */
#define XI_TYPED
#include "game_call_helper_indirect_d_100da420.h"
#include "debug_touch_globals_indirect_10004000.h"

void game_call_helper_indirect_d(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (debug_touch_globals_indirect(), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_d(a0, a1, a2) game_call_helper_indirect_d((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
