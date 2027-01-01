/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2f5b */
#define XI_TYPED
#include "png_get_text_102c2f5b.h"

uint32_t png_get_text(struct o_100013c0_t3 *arg4, uint32_t arg1, struct o_102c2f5b_2 *arg2, struct o_100013c0_t3 *arg3, uintptr_t *out_edx)
{
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0u)
    {
        goto L_102c2f90;
    }
    if (arg2 == 0)
    {
        goto L_102c2f90;
    }
    if (((int32_t)arg2->f_30) <= 0)
    {
        goto L_102c2f90;
    }
    if (arg3 != 0)
    {
        t1 = arg2->f_38;
        arg3->f_0 = t1;
    }
    if (arg4 == 0)
    {
        edx = 0u;
    }
    else
    {
        t2 = arg2->f_30;
        arg4->f_0 = t2;
        edx = t2;
    }
    *out_edx = edx;
    return arg2->f_30;
L_102c2f90:;
    if (arg4 != 0)
    {
        arg4->f_0 = 0u;
    }
    *out_edx = 0u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_text(a0, a1, a2, a3, a4) png_get_text((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (struct o_102c2f5b_2 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
