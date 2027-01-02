/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262df0 */
#define XI_TYPED
#include "CBasePin_QueryDirection_10262df0.h"

uint32_t CBasePin_QueryDirection(struct o_100083d0_v160 *arg1, struct o_100013c0_t3 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    if (arg2 != 0)
    {
        goto L_10262e00;
    }
    return 0x80004003u;
L_10262e00:;
    t1 = arg1->f_10;
    arg2->f_0 = t1;
    *out_edx = t1;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_QueryDirection(a0, a1, a2) CBasePin_QueryDirection((struct o_100083d0_v160 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
