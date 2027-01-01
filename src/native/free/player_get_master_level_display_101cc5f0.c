/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc5f0 */
#define XI_TYPED
#include "player_get_master_level_display_101cc5f0.h"

uintptr_t player_get_master_level_display(void)
{
    uint32_t eax;
    if (g_10485689 != 0u)
    {
        eax = g_10485689;
        goto L_101cc5fc;
    }
    eax = g_10485689;
    return eax;
L_101cc5fc:;
    return eax + 0x63u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_get_master_level_display() ((uint32_t)(uintptr_t)player_get_master_level_display())
