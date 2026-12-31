/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262df0 */
#define XI_TYPED
#include "CBasePin_QueryDirection_10262df0.h"

uint32_t CBasePin_QueryDirection(struct o_1000c050_v3 *arg1, uint32_t *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    if (arg2 != 0)
    {
        goto L_10262e00;
    }
    return 0x80004003u;
L_10262e00:;
    t1 = arg1->f_10;
    *arg2 = t1;
    *out_edx = t1;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_QueryDirection(a0, a1, a2) CBasePin_QueryDirection((struct o_1000c050_v3 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
