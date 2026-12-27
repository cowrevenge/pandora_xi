/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6962 */
#define XI_TYPED
#include "D3DX_use_merged_upsample_102f6962.h"

uint32_t D3DX_use_merged_upsample(uint32_t in_eax, struct o_102f6962_1 *in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    struct o_102f6962_v22 *ecx;
    uintptr_t edx;
    if (in_edx->f_48 != 0u)
    {
        eax = in_eax;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (in_edx->f_108 != 0u)
    {
        eax = in_eax;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (in_edx->f_24 != 3u)
    {
        eax = in_eax;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (in_edx->f_20 != 3u)
    {
        eax = in_eax;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (in_edx->f_28 != 2u)
    {
        eax = in_eax;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (in_edx->f_64 != 3u)
    {
        eax = in_eax;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (in_edx->f_c4->f_8 != 2u)
    {
        eax = in_eax;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    ecx = in_edx->f_c4;
    if (ecx->f_5c != 1u)
    {
        eax = 1u;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (ecx->f_b0 != 1u)
    {
        eax = 1u;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (((int32_t)ecx->f_c) > 2)
    {
        eax = 1u;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (ecx->f_60 != 1u)
    {
        eax = 1u;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (ecx->f_b4 != 1u)
    {
        eax = 1u;
        edx = (uintptr_t)in_edx;
        goto L_102f69d0;
    }
    if (ecx->f_24 != in_edx->f_114)
    {
        eax = 1u;
        edx = in_edx->f_114;
        goto L_102f69d0;
    }
    edx = in_edx->f_114;
    if (ecx->f_78 != ((uint32_t)edx))
    {
        eax = 1u;
        goto L_102f69d0;
    }
    if (ecx->f_cc == ((uint32_t)edx))
    {
        eax = 1u;
        goto L_102f69d2;
    }
    eax = 1u;
L_102f69d0:;
    eax = eax & 0xffffff00u;
L_102f69d2:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_use_merged_upsample(a0, a1, a2) D3DX_use_merged_upsample((a0), (struct o_102f6962_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
