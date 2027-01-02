/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103080bb */
#define XI_TYPED
#include "D3DX_quantize3_ord_dither_103080bb.h"

uintptr_t D3DX_quantize3_ord_dither(uint32_t pnx_entry, uint32_t arg2, uintptr_t arg3, struct o_103080bb_3 *in_eax, uintptr_t in_ecx, uint32_t in_edi, uintptr_t *in_esi, uintptr_t arg_0x4, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    uintptr_t *l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10001520_v178 *l_20;
    uint32_t l_1c;
    struct o_10005a40_v6146 l_14;
    uint32_t l_10;
    struct x_menu_conf1 **l_c;
    struct x_menu_conf1 *l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_34;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    struct o_10001520_v178 *t10;
    uintptr_t *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_10005a40_v6162 *t5;
    struct x_menu_conf1 *t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c;
            *out_ebp = l_4.f_0;
            *out_esi = l_38.f_0;
            goto E_103080f0;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_38.f_0;
            goto E_10308105;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_38.f_0;
            goto E_10308108;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_38.f_0;
            goto E_1030813c;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_38.f_0;
            goto E_10308141;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_38.f_0;
            goto E_10308144;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_38.f_0;
            goto E_1030819e;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_38.f_0;
            goto E_103081b5;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_esi = l_38.f_0;
            goto E_103081b7;
        default:
            break;
    }
    t1 = ((struct o_103080bb_8 *)arg_0x4)->f_1a4->f_18->f_0;
    t2 = ((struct o_103080bb_8 *)arg_0x4)->f_1a4->f_18->f_8;
    t3 = ((struct o_103080bb_8 *)arg_0x4)->f_5c;
    t4 = ((struct o_103080bb_8 *)arg_0x4)->f_1a4->f_18->f_4;
    if (((int32_t)arg_0x10) <= 0)
    {
        eax = (uintptr_t)((struct o_103080bb_8 *)arg_0x4)->f_1a4;
        edx = (uintptr_t)((struct o_103080bb_8 *)arg_0x4);
    }
    else
    {
        eax = (uintptr_t)((struct o_103080bb_8 *)arg_0x4)->f_1a4;
        ecx = arg_0x10;
        loc_24 = t1;
        loc_30 = t2;
        loc_1c = t3;
        loc_28 = t4;
    E_103080f0:;
        loc_c = arg3;
        loc_14 = ecx;
    L_10308108:;
    E_10308108:;
        t5 = *(struct o_10005a40_v6162 **)((intptr_t)(int32_t)arg2 + (uintptr_t)((struct x_menu_conf1 **)loc_c) - arg3);
        t6 = *((struct x_menu_conf1 **)loc_c);
        t7 = ((struct o_103080bb_v60 *)eax)->f_3c;
        t8 = ((struct o_103080bb_v60 *)eax)->f_34;
        t9 = ((struct o_103080bb_v60 *)eax)->f_30;
        arg_0x4 = 0u;
        t10 = (struct o_10001520_v178 *)XI_NARROW((t9 * 0x40u) + ((struct o_103080bb_v60 *)eax)->f_38);
        t11 = (uintptr_t *)XI_NARROW(t7 + (t9 * 0x40u));
        if (loc_1c == 0u)
        {
            edx = (uintptr_t)t10;
            loc_34 = t9;
        }
        else
        {
            ecx = (uintptr_t)t5;
            edx = (uintptr_t)t10;
            esi = t8 + (t9 * 0x40u);
            edi = loc_1c;
            loc_34 = t9;
            loc_8 = (uintptr_t)t6;
            loc_20 = (uintptr_t)t10;
            loc_2c = (uintptr_t)t11;
        E_1030813c:;
            loc_10 = edi;
        L_10308144:;
        E_10308144:;
            t12 = *(uint8_t *)(loc_24 + (intptr_t)(int32_t)((struct o_102a6970_v1572 *)ecx)->f_0 + ((uintptr_t *)esi)[(int32_t)((uint32_t)arg_0x4)]);
            t13 = ((uint32_t *)edx)[(int32_t)((uint32_t)arg_0x4)];
            t14 = arg_0x4;
            arg_0x10 = t12;
            arg_0x10 = ((uint32_t)arg_0x10) + (*(uint8_t *)(loc_28 + t13 + (intptr_t)(int32_t)((struct o_102a6970_v1572 *)ecx)->f_1));
            *((uint8_t *)loc_8) = (uint8_t)((uint8_t)(((uint32_t)arg_0x10) + (*(uint8_t *)(loc_30 + (intptr_t)(int32_t)((struct o_102a6970_v1572 *)ecx)->f_2 + ((uintptr_t *)loc_2c)[(int32_t)((uint32_t)t14)]))));
            t15 = ((uint32_t)t14 + 1u) & 0xfu;
            arg_0x4 = t15;
            if (loc_10 != 1u)
            {
                ecx = (uintptr_t)((((struct o_102a6970_v1572 *)ecx) + (1)));
                loc_8 = (uintptr_t)(((uint8_t *)loc_8) + (1));
                loc_10 = loc_10 - 1u;
                goto L_10308141;
            }
            edx = t15;
        }
    E_1030819e:;
        t16 = (loc_34 + 1u) & 0xfu;
        ((struct o_103080bb_v60 *)eax)->f_30 = t16;
        if (loc_14 != 1u)
        {
            loc_c = (uint32_t)loc_c + 4u;
            loc_14 = (uint32_t)loc_14 - 1u;
            goto L_10308105;
        }
    E_103081b5:;
    }
E_103081b7:;
    *out_edx = edx;
    return eax;
L_10308105:;
E_10308105:;
    goto L_10308108;
L_10308141:;
E_10308141:;
    edx = (uintptr_t)((struct o_10001520_v178 *)loc_20);
    goto L_10308144;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_quantize3_ord_dither(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)D3DX_quantize3_ord_dither(((a0) == 0x103080f0u ? 1u : (a0) == 0x10308105u ? 2u : (a0) == 0x10308108u ? 3u : (a0) == 0x1030813cu ? 4u : (a0) == 0x10308141u ? 5u : (a0) == 0x10308144u ? 6u : (a0) == 0x1030819eu ? 7u : (a0) == 0x103081b5u ? 8u : (a0) == 0x103081b7u ? 9u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_103080bb_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
