/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7680 */
#define XI_TYPED
#include "gcFriendOrderGet_100e7680.h"

void gcFriendOrderGet(struct o_100e7680_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->a_0[0].f_8 >> 0x14) & 0xff)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendOrderGet(a0, a1) gcFriendOrderGet((struct o_100e7680_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
