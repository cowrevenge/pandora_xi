/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d20c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "atrac3_enc_gain_decide_102d20c0.h"

uint32_t atrac3_enc_gain_decide(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    float l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_100013c0_t3 l_24;
    float l_20[8];
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d4;
    double d6;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    double loc_30_f;
    uint32_t t1;
    uint32_t t19;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t5;
    uintptr_t t7;
    double x0;
    double x1;
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_ebp;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    t1 = *(uint32_t *)&((struct o_102d20c0_6 *)arg_0x4)->f_c4;
    l_24.f_0 = t1;
    eax = t1;
    ecx = 0u;
    edx = (uintptr_t)((struct o_102d20c0_6 *)arg_0x4);
    ebx = 0u;
L_102d20dd:;
    esi = arg_0x8;
    edi = ecx + 4u;
    x0 = (double)((struct o_102d20c0_7 *)arg_0x8)->a_0[(int32_t)ecx];
    ecx = ecx + 1u;
L_102d20e8:;
    d2 = (double)((struct o_102d20c0_7 *)esi)->a_0[(int32_t)ecx];
    if (!(x0 < d2))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d2, (*pnx_top), 1u, in_fswx));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d2, (*pnx_top), 1u, in_fswx));
        x0 = (double)((struct o_102d20c0_7 *)esi)->a_0[(int32_t)ecx];
    }
    if (((int32_t)(ecx + 1u)) < ((int32_t)edi))
    {
        ecx = ecx + 1u;
        goto L_102d20e8;
    }
    ecx = ecx + 1u;
    l_20[(int32_t)ebx] = (float)((float)x0);
    if (((int32_t)(ebx + 1u)) < 8)
    {
        ebx = ebx + 1u;
        goto L_102d20db;
    }
    ebx = ebx + 1u;
    t3 = arg_0xc;
    ((struct o_102d20c0_6 *)edx)->f_c4 = (float)((float)x0);
    if (((int32_t)t3) <= 0)
    {
        eax = t3;
        edi = 0x40u;
    }
    else
    {
        eax = t3;
        edi = (-((uint32_t)eax * 8u)) + 0x40u;
    }
    if (((int32_t)ecx) >= ((int32_t)edi))
    {
        goto L_102d2141;
    }
L_102d2127:;
    d4 = (double)((struct o_102d20c0_7 *)arg_0x8)->a_0[(int32_t)ecx];
    if (!(x0 < d4))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d4, (*pnx_top), 1u, in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d4, (*pnx_top), 1u, in_fswx));
        esi = arg_0x8;
        x0 = (double)((struct o_102d20c0_7 *)esi)->a_0[(int32_t)ecx];
    }
    if (((int32_t)(ecx + 1u)) < ((int32_t)edi))
    {
        ecx = ecx + 1u;
        goto L_102d2127;
    }
L_102d2141:;
    if (x0 < ((double)g_103456f4))
    {
        x0 = (double)g_103456f4;
    }
    t5 = arg_0x8;
    d6 = xi_fr(pnx_fcw, ((double)g_103456f0) * x0);
    ((struct o_102d20c0_6 *)edx)->f_1c = 0x20u;
    l_30 = (float)((float)((double)((float)d6)));
    t7 = (uintptr_t)(((unsigned char *)t5 - 4 + ((int32_t)ebx) * 16));
    l_2c.f_0 = t7;
    eax = t5;
    ebp = 4u;
    esi = (ebx * 4u) - 1u;
    edi = 7u;
    loc_30_f = (double)((float)d6);
    loc_2c = t7;
L_102d218b:;
    d8 = (double)(*(float *)((unsigned char *)&l_24 + 1 + ((int32_t)((uint32_t)esi))));
    arg_0x4 = xi_as_u32((float)((float)d8));
    if (d8 < x0)
    {
        goto L_102d2260;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, x0, (*pnx_top), 1u, in_fswx));
    d9 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d9, (double)g_103456ec, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        goto L_102d224c;
    }
    eax = xi_fsw(d9, (double)g_103456ec, (*pnx_top), 1u, in_fswx) & 0x4100u;
    d10 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d10, loc_30_f, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        goto L_102d224c;
    }
    if (ebx == 0u)
    {
        ecx = ebx * 4u;
    }
    else
    {
        ecx = ebx * 4u;
        d11 = (double)((struct o_102d20c0_v65 *)loc_2c)->f_4;
        if (d11 < loc_30_f)
        {
            if (((double)((struct o_102d20c0_v65 *)loc_2c)->f_0) < loc_30_f)
            {
                d12 = (double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102d20c0_v65 *)loc_2c) - 4))->f_0;
                if (!(d12 < loc_30_f))
                {
                    ecx = (uint32_t)esi;
                }
                else
                {
                    ecx = ((uint32_t)esi) - 1u;
                }
            }
        }
    }
    d13 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / x0);
    *(uint32_t *)((unsigned char *)((struct o_102d20c0_6 *)edx) - 4 + ((int32_t)edi) * XI_BY(4, 8)) = ecx;
    d14 = (double)((float)xi_fr(pnx_fcw, d13 * ((double)g_103456e8)));
    l_28.f_0 = (float)((float)d14);
    if (((int32_t)((cow_f2bits(d14) >> 0x17u) - 0x7fu)) <= ((int32_t)((uint32_t)ebp)))
    {
        eax = (cow_f2bits(d14) >> 0x17u) - 0x7fu;
        edi = edi - 1u;
    }
    else
    {
        edi = edi - 1u;
        eax = (uint32_t)ebp;
    }
    ((struct o_102d20c0_6 *)edx)->a_20[(int32_t)edi] = (uint32_t)(-((uint32_t)eax));
    if (((int32_t)(((uint32_t)ebp) - ((uint32_t)eax))) <= 0)
    {
        ebp = ((uint32_t)ebp) - ((uint32_t)eax);
        goto L_102d2279;
    }
    ebp = ((uint32_t)ebp) - ((uint32_t)eax);
    if (edi == 5u)
    {
        goto L_102d2279;
    }
L_102d224e:;
    d15 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_103456f0)));
    l_30 = (float)((float)d15);
    loc_30_f = d15;
    x0 = (double)xi_as_f32((uint32_t)arg_0x4);
L_102d2260:;
    l_2c.f_0 = (uintptr_t)(((struct o_100031f0_4 *)((unsigned char *)((struct o_102d20c0_v65 *)loc_2c) - 16)));
    if (((int32_t)(ebx - 1u)) >= 0)
    {
        eax = (uintptr_t)(((struct o_100031f0_4 *)((unsigned char *)((struct o_102d20c0_v65 *)loc_2c) - 16)));
        ebx = ebx - 1u;
        esi = ((uint32_t)esi) - 4u;
        loc_2c = (uintptr_t)(((struct o_100031f0_4 *)((unsigned char *)((struct o_102d20c0_v65 *)loc_2c) - 16)));
        goto L_102d218b;
    }
L_102d2279:;
    d16 = xi_fr(pnx_fcw, ((double)((struct o_102d20c0_6 *)edx)->f_c0) * ((double)g_103456e4));
    arg_0x4 = xi_as_u32((float)((float)d16));
    if (((int32_t)(0x83u - (((uint32_t)arg_0x4) >> 0x17u))) <= 15)
    {
        ebx = 0x83u - (((uint32_t)arg_0x4) >> 0x17u);
    }
    else
    {
        ebx = 0xfu;
    }
    if (((int32_t)(ebx - ((uint32_t)ebp))) <= 0)
    {
        ecx = 0u;
    }
    else
    {
        ebx = ebx - ((uint32_t)ebp);
        l_2c.f_0 = 0x3fcccccdu;
        if (arg_0xc != 0xffffffffu)
        {
            eax = arg_0xc;
            loc_2c = 0x3fcccccdu;
        }
        else
        {
            eax = arg_0xc;
            l_2c.f_0 = 0x40000000u;
            loc_2c = 0x40000000u;
        }
        d17 = (double)((struct o_102d20c0_6 *)edx)->f_c0;
        d18 = (double)((struct o_102d20c0_7 *)arg_0x8)->a_0[0];
        if (!(d17 < d18))
        {
            x0 = d17;
        }
        else
        {
            esi = arg_0x8;
            x0 = d17;
            x0 = (double)((struct o_102d20c0_7 *)esi)->a_0[0];
        }
        t19 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102d20c0_6 *)edx) + ((int32_t)edi) * XI_BY(4, 8)));
        arg_0x4 = 0u;
        if (((int32_t)t19) <= 0)
        {
            ecx = 0u;
            x1 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2c) * x0);
            goto L_102d23eb;
        }
        x1 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2c) * x0);
        arg_0xc = (uintptr_t)(&((struct o_102d20c0_6 *)edx)->f_1c);
        t20 = arg_0x8 + 4u;
        *(uint32_t *)&l_30 = (uint32_t)t20;
        ecx = 0u;
        ebp = (uintptr_t)(&((struct o_102d20c0_6 *)edx)->a_20[0]);
        esi = 0u;
        loc_30 = t20;
    L_102d230b:;
        t21 = *((uint32_t *)loc_30);
        arg_0x8 = t21;
        d22 = (double)xi_as_f32((uint32_t)arg_0x8);
        if (d22 < x0)
        {
            goto L_102d23d0;
        }
        eax = (t21 & 0xffff0000u) | ((uint16_t)xi_fsw(d22, x0, (*pnx_top), 2u, in_fswx));
        d23 = (double)xi_as_f32((uint32_t)arg_0x8);
        if ((xi_fsw(d23, (double)g_103456ec, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
        {
            goto L_102d23c0;
        }
        eax = xi_fsw(d23, (double)g_103456ec, (*pnx_top), 2u, in_fswx) & 0x4100u;
        d24 = (double)xi_as_f32((uint32_t)arg_0x8);
        if ((xi_fsw(d24, x1, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            goto L_102d23c2;
        }
        d25 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) / x0);
        *(uintptr_t *)((unsigned char *)((struct o_102d20c0_6 *)edx) + ((int32_t)ecx) * XI_BY(4, 8)) = (uint32_t)esi;
        d26 = (double)((float)xi_fr(pnx_fcw, d25 * ((double)g_103456e8)));
        l_28.f_0 = (float)((float)d26);
        if (((int32_t)ecx) < 1)
        {
            eax = (cow_f2bits(d26) >> 0x17u) - 0x7fu;
        }
        else
        {
            eax = (cow_f2bits(d26) >> 0x17u) - 0x7fu;
            if ((*(uint32_t *)((unsigned char *)((struct o_102d20c0_6 *)edx) - 4 + ((int32_t)ecx) * XI_BY(4, 8))) == (((uint32_t)esi) - 1u))
            {
                if (((int32_t)((uint32_t)eax)) >= ((int32_t)(*((uint32_t *)arg_0xc))))
                {
                    esi = (uintptr_t)((uint32_t *)arg_0xc);
                    arg_0xc = (uint32_t)esi - 4u;
                    t27 = (uint32_t)arg_0x4;
                    *(uint32_t *)((unsigned char *)((struct o_102d20c0_6 *)edx) - 4 + ((int32_t)ecx) * XI_BY(4, 8)) = t27;
                    eax = ((uint32_t)eax) + ((uint32_t *)ebp)[-1];
                    ecx = ecx - 1u;
                    ebx = ebx + ((uint32_t *)ebp)[-1];
                    ebp = (uintptr_t)(((uint32_t *)ebp) + (-1));
                }
            }
            esi = (uint32_t)arg_0x4;
        }
        if (((int32_t)((uint32_t)eax)) > ((int32_t)ebx))
        {
            eax = ebx;
        }
        *((uint32_t *)ebp) = (uint32_t)eax;
        t28 = (uint32_t)arg_0xc + 4u;
        arg_0xc = t28;
        if ((ecx + 1u) == edi)
        {
            ecx = ecx + 1u;
            goto L_102d23ef;
        }
        ecx = ecx + 1u;
        ebx = ebx - ((uint32_t)eax);
        ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
        if (((int32_t)ebx) <= 0)
        {
            goto L_102d23ef;
        }
    L_102d23c4:;
        x1 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * cow_bits2f((uint32_t)loc_2c));
        x0 = (double)xi_as_f32((uint32_t)arg_0x8);
    L_102d23d0:;
        arg_0x4 = ((uint32_t)esi) + 1u;
        *(uint32_t *)&l_30 = (uint32_t)(uintptr_t)(((uint32_t *)loc_30) + (1));
        if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)(*(uintptr_t *)((unsigned char *)((struct o_102d20c0_6 *)edx) + ((int32_t)edi) * XI_BY(4, 8)))))
        {
            esi = ((uint32_t)esi) + 1u;
            loc_30 = (uintptr_t)(((uint32_t *)loc_30) + (1));
            goto L_102d230b;
        }
    L_102d23eb:;
    }
L_102d23ef:;
    if (((int32_t)edi) >= 7)
    {
        goto L_102d240a;
    }
L_102d23f4:;
    t29 = ((struct o_102d20c0_6 *)edx)->a_20[(int32_t)edi];
    ((struct o_102d20c0_6 *)edx)->a_20[(int32_t)ecx] = t29;
    t30 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102d20c0_6 *)edx) + ((int32_t)edi) * XI_BY(4, 8)));
    *(uintptr_t *)((unsigned char *)((struct o_102d20c0_6 *)edx) + ((int32_t)ecx) * XI_BY(4, 8)) = t30;
    if (((int32_t)(edi + 1u)) < 7)
    {
        ecx = ecx + 1u;
        edi = edi + 1u;
        goto L_102d23f4;
    }
    ecx = ecx + 1u;
L_102d240a:;
    if (((int32_t)(ecx - 1u)) >= 0)
    {
        esi = ecx - 1u;
        eax = 4u;
        edx = (uintptr_t)(&((struct o_102d20c0_6 *)edx)->a_20[(int32_t)((uint32_t)esi)]);
        esi = ((uint32_t)esi) + 1u;
    L_102d241b:;
        t31 = ((uint32_t)eax) + (*((uint32_t *)edx));
        *((uint32_t *)edx) = t31;
        if (((uint32_t)esi) != 1u)
        {
            eax = t31;
            edx = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((uint32_t *)edx) - 4)));
            esi = ((uint32_t)esi) - 1u;
            goto L_102d241b;
        }
    }
    return ecx;
L_102d20db:;
    goto L_102d20dd;
L_102d224c:;
    goto L_102d224e;
L_102d23c0:;
L_102d23c2:;
    goto L_102d23c4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_gain_decide(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) atrac3_enc_gain_decide((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11))
