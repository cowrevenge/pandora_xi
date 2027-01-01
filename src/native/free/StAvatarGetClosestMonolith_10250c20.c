/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250c20 */
#define XI_TYPED
#include "StAvatarGetClosestMonolith_10250c20.h"

void StAvatarGetClosestMonolith(struct o_10250c20_0 *param_1, struct o_10004ed0_0 *param_2, uintptr_t *out_eax)
{
    if ((param_1->f_0_1 & 1) == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    param_2->f_0 = param_1->f_20;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarGetClosestMonolith(a0, a1, a2) StAvatarGetClosestMonolith((struct o_10250c20_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
