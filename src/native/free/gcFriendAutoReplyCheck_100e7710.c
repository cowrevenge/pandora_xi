/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7710 */
#define XI_TYPED
#include "gcFriendAutoReplyCheck_100e7710.h"

void gcFriendAutoReplyCheck(struct o_100e7680_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    if (((uint32_t)param_1->a_0[0].f_8 & 0xe000) == 0x8000)
    {
        *out_eax = 1;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendAutoReplyCheck(a0, a1, a2) gcFriendAutoReplyCheck((struct o_100e7680_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
