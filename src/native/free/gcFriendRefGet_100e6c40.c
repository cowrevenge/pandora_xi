/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6c40 */
#define XI_TYPED
#include "gcFriendRefGet_100e6c40.h"

uintptr_t gcFriendRefGet(uintptr_t arg1)
{
    uintptr_t eax;
    if (((int16_t)arg1) < ((int16_t)((struct o_100e19a0_v0 *)g_104df770)->f_830))
    {
        eax = g_104df770;
        goto L_100e6c56;
    }
    return 0u;
L_100e6c56:;
    return (uintptr_t)(&((struct o_100e19a0_v0 *)eax)->a_a90[(int32_t)((uint32_t)((int16_t)((struct o_100e19a0_v0 *)eax)->a_832[(int32_t)((uint32_t)((int16_t)arg1))]))]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendRefGet(a0) ((uint32_t)(uintptr_t)gcFriendRefGet((uintptr_t)(uintptr_t)(a0)))
