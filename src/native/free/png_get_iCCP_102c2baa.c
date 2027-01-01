/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2baa */
#define XI_TYPED
#include "png_get_iCCP_102c2baa.h"

uint32_t png_get_iCCP(struct o_100013c0_t3 *arg4, struct o_100013c0_t3 *arg5, struct o_100013c0_t3 *arg6, uint32_t arg1, struct o_102c2baa_4 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_102c2c03;
    }
    if (arg2 == 0)
    {
        edx = in_edx;
        goto L_102c2c03;
    }
    if ((arg2->f_8 & 0x1000u) == 0u)
    {
        edx = in_edx;
        goto L_102c2c03;
    }
    if (arg3 == 0)
    {
        edx = in_edx;
        goto L_102c2c03;
    }
    if (arg5 == 0)
    {
        edx = in_edx;
        goto L_102c2c03;
    }
    if (arg6 == 0)
    {
        edx = (uintptr_t)arg6;
        goto L_102c2c03;
    }
    t1 = arg2->f_c4;
    arg3->f_0 = t1;
    t2 = arg2->f_c8;
    arg5->f_0 = t2;
    t3 = arg2->f_cc;
    arg6->f_0 = t3;
    t4 = arg2->f_d0;
    arg4->f_0 = t4;
    eax = 0x1000u;
    edx = (uintptr_t)arg4;
L_102c2c05:;
    *out_edx = edx;
    return eax;
L_102c2c03:;
    eax = 0u;
    goto L_102c2c05;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_iCCP(a0, a1, a2, a3, a4, a5, a6, a7) png_get_iCCP((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (struct o_102c2baa_4 *)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7))
