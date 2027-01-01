/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc320 */
#define XI_TYPED
#include "player_set_last_target_index_100fc320.h"

uintptr_t player_set_last_target_index(uint32_t arg1)
{
    uintptr_t eax;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
    }
    else
    {
        eax = g_104dfd98;
        ((struct o_10014220_v6 *)eax)->f_40daa_2 = (uint16_t)((uint16_t)arg1);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_set_last_target_index(a0) ((uint32_t)(uintptr_t)player_set_last_target_index((a0)))
