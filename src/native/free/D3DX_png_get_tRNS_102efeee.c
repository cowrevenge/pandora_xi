/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efeee */
#define XI_TYPED
#include "D3DX_png_get_tRNS_102efeee.h"

uintptr_t D3DX_png_get_tRNS(struct o_100013c0_t3 *arg4, struct o_10005a40_v6732 *arg5, uintptr_t arg1, struct o_102efeee_3 *arg2, struct o_10004ed0_0 *arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (arg1 == 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        if (arg2 == 0)
        {
            eax = 0u;
            edx = in_edx;
        }
        else
        {
            if ((arg2->f_8 & 0x10u) == 0u)
            {
                eax = 0u;
                edx = in_edx;
            }
            else
            {
                if (arg2->f_19 != 3u)
                {
                    if (arg5 == 0)
                    {
                        eax = 0u;
                    }
                    else
                    {
                        arg5->f_0 = (uintptr_t)(&arg2->p_34);
                        eax = 0x10u;
                    }
                    if (arg3 != 0)
                    {
                        arg3->f_0 = 0u;
                    }
                }
                else
                {
                    if (arg3 == 0)
                    {
                        eax = 0u;
                    }
                    else
                    {
                        t1 = arg2->f_30;
                        arg3->f_0 = t1;
                        eax = 0x10u;
                    }
                    if (arg5 != 0)
                    {
                        arg5->f_0 = (uintptr_t)(&arg2->p_34);
                    }
                }
                if (arg4 == 0)
                {
                    edx = (uintptr_t)arg4;
                }
                else
                {
                    t2 = arg2->f_16;
                    arg4->f_0 = t2;
                    eax = eax | 0x10u;
                    edx = (uintptr_t)arg4;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_get_tRNS(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DX_png_get_tRNS((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102efeee_3 *)(uintptr_t)(a3), (struct o_10004ed0_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
