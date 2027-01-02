/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100565a0 */
#define XI_TYPED
#include "CMoRingProgElem_RebuildBlendWeights_100565a0.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "Color_SetFromU32SwapRB_1003e280.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "fn_103134c6_103134c6.h"

uintptr_t CMoRingProgElem_RebuildBlendWeights(struct o_100565a0_0 *self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-44)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10002760_0 l_30;
    struct x_YmMcb l_2c;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d11;
    double d12;
    double d14;
    double d15;
    double d16;
    double d18;
    double d19;
    double d20;
    double d22;
    double d23;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_10_f;
    double loc_1c_f;
    double loc_20_f;
    uintptr_t loc_34;
    double loc_38_f;
    uint32_t loc_4;
    uintptr_t loc_40;
    double loc_c_f;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t13;
    uint32_t t17;
    uint32_t t2;
    uint32_t t21;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    double x2;
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    if (self->f_1b4_1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_1b4_1;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | self->f_1b4_1;
        t1 = ((uint32_t)((int8_t)self->f_1b5_1)) * ((((uint32_t)((int8_t)((uint32_t)eax))) * 2u) + 2u);
        l_54.f_0 = t1;
        t2 = (((uint32_t)((int8_t)((uint32_t)eax))) * 2u) + 2u;
        l_3c.f_0 = t2;
        *out_edx = in_edx;
        DynVB_Reserve((struct o_10044010_0 *)((struct o_1003e6b0_v121 *)(*out_ecx)), t1, out_ecx);
        t3 = (*out_edx);
        t4 = (XI_AT(-84) DynVB_Lock(0u, (struct o_1003fee0_v743 *)g_1047bba0, (*out_eax), reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, (struct o_100224d0_v779 **)reg_esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (((int8_t)self->f_1b5_1) <= 0)
        {
            eax = ((uint32_t)t4 & 0xffffff00u) | self->f_1b5_1;
            ebp = t2;
            esi = t4;
        }
        else
        {
            esi = t4;
            l_40.f_0 = (uintptr_t)(&l_30);
            edx = (uintptr_t)(&l_30);
            ebx = 0u;
            ebp = (uintptr_t)(&self->a_fc[42]);
            loc_40 = (uintptr_t)(&l_30);
        L_100565ff:;
            l_54.f_0 = ((struct o_100196e0_v1 *)ebp)->f_0_4;
            *out_eax = ((struct o_100196e0_v1 *)ebp)->f_0_4;
            *out_edx = edx;
            t5 = ((struct o_100196e0_v1 *)ebp)->f_0_4;
            t6 = Color_SetFromU32SwapRB((struct o_1003e280_0 *)((struct o_10002760_0 *)loc_40), t5, out_edx);
            t7 = (uint32_t)(*out_edx);
            t8 = (uint32_t)l_40.f_0 + 4u;
            l_40.f_0 = t8;
            if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int8_t)self->f_1b5_1))
            {
                edx = t7;
                ebx = ((uint32_t)ebx) + 1u;
                ebp = (uintptr_t)(&((struct o_100196e0_v1 *)ebp)->f_4);
                loc_40 = t8;
                goto L_100565ff;
            }
            eax = t6;
            ebp = l_3c.f_0;
        }
        t9 = (uint32_t)((int8_t)self->f_1b4_1);
        l_40.f_0 = t9;
        t10 = ((uint32_t)((int8_t)self->f_1b5_1)) - 1u;
        l_34.f_0 = t10;
        d11 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032a3b0) / ((double)((int32_t)t9))));
        l_38.f_0 = (float)((float)d11);
        if (((int32_t)(((uint32_t)((int8_t)self->f_1b5_1)) - 1u)) <= 0)
        {
            edx = t9;
            ebx = t10;
        }
        else
        {
            ebx = t10;
            loc_34 = t10;
            loc_38_f = d11;
            l_18.f_0 = 0u;
            l_8.f_0 = 0u;
            l_40.f_0 = ebx;
            eax = (uintptr_t)(&self->a_fc[39]);
            ecx = (uintptr_t)(&l_2c);
            loc_40 = ebx;
            x1 = xi_fr(pnx_fcw, cos(g_1032a108));
            x0 = xi_fr(pnx_fcw, sin(g_1032a108));
        L_10056685:;
            d12 = (double)((float)xi_fr(pnx_fcw, x0 * ((double)((float *)eax)[-1])));
            l_20.f_0 = (float)((float)d12);
            t13 = ((uint32_t *)ecx)[-1];
            d14 = xi_fr(pnx_fcw, x1 * ((double)((float *)eax)[-1]));
            d15 = (double)g_103295d8;
            *(uint32_t *)&((struct o_100565a0_v62 *)esi)->f_0 = (uint32_t)cow_f2bits(d12);
            l_1c.f_0 = (float)((float)((double)((float)d14)));
            *(uint32_t *)&((struct o_100565a0_v62 *)esi)->f_4 = (uint32_t)cow_f2bits((double)((float)d14));
            ((struct o_100565a0_v62 *)esi)->f_8 = 0u;
            ((struct o_100565a0_v62 *)esi)->f_c = t13;
            l_4.f_0 = *((uint32_t *)ecx);
            d16 = (double)((float)xi_fr(pnx_fcw, x0 * ((double)(*((float *)eax)))));
            l_10.f_0 = (float)((float)d16);
            t17 = *((uint32_t *)ecx);
            d18 = xi_fr(pnx_fcw, x1 * ((double)(*((float *)eax))));
            *(uint32_t *)&((struct o_100565a0_v62 *)esi)->f_10 = (uint32_t)cow_f2bits(d16);
            l_c.f_0 = (float)((float)((double)((float)d18)));
            *(uint32_t *)&((struct o_100565a0_v62 *)esi)->f_14 = (uint32_t)cow_f2bits((double)((float)d18));
            ((struct o_100565a0_v62 *)esi)->f_18 = 0u;
            ((struct o_100565a0_v62 *)esi)->f_1c = t17;
            if (((int8_t)self->f_1b4_1) <= 1)
            {
                ebp = t13;
                esi = (uintptr_t)((((struct o_100565a0_v62 *)esi) + (1)));
                loc_20_f = d12;
                loc_1c_f = (double)((float)d14);
                loc_4 = t17;
                loc_10_f = d16;
                loc_c_f = (double)((float)d18);
                x2 = d15;
                goto L_10056756;
            }
            edx = 1u;
            ebp = t13;
            esi = (uintptr_t)((((struct o_100565a0_v62 *)esi) + (1)));
            loc_20_f = d12;
            loc_1c_f = (double)((float)d14);
            loc_4 = t17;
            loc_10_f = d16;
            loc_c_f = (double)((float)d18);
            x2 = d15;
        L_10056703:;
            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x2)) * ((double)((float *)eax)[-1]));
            ((struct o_100565a0_v62 *)esi)->f_0 = (float)((float)d19);
            d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(x2)) * ((double)((float *)eax)[-1]));
            ((struct o_100565a0_v62 *)esi)->f_8 = 0u;
            ((struct o_100565a0_v62 *)esi)->f_4 = (float)((float)d20);
            t21 = ((uint32_t *)ecx)[-1];
            ((struct o_100565a0_v62 *)esi)->f_c = t21;
            d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x2)) * ((double)(*((float *)eax))));
            ((struct o_100565a0_v62 *)esi)->f_10 = (float)((float)d22);
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(x2)) * ((double)(*((float *)eax))));
            ((struct o_100565a0_v62 *)esi)->f_18 = 0u;
            ((struct o_100565a0_v62 *)esi)->f_14 = (float)((float)d23);
            ((struct o_100565a0_v62 *)esi)->f_1c = *((uint32_t *)ecx);
            if (((int32_t)(((uint32_t)edx) + 1u)) < ((int8_t)self->f_1b4_1))
            {
                edx = ((uint32_t)edx) + 1u;
                esi = (uintptr_t)((((struct o_100565a0_v62 *)esi) + (1)));
                x2 = xi_fr(pnx_fcw, x2 + loc_38_f);
                goto L_10056703;
            }
            esi = (uintptr_t)((((struct o_100565a0_v62 *)esi) + (1)));
            x2 = xi_fr(pnx_fcw, x2 + loc_38_f);
        L_10056756:;
            *(uint32_t *)&((struct o_100565a0_v62 *)esi)->f_0 = (uint32_t)cow_f2bits(loc_20_f);
            *(uint32_t *)&((struct o_100565a0_v62 *)esi)->f_4 = (uint32_t)cow_f2bits(loc_1c_f);
            ((struct o_100565a0_v62 *)esi)->f_8 = 0u;
            ((struct o_100565a0_v62 *)esi)->f_c = (uint32_t)ebp;
            *(uint32_t *)&((struct o_100565a0_v62 *)esi)->f_10 = (uint32_t)cow_f2bits(loc_10_f);
            *(uint32_t *)&((struct o_100565a0_v62 *)esi)->f_14 = (uint32_t)cow_f2bits(loc_c_f);
            ((struct o_100565a0_v62 *)esi)->f_18 = 0u;
            ((struct o_100565a0_v62 *)esi)->f_1c = loc_4;
            l_40.f_0 = (uint32_t)((uint32_t)loc_40 - 1u);
            if (loc_40 != 1u)
            {
                eax = (uintptr_t)(((float *)eax) + (1));
                ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
                esi = (uintptr_t)((((struct o_100565a0_v62 *)esi) + (1)));
                loc_40 = (uint32_t)loc_40 - 1u;
                goto L_10056685;
            }
            eax = (uintptr_t)(((float *)eax) + (1));
            edx = (uint32_t)loc_40 - 1u;
            ebx = loc_34;
            ebp = l_3c.f_0;
        }
        *out_eax = eax;
        *out_edx = edx;
        t24 = DynVB_Unlock(((struct o_1003e6b0_v181 *)(*out_ecx)));
        t25 = (*out_edx);
        if (g_1047bca8 & 1u)
        {
            eax = ((uint32_t)t24 & 0xffffff00u) | g_1047bca8;
            edx = t25;
        }
        else
        {
            eax = ((uint32_t)t24 & 0xffffff00u) | g_1047bca8;
            edx = t25;
            g_1047bca8 = (uint8_t)((uint8_t)(((uint32_t)eax) | 1u));
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 1u));
            MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047bcac));
            t26 = (uintptr_t)((struct o_1003e6b0_v181 *)(*out_ecx));
            t27 = (uint32_t)(*out_edx);
            l_54.f_0 = (uintptr_t)c_10056840;
            *out_edx = t27;
            t28 = (XI_AT(-88) fn_103134c6((uintptr_t)c_10056840, (*out_eax), (*out_edx), (*out_eax), (uintptr_t)((struct o_1003e6b0_v181 *)(*out_ecx)), &pnx_callee_eax, out_ecx, out_edx));
            t29 = (uint32_t)(*out_edx);
            eax = t28;
            edx = t29;
        }
        l_54.f_0 = (uintptr_t)(&g_10353810);
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-88) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047bcac), (struct o_10023290_v211 *)(&g_10353810), reg_ebx, reg_edi, edx, reg_esi, reg_ebx, (struct o_100013c0_t3 *)reg_edi, (struct o_10023290_v211 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t30 = self->f_f8;
        l_54.f_0 = t30;
        l_58.f_0 = 0x3cu;
        t31 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        l_5c.f_0 = t31;
        *out_eax = t31;
        *out_edx = t30;
        t32 = XI_CALL_AT(-80, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t31)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t31)), (uintptr_t)0u, 3u, (uintptr_t)t31, (uintptr_t)0x3cu, (uintptr_t)t30);
        t33 = (*out_edx);
        if (((int32_t)ebx) <= 0)
        {
            eax = t32;
            edx = t33;
        }
        else
        {
            eax = t32;
            edx = t33;
            esi = 0u;
            edi = ((uint32_t)ebp) - 2u;
        L_10056820:;
            l_54.f_0 = 0xffffffffu;
            l_58.f_0 = 0u;
            l_5c.f_0 = 5u;
            l_60.f_0 = (uint32_t)edi;
            l_64.f_0 = esi;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_54.f_0 = 0xffffffffu;
                t34 = (XI_AT(-104) CMoVuElem_Draw((struct o_10043f40_0 *)g_1047bba0, 0u, esi, edi, 5u, reg_ebx, &pnx_callee_ebx, out_ecx, out_edx));
            }
            t35 = (*out_edx);
            if (ebx != 1u)
            {
                eax = t34;
                edx = t35;
                ebx = (uint32_t)ebx - 1u;
                esi = ((uint32_t)ebp) + (uint32_t)esi;
                goto L_10056820;
            }
            eax = t34;
            edx = t35;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_18
#undef l_1c
#undef l_20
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
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoRingProgElem_RebuildBlendWeights(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoRingProgElem_RebuildBlendWeights((struct o_100565a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
