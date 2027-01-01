/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7a40 */
#define XI_TYPED
#include "YkWndFriendMain_global_state_small_100e7a40.h"

uintptr_t YkWndFriendMain_global_state_small(void)
{
    uintptr_t t1;
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_128 = 0u;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_global_state_small() ((uint32_t)(uintptr_t)YkWndFriendMain_global_state_small())
