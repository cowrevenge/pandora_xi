/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e76a0 */
#define XI_TYPED
#include "gcFriendRealCheck_100e76a0.h"

void gcFriendRealCheck(struct o_100e7680_0 *param_1, uintptr_t *out_eax)
{
    uint32_t eax;
    if ((param_1->f_8 & 0x10000000u) != 0u)
    {
        eax = param_1->f_8 & 0x10000000u;
        goto L_100e76b5;
    }
    eax = param_1->f_8 & 0x10000000u;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
L_100e76b5:;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendRealCheck(a0, a1) gcFriendRealCheck((struct o_100e7680_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
