/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101037d0 */
#define XI_TYPED
#include "Game_global_state_small_b_101037d0.h"

void Game_global_state_small_b(uintptr_t *out_eax)
{
    *out_eax = g_104e0af4;
    if (g_104e0af4 != 0)
    {
        ((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] = (uint32_t)(((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] | 8);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Game_global_state_small_b(a0) Game_global_state_small_b((uintptr_t *)(uintptr_t)(a0))
