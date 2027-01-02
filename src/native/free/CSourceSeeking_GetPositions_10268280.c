/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268280 */
#define XI_TYPED
#include "CSourceSeeking_GetPositions_10268280.h"

uint32_t CSourceSeeking_GetPositions(struct o_10268280_0 *arg1, struct o_100033c0_v18 *arg2, struct o_100033c0_v18 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 == 0)
    {
        edx = in_edx;
    }
    else
    {
        t1 = arg1->f_18;
        arg2->f_0 = t1;
        t2 = arg1->f_1c;
        arg2->f_4 = t2;
        edx = t2;
    }
    if (arg3 != 0)
    {
        t3 = arg1->f_20;
        arg3->f_0 = t3;
        t4 = arg1->f_24;
        arg3->f_4 = t4;
        edx = t3;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_GetPositions(a0, a1, a2, a3, a4) CSourceSeeking_GetPositions((struct o_10268280_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (struct o_100033c0_v18 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
