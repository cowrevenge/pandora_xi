/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2dd5 */
#define XI_TYPED
#include "png_get_pCAL_102c2dd5.h"

uint32_t png_get_pCAL(struct o_100013c0_t3 *arg4, struct o_100013c0_t3 *arg5, struct o_100013c0_t3 *arg6, struct o_100013c0_t3 *arg7, struct o_100013c0_t3 *arg8, struct o_100013c0_t3 *arg9, uint32_t arg1, struct o_102c2dd5_7 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg2 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if ((arg2->f_9 & 4u) == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg3 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg4 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg5 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg6 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg7 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg8 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg9 == 0)
    {
        edx = (uintptr_t)arg9;
        goto L_102c2e68;
    }
    t1 = arg2->f_a0;
    arg3->f_0 = t1;
    t2 = arg2->f_a4;
    arg4->f_0 = t2;
    t3 = arg2->f_a8;
    arg5->f_0 = t3;
    t4 = arg2->f_b4;
    arg6->f_0 = t4;
    t5 = arg2->f_b5;
    arg7->f_0 = t5;
    t6 = arg2->f_ac;
    arg8->f_0 = t6;
    t7 = arg2->f_b0;
    arg9->f_0 = t7;
    eax = 0x400u;
    edx = (uintptr_t)arg9;
L_102c2e6a:;
    *out_edx = edx;
    return eax;
L_102c2e68:;
    eax = 0u;
    goto L_102c2e6a;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_pCAL(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) png_get_pCAL((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (a6), (struct o_102c2dd5_7 *)(uintptr_t)(a7), (struct o_100013c0_t3 *)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a10))
