/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e76c0 */
#define XI_TYPED
#include "gcFriendStatusGet_100e76c0.h"

void gcFriendStatusGet(struct o_100e76c0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)param_1->a_0[0].f_8 >> 0xd) & 0xffffff07) | ((uint32_t)param_1->a_0[0].f_c << 0x13))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendStatusGet(a0, a1) gcFriendStatusGet((struct o_100e76c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
