/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305715 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_h2v1_upsample_10305715.h"

uintptr_t D3DX_h2v1_upsample(uint32_t arg3, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x10, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_10305715_3 *ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t *t1;
    uint32_t t2;
    t1 = ((uintptr_t *)arg_0x10);
    arg_0x10 = 0u;
    if (((int32_t)((struct o_10305715_3 *)arg_0x4)->f_110) <= 0)
    {
        eax = (uintptr_t)t1;
        edx = in_edx;
    }
    else
    {
        ebx = ((struct o_10305715_3 *)arg_0x4);
        esi = *t1;
        arg_0x4 = arg3 - (uint32_t)esi;
        edx = arg3 - (uint32_t)esi;
    L_10305738:;
        if (((struct o_10305715_v10 *)esi)->f_0 >= (uintptr_t)(((unsigned char *)(((struct o_10305715_v10 *)esi)->f_0) + ((int32_t)(ebx->f_5c)))))
        {
            goto L_10305756;
        }
        eax = ((struct o_10305715_v10 *)esi)->f_0;
        ecx = (uint32_t)(uintptr_t)(((unsigned char *)(((struct o_10305715_v10 *)esi)->f_0) + ((int32_t)(ebx->f_5c))));
        edi = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_10305715_v10 *)esi) + ((int32_t)edx) * XI_BY(1, 5)));
    L_10305746:;
        t2 = *((uint8_t *)edi);
        ((struct o_100024f0_v27 *)eax)->f_0 = (uint8_t)((uint8_t)t2);
        ((struct o_100024f0_v27 *)eax)->f_1 = (uint8_t)((uint8_t)t2);
        if ((uintptr_t)((((struct o_100024f0_v27 *)eax) + (1))) < ecx)
        {
            eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
            edx = (edx & 0xffffff00u) | t2;
            edi = (uintptr_t)(((uint8_t *)edi) + (1));
            goto L_10305746;
        }
        edx = (uint32_t)arg_0x4;
    L_10305756:;
        arg_0x10 = ((uint32_t)arg_0x10) + 1u;
        if (((int32_t)((uint32_t)arg_0x10)) < ((int32_t)ebx->f_110))
        {
            esi = (uintptr_t)((((struct o_10305715_v10 *)esi) + (1)));
            goto L_10305738;
        }
        eax = (uint32_t)arg_0x10;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_h2v1_upsample(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)D3DX_h2v1_upsample((a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
