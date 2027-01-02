/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10306634 */
#define XI_TYPED
#include "D3DX_h2v1_merged_upsample_10306634.h"

uintptr_t D3DX_h2v1_merged_upsample(uint32_t pnx_entry, struct o_10024a70_8 *in_eax, uint32_t in_ebx, uint32_t in_ecx, struct o_10004f10_18 *in_edi, struct x_menu_conf1 *in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10001520_v178 *l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10001520_v178 *l_14;
    struct o_10001520_v178 *l_10;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    struct o_10001520_v178 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    struct o_10001520_v178 *t3;
    struct o_10001520_v178 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030668e;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10306691;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10306726;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030672f;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = (uintptr_t)l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10306785;
        default:
            break;
    }
    t1 = ((struct o_10306634_7 *)arg_0x4)->f_19c->f_10;
    t2 = ((struct o_10306634_7 *)arg_0x4)->f_19c->f_14;
    t3 = ((struct o_10306634_7 *)arg_0x4)->f_19c->f_1c;
    t4 = ((struct o_10306634_7 *)arg_0x4)->f_19c->f_18;
    if ((((struct o_10306634_7 *)arg_0x4)->f_5c_4 >> 1u) == 0u)
    {
        eax = (uintptr_t)(*((struct o_10024a70_8 **)arg_0x10));
        ecx = ((struct o_10306634_7 *)arg_0x4)->f_11c;
        edx = (uintptr_t)((struct o_10306634_8 *)arg_0x8)->f_4[(int32_t)((uint32_t)arg_0xc)];
        esi = (uintptr_t)((struct o_10306634_8 *)arg_0x8)->f_8[(int32_t)((uint32_t)arg_0xc)];
        edi = (uintptr_t)((struct o_10306634_8 *)arg_0x8)->f_0[(int32_t)((uint32_t)arg_0xc)];
        loc_1c = (uintptr_t)t1;
        loc_18 = t2;
        loc_10 = (uintptr_t)t3;
        loc_14 = (uintptr_t)t4;
    }
    else
    {
        eax = (uintptr_t)(*((struct o_10024a70_8 **)arg_0x10));
        ecx = ((struct o_10306634_7 *)arg_0x4)->f_11c;
        edx = (uintptr_t)((struct o_10306634_8 *)arg_0x8)->f_4[(int32_t)((uint32_t)arg_0xc)];
        ebx = ((struct o_10306634_7 *)arg_0x4)->f_5c_4 >> 1u;
        esi = (uintptr_t)((struct o_10306634_8 *)arg_0x8)->f_8[(int32_t)((uint32_t)arg_0xc)];
        edi = (uintptr_t)((struct o_10306634_8 *)arg_0x8)->f_0[(int32_t)((uint32_t)arg_0xc)];
        loc_1c = (uintptr_t)t1;
        loc_18 = t2;
        loc_10 = (uintptr_t)t3;
        loc_14 = (uintptr_t)t4;
    E_1030668e:;
        arg_0x10 = ebx;
    L_10306691:;
    E_10306691:;
        t5 = ((uint32_t *)loc_1c)[*((uint8_t *)esi)];
        t6 = *((uint8_t *)esi);
        t7 = *((uint8_t *)edx);
        arg_0x8 = t5;
        arg_0xc = t7 << 2u;
        t8 = *(uint32_t *)(loc_18 + arg_0xc);
        t9 = (uint32_t)arg_0x8;
        t10 = ((uint32_t *)loc_10)[(int32_t)t7];
        t11 = ((uint32_t *)loc_14)[(int32_t)t6];
        arg_0xc = t8;
        t12 = ((struct o_100024f0_v27 *)edi)->f_0;
        ((struct o_102c1700_v673 *)eax)->f_0 = (uint8_t)(*(uint8_t *)(ecx + t9 + t12));
        ((struct o_102c1700_v673 *)eax)->f_1 = (uint8_t)(*(uint8_t *)(ecx + t12 + (intptr_t)(int32_t)(((int32_t)(t10 + t11)) >> 0x10u)));
        t13 = (uint32_t)arg_0x8;
        ((struct o_102c1700_v673 *)eax)->f_2 = (uint8_t)(*(uint8_t *)(ecx + t12 + arg_0xc));
        t14 = ((struct o_100024f0_v27 *)edi)->f_1;
        t15 = *(uint8_t *)(ecx + t13 + (intptr_t)(int32_t)((struct o_100024f0_v27 *)edi)->f_1);
        ((struct o_102c1700_v673 *)eax)->f_3 = (uint8_t)((uint8_t)t15);
        t16 = arg_0xc;
        ((struct o_102c1700_v673 *)eax)->f_4 = (uint8_t)(*(uint8_t *)(ecx + t14 + (intptr_t)(int32_t)(((int32_t)(t10 + t11)) >> 0x10u)));
        ((struct o_102c1700_v673 *)eax)->f_5 = (uint8_t)(*(uint8_t *)(ecx + t14 + t16));
        arg_0x10 = (uint32_t)arg_0x10 - 1u;
        if (arg_0x10 != 1u)
        {
            eax = (uintptr_t)((((struct o_102c1700_v673 *)eax) + (1)));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            esi = (uintptr_t)(((uint8_t *)esi) + (1));
            edi = (uintptr_t)((((struct o_100024f0_v27 *)edi) + (1)));
            goto L_10306691;
        }
        eax = (uintptr_t)((((struct o_102c1700_v673 *)eax) + (1)));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        edi = (uintptr_t)((((struct o_100024f0_v27 *)edi) + (1)));
    }
E_10306726:;
    if (((struct o_10306634_7 *)arg_0x4)->f_5c_1 & 1u)
    {
    E_1030672f:;
        t17 = ((uint32_t)(*((uint8_t *)edx))) << 2u;
        t18 = *((uint8_t *)esi);
        t19 = *((uint8_t *)edi);
        arg_0xc = t17;
        t20 = arg_0xc;
        t21 = *(uint32_t *)(loc_10 + t17);
        t22 = ((uint32_t *)loc_14)[(int32_t)t18];
        arg_0x4 = t18 << 2u;
        t23 = *(uint32_t *)(loc_18 + t20);
        arg_0xc = t23;
        ((struct o_10094190_v347 *)eax)->f_0 = (uint8_t)(*(uint8_t *)(ecx + t19 + *(uintptr_t *)(loc_1c + arg_0x4)));
        ((struct o_10094190_v347 *)eax)->f_1 = (uint8_t)(*(uint8_t *)(ecx + t19 + (intptr_t)(int32_t)(((int32_t)(t21 + t22)) >> 0x10u)));
        t24 = (uint32_t)arg_0xc;
        ((struct o_10094190_v347 *)eax)->f_2 = (uint8_t)(*(uint8_t *)(ecx + t19 + t24));
        edx = t24;
    }
E_10306785:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_h2v1_merged_upsample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)D3DX_h2v1_merged_upsample(((a0) == 0x1030668eu ? 1u : (a0) == 0x10306691u ? 2u : (a0) == 0x10306726u ? 3u : (a0) == 0x1030672fu ? 4u : (a0) == 0x10306785u ? 5u : 0u), (struct o_10024a70_8 *)(uintptr_t)(a1), (a2), (a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
