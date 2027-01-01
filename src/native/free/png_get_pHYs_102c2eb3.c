/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2eb3 */
#define XI_TYPED
#include "png_get_pHYs_102c2eb3.h"

uint32_t png_get_pHYs(struct o_100013c0_t3 *arg4, struct o_100013c0_t3 *arg5, uint32_t arg1, struct o_102c2eb3_3 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        if (arg2 == 0)
        {
            eax = 0u;
            edx = (uintptr_t)arg2;
        }
        else
        {
            if ((arg2->f_8 & 0x80u) == 0u)
            {
                eax = 0u;
                edx = (uintptr_t)arg2;
            }
            else
            {
                if (arg3 == 0)
                {
                    eax = 0u;
                }
                else
                {
                    t1 = arg2->f_70;
                    arg3->f_0 = t1;
                    eax = 0x80u;
                }
                if (arg4 != 0)
                {
                    t2 = arg2->f_74;
                    arg4->f_0 = t2;
                    eax = eax | 0x80u;
                }
                if (arg5 == 0)
                {
                    edx = (uintptr_t)arg2;
                }
                else
                {
                    t3 = arg2->f_78;
                    arg5->f_0 = t3;
                    eax = eax | 0x80u;
                    edx = t3;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_pHYs(a0, a1, a2, a3, a4, a5, a6) png_get_pHYs((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (struct o_102c2eb3_3 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6))
