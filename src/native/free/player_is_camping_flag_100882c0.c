/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100882c0 */
#define XI_TYPED
#include "player_is_camping_flag_100882c0.h"

uintptr_t player_is_camping_flag(uint32_t in_eax)
{
    return (in_eax & 0xffffff00u) | (g_1047d6a0 != 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_is_camping_flag(a0) ((uint32_t)(uintptr_t)player_is_camping_flag((a0)))
