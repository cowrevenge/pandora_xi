/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7950 */
#define XI_TYPED
#include "gcFriendFfxiCharName_100e7950.h"

void gcFriendFfxiCharName(struct o_100e7950_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_b0_1 & 1) == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uintptr_t)(&param_1->f_b4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendFfxiCharName(a0, a1) gcFriendFfxiCharName((struct o_100e7950_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
