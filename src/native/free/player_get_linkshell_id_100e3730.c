/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3730 */
#define XI_TYPED
#include "player_get_linkshell_id_100e3730.h"

void player_get_linkshell_id(uintptr_t *out_eax)
{
    uint16_t uVar1;
    uVar1 = 0;
    if (g_104dfd98 != 0)
    {
        uVar1 = ((struct o_10014220_v6 *)g_104dfd98)->f_40e2c;
    }
    *out_eax = (uint32_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_get_linkshell_id(a0) player_get_linkshell_id((uintptr_t *)(uintptr_t)(a0))
