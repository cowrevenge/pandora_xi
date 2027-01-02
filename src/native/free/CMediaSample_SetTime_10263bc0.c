/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263bc0 */
#define XI_TYPED
#include "CMediaSample_SetTime_10263bc0.h"

uint32_t CMediaSample_SetTime(struct o_10263bc0_0 *arg1, struct o_100033c0_v18 *arg2, struct o_100033c0_v18 *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg2 != 0)
    {
        goto L_10263bdd;
    }
    t1 = arg1->f_4 & 0xfffffeefu;
    arg1->f_4 = t1;
    return 0u;
L_10263bdd:;
    if (arg3 != 0)
    {
        goto L_10263c01;
    }
    arg1->f_20 = arg2->f_0;
    t2 = arg2->f_4;
    t3 = arg1->f_4;
    arg1->f_24 = t2;
    t4 = ((t3 & 0xffff00ffu) | (((t3 >> 8u) & 0xfeu) << 8u)) | 0x10u;
    arg1->f_4 = t4;
    *out_edx = t4;
    return 0u;
L_10263c01:;
    arg1->f_20 = arg2->f_0;
    t5 = arg2->f_4;
    arg1->f_24 = t5;
    arg1->f_28 = arg3->f_0;
    t6 = arg3->f_4;
    t7 = arg1->f_4;
    arg1->f_2c = t6;
    arg1->f_4 = (uint32_t)(t7 | 0x110u);
    *out_edx = t6;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_SetTime(a0, a1, a2, a3) CMediaSample_SetTime((struct o_10263bc0_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (struct o_100033c0_v18 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
