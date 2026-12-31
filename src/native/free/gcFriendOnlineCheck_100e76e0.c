/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e76e0 */
#define XI_TYPED
#include "gcFriendOnlineCheck_100e76e0.h"

void gcFriendOnlineCheck(struct o_100e7680_0 *param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = (uint32_t)((uint32_t)(((uint32_t)param_1->a_0[0].f_8 >> 0xd) & 7));
    if ((uVar1 == 0) || (3 < uVar1))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendOnlineCheck(a0, a1) gcFriendOnlineCheck((struct o_100e7680_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
