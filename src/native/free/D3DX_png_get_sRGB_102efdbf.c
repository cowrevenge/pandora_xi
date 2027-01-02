/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efdbf */
#define XI_TYPED
#include "D3DX_png_get_sRGB_102efdbf.h"

uint32_t D3DX_png_get_sRGB(uintptr_t arg1, struct o_102efdbf_1 *arg2, struct o_100013c0_t3 *arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t edx;
    uint32_t t1;
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_102efde7;
    }
    if (arg2 == 0)
    {
        edx = in_edx;
        goto L_102efde7;
    }
    if ((arg2->f_8 & 0x800u) == 0u)
    {
        edx = in_edx;
        goto L_102efde7;
    }
    if (arg3 == 0)
    {
        edx = (uintptr_t)arg3;
        goto L_102efde7;
    }
    t1 = arg2->f_2c;
    arg3->f_0 = t1;
    *out_edx = (uintptr_t)arg3;
    return 0x800u;
L_102efde7:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_get_sRGB(a0, a1, a2, a3, a4) D3DX_png_get_sRGB((uintptr_t)(uintptr_t)(a0), (struct o_102efdbf_1 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
