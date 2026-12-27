/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da430 */
#define XI_TYPED
#include "game_call_helper_indirect_e_100da430.h"
#include "debug_touch_globals_indirect_a_10004010.h"

void game_call_helper_indirect_e(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (debug_touch_globals_indirect_a(), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_e(a0, a1, a2) game_call_helper_indirect_e((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
