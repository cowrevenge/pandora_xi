/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103070ed */
#define XI_TYPED
#include "D3DX_find_nearby_colors_103070ed.h"

uintptr_t D3DX_find_nearby_colors(uint32_t arg1, uint32_t arg2, uintptr_t arg3, struct o_103070ed_3 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi)
{
    struct o_10005a40_v6732 l_434;
    struct o_100013c0_t3 l_430;
    uint32_t l_42c[256];
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    uint32_t l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_24;
    uint32_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    l_8 = 0u;
    t1 = (uint32_t)(((int32_t)((arg1 * 2u) + 0x18u)) >> 1u);
    l_1c.f_0 = t1;
    l_430.f_0 = in_ebx;
    t2 = (uint32_t)(((int32_t)((in_edi * 2u) + 0x1cu)) >> 1u);
    l_24.f_0 = t2;
    l_434.f_0 = in_esi;
    t3 = in_eax->f_70;
    l_10.f_0 = t3;
    t4 = (uint32_t)(((int32_t)((arg2 * 2u) + 0x18u)) >> 1u);
    l_28.f_0 = t4;
    l_c.f_0 = 0x7fffffffu;
    if (((int32_t)in_eax->f_70) <= 0)
    {
        loc_10 = t3;
        loc_c = 0x7fffffffu;
    }
    else
    {
        loc_1c = t1;
        loc_24 = t2;
        loc_10 = t3;
        loc_28 = t4;
        t5 = in_eax->f_74->f_0;
        l_2c.f_0 = t5;
        t6 = in_eax->f_74->f_4;
        l_14.f_0 = t6;
        t7 = in_eax->f_74->f_8;
        l_18.f_0 = t7;
        loc_8 = 0u;
        loc_c = 0x7fffffffu;
        loc_2c = t5;
        loc_14 = t6;
        loc_18 = t7;
    L_10307146:;
        if (((int32_t)(*(uint8_t *)(loc_2c + loc_8))) >= ((int32_t)arg1))
        {
            eax = *(uint8_t *)(loc_2c + loc_8);
            goto L_10307162;
        }
        eax = *(uint8_t *)(loc_2c + loc_8);
        esi = ((((uint32_t)eax) * 2u) - (arg1 * 2u)) * ((((uint32_t)eax) * 2u) - (arg1 * 2u));
    L_103071a5:;
        eax = ((uint32_t)eax) - (arg1 + 0x18u);
    L_10307171:;
        if (((int32_t)(*(uint8_t *)(loc_14 + loc_8))) >= ((int32_t)in_edi))
        {
            ecx = (((uint32_t)eax) << 1u) * (((uint32_t)eax) << 1u);
            eax = *(uint8_t *)(loc_14 + loc_8);
            if (((int32_t)((uint32_t)eax)) <= ((int32_t)(in_edi + 0x1cu)))
            {
                goto L_103071f1;
            }
            t9 = ((((uint32_t)eax) * 3u) - (in_edi * 3u)) - 0x54u;
            esi = esi + (t9 * t9);
        L_103071c4:;
            eax = ((uint32_t)eax) - in_edi;
        }
        else
        {
            ecx = (((uint32_t)eax) << 1u) * (((uint32_t)eax) << 1u);
            eax = *(uint8_t *)(loc_14 + loc_8);
            t8 = (((uint32_t)eax) * 3u) - (in_edi * 3u);
            eax = ((uint32_t)eax) - (in_edi + 0x1cu);
            esi = esi + (t8 * t8);
        }
    L_103071c6:;
        if (((int32_t)(*(uint8_t *)(loc_18 + loc_8))) >= ((int32_t)arg2))
        {
            ecx = ecx + (((((uint32_t)eax) * 3u) * ((uint32_t)eax)) * 3u);
            eax = *(uint8_t *)(loc_18 + loc_8);
            goto L_103071fa;
        }
        ecx = ecx + (((((uint32_t)eax) * 3u) * ((uint32_t)eax)) * 3u);
        eax = *(uint8_t *)(loc_18 + loc_8);
        esi = esi + ((((uint32_t)eax) - arg2) * (((uint32_t)eax) - arg2));
    L_10307269:;
        eax = ((uint32_t)eax) - (arg2 + 0x18u);
    L_10307215:;
        l_42c[(int32_t)((uint32_t)loc_8)] = esi;
        if (((int32_t)(ecx + (((uint32_t)eax) * ((uint32_t)eax)))) >= ((int32_t)loc_c))
        {
            eax = loc_8;
        }
        else
        {
            ecx = ecx + (((uint32_t)eax) * ((uint32_t)eax));
            eax = loc_8;
            l_c.f_0 = ecx;
            loc_c = ecx;
        }
        l_8 = (uint32_t)((uint32_t)eax + 1u);
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)loc_10))
        {
            loc_8 = (uint32_t)eax + 1u;
            goto L_10307146;
        }
    }
    if (((int32_t)loc_10) <= 0)
    {
        goto L_10307262;
    }
    eax = 0u;
    ecx = 0u;
L_10307249:;
    if (((int32_t)l_42c[(int32_t)ecx]) <= ((int32_t)loc_c))
    {
        *(uint8_t *)(arg3 + eax) = (uint8_t)((uint8_t)ecx);
        eax = (uint32_t)eax + 1u;
    }
    if (((int32_t)(ecx + 1u)) < ((int32_t)loc_10))
    {
        ecx = ecx + 1u;
        goto L_10307249;
    }
L_10307262:;
    return reg_eax;
L_10307162:;
    if (((int32_t)((uint32_t)eax)) <= ((int32_t)(arg1 + 0x18u)))
    {
        goto L_1030719e;
    }
    esi = (((((uint32_t)eax) * 2u) - (arg1 * 2u)) - 0x30u) * (((((uint32_t)eax) * 2u) - (arg1 * 2u)) - 0x30u);
L_1030716f:;
    eax = ((uint32_t)eax) - arg1;
    goto L_10307171;
L_1030719e:;
    if (((int32_t)((uint32_t)eax)) > ((int32_t)loc_1c))
    {
        esi = 0u;
        goto L_1030716f;
    }
    esi = 0u;
    goto L_103071a5;
L_103071f1:;
    if (((int32_t)((uint32_t)eax)) > ((int32_t)loc_24))
    {
        goto L_103071c4;
    }
    eax = ((uint32_t)eax) - (in_edi + 0x1cu);
    goto L_103071c6;
L_103071fa:;
    l_20 = (uint32_t)(arg2 + 0x18u);
    if (((int32_t)((uint32_t)eax)) <= ((int32_t)(arg2 + 0x18u)))
    {
        goto L_10307264;
    }
    t10 = ((uint32_t)eax) - (arg2 + 0x18u);
    esi = esi + (t10 * t10);
L_10307213:;
    eax = ((uint32_t)eax) - arg2;
    goto L_10307215;
L_10307264:;
    if (((int32_t)((uint32_t)eax)) > ((int32_t)loc_28))
    {
        goto L_10307213;
    }
    goto L_10307269;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_find_nearby_colors(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)D3DX_find_nearby_colors((a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_103070ed_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7)))
