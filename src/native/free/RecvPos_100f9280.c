/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9280 */
#define XI_TYPED
#include "RecvPos_100f9280.h"

uint32_t RecvPos(struct o_10056160_v51 *arg1, struct o_10056160_v51 *arg2, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    if (arg1 != 0)
    {
        goto L_100f9293;
    }
    return -(arg2 != 0);
L_100f9293:;
    if (arg2 != 0)
    {
        goto L_100f92a2;
    }
    *out_edx = (uintptr_t)arg2;
    return 1u;
L_100f92a2:;
    if (arg2->f_0 != arg1->f_0)
    {
        eax = arg1->f_0;
        cf = arg2->f_0 < arg1->f_0;
        goto L_100f92b8;
    }
    if (arg2->f_4 != arg1->f_4)
    {
        eax = arg1->f_4;
        cf = arg2->f_4 < arg1->f_4;
        goto L_100f92b8;
    }
    *out_edx = (uintptr_t)arg2;
    return 0u;
L_100f92b8:;
    *out_edx = (uintptr_t)arg2;
    return ((-cf) & 2u) - 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvPos(a0, a1, a2) RecvPos((struct o_10056160_v51 *)(uintptr_t)(a0), (struct o_10056160_v51 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
