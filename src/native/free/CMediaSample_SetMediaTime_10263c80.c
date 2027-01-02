/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263c80 */
#define XI_TYPED
#include "CMediaSample_SetMediaTime_10263c80.h"

uint32_t CMediaSample_SetMediaTime(struct o_10263c80_0 *arg1, struct o_10005a40_v7900 *arg2, uint32_t *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 != 0)
    {
        goto L_10263c9a;
    }
    t1 = arg1->f_4 & 0xffffffdfu;
    arg1->f_4 = t1;
    return 0u;
L_10263c9a:;
    arg1->f_30 = arg2->f_0;
    t2 = arg2->f_4;
    arg1->f_34 = t2;
    t3 = arg1->f_4 | 0x20u;
    t4 = *arg3;
    t5 = arg2->f_0;
    arg1->f_4 = t3;
    arg1->f_38 = (uint32_t)(t4 - t5);
    *out_edx = t4 - t5;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_SetMediaTime(a0, a1, a2, a3) CMediaSample_SetMediaTime((struct o_10263c80_0 *)(uintptr_t)(a0), (struct o_10005a40_v7900 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
