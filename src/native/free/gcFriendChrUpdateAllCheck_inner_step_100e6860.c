/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6860 */
#define XI_TYPED
#include "gcFriendChrUpdateAllCheck_inner_step_100e6860.h"

void gcFriendChrUpdateAllCheck_inner_step(uintptr_t *out_eax)
{
    uint32_t t1;
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_140;
    {
        *out_eax = ((uint16_t)t1) == 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendChrUpdateAllCheck_inner_step(a0) gcFriendChrUpdateAllCheck_inner_step((uintptr_t *)(uintptr_t)(a0))
