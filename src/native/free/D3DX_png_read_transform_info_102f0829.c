/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f0829 */
#define XI_TYPED
#include "D3DX_png_read_transform_info_102f0829.h"

void D3DX_png_read_transform_info(uintptr_t arg1, struct o_102f0829_1 *arg2, uintptr_t ecx, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uintptr_t edx;
    uint32_t of;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if ((((struct o_102f0829_0 *)arg1)->f_61_1 & 0x10u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (arg2->f_19 != 3u)
        {
            edx = ((uint32_t)in_edx & 0xffffff00u) | arg2->f_19;
            goto L_102f0858;
        }
        edx = ((uint32_t)in_edx & 0xffffff00u) | arg2->f_19;
        t1 = ((struct o_102f0829_0 *)arg1)->f_10a;
        arg2->f_19 = (uint8_t)((uint8_t)((((((uint32_t)edx) & 0xffffff00u) | (t1 != 0u)) * 4u) + 2u));
        edx = (((((uint32_t)edx) & 0xffffff00u) | (t1 != 0u)) * 4u) + 2u;
    L_102f086d:;
        arg2->f_18 = (uint8_t)8u;
    L_102f0871:;
        arg2->f_16 = (uint16_t)0u;
    }
    if ((((struct o_102f0829_0 *)arg1)->f_61_1 & 0x20u) != 0u)
    {
        t2 = ((struct o_102f0829_0 *)arg1)->f_130;
        arg2->f_28 = t2;
        edx = t2;
    }
    if ((((struct o_102f0829_0 *)arg1)->f_61_1 & 4u) != 0u)
    {
        if (arg2->f_18 == 0x10u)
        {
            arg2->f_18 = (uint8_t)8u;
        }
    }
    if ((((struct o_102f0829_0 *)arg1)->f_60_1 & 0x40u) != 0u)
    {
        if (arg2->f_19 == 2u)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | arg2->f_19;
            goto L_102f08a7;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | arg2->f_19;
        if (((uint8_t)edx) != 6u)
        {
            goto L_102f08b9;
        }
    L_102f08a7:;
        if (((struct o_102f0829_0 *)arg1)->f_174 != 0u)
        {
            if (arg2->f_18 == 8u)
            {
                arg2->f_19 = (uint8_t)3u;
            }
        }
    }
L_102f08b9:;
    if ((((struct o_102f0829_0 *)arg1)->f_60_1 & 4u) != 0u)
    {
        if (arg2->f_18 < 8u)
        {
            arg2->f_18 = (uint8_t)8u;
        }
    }
    if (arg2->f_19 == 3u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | arg2->f_19;
        goto L_102f08dc;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | arg2->f_19;
    if ((((uint32_t)edx) & 2u) == 0u)
    {
        goto L_102f08dc;
    }
    arg2->f_1d = (uint8_t)3u;
L_102f08e0:;
    if ((((uint32_t)edx) & 4u) != 0u)
    {
        arg2->f_1d = (uint8_t)((uint8_t)(arg2->f_1d + 1u));
    }
    if ((((struct o_102f0829_0 *)arg1)->f_61_1 & 0x80u) == 0u)
    {
        cf = 0u;
        of = 0u;
    }
    else
    {
        if (((uint8_t)((uint32_t)edx)) == 2u)
        {
            cf = ((uint8_t)((uint32_t)edx)) < 2u;
            goto L_102f08f7;
        }
        if (((uint8_t)((uint32_t)edx)) != 0u)
        {
            cf = 0u;
            of = 0u;
            goto L_102f08fa;
        }
        cf = 0u;
    L_102f08f7:;
        arg2->f_1d = (uint8_t)((uint8_t)(arg2->f_1d + 1u));
        of = ((uint8_t)(arg2->f_1d + 1u)) == 0x80u;
    }
L_102f08fa:;
    t3 = arg2->f_18;
    eax = ((uint32_t)arg1 & 0xffffff00u) | t3;
    {
        uint8_t *A = &arg2->f_1d;
        {
            int32_t p = ((int32_t)((int8_t)eax)) * ((int32_t)((int8_t)(*A)));
            eax = (eax & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    arg2->f_1e = (uint8_t)((uint8_t)eax);
    t4 = ((((uint8_t)eax) * arg2->f_0) + 7u) >> 3u;
    arg2->f_c = t4;
    *out_edx = (uint32_t)edx;
    return;
L_102f0858:;
    if (((struct o_102f0829_0 *)arg1)->f_10a != 0u)
    {
        arg2->f_19 = (uint8_t)((uint8_t)((uint32_t)edx | 4u));
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)edx | 4u));
    }
    if (arg2->f_18 >= 8u)
    {
        goto L_102f0871;
    }
    goto L_102f086d;
L_102f08dc:;
    arg2->f_1d = (uint8_t)1u;
    goto L_102f08e0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_read_transform_info(a0, a1, a2, a3, a4) D3DX_png_read_transform_info((uintptr_t)(uintptr_t)(a0), (struct o_102f0829_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
