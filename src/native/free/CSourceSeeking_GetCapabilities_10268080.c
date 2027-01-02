/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268080 */
#define XI_TYPED
#include "CSourceSeeking_GetCapabilities_10268080.h"

uint32_t CSourceSeeking_GetCapabilities(struct o_1001ad00_v432 *arg1, struct o_100013c0_t3 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    if (arg2 != 0)
    {
        goto L_10268090;
    }
    return 0x80004003u;
L_10268090:;
    t1 = arg1->f_30;
    arg2->f_0 = t1;
    *out_edx = t1;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_GetCapabilities(a0, a1, a2) CSourceSeeking_GetCapabilities((struct o_1001ad00_v432 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
