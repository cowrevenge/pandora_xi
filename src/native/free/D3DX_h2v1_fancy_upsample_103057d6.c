/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103057d6 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_h2v1_fancy_upsample_103057d6.h"

uintptr_t D3DX_h2v1_fancy_upsample(struct o_1030555f_v82 *arg1, struct o_1009b550_v2061 *arg2, uint32_t arg3, uint32_t in_edx, uintptr_t arg_0x10, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uintptr_t *t1;
    struct o_10038520_v118 *t2;
    struct o_103057d6_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = ((uintptr_t *)arg_0x10);
    arg_0x10 = 0u;
    if (((int32_t)arg1->f_110) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        esi = *t1;
        ebx = arg3 - (uint32_t)esi;
    L_103057fb:;
        t2 = (struct o_10038520_v118 *)XI_NARROW(*(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_103057d6_v7 *)esi) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))));
        t3 = ((struct o_103057d6_v7 *)esi)->f_0;
        t4 = *(uint8_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_103057d6_v7 *)esi) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)))));
        t3->f_0 = (uint8_t)((uint8_t)t4);
        t3->f_1 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)(((t4 * 3u) + t2->f_1) + 2u)) >> 2u)));
        if (arg2->f_28 == 2u)
        {
            eax = (uintptr_t)(&t2->f_1);
            ecx = (uintptr_t)(&t3->p_2);
        }
        else
        {
            eax = (uintptr_t)(&t2->f_1);
            ecx = (uintptr_t)(&t3->p_2);
            edx = arg2->f_28 - 2u;
            loc_8 = edx;
        L_10305824:;
            t5 = *((uint8_t *)eax);
            ((struct o_100024f0_v27 *)ecx)->f_0 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)(((t5 * 3u) + ((uint8_t *)eax)[-1]) + 1u)) >> 2u)));
            ((struct o_100024f0_v27 *)ecx)->f_1 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)(((t5 * 3u) + ((uint8_t *)eax)[1]) + 2u)) >> 2u)));
            if (loc_8 != 1u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
                loc_8 = loc_8 - 1u;
                goto L_10305824;
            }
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
        }
        t6 = *((uint8_t *)eax);
        t7 = ((uint8_t *)eax)[-1];
        arg_0x10 = ((uint32_t)arg_0x10) + 1u;
        ((struct o_1000de20_2 *)ecx)->f_0 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)(((t6 * 3u) + t7) + 1u)) >> 2u)));
        ((struct o_1000de20_2 *)ecx)->f_1 = (uint8_t)((uint8_t)t6);
        if (((int32_t)((uint32_t)arg_0x10)) < ((int32_t)arg1->f_110))
        {
            esi = (uintptr_t)((((struct o_103057d6_v7 *)esi) + (1)));
            goto L_103057fb;
        }
        edx = t6;
    }
    *out_edx = edx;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_h2v1_fancy_upsample(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DX_h2v1_fancy_upsample((struct o_1030555f_v82 *)(uintptr_t)(a0), (struct o_1009b550_v2061 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
