/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030aaf8 */
#define XI_TYPED
#include "D3DX_jpeg_idct_4x4_1030aaf8.h"

uintptr_t D3DX_jpeg_idct_4x4(uint32_t *arg4, uint32_t arg5, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_edx)
{
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_10023290_v4 l_9c;
    struct o_10008020_16 l_7c;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_102e5039_v51 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    l_a0.f_0 = in_ebx;
    l_a4.f_0 = in_esi;
    l_a8.f_0 = in_edi;
    t1 = ((struct o_1030aaf8_7 *)arg_0x4)->f_11c + 0x80u;
    l_10.f_0 = t1;
    t2 = (uintptr_t)((struct o_1002dc10_v2433 *)arg_0x8);
    t3 = ((struct o_1002dc10_v2433 *)arg_0x8)->f_50;
    t4 = arg_0xc;
    arg_0x4 = 8u;
    l_14.f_0 = (uintptr_t)(&l_7c);
    l_18 = (uint32_t)(t4 + 0x60u);
    eax = t2;
    ecx = t3 + 0x60u;
    edx = t1;
    ebx = in_ebx;
    esi = t4 + 0x60u;
    edi = (uintptr_t)(&l_7c);
    loc_10 = t1;
    loc_14 = (uintptr_t)(&l_7c);
    loc_18 = t4 + 0x60u;
L_1030ab35:;
    if (((uint32_t)arg_0x4) != 4u)
    {
        t5 = ((uint16_t *)esi)[-8];
        arg_0xc = (arg_0xc & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)((uint16_t *)esi)[8])) << 0);
        t6 = *((uint16_t *)esi);
        arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)((uint16_t)t5))) << 0);
        l_8.f_0_2 = (uint16_t)((uint16_t *)esi)[-24];
        l_1c.f_0 = t6;
        t7 = ((uint16_t *)esi)[-40];
        l_c.f_0 = t7;
        if (((uint16_t)(((((t6 | ((uint16_t *)esi)[-40]) | l_8.f_0_4) | (uint32_t)arg_0x8) | arg_0xc) | ((uint16_t *)esi)[-32])) != 0u)
        {
            eax = (uint32_t)((int16_t)((uint16_t *)ecx)[-48]);
            ebx = ((uint16_t *)esi)[-32];
            loc_1c = t6;
            loc_c = t7;
            t10 = ((uint32_t)((int16_t)((uint16_t *)ecx)[-8])) * ((uint32_t)((int16_t)((uint16_t)arg_0x8)));
            t11 = ((uint16_t *)esi)[-48];
            t12 = ((uint16_t *)ecx)[-32];
            t13 = *((uint16_t *)ecx);
            t14 = ((uint16_t *)ecx)[8];
            t15 = (uint16_t)arg_0xc;
            t16 = l_8.f_0_2;
            arg_0x8 = t10;
            t17 = ((uint32_t)((int16_t)((uint16_t *)ecx)[-24])) * ((uint32_t)((int16_t)t16));
            arg_0xc = t17;
            t18 = (uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)));
            t19 = ((uint16_t *)ecx)[-40];
            arg_0x8 = t18;
            t20 = ((uint32_t)((int16_t)t19)) * ((uint32_t)((int16_t)loc_c));
            l_c.f_0 = t20;
            l_8.f_0_4 = (uint32_t)((uint32_t)((int16_t)t20));
            t21 = (uint32_t)((int16_t)(((uint32_t)((int16_t)t14)) * ((uint32_t)((int16_t)t15))));
            t22 = (uint16_t)arg_0xc;
            arg_0xc = t21;
            t23 = (((((uint32_t)((int16_t)t20)) * 0x5203u) + (((uint32_t)((int16_t)t22)) * 0x1ccdu)) - (arg_0xc * 0x1050u)) - ((uint32_t)arg_0x8 * 0x133eu);
            t24 = arg_0x8;
            t25 = arg_0xc;
            arg_0xc = t23;
            t26 = (uint32_t)(((int32_t)((((((((((uint32_t)((int16_t)(t12 * ((uint16_t)ebx)))) * 0x3b21u) + ((((uint32_t)eax) * ((uint32_t)((int16_t)t11))) << 0xeu)) - (((uint32_t)((int16_t)(t13 * ((uint16_t)loc_1c)))) * 0x187eu)) + (((uint32_t)((int16_t)t20)) * 0x5203u)) + (((uint32_t)((int16_t)t22)) * 0x1ccdu)) - (t25 * 0x1050u)) - ((uint32_t)t24 * 0x133eu)) + 0x800u)) >> 0xcu);
            t27 = arg_0xc;
            ((struct o_101f4af0_v1 *)loc_14)[-8].f_0 = t26;
            t28 = (uint32_t)(((int32_t)(((((((uint32_t)((int16_t)(t12 * ((uint16_t)ebx)))) * 0x3b21u) + ((((uint32_t)eax) * ((uint32_t)((int16_t)t11))) << 0xeu)) - (((uint32_t)((int16_t)(t13 * ((uint16_t)loc_1c)))) * 0x187eu)) - t27) + 0x800u)) >> 0xcu);
            ((struct o_101f4af0_v1 *)loc_14)[16].f_0 = t28;
            t29 = (uint32_t)(((int32_t)((((((((((uint32_t)eax) * ((uint32_t)((int16_t)t11))) << 0xeu) - ((((uint32_t)((int16_t)(t12 * ((uint16_t)ebx)))) * 0x3b21u) - (((uint32_t)((int16_t)(t13 * ((uint16_t)loc_1c)))) * 0x187eu))) + (((uint32_t)((int16_t)t20)) * 0x21f9u)) + ((uint32_t)t24 * 0x2e75u)) - (t25 * 0x6c2u)) - (((uint32_t)((int16_t)t22)) * 0x4587u)) + 0x800u)) >> 0xcu);
            ((struct o_101f4af0_v1 *)loc_14)->f_0 = t29;
            eax = (uint32_t)(((int32_t)(((((((uint32_t)eax) * ((uint32_t)((int16_t)t11))) << 0xeu) - ((((uint32_t)((int16_t)(t12 * ((uint16_t)ebx)))) * 0x3b21u) - (((uint32_t)((int16_t)(t13 * ((uint16_t)loc_1c)))) * 0x187eu))) - ((((((uint32_t)((int16_t)t20)) * 0x21f9u) + ((uint32_t)t24 * 0x2e75u)) - (t25 * 0x6c2u)) - (((uint32_t)((int16_t)t22)) * 0x4587u))) + 0x800u)) >> 0xcu);
            edx = loc_10;
            ebx = 0x800u;
            esi = loc_18;
            edi = (uintptr_t)((struct o_101f4af0_v1 *)loc_14);
            loc_8 = (uint32_t)((int16_t)t20);
        }
        else
        {
            eax = (uint32_t)((int16_t)((uint16_t *)ecx)[-48]);
            t8 = (((uint32_t)eax) * ((uint32_t)((int16_t)((uint16_t *)esi)[-48]))) * 4u;
            t9 = ((uint16_t *)esi)[-48];
            ((struct o_101f4af0_v1 *)edi)[-8].f_0 = t8;
            ((struct o_101f4af0_v1 *)edi)->f_0 = t8;
            ((struct o_101f4af0_v1 *)edi)[16].f_0 = t8;
            eax = t8;
            ebx = (uint32_t)((int16_t)t9);
        }
        ((struct o_101f4af0_v1 *)edi)[8].f_0 = (uint32_t)eax;
    }
    arg_0x4 = ((uint32_t)arg_0x4) - 1u;
    l_18 = (uint32_t)((uint32_t)esi + 2u);
    l_14.f_0 = (uintptr_t)((((struct o_101f4af0_v1 *)edi) + (1)));
    if (((int32_t)((uint32_t)arg_0x4)) > 0)
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        loc_14 = (uintptr_t)((((struct o_101f4af0_v1 *)edi) + (1)));
        edi = (uintptr_t)((((struct o_101f4af0_v1 *)edi) + (1)));
        loc_18 = (uint32_t)esi + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_1030ab35;
    }
    arg_0x4 = 0u;
    ecx = (uintptr_t)(&l_9c);
L_1030accb:;
    if ((((((((struct o_1030aaf8_v136 *)ecx)->f_4_4 | ((struct o_1030aaf8_v136 *)ecx)->f_c_4) | ((struct o_1030aaf8_v136 *)ecx)->f_14) | ((struct o_1030aaf8_v136 *)ecx)->f_1c_4) | ((struct o_1030aaf8_v136 *)ecx)->f_18_4) | ((struct o_1030aaf8_v136 *)ecx)->f_8_4) != 0u)
    {
        eax = arg5 + arg4[(int32_t)((uint32_t)arg_0x4)];
        ebx = ((struct o_1030aaf8_v136 *)ecx)->f_14;
        t31 = (uint32_t)((int16_t)((struct o_1030aaf8_v136 *)ecx)->f_4_2);
        l_8.f_0_4 = t31;
        t32 = (uint32_t)((int16_t)((struct o_1030aaf8_v136 *)ecx)->f_1c_2);
        t33 = ((struct o_1030aaf8_v136 *)ecx)->f_0;
        t34 = ((struct o_1030aaf8_v136 *)ecx)->f_8_2;
        t35 = ((struct o_1030aaf8_v136 *)ecx)->f_18_2;
        arg_0xc = t32;
        arg_0x8 = (uint32_t)((int16_t)ebx);
        t36 = (t33 << 0xeu) - ((((uint32_t)((int16_t)t34)) * 0x3b21u) - (((uint32_t)((int16_t)t35)) * 0x187eu));
        l_c.f_0 = t36;
        t37 = (uint32_t)((int16_t)((struct o_1030aaf8_v136 *)ecx)->f_c_2);
        t38 = (((t31 * 0x5203u) + (t37 * 0x1ccdu)) - (arg_0xc * 0x1050u)) - (((uint32_t)arg_0x8) * 0x133eu);
        t39 = arg_0xc;
        t40 = (uint32_t)arg_0x8;
        arg_0xc = t38;
        t41 = ((uint8_t *)loc_10)[(int32_t)(((uint32_t)(((int32_t)((((((((t33 << 0xeu) + (((uint32_t)((int16_t)t34)) * 0x3b21u)) - (((uint32_t)((int16_t)t35)) * 0x187eu)) + (t31 * 0x5203u)) + (t37 * 0x1ccdu)) - (t39 * 0x1050u)) - (t40 * 0x133eu)) + 0x40000u)) >> 0x13u)) & 0x3ffu)];
        t42 = arg_0xc;
        ((struct o_1030aaf8_v174 *)eax)->f_0 = (uint8_t)((uint8_t)t41);
        ((struct o_1030aaf8_v174 *)eax)->f_3 = (uint8_t)((uint8_t *)loc_10)[(int32_t)(((uint32_t)(((int32_t)(((((t33 << 0xeu) + (((uint32_t)((int16_t)t34)) * 0x3b21u)) - (((uint32_t)((int16_t)t35)) * 0x187eu)) - t42) + 0x40000u)) >> 0x13u)) & 0x3ffu)];
        t43 = ((uint8_t *)loc_10)[(int32_t)(((uint32_t)(((int32_t)(((((t36 + (t31 * 0x21f9u)) + (((uint32_t)((int16_t)ebx)) * 0x2e75u)) - (t39 * 0x6c2u)) - (t37 * 0x4587u)) + 0x40000u)) >> 0x13u)) & 0x3ffu)];
        ((struct o_1030aaf8_v174 *)eax)->f_1 = (uint8_t)((uint8_t)t43);
        edx = loc_10;
        ebx = (((((uint32_t)(((int32_t)(((((t36 + (t31 * 0x21f9u)) + (((uint32_t)((int16_t)ebx)) * 0x2e75u)) - (t39 * 0x6c2u)) - (t37 * 0x4587u)) + 0x40000u)) >> 0x13u)) & 0x300u) | t43) & 0xffffff00u) | ((uint8_t *)loc_10)[(int32_t)(((uint32_t)(((int32_t)((t36 - ((((t31 * 0x21f9u) + (((uint32_t)((int16_t)ebx)) * 0x2e75u)) - (t39 * 0x6c2u)) - (t37 * 0x4587u))) + 0x40000u)) >> 0x13u)) & 0x3ffu)];
    }
    else
    {
        eax = arg5 + arg4[(int32_t)((uint32_t)arg_0x4)];
        ebx = ((struct o_1030aaf8_v136 *)ecx)->f_14;
        t30 = ((uint8_t *)edx)[(int32_t)(((uint32_t)(((int32_t)(((struct o_1030aaf8_v136 *)ecx)->f_0 + 0x10u)) >> 5u)) & 0x3ffu)];
        ((struct o_1030aaf8_v174 *)eax)->f_0 = (uint8_t)((uint8_t)t30);
        ((struct o_1030aaf8_v174 *)eax)->f_1 = (uint8_t)((uint8_t)t30);
        ((struct o_1030aaf8_v174 *)eax)->f_3 = (uint8_t)((uint8_t)t30);
        ebx = (ebx & 0xffffff00u) | t30;
    }
    arg_0x4 = ((uint32_t)arg_0x4) + 1u;
    t44 = (uint32_t)arg_0x4;
    ((struct o_1003ebf0_v275 *)eax)->f_2 = (uint8_t)((uint8_t)ebx);
    if (((int32_t)t44) < 4)
    {
        ecx = (uintptr_t)((((struct o_1030aaf8_v136 *)ecx) + (1)));
        goto L_1030accb;
    }
    *out_edx = (uintptr_t)((uint8_t *)edx);
    return (uintptr_t)((struct o_1003ebf0_v275 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_idct_4x4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)D3DX_jpeg_idct_4x4((uint32_t *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
