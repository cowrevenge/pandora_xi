/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc320 */
#define XI_TYPED
#include "player_set_last_target_index_100fc320.h"

void player_set_last_target_index(uint32_t arg1)
{
    uintptr_t eax;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        ((struct o_10014220_v6 *)eax)->f_40daa = (uint16_t)((uint16_t)arg1);
    }
    return;
}
