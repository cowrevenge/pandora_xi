/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6880 */
#define XI_TYPED
#include "gcFriendUpdateCycleSet_100e6880.h"

void gcFriendUpdateCycleSet(uintptr_t param_1)
{
    ((struct o_100e19a0_v0 *)g_104df770)->f_138 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendUpdateCycleSet(a0) gcFriendUpdateCycleSet((uintptr_t)(uintptr_t)(a0))
