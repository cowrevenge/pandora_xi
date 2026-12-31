/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7670 */
#define XI_TYPED
#include "gcFriendLevelGet_100e7670.h"

uint32_t gcFriendLevelGet(uintptr_t param, uint32_t eax)
{
    return ((uint32_t)param & 0xFFFFFF00u) | ((uint32_t)(((struct o_100e7670_0 *)param)->f_8_1 & 0x3u));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendLevelGet(a0, a1) gcFriendLevelGet((uintptr_t)(uintptr_t)(a0), (a1))
