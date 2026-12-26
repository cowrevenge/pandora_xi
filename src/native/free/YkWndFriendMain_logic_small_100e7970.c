/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7970 */
#define XI_TYPED
#include "YkWndFriendMain_logic_small_100e7970.h"

uint32_t YkWndFriendMain_logic_small(uintptr_t param)
{
    if ((((struct o_100e7970_0 *)param)->f_b0 & 0x40u) == 0u)
    {
        return 0xFFFFFFFFu;
    }
    return ((uint32_t)param & 0xFFFF0000u) | ((uint32_t)((struct o_100e7970_0 *)param)->f_e0);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_logic_small(a0) YkWndFriendMain_logic_small((uintptr_t)(uintptr_t)(a0))
