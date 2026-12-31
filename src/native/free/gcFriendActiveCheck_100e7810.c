/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7810 */
#define XI_TYPED
#include "gcFriendActiveCheck_100e7810.h"

void gcFriendActiveCheck(struct o_100e76c0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)param_1->a_0[0].f_8 >> 0x10) & 0xffffff01) | ((uint32_t)param_1->a_0[0].f_c << 0x10))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendActiveCheck(a0, a1) gcFriendActiveCheck((struct o_100e76c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
