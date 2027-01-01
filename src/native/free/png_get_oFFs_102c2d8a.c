/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2d8a */
#define XI_TYPED
#include "png_get_oFFs_102c2d8a.h"

uint32_t png_get_oFFs(struct o_100013c0_t3 *arg4, struct o_100013c0_t3 *arg5, uint32_t arg1, struct o_102c2d8a_3 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_102c2dcf;
    }
    if (arg2 == 0)
    {
        edx = in_edx;
        goto L_102c2dcf;
    }
    if ((arg2->f_8 & 0x100u) == 0u)
    {
        edx = in_edx;
        goto L_102c2dcf;
    }
    if (arg3 == 0)
    {
        edx = in_edx;
        goto L_102c2dcf;
    }
    if (arg4 == 0)
    {
        edx = in_edx;
        goto L_102c2dcf;
    }
    if (arg5 == 0)
    {
        edx = (uintptr_t)arg5;
        goto L_102c2dcf;
    }
    t1 = arg2->f_64;
    arg3->f_0 = t1;
    t2 = arg2->f_68;
    arg4->f_0 = t2;
    t3 = arg2->f_6c;
    arg5->f_0 = t3;
    eax = 0x100u;
    edx = (uintptr_t)arg5;
L_102c2dd1:;
    *out_edx = edx;
    return eax;
L_102c2dcf:;
    eax = 0u;
    goto L_102c2dd1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_oFFs(a0, a1, a2, a3, a4, a5, a6) png_get_oFFs((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (struct o_102c2d8a_3 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6))
