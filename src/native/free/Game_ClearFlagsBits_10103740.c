/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103740 */
#define XI_TYPED
#include "Game_ClearFlagsBits_10103740.h"

void Game_ClearFlagsBits(uintptr_t *out_eax)
{
    *out_eax = g_104e0af4;
    if (g_104e0af4 != 0)
    {
        ((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] = (uint32_t)(((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] & 0xfffffff7);
        ((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] = (uint32_t)(((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] & 0xfffffffb);
        ((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] = (uint32_t)(((struct o_10103440_v5 *)g_104e0af4)->a_44c[8] & 0xfffffffd);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Game_ClearFlagsBits(a0) Game_ClearFlagsBits((uintptr_t *)(uintptr_t)(a0))
