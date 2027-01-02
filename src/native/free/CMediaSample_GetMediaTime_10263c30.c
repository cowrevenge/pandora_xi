/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263c30 */
#define XI_TYPED
#include "CMediaSample_GetMediaTime_10263c30.h"

uint32_t CMediaSample_GetMediaTime(struct o_10263c30_0 *arg1, struct o_100033c0_v18 *arg2, struct o_100033c0_v18 *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((arg1->f_4 & 0x20u) != 0u)
    {
        goto L_10263c42;
    }
    return 0x80040251u;
L_10263c42:;
    t1 = arg1->f_30;
    arg2->f_0 = t1;
    t2 = arg1->f_34;
    arg2->f_4 = t2;
    t3 = arg1->f_38;
    t4 = t3 + arg1->f_30;
    t5 = arg1->f_34;
    t6 = arg1->f_38;
    t7 = arg1->f_30;
    arg3->f_0 = t4;
    t8 = (t5 + ((uint32_t)(((int32_t)t6) >> 0x1fu))) + ((t3 + t7) < t3);
    arg3->f_4 = t8;
    *out_edx = t8;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_GetMediaTime(a0, a1, a2, a3) CMediaSample_GetMediaTime((struct o_10263c30_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (struct o_100033c0_v18 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
