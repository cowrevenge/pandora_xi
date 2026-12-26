/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ecd0 */
#define XI_TYPED
#include "game_get_global_indirect_h_1026ecd0.h"

void game_get_global_indirect_h(uintptr_t *out_eax)
{
    *out_eax = g_1099aecc;
    *out_eax = g_1099aecc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_global_indirect_h(a0) game_get_global_indirect_h((uintptr_t *)(uintptr_t)(a0))
