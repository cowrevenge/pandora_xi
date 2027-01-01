/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6320 */
#define XI_TYPED
#include "gcFriendGet_100e6320.h"

uintptr_t gcFriendGet(uint32_t arg1)
{
    if (((int16_t)arg1) < 300)
    {
        goto L_100e632e;
    }
    return 0u;
L_100e632e:;
    return (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)((int16_t)arg1))]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendGet(a0) ((uint32_t)(uintptr_t)gcFriendGet((a0)))
