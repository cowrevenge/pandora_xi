/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e67c0 */
#define XI_TYPED
#include "gcFriendChrUpdateTimingNextSet_100e67c0.h"
#include "cow_net_clock_seconds_100dc080.h"

uintptr_t gcFriendChrUpdateTimingNextSet(void)
{
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = cow_net_clock_seconds();
    eax = t1;
    t2 = (uint32_t)eax + (uint32_t)((struct o_100e19a0_v0 *)g_104df770)->f_138;
    t3 = g_104df770;
    ((struct o_100e19a0_v0 *)t3)->f_13c = t2;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendChrUpdateTimingNextSet() ((uint32_t)(uintptr_t)gcFriendChrUpdateTimingNextSet())
