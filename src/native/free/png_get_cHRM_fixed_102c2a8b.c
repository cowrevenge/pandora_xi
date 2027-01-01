/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2a8b */
#define XI_TYPED
#include "png_get_cHRM_fixed_102c2a8b.h"

uint32_t png_get_cHRM_fixed(struct o_100013c0_t3 *arg4, struct o_100013c0_t3 *arg5, struct o_100013c0_t3 *arg6, struct o_100013c0_t3 *arg7, struct o_100013c0_t3 *arg8, struct o_100013c0_t3 *arg9, struct o_100013c0_t3 *arg10, uint32_t arg1, struct o_102c2a8b_8 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (arg1 == 0u)
    {
        goto L_102c2b26;
    }
    if (arg2 == 0)
    {
        goto L_102c2b26;
    }
    if ((arg2->f_8 & 4u) == 0u)
    {
        goto L_102c2b26;
    }
    if (arg3 == 0)
    {
        edx = in_edx;
    }
    else
    {
        t1 = arg2->f_100;
        arg3->f_0 = t1;
        edx = t1;
    }
    if (arg4 != 0)
    {
        t2 = arg2->f_104;
        arg4->f_0 = t2;
        edx = t2;
    }
    if (arg5 != 0)
    {
        t3 = arg2->f_108;
        arg5->f_0 = t3;
        edx = t3;
    }
    if (arg6 != 0)
    {
        t4 = arg2->f_10c;
        arg6->f_0 = t4;
        edx = t4;
    }
    if (arg7 != 0)
    {
        t5 = arg2->f_110;
        arg7->f_0 = t5;
        edx = t5;
    }
    if (arg8 != 0)
    {
        t6 = arg2->f_114;
        arg8->f_0 = t6;
        edx = t6;
    }
    if (arg9 != 0)
    {
        t7 = arg2->f_118;
        arg9->f_0 = t7;
        edx = t7;
    }
    if (arg10 != 0)
    {
        t8 = arg2->f_11c;
        arg10->f_0 = t8;
    }
    *out_edx = edx;
    return 4u;
L_102c2b26:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_cHRM_fixed(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) png_get_cHRM_fixed((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (struct o_100013c0_t3 *)(uintptr_t)(a6), (a7), (struct o_102c2a8b_8 *)(uintptr_t)(a8), (struct o_100013c0_t3 *)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a11))
