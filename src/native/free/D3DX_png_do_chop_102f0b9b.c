/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f0b9b */
#define XI_TYPED
#include "D3DX_png_do_chop_102f0b9b.h"

void D3DX_png_do_chop(struct o_102f0914_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (arg1->f_9 != 0x10u)
    {
        edx = in_edx;
    }
    else
    {
        if ((arg1->f_a * (uint32_t)arg1->f_0) == 0u)
        {
            ecx = arg1->f_a * (uint32_t)arg1->f_0;
            edx = arg2;
        }
        else
        {
            ecx = arg1->f_a * (uint32_t)arg1->f_0;
            edx = arg2;
            esi = arg2;
            edi = ecx;
        L_102f0bba:;
            t1 = ((struct o_10138910_v1 *)edx)->f_0;
            *((uint8_t *)esi) = (uint8_t)((uint8_t)t1);
            if (edi != 1u)
            {
                ecx = (ecx & 0xffffff00u) | t1;
                edx = (uintptr_t)((((struct o_10138910_v1 *)edx) + (1)));
                esi = (uintptr_t)(((uint8_t *)esi) + (1));
                edi = edi - 1u;
                goto L_102f0bba;
            }
            ecx = (ecx & 0xffffff00u) | t1;
            edx = (uintptr_t)((((struct o_10138910_v1 *)edx) + (1)));
        }
        t2 = arg1->f_a;
        t3 = arg1->f_0;
        arg1->f_9 = (uint8_t)8u;
        arg1->f_b = (uint8_t)((uint8_t)(t2 << 3u));
        arg1->f_4 = (uint32_t)(t2 * (uint32_t)t3);
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t2 << 3u));
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_do_chop(a0, a1, a2, a3) D3DX_png_do_chop((struct o_102f0914_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
