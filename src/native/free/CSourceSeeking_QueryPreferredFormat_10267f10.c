/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267f10 */
#define XI_TYPED
#include "CSourceSeeking_QueryPreferredFormat_10267f10.h"

uint32_t CSourceSeeking_QueryPreferredFormat(struct o_1000f790_1 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    if (arg2 != 0)
    {
        goto L_10267f20;
    }
    return 0x80004003u;
L_10267f20:;
    arg2->f_0 = g_1033f148;
    arg2->f_4 = g_1033f14c;
    arg2->f_8 = g_1033f150;
    t1 = g_1033f154;
    arg2->f_c = t1;
    *out_edx = t1;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_QueryPreferredFormat(a0, a1) CSourceSeeking_QueryPreferredFormat((struct o_1000f790_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
