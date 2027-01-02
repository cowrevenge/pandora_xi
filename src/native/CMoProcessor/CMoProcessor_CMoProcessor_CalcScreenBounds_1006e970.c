/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006e970 */
#define XI_TYPED
#include "CMoProcessor_CMoProcessor_CalcScreenBounds_1006e970.h"

void CMoProcessor_CMoProcessor_CalcScreenBounds(struct o_1006e970_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d17;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t16;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    uint32_t t5;
    double x0;
    double x1;
    if (g_1047bfa8 != 0)
    {
        eax = g_1047bfa8;
        l_10.f_0 = in_ebx;
        l_14.f_0 = in_esi;
        l_18.f_0 = in_edi;
        *(uint32_t *)&l_8 = 0x461c4000u;
        t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t2 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        t3 = arg_0x14;
        d4 = (double)g_1032c44c;
        ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t1;
        t5 = arg_0x10;
        esi = t3;
        edi = t2;
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_c.f_0 = 0x461c4000u;
        l_4.f_0 = 0xc61c4000u;
        if (((int32_t)t5) <= 0)
        {
            edx = t2;
            loc_8 = 0x461c4000u;
            loc_c = 0x461c4000u;
            loc_4 = 0xc61c4000u;
            x0 = d4;
        }
        else
        {
            edx = t2;
            ebx = (uint32_t)eax + 0xb10u;
            eax = t5;
            x0 = d4;
            l_1c.f_0 = in_ebp;
            ecx = arg2;
            ebp = g_1047bfa8;
            esi = (uint32_t)eax;
            loc_8 = 0x461c4000u;
            loc_c = 0x461c4000u;
            loc_4 = 0xc61c4000u;
        L_1006e9ea:;
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1003be10_v466 *)edx)->f_20) * ((double)((struct o_1006e970_v24 *)ecx)->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_1006e970_v24 *)ecx)->f_4) * ((double)((struct o_1003be10_v466 *)edx)->f_10))) + xi_fr(pnx_fcw, ((double)((struct o_1003be10_v466 *)edx)->f_0) * ((double)((struct o_1006e970_v24 *)ecx)->f_0_4))) + ((double)((struct o_1003be10_v466 *)edx)->f_30));
            d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1003be10_v466 *)edx)->f_28) * ((double)((struct o_1006e970_v24 *)ecx)->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_1006e970_v24 *)ecx)->f_4) * ((double)((struct o_1003be10_v466 *)edx)->f_18))) + xi_fr(pnx_fcw, ((double)((struct o_1003be10_v466 *)edx)->f_8) * ((double)((struct o_1006e970_v24 *)ecx)->f_0_4))) + ((double)((struct o_1003be10_v466 *)edx)->f_38));
            d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1006e970_v24 *)ecx)->f_0_4) * ((double)((struct o_1003be10_v466 *)edx)->f_4)) + xi_fr(pnx_fcw, ((double)((struct o_1003be10_v466 *)edx)->f_24) * ((double)((struct o_1006e970_v24 *)ecx)->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_1006e970_v24 *)ecx)->f_4) * ((double)((struct o_1003be10_v466 *)edx)->f_14))) + ((double)((struct o_1003be10_v466 *)edx)->f_34));
            d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * ((double)((struct o_1006e7d0_0 *)ebx)->f_0)) + xi_fr(pnx_fcw, d7 * ((double)((struct o_1006e7d0_0 *)ebx)->f_20))) + xi_fr(pnx_fcw, d8 * ((double)((struct o_1006e7d0_0 *)ebx)->f_10))) + ((double)((struct o_1006e7d0_0 *)ebx)->f_30));
            arg_0x14 = xi_as_u32((float)((float)d9));
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * ((double)((struct o_1006e7d0_0 *)ebx)->f_4)) + xi_fr(pnx_fcw, d7 * ((double)((struct o_1006e7d0_0 *)ebx)->f_24))) + xi_fr(pnx_fcw, d8 * ((double)((struct o_1006e7d0_0 *)ebx)->f_14))) + ((double)((struct o_1006e7d0_0 *)ebx)->f_34));
            arg_0x10 = xi_as_u32((float)((float)d10));
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)((struct o_1006e7d0_0 *)ebx)->f_2c)) + xi_fr(pnx_fcw, d8 * ((double)((struct o_1006e7d0_0 *)ebx)->f_1c))) + xi_fr(pnx_fcw, d6 * ((double)((struct o_1006e7d0_0 *)ebx)->f_c))) + ((double)((struct o_1006e7d0_0 *)ebx)->f_3c));
            if (!(d11 < ((double)g_103295d8)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
                x1 = d11;
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
                x1 = d11;
                x1 = -x1;
            }
            if (x1 != ((double)g_103295d8))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
                x1 = (double)g_1032961c;
            }
            d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x14)) * xi_fr(pnx_fcw, ((double)g_1032961c) / x1)) + ((double)g_1032961c)) * ((double)((struct o_1003d220_v238 *)ebp)->f_dc0));
            d13 = xi_fr(pnx_fcw, ((double)g_1032961c) / x1);
            arg_0x14 = xi_as_u32((float)((float)d12));
            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d13 * ((double)xi_as_f32(arg_0x10)))) * ((double)((struct o_1003d220_v238 *)ebp)->f_dc4));
            arg_0x10 = xi_as_u32((float)((float)d14));
            d15 = (double)xi_as_f32(arg_0x14);
            if (!(d15 < cow_bits2f(loc_c)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d15, cow_bits2f(loc_c), (*pnx_top), 2u, in_fswx));
                x1 = d14;
            }
            else
            {
                x1 = d14;
                t16 = arg_0x14;
                l_c.f_0 = t16;
                eax = t16;
                loc_c = t16;
            }
            d17 = (double)xi_as_f32(arg_0x14);
            if ((xi_fsw(d17, cow_bits2f(loc_4), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d17, cow_bits2f(loc_4), (*pnx_top), 2u, in_fswx) & 0x4100u;
            }
            else
            {
                t18 = arg_0x14;
                l_4.f_0 = t18;
                eax = t18;
                loc_4 = t18;
            }
            if (!(x1 < cow_bits2f(loc_8)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x1, cow_bits2f(loc_8), (*pnx_top), 2u, in_fswx));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x1, cow_bits2f(loc_8), (*pnx_top), 2u, in_fswx));
                l_8 = (float)((float)((double)((float)x1)));
            }
            if ((xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)xi_as_f32(arg_0x10);
            }
            if (((uint32_t)esi) != 1u)
            {
                ecx = (uintptr_t)(&((struct o_1006e970_v24 *)ecx)->a_0_1[(int32_t)arg3]);
                esi = ((uint32_t)esi) - 1u;
                loc_8 = *(uint32_t *)&l_8;
                goto L_1006e9ea;
            }
            loc_8 = *(uint32_t *)&l_8;
        }
        arg1->f_0 = (float)((float)cow_bits2f(loc_c));
        arg1->f_4 = loc_8;
        arg1->f_c = (float)((float)x0);
        arg1->f_8 = loc_4;
        t19 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t20 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t20)->f_a90 = t19;
        ((struct o_10027de0_v40 *)t20)->a_a10[(int32_t)((uint32_t)t19)].f_0 = edx;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_CMoProcessor_CalcScreenBounds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) CMoProcessor_CMoProcessor_CalcScreenBounds((struct o_1006e970_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a10), (a11), (a12), (a13), (a14))
