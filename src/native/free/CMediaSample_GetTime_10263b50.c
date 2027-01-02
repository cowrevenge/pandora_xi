/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263b50 */
#define XI_TYPED
#include "CMediaSample_GetTime_10263b50.h"

uint32_t CMediaSample_GetTime(struct o_10263b50_0 *arg1, struct o_100033c0_v18 *arg2, struct o_100033c0_v18 *arg3, uintptr_t *out_edx)
{
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg1->f_4 >> 8u) & 1u)
    {
        goto L_10263b95;
    }
    ecx = arg1->f_4;
    if ((ecx & 0x10u) != 0u)
    {
        goto L_10263b69;
    }
    return 0x80040249u;
L_10263b69:;
    t1 = arg1->f_20;
    arg2->f_0 = t1;
    t2 = arg1->f_24;
    arg2->f_4 = t2;
    t3 = arg1->f_20 + 1u;
    t4 = arg1->f_24;
    t5 = arg1->f_20;
    arg3->f_0 = t3;
    t6 = t4 + ((t5 + 1u) < t5);
    arg3->f_4 = t6;
    *out_edx = t6;
    return 0x40270u;
L_10263b95:;
    t7 = arg1->f_20;
    arg2->f_0 = t7;
    t8 = arg1->f_24;
    arg2->f_4 = t8;
    t9 = arg1->f_28;
    arg3->f_0 = t9;
    t10 = arg1->f_2c;
    arg3->f_4 = t10;
    *out_edx = t9;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_GetTime(a0, a1, a2, a3) CMediaSample_GetTime((struct o_10263b50_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (struct o_100033c0_v18 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
