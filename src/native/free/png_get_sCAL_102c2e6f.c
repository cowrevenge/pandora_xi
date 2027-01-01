/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2e6f */
#define XI_TYPED
#include "png_get_sCAL_102c2e6f.h"

uint32_t png_get_sCAL(double *arg4, double *arg5, uint32_t arg1, struct o_102c2e6f_3 *arg2, struct o_100013c0_t3 *arg3, uintptr_t *out_edx)
{
    double d2;
    double d3;
    uint32_t t1;
    if (arg1 == 0u)
    {
        goto L_102c2eaf;
    }
    if (arg2 == 0)
    {
        goto L_102c2eaf;
    }
    if ((arg2->f_8 & 0x4000u) == 0u)
    {
        goto L_102c2eaf;
    }
    t1 = arg2->f_dc;
    arg3->f_0 = t1;
    d2 = arg2->f_e0;
    *arg4 = (double)d2;
    d3 = arg2->f_e8;
    *arg5 = (double)d3;
    *out_edx = (uintptr_t)arg4;
    return 0x4000u;
L_102c2eaf:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_sCAL(a0, a1, a2, a3, a4, a5) png_get_sCAL((double *)(uintptr_t)(a0), (double *)(uintptr_t)(a1), (a2), (struct o_102c2e6f_3 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
