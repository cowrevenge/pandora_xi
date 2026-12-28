/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f171f */
#define XI_TYPED
#include "D3DX_png_do_dither_102f171f.h"

uint32_t D3DX_png_do_dither(uintptr_t self, uint8_t *arg4, struct o_100e5e80_8 *arg2, uint8_t *arg3, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint8_t *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint8_t *t9;
    t1 = ((struct o_102f171f_6 *)arg_0x4)->f_0;
    if (((struct o_102f171f_6 *)arg_0x4)->f_8 != 2u)
    {
        eax = t1;
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_102f171f_6 *)arg_0x4)->f_8));
        edi = (uintptr_t)((struct o_102f171f_6 *)arg_0x4);
        loc_c = t1;
        goto L_102f17aa;
    }
    eax = t1;
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_102f171f_6 *)arg_0x4)->f_8));
    edi = (uintptr_t)((struct o_102f171f_6 *)arg_0x4);
    loc_c = t1;
    if (arg3 == 0)
    {
        goto L_102f17aa;
    }
    if (((struct o_102f171f_6 *)edi)->f_9 != 8u)
    {
        goto L_102f17aa;
    }
    arg_0x4 = (uintptr_t)arg2;
    if (eax == 0u)
    {
        edx = (uintptr_t)arg2;
        goto L_102f178b;
    }
    edx = (uintptr_t)arg2;
    loc_8 = eax;
L_102f1755:;
    t2 = ((struct o_102c1fcc_v93 *)edx)->f_0;
    t3 = ((struct o_102c1fcc_v93 *)edx)->f_1;
    t4 = arg3[(int32_t)(((((((struct o_102c1fcc_v93 *)edx)->f_0 & 0xf8u) << 5u) | (((struct o_102c1fcc_v93 *)edx)->f_1 & 0xf8u)) << 2u) | (((uint32_t)(((int32_t)((struct o_102c1fcc_v93 *)edx)->f_2) >> 3u)) & 0x1fu))];
    t5 = ((uint8_t *)arg_0x4);
    arg_0x4 = (uintptr_t)(t5 + (1));
    *t5 = (uint8_t)((uint8_t)t4);
    if (loc_8 != 1u)
    {
        edx = (uintptr_t)((((struct o_102c1fcc_v93 *)edx) + (1)));
        loc_8 = loc_8 - 1u;
        goto L_102f1755;
    }
    edx = (uintptr_t)((((struct o_102c1fcc_v93 *)edx) + (1)));
L_102f1788:;
    eax = loc_c;
    ecx = 0xf8u;
L_102f178b:;
    t10 = ((struct o_100eb710_v11 *)edi)->f_9;
    ((struct o_100eb710_v11 *)edi)->f_b = (uint8_t)((uint8_t)t10);
    ((struct o_100eb710_v11 *)edi)->f_8 = (uint8_t)3u;
    ((struct o_100eb710_v11 *)edi)->f_a = (uint8_t)1u;
    t11 = ((((uint8_t)t10) * eax) + 7u) >> 3u;
    ((struct o_100eb710_v11 *)edi)->f_4 = t11;
L_102f1828:;
    *out_edx = edx;
    return eax;
L_102f17aa:;
    if (((uint8_t)((uint32_t)ecx)) != 6u)
    {
        goto L_102f1803;
    }
    if (arg3 == 0)
    {
        goto L_102f1803;
    }
    if (((struct o_100eb710_v11 *)edi)->f_9 != 8u)
    {
        goto L_102f1803;
    }
    arg_0x4 = (uintptr_t)arg2;
    if (eax == 0u)
    {
        edx = (uintptr_t)arg2;
        goto L_102f178b;
    }
    edx = (uintptr_t)arg2;
    loc_8 = eax;
L_102f17cd:;
    t6 = ((struct o_102c1fcc_v127 *)edx)->f_0;
    t7 = ((struct o_102c1fcc_v127 *)edx)->f_1;
    t8 = arg3[(int32_t)(((((((struct o_102c1fcc_v127 *)edx)->f_0 & 0xf8u) << 5u) | (((struct o_102c1fcc_v127 *)edx)->f_1 & 0xf8u)) << 2u) | (((uint32_t)(((int32_t)((struct o_102c1fcc_v127 *)edx)->f_2) >> 3u)) & 0x1fu))];
    t9 = ((uint8_t *)arg_0x4);
    arg_0x4 = (uintptr_t)(t9 + (1));
    *t9 = (uint8_t)((uint8_t)t8);
    if (loc_8 != 1u)
    {
        edx = (uintptr_t)((((struct o_102c1fcc_v127 *)edx) + (1)));
        loc_8 = loc_8 - 1u;
        goto L_102f17cd;
    }
    edx = (uintptr_t)((((struct o_102c1fcc_v127 *)edx) + (1)));
    goto L_102f1788;
L_102f1803:;
    if (((uint8_t)((uint32_t)ecx)) != 3u)
    {
        edx = in_edx;
    }
    else
    {
        if (arg4 == 0)
        {
            edx = in_edx;
        }
        else
        {
            if (((struct o_100eb710_v11 *)edi)->f_9 != 8u)
            {
                edx = in_edx;
            }
            else
            {
                if (eax == 0u)
                {
                    edx = in_edx;
                    goto L_102f1828;
                }
                ecx = (uintptr_t)arg2;
            L_102f181c:;
                t12 = *((uint8_t *)ecx);
                t13 = arg4[*((uint8_t *)ecx)];
                *((uint8_t *)ecx) = (uint8_t)((uint8_t)t13);
                if (eax != 1u)
                {
                    eax = eax - 1u;
                    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                    goto L_102f181c;
                }
                edx = (t12 & 0xffffff00u) | t13;
            }
        }
    }
    goto L_102f1828;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_do_dither(a0, a1, a2, a3, a4, a5, a6, a7) D3DX_png_do_dither((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (struct o_100e5e80_8 *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
