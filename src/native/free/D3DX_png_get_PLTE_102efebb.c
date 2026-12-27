/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efebb */
#define XI_TYPED
#include "D3DX_png_get_PLTE_102efebb.h"

uint32_t D3DX_png_get_PLTE(uint32_t *arg4, uint32_t arg1, struct o_102c2eff_1 *arg2, uint32_t *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0u)
    {
        goto L_102efeeb;
    }
    if (arg2 == 0)
    {
        goto L_102efeeb;
    }
    if ((arg2->f_8 & 8u) == 0u)
    {
        goto L_102efeeb;
    }
    if (arg3 == 0)
    {
        goto L_102efeeb;
    }
    t1 = arg2->f_10;
    *arg3 = t1;
    t2 = arg2->f_14;
    *arg4 = t2;
    *out_edx = t1;
    return 8u;
L_102efeeb:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_get_PLTE(a0, a1, a2, a3, a4) D3DX_png_get_PLTE((uint32_t *)(uintptr_t)(a0), (a1), (struct o_102c2eff_1 *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
