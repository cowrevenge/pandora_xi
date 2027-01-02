/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd629 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TF_SetupTriangle_102dd629.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t TF_SetupTriangle_102dd629(uintptr_t self, uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-84)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 **)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_n23005 l_54;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 *l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    uint32_t l_28;
    struct o_10005a40_v6653 l_24;
    float l_20;
    struct o_100013c0_t3 l_1c;
    float l_18;
    struct o_10005a40_v6653 l_14;
    struct o_100013c0_t3 l_10;
    float l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d17;
    double d2;
    double d21;
    double d22;
    double d23;
    double d24;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    double loc_14_f;
    double loc_18_f;
    uint32_t loc_1c;
    double loc_20_f;
    double loc_24_f;
    uint32_t loc_28;
    double loc_2c_f;
    double loc_30_f;
    double loc_34_f;
    double loc_38_f;
    uintptr_t loc_3c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    double loc_8_f;
    double loc_c_f;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t t25;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    struct o_100013c0_t3 *t36;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_10005a40_v6732 *t8;
    uintptr_t t9;
    double x0;
    double x1;
    double x2;
    l_4.f_0 = in_ebp;
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    if (arg_0x4 == 0)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_44 = in_ebx;
        loc_48 = in_esi;
        loc_4c = in_edi;
        goto L_102dd8df;
    }
    if (arg_0x8 == 0)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_44 = in_ebx;
        loc_48 = in_esi;
        loc_4c = in_edi;
        goto L_102dd8df;
    }
    l_40 = (struct o_100013c0_t3 *)arg_0x8;
    if (((int32_t)arg_0x8) >= 0)
    {
        x0 = (double)((int32_t)arg_0x8);
    }
    else
    {
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) + ((double)g_10345da4));
    }
    l_20 = (float)((float)((double)((float)x0)));
    l_40 = (struct o_100013c0_t3 *)arg_0x4;
    if (((int32_t)arg_0x4) >= 0)
    {
        loc_20_f = (double)((float)x0);
        x0 = (double)((int32_t)arg_0x4);
    }
    else
    {
        loc_20_f = (double)((float)x0);
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) + ((double)g_10345da4));
    }
    l_34.f_0 = (float)((float)((double)((float)x0)));
    *(&l_54.f_4) = 0x10u;
    d1 = (double)((float)xi_fr(pnx_fcw, loc_20_f / x0));
    l_2c.f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, ((double)g_10329a08) / xi_fr(pnx_fcw, loc_20_f / x0));
    l_38.f_0 = (float)((float)((double)((float)d2)));
    if (arg_0x4 == 0)
    {
        eax = arg_0xc != 0;
        ecx = self;
        edx = in_edx;
        esi = 0x10u;
        loc_4 = in_ebp;
        loc_44 = in_ebx;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_34_f = (double)((float)x0);
        loc_2c_f = d1;
        loc_38_f = (double)((float)d2);
        x0 = xi_fr(pnx_fcw, loc_20_f / x0);
    }
    else
    {
        loc_34_f = (double)((float)x0);
        loc_2c_f = d1;
        loc_38_f = (double)((float)d2);
        x0 = xi_fr(pnx_fcw, loc_20_f / x0);
        l_40 = (struct o_100013c0_t3 *)XI_NARROW((uint32_t)(arg_0xc != 0));
        if (((int32_t)(arg_0xc != 0)) >= 0)
        {
            eax = arg_0xc != 0;
            ecx = self;
            edx = in_edx;
            esi = 0x10u;
            edi = 0u;
            loc_4 = in_ebp;
            loc_44 = in_ebx;
            loc_48 = in_esi;
            loc_4c = in_edi;
            x1 = (double)((int32_t)(arg_0xc != 0));
        }
        else
        {
            eax = arg_0xc != 0;
            ecx = self;
            edx = in_edx;
            esi = 0x10u;
            edi = 0u;
            loc_4 = in_ebp;
            loc_44 = in_ebx;
            loc_48 = in_esi;
            loc_4c = in_edi;
            x1 = xi_fr(pnx_fcw, ((double)((int32_t)(arg_0xc != 0))) + ((double)g_10345da4));
        }
    L_102dd6a4:;
        l_40 = (struct o_100013c0_t3 *)edi;
        if (((int32_t)edi) >= 0)
        {
            x2 = (double)((int32_t)edi);
        }
        else
        {
            x2 = (double)((int32_t)edi);
            x2 = xi_fr(pnx_fcw, x2 + ((double)g_10345da4));
        }
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 - ((double)g_10329a08)) * x0);
        *out_ecx = ecx;
        *out_edx = edx;
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 + x0) - d3) + x1) + ((double)g_1032961c));
        xi_fpush(pnx_st, pnx_top, d4);
        t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
        x2 = d3;
        if ((uint32_t)(edi + 1u) < (uint32_t)arg_0x4)
        {
            esi = ((((uint32_t)eax) * 0x10u) + ((uint32_t)esi)) + 0xcu;
            eax = ((uint32_t)eax) << 4u;
            edi = edi + 1u;
            loc_4 = l_4.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
            loc_20_f = (double)l_20;
            loc_34_f = (double)l_34.f_0;
            loc_2c_f = (double)l_2c.f_0;
            loc_38_f = (double)l_38.f_0;
            goto L_102dd6a4;
        }
        esi = ((((uint32_t)eax) * 0x10u) + ((uint32_t)esi)) + 0xcu;
        eax = ((uint32_t)eax) << 4u;
        loc_4 = l_4.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_20_f = (double)l_20;
        loc_34_f = (double)l_34.f_0;
        loc_2c_f = (double)l_2c.f_0;
        loc_38_f = (double)l_38.f_0;
    }
    *(&l_54.f_4) = esi;
    reg_eax = (uint32_t)eax;
    {
        l_4c.f_0 = loc_4c;
        l_48.f_0 = loc_48;
        pnx_callee_eax = (uint32_t)reg_eax;
        *out_edx = edx;
        t8 = ((struct o_10005a40_v6732 *)(XI_AT(-84) Allocator_Generic(XI_ROOM(esi), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t9 = (*out_edx);
    eax = (uintptr_t)t8;
    edx = t9;
    if (((struct o_10005a40_v6732 *)eax) == 0)
    {
        loc_4 = l_4.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        goto L_102dd8df;
    }
    ecx = *(&l_54.f_4);
    edi = (uintptr_t)((struct o_10005a40_v6732 *)eax);
    l_1c.f_0 = 0u;
    l_8.f_0 = (float)((float)((double)((float)0.0)));
    *(&l_54.f_4) = 4u;
    if (arg_0x4 == 0)
    {
        esi = 4u;
        goto L_102dd8d9;
    }
    ebx = 0u;
    esi = 4u;
    loc_1c = 0u;
    loc_10 = l_10.f_0;
L_102dd708:;
    l_10.f_0 = 0u;
    l_40 = (struct o_100013c0_t3 *)(((unsigned char *)((struct o_10005a40_v6732 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    l_3c.f_0 = esi;
    if (((int32_t)loc_1c) >= 0)
    {
        loc_40 = (uintptr_t)(((unsigned char *)((struct o_10005a40_v6732 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        loc_3c = esi;
        esi = (uint32_t)esi + 4u;
        x0 = (double)((int32_t)loc_1c);
    }
    else
    {
        loc_40 = (uintptr_t)(((unsigned char *)((struct o_10005a40_v6732 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        loc_3c = esi;
        esi = (uint32_t)esi + 4u;
        x0 = (double)((int32_t)loc_1c);
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_10345da4));
    }
    l_30.f_0 = (float)((float)((double)((float)x0)));
    loc_8_f = (double)((float)0.0);
    loc_10 = 0u;
    loc_30_f = (double)((float)x0);
L_102dd72b:;
    if (((int32_t)loc_10) >= 0)
    {
        eax = loc_10;
        x0 = (double)((int32_t)loc_10);
    }
    else
    {
        eax = loc_10;
        x0 = (double)((int32_t)loc_10);
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_10345da4));
    }
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + loc_30_f) - ((double)g_10329a08));
    l_14.f_0 = (float)((float)((double)((float)d10)));
    d11 = xi_fr(pnx_fcw, d10 * ((double)l_2c.f_0));
    l_24.f_0 = (float)((float)((double)((float)d11)));
    d12 = xi_fr(pnx_fcw, ((double)l_2c.f_0) + d11);
    l_c = (float)((float)((double)((float)d12)));
    if (arg_0xc != 0)
    {
        loc_14_f = (double)((float)d10);
        loc_24_f = (double)((float)d11);
        x0 = d11;
    }
    else
    {
        loc_14_f = (double)((float)d10);
        loc_24_f = (double)((float)d11);
        loc_c_f = (double)((float)d12);
        x0 = d11;
        if (!(x0 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, 0u));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, 0u));
            l_24.f_0 = (float)((float)((double)((float)0.0)));
            loc_24_f = (double)((float)0.0);
            x0 = 0.0;
        }
        d13 = (double)l_20;
        if (((xi_fsw(loc_c_f, d13, (*pnx_top), 1u, 0u) >> 8u) & 0x41u) != 0u)
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_c_f, d13, (*pnx_top), 1u, 0u));
        }
        else
        {
            t14 = *(uint32_t *)&l_20;
            *(uint32_t *)&l_c = (uint32_t)t14;
            eax = t14;
        }
    }
    *(&l_54.f_4) = ecx;
    l_54.f_0 = ecx;
    *(double *)((unsigned char *)&l_54) = (double)x0;
    reg_eax = eax;
    *out_edx = edx;
    t15 = XI_CALL_AT(-80, (uintptr_t)c_10316efb, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)cow_dlo(x0));
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    eax = t15;
    edx = t16;
    x0 = d17;
    *out_ecx = *(&l_54.f_4);
    t18 = *(&l_54.f_4);
    xi_fpush(pnx_st, pnx_top, x0);
    t19 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t20 = (*out_ecx);
    eax = t19;
    ecx = t20;
    *(uint32_t *)&l_18 = (uint32_t)eax;
    d21 = (double)l_c;
    if (!(((double)((int32_t)eax)) < d21))
    {
        edx = eax;
        loc_8_f = (double)l_8.f_0;
        x0 = (double)((int32_t)eax);
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)eax), d21, (*pnx_top), 1u, 0u));
    }
    else
    {
        edx = eax;
        x0 = (double)((int32_t)eax);
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)eax), d21, (*pnx_top), 1u, 0u));
        l_28 = (uint32_t)((uint32_t)edx - (uint32_t)arg_0x8);
        ecx = (uint32_t)edx - (uint32_t)arg_0x8;
        loc_28 = (uint32_t)edx - (uint32_t)arg_0x8;
        loc_8_f = (double)l_8.f_0;
    L_102dd7b6:;
        d22 = xi_fr(pnx_fcw, ((double)g_1032961c) + x0);
        l_18 = (float)((float)((double)((float)d22)));
        if (((int32_t)edx) >= 0)
        {
            loc_18_f = (double)((float)d22);
            if (((int32_t)edx) < ((int32_t)arg_0x8))
            {
                ecx = edx;
            }
        }
        else
        {
            loc_18_f = (double)((float)d22);
            eax = arg_0x8;
            ecx = (uintptr_t)(((unsigned char *)arg_0x8 + ((int32_t)((uint32_t)edx))));
        }
        if (ecx != ebx)
        {
            if (((xi_fsw(loc_8_f, (double)g_1032c140, (*pnx_top), 1u, 0u) >> 8u) & 0x41u) != 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_1032c140, (*pnx_top), 1u, 0u));
            }
            else
            {
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_10005a40_v6732 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = (uint32_t)ebx;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_10005a40_v6732 *)edi) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = (uint32_t)cow_f2bits(loc_8_f);
                eax = (uintptr_t)(((unsigned char *)((struct o_10005a40_v6732 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
                esi = (uint32_t)esi + 8u;
            }
            l_8.f_0 = (float)((float)((double)((float)0.0)));
            ebx = ecx;
            loc_8_f = (double)((float)0.0);
        }
        d23 = (double)l_24.f_0;
        if (!(x0 < d23))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d23, (*pnx_top), 1u, 0u));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d23, (*pnx_top), 1u, 0u));
            x0 = (double)l_24.f_0;
        }
        d24 = (double)l_c;
        if (((xi_fsw(loc_18_f, d24, (*pnx_top), 1u, 0u) >> 8u) & 0x41u) != 0u)
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_18_f, d24, (*pnx_top), 1u, 0u));
        }
        else
        {
            t25 = *(uint32_t *)&l_c;
            *(uint32_t *)&l_18 = (uint32_t)t25;
            eax = t25;
        }
        if (arg_0xc != 0)
        {
            goto L_102dd850;
        }
        d26 = (double)l_14.f_0;
        if (!(d26 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d26, (double)g_103295d8, (*pnx_top), 1u, 0u));
            goto L_102dd839;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d26, (double)g_103295d8, (*pnx_top), 1u, 0u));
        x1 = 1.0;
    L_102dd85b:;
        if (l_10.f_0 != 0u)
        {
            x1 = xi_fr(pnx_fcw, 1.0 - x1);
        }
        d29 = xi_fr(pnx_fcw, ((double)l_18) - x0);
        l_28 = (uint32_t)(loc_28 + 1u);
        *(uint32_t *)&l_18 = (uint32_t)((uint32_t)edx + 1u);
        d30 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d29 * x1) + loc_8_f));
        l_8.f_0 = (float)((float)d30);
        d31 = (double)((int32_t)((uint32_t)edx + 1u));
        d32 = (double)l_c;
        if (d31 < d32)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, d32, (*pnx_top), 1u, 0u));
            edx = (uint32_t)edx + 1u;
            loc_28 = loc_28 + 1u;
            loc_8_f = d30;
            x0 = d31;
            goto L_102dd7b3;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, d32, (*pnx_top), 1u, 0u));
        edx = (uint32_t)edx + 1u;
        loc_8_f = d30;
        x0 = d31;
    }
    t33 = l_10.f_0 + 1u;
    l_10.f_0 = (uint32_t)t33;
    if ((uint32_t)t33 < 2u)
    {
        loc_1c = l_1c.f_0;
        loc_10 = t33;
        loc_40 = (uintptr_t)l_40;
        loc_3c = l_3c.f_0;
        loc_30_f = (double)l_30.f_0;
        goto L_102dd72b;
    }
    loc_10 = t33;
    if (((xi_fsw(loc_8_f, (double)g_1032c140, (*pnx_top), 0u, 0u) >> 8u) & 0x41u) == 0u)
    {
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_10005a40_v6732 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = (uint32_t)ebx;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_10005a40_v6732 *)edi) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = (uint32_t)cow_f2bits(loc_8_f);
        esi = (uint32_t)esi + 8u;
    }
    l_8.f_0 = (float)((float)((double)((float)0.0)));
    t34 = l_1c.f_0 + 1u;
    l_1c.f_0 = t34;
    t35 = (uint32_t)esi - (uint32_t)l_3c.f_0;
    t36 = l_40;
    t36->f_0 = t35;
    if (t34 < (uint32_t)arg_0x4)
    {
        ecx = (uintptr_t)t36;
        loc_1c = t34;
        goto L_102dd708;
    }
L_102dd8d9:;
    ((struct o_10005a40_v6732 *)edi)->f_0 = esi;
    eax = (uintptr_t)((struct o_10005a40_v6732 *)edi);
    loc_4 = l_4.f_0;
    loc_44 = l_44.f_0;
    loc_48 = l_48.f_0;
    loc_4c = l_4c.f_0;
L_102dd8e1:;
    *out_ebx = loc_44;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102dd7b3:;
    ecx = loc_28;
    goto L_102dd7b6;
L_102dd839:;
    d27 = xi_fr(pnx_fcw, ((double)l_14.f_0) + ((double)g_1032961c));
    d28 = (double)l_34.f_0;
    if ((xi_fsw(d27, d28, (*pnx_top), 1u, 0u) >> 8u) & 1u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d27, d28, (*pnx_top), 1u, 0u));
        goto L_102dd850;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d27, d28, (*pnx_top), 1u, 0u));
    x1 = 0.0;
    goto L_102dd85b;
L_102dd850:;
    x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_18) + x0) * ((double)l_38.f_0)) - ((double)l_14.f_0));
    goto L_102dd85b;
L_102dd8df:;
    eax = 0u;
    goto L_102dd8e1;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_54
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TF_SetupTriangle_102dd629(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a9) TF_SetupTriangle_102dd629((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
