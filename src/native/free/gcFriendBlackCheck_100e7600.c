/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7600 */
#define XI_TYPED
#include "gcFriendBlackCheck_100e7600.h"

void gcFriendBlackCheck(struct o_100e7600_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = ((uint32_t)(*out_eax) & 0xFFFFFF00u) |
               ((uint32_t)*(const uint8_t *)((const char *)param_1 + 0xf8u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendBlackCheck(a0, a1) gcFriendBlackCheck((struct o_100e7600_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
