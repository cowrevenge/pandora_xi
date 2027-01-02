/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009e00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CAcc_fn_10009e00_10009e00.h"

void CAcc_fn_10009e00(struct o_10009e00_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x98, 0x130) + (param_1->f_158_1) * XI_BY(24, 48)));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAcc_fn_10009e00(a0, a1) CAcc_fn_10009e00((struct o_10009e00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
