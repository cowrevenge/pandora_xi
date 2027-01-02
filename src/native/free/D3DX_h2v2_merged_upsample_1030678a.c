/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030678a */
#define XI_TYPED
#include "D3DX_h2v2_merged_upsample_1030678a.h"

uintptr_t D3DX_h2v2_merged_upsample(uint32_t pnx_entry, struct o_1030678a_1 *arg1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_c;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t *t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_1030678a_8 *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_103067f2;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_103067f5;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_103068e8;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_103068f1;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1030696b;
        default:
            break;
    }
    t1 = arg1->f_19c->f_10;
    t2 = arg1->f_19c->f_14;
    t3 = arg1->f_19c->f_18;
    t4 = arg1->f_19c->f_1c;
    t5 = *(uint32_t *)((unsigned char *)(((struct o_1030678a_8 *)arg_0x8)->f_0) + 4 + ((int32_t)((uint32_t)arg_0xc)) * 8);
    t6 = arg1->f_11c;
    t7 = ((struct o_1030678a_8 *)arg_0x8);
    t8 = arg1->f_5c_4;
    t9 = arg_0xc;
    t10 = *(uint32_t *)((unsigned char *)(((struct o_1030678a_8 *)arg_0x8)->f_0) + ((int32_t)((uint32_t)arg_0xc)) * 8);
    arg_0xc = t5;
    t11 = t7->f_8;
    t12 = t7->f_4[(int32_t)((uint32_t)t9)];
    arg_0x8 = t10;
    if ((t8 >> 1u) == 0u)
    {
        eax = t6;
        ecx = ((struct o_100033c0_v18 *)arg_0x10)->f_0;
        edx = t12;
        esi = ((struct o_100033c0_v18 *)arg_0x10)->f_4;
        edi = t11[(int32_t)((uint32_t)t9)];
        loc_18 = t1;
        loc_24 = t2;
        loc_20 = t3;
        loc_1c = t4;
    }
    else
    {
        eax = t6;
        ecx = ((struct o_100033c0_v18 *)arg_0x10)->f_0;
        edx = t12;
        ebx = t8 >> 1u;
        esi = ((struct o_100033c0_v18 *)arg_0x10)->f_4;
        edi = t11[(int32_t)((uint32_t)t9)];
        loc_18 = t1;
        loc_24 = t2;
        loc_20 = t3;
        loc_1c = t4;
    E_103067f2:;
        loc_c = ebx;
    L_103067f5:;
    E_103067f5:;
        t13 = ((uint32_t *)loc_18)[((struct o_10001240_v247 *)edi)->f_0];
        t14 = ((struct o_10001240_v247 *)edi)->f_0;
        t15 = ((struct o_10001240_v247 *)edx)->f_0;
        arg_0x10 = t13;
        t16 = ((uint32_t *)loc_24)[(int32_t)t15];
        t17 = ((struct o_1030678a_v75 *)arg_0x8)->f_0_1;
        t18 = ((uint32_t *)loc_1c)[(int32_t)t15];
        t19 = ((uint32_t *)loc_20)[(int32_t)t14];
        ((struct o_102c0272_v745 *)ecx)->f_0 = (uint8_t)(*(uint8_t *)(eax + arg_0x10 + t17));
        arg_0x8 = (uintptr_t)(((unsigned char *)((struct o_1030678a_v75 *)arg_0x8) + 1));
        ((struct o_102c0272_v745 *)ecx)->f_1 = (uint8_t)(*(uint8_t *)(eax + t17 + (intptr_t)(int32_t)(((int32_t)(t18 + t19)) >> 0x10u)));
        ((struct o_102c0272_v745 *)ecx)->f_2 = (uint8_t)(*(uint8_t *)(eax + t16 + t17));
        t20 = ((struct o_10001240_v247 *)arg_0x8)->f_0;
        ((struct o_102c0272_v745 *)ecx)->f_3 = (uint8_t)(*(uint8_t *)(eax + arg_0x10 + t20));
        ((struct o_102c0272_v745 *)ecx)->f_4 = (uint8_t)(*(uint8_t *)(eax + t20 + (intptr_t)(int32_t)(((int32_t)(t18 + t19)) >> 0x10u)));
        t21 = arg_0x10;
        ((struct o_102c0272_v745 *)ecx)->f_5 = (uint8_t)(*(uint8_t *)(eax + t16 + t20));
        t22 = ((struct o_1030678a_v75 *)arg_0xc)->f_0_1;
        arg_0x8 = (uintptr_t)(&((struct o_10001240_v247 *)arg_0x8)->p_1);
        ((struct o_102c0272_v745 *)esi)->f_0 = (uint8_t)(*(uint8_t *)(eax + t21 + t22));
        ((struct o_102c0272_v745 *)esi)->f_1 = (uint8_t)(*(uint8_t *)(eax + t22 + (intptr_t)(int32_t)(((int32_t)(t18 + t19)) >> 0x10u)));
        t23 = arg_0x10;
        ((struct o_102c0272_v745 *)esi)->f_2 = (uint8_t)(*(uint8_t *)(eax + t16 + t22));
        arg_0xc = (uintptr_t)(((unsigned char *)((struct o_1030678a_v75 *)arg_0xc) + 1));
        t24 = ((struct o_10001240_v247 *)arg_0xc)->f_0;
        t25 = *(uint8_t *)(eax + t23 + (intptr_t)(int32_t)((struct o_10001240_v247 *)arg_0xc)->f_0);
        arg_0xc = (uintptr_t)(&((struct o_10001240_v247 *)arg_0xc)->p_1);
        ((struct o_102c0272_v745 *)esi)->f_3 = (uint8_t)((uint8_t)t25);
        ((struct o_102c0272_v745 *)esi)->f_4 = (uint8_t)(*(uint8_t *)(eax + t24 + (intptr_t)(int32_t)(((int32_t)(t18 + t19)) >> 0x10u)));
        ((struct o_102c0272_v745 *)esi)->f_5 = (uint8_t)(*(uint8_t *)(eax + t16 + t24));
        if (loc_c != 1u)
        {
            ecx = (uintptr_t)(&((struct o_102c0272_v745 *)ecx)->p_6);
            edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
            esi = (uintptr_t)(&((struct o_102c0272_v745 *)esi)->p_6);
            edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
            loc_c = loc_c - 1u;
            goto L_103067f5;
        }
        ecx = (uintptr_t)(&((struct o_102c0272_v745 *)ecx)->p_6);
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        esi = (uintptr_t)(&((struct o_102c0272_v745 *)esi)->p_6);
        edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    }
E_103068e8:;
    if (arg1->f_5c_1 & 1u)
    {
    E_103068f1:;
        t26 = ((uint32_t *)loc_18)[*((uint8_t *)edi)];
        t27 = *((uint8_t *)edi);
        t28 = *((uint8_t *)edx);
        arg_0x10 = t26;
        t29 = ((uint32_t *)loc_24)[(int32_t)t28];
        t30 = ((struct o_1030678a_v75 *)arg_0x8)->f_0_1;
        t31 = ((uint32_t *)loc_1c)[(int32_t)t28];
        t32 = ((uint32_t *)loc_20)[(int32_t)t27];
        ((struct o_10094190_v347 *)ecx)->f_0 = (uint8_t)(*(uint8_t *)(eax + arg_0x10 + t30));
        ((struct o_10094190_v347 *)ecx)->f_1 = (uint8_t)(*(uint8_t *)(eax + t30 + (intptr_t)(int32_t)(((int32_t)(t31 + t32)) >> 0x10u)));
        ((struct o_10094190_v347 *)ecx)->f_2 = (uint8_t)(*(uint8_t *)(eax + t29 + t30));
        t33 = ((struct o_1030678a_v75 *)arg_0xc)->f_0_1;
        ((struct o_10094190_v347 *)esi)->f_0 = (uint8_t)(*(uint8_t *)(eax + arg_0x10 + t33));
        t34 = *(uint8_t *)(eax + t33 + (intptr_t)(int32_t)(((int32_t)(t31 + t32)) >> 0x10u));
        ((struct o_10094190_v347 *)esi)->f_1 = (uint8_t)((uint8_t)t34);
        t35 = *(uint8_t *)(eax + t29 + t33);
        ((struct o_10094190_v347 *)esi)->f_2 = (uint8_t)((uint8_t)t35);
        eax = ((uint32_t)eax & 0xffffff00u) | t35;
        edx = (((uint32_t)t33 + ((uint32_t)(((int32_t)(t31 + t32)) >> 0x10u))) & 0xffffff00u) | t34;
    }
E_1030696b:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_h2v2_merged_upsample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)D3DX_h2v2_merged_upsample(((a0) == 0x103067f2u ? 1u : (a0) == 0x103067f5u ? 2u : (a0) == 0x103068e8u ? 3u : (a0) == 0x103068f1u ? 4u : (a0) == 0x1030696bu ? 5u : 0u), (struct o_1030678a_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
