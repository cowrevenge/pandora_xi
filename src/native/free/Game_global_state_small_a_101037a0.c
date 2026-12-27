/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101037a0 */
#define XI_TYPED
#include "Game_global_state_small_a_101037a0.h"

void Game_global_state_small_a(void)
{
    if (g_104e0af4 != 0)
    {
        ((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] = (uint32_t)(((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] & 0xfffffff7);
        ((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] = (uint32_t)(((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] & 0xfffffffb);
    }
    return;
}
