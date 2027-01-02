/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2550 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqsnPlanarShadowDraw_102a2550.h"
#include "PackVec4_10274d60.h"
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxAlphaDstTest_102823d0.h"
#include "sqgxAmbient_102833a0.h"
#include "sqgxBlendMul_10283130.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxColor_10283350.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxTextureStencilClear_10282030.h"
#include "sqgxZMask_10282490.h"
#include "sqgxZTest_10282370.h"

void sqsnPlanarShadowDraw(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    float l_2c;
    float l_28;
    float l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100be760_v3108 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d12;
    double d13;
    double d14;
    double d35;
    double d56;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uint32_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    void *t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_102a2550_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    struct o_10288e80_v346 *t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    struct o_10288e80_v346 *t53;
    uintptr_t t54;
    uint32_t t55;
    struct o_1000aea0_v231 *t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_102a2550_v120 *t6;
    uintptr_t t60;
    struct o_1000aea0_v231 *t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    void *t66;
    uintptr_t t67;
    uintptr_t t68;
    void *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    void *t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            goto E_102a256c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a2618;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a2634;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a2665;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            *out_edi = l_20.f_0;
            goto E_102a2666;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            *out_edi = l_20.f_0;
            goto E_102a2697;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            *out_edi = l_20.f_0;
            goto E_102a26d2;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            *out_edi = l_20.f_0;
            goto E_102a26de;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a26df;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a26f8;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a2707;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a2714;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102a273a;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    d1 = (double)((struct o_10046070_v340 *)arg_0x4)->f_38;
    if (d1 < ((double)g_1032961c))
    {
        ebp = in_ebp;
        esi = in_esi;
        loc_14 = in_ebx;
    }
    else
    {
        ebx = (uintptr_t)((struct o_10046070_v340 *)arg_0x4);
    E_102a256c:;
        l_18.f_0 = in_ebp;
        l_1c.f_0 = in_esi;
        l_20.f_0 = 1u;
        t2 = *(uint32_t *)&((struct o_102a2550_v98 *)ebx)->f_40->a_0[(int32_t)((uint32_t)arg_0x8)].f_0;
        *(uint32_t *)&l_24 = (uint32_t)t2;
        *(uint32_t *)&l_28 = (uint32_t)(uintptr_t)((struct o_102a2550_v98 *)ebx);
        *out_eax = t2;
        *out_ecx = (uintptr_t)((struct o_102a2550_v98 *)ebx)->f_24;
        *out_edx = (uint32_t)t2 * 3u;
        t3 = ((struct o_102a2550_v98 *)ebx)->f_24;
        t4 = (uintptr_t)((struct o_102a2550_v98 *)ebx)->f_40;
        t5 = (uint32_t)arg_0x8;
        t6 = ((struct o_102a2550_v98 *)ebx)->f_24->a_0[(int32_t)((uint32_t)t2)].f_0;
        t7 = ((XI_AT(-44) SqPlanarShadow_do_SetCurrentIndex((struct o_1028f610_0 *)((struct o_102a2550_v98 *)ebx), 1u, t2, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *(uint32_t *)&l_2c = 0xffffffffu;
        *out_ecx = t8;
        t10 = sqgxTextureSet(0xffffffffu);
        t11 = (*out_ecx);
        d12 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)t6->f_1c));
        l_20.f_0 = 0x3f800000u;
        l_24 = (float)((float)((double)((float)d12)));
        d13 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)t6->f_18));
        l_28 = (float)((float)((double)((float)d13)));
        d14 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)t6->f_14));
        l_2c = (float)((float)((double)((float)d14)));
        l_30.f_0 = (uintptr_t)(&l_10);
        *out_ecx = t11;
        *out_edx = (uintptr_t)(&l_10);
        {
            pnx_callee_eax = (*out_eax);
            t15 = (PackVec4((struct o_1001b990_1 *)(&l_10), cow_f2bits((double)((float)d14)), cow_f2bits((double)((float)d13)), cow_f2bits((double)((float)d12)), 0x3f800000u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t16 = ((void *)(*out_ecx));
        t17 = (*out_edx);
        l_34.f_0 = 0x3f800000u;
        *out_ecx = (uintptr_t)t16;
        *out_edx = t17;
        sqgxAmbient(0x3f800000u);
        t18 = 0u;
        t19 = ((void *)(*out_ecx));
        t20 = (*out_edx);
        *out_ecx = (uintptr_t)t19;
        {
            *out_edx = t20;
            sqgxBlendMul((*out_eax), out_ecx, out_edx);
        }
        t21 = ((void *)(*out_ecx));
        t22 = (*out_edx);
        l_38.f_0 = (uintptr_t)(&l_10);
        *out_eax = (uintptr_t)(&l_10);
        *out_ecx = (uintptr_t)t21;
        *out_edx = t22;
        t23 = sqgxColor((struct o_10283350_0 *)(&l_10));
        t24 = ((void *)(*out_ecx));
        t25 = (*out_edx);
        l_3c.f_0 = 4u;
        *out_ecx = (uintptr_t)t24;
        *out_edx = t25;
        t26 = sqgxPassAdd(4u, (*out_eax), out_ecx, out_edx);
        t27 = ((void *)(*out_ecx));
        t28 = (*out_edx);
        l_40.f_0 = 0u;
        {
            l_3c.f_0 = 4u;
            l_38.f_0 = (uintptr_t)(&l_10);
            t29 = (XI_AT(-68) sqgxZMask(0u, t27, 0u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
        }
        t30 = (*out_ecx);
        t31 = (*out_edx);
        l_44.f_0 = 0u;
        *out_ecx = t30;
        {
            pnx_callee_eax = (*out_eax);
            t32 = (sqgxZTest(0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        d35 = (double)((struct o_102a2550_v98 *)ebx)->f_38;
        if ((xi_fsw(d35, g_10340b98, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ecx = t33;
            ebp = (uint32_t)t4 + (t5 * 0x30u);
        }
        else
        {
            edx = t34;
            ebp = (uint32_t)t4 + (t5 * 0x30u);
        E_102a2618:;
            l_20.f_0 = 1u;
            *(uint32_t *)&l_24 = 0x34u;
            *(uint32_t *)&l_28 = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4));
            *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            *out_edx = edx;
            t36 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            t37 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            t38 = XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)t37)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t37, (uintptr_t)0u, 3u, (uintptr_t)t36, (uintptr_t)0x34u, (uintptr_t)1u);
            t39 = (*out_ecx);
            t40 = (*out_edx);
            l_20.f_0 = 0u;
            *out_ecx = t39;
            sqgxTextureStencilClear(0u, (*out_eax), out_ecx, out_edx);
            t41 = (*out_ecx);
            ecx = t41;
        }
    E_102a2634:;
        l_20.f_0 = 7u;
        *(uint32_t *)&l_24 = 0x37u;
        *(uint32_t *)&l_28 = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4));
        *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t42 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)t42)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x37u, (uintptr_t)7u);
        t43 = (*out_edx);
        l_20.f_0 = 3u;
        *(uint32_t *)&l_24 = 0x38u;
        *(uint32_t *)&l_28 = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4));
        t44 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)t44)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t44, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x38u, (uintptr_t)3u);
        t45 = (*out_ecx);
        t46 = ((struct o_10005a40_v6916 *)ebp)->f_4;
        arg_0x4 = 0u;
        if (((int32_t)t46) <= 0)
        {
            eax = t46;
            ecx = t45;
            edx = 0u;
        }
        else
        {
        E_102a2665:;
            l_20.f_0 = in_edi;
            edx = 0u;
        L_102a2666:;
        E_102a2666:;
            t47 = ((struct o_102a2550_v199 *)ebp)->f_8[(int32_t)((uint32_t)edx)];
            if (((struct o_n22730 *)((struct o_102a2550_v202 *)ebx)->f_48)->a_28[(int32_t)((uint32_t)(((int32_t)t47) >> 0x10u))].f_0->a_0[(int32_t)(t47 & 0x7fffu)].f_1d == 0u)
            {
                ecx = ((uint32_t)((struct o_102a2550_v202 *)ebx)->f_48 & 0xffffff00u) | ((struct o_n22730 *)((struct o_102a2550_v202 *)ebx)->f_48)->a_28[(int32_t)((uint32_t)(((int32_t)t47) >> 0x10u))].f_0->a_0[(int32_t)(t47 & 0x7fffu)].f_1d;
            }
            else
            {
                eax = (uintptr_t)(&((struct o_n22730 *)((struct o_102a2550_v202 *)ebx)->f_48)->a_28[(int32_t)((uint32_t)(((int32_t)t47) >> 0x10u))].f_0->a_0[(int32_t)(t47 & 0x7fffu)]);
                esi = ((uint32_t)(((int32_t)t47) >> 0x10u)) * 0x2cu;
                edi = (t47 & 0x7fffu) * 0x90u;
            E_102a2697:;
                *(uint32_t *)&l_24 = 0u;
                *(uint32_t *)&l_28 = 0x80000000u;
                t48 = *((struct o_10288e80_v346 **)eax);
                arg_0x8 = (uintptr_t)t48;
                ((XI_AT(-44) sqgxContext_SelectShaderMode(0x80000000u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                t49 = *(uint32_t *)&((struct o_100fcc50_v187 *)edi)->a_4[(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_102a2550_v202 *)ebx)->f_48) + 40 + ((int32_t)esi) * XI_BY(1, 5))))];
                *(uint32_t *)&l_24 = (uint32_t)t49;
                *out_eax = t49;
                *out_edx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_102a2550_v202 *)ebx)->f_48) + 40 + ((int32_t)esi) * XI_BY(1, 5)));
                t50 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_102a2550_v202 *)ebx)->f_48) + 40 + ((int32_t)esi) * XI_BY(1, 5)));
                t51 = sqgxMatrixShape(t49, (*out_eax), out_ecx, out_edx);
                t52 = (uint32_t)(*out_edx);
                *(uint32_t *)&l_28 = 4u;
                t53 = ((struct o_10288e80_v346 *)arg_0x8);
                *(uint32_t *)&l_2c = (uint32_t)(uintptr_t)t53;
                *out_ecx = (uintptr_t)t53;
                (sqDrawableDraw((void *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, (uintptr_t)t53), pnx_callee_eax);
                t54 = (*out_ecx);
                ecx = t54;
                edx = arg_0x4;
            }
        E_102a26d2:;
            t55 = ((struct o_102a2550_v199 *)ebp)->f_4;
            arg_0x4 = (uint32_t)edx + 1u;
            if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)t55))
            {
                edx = (uint32_t)edx + 1u;
                goto L_102a2666;
            }
            eax = t55;
            edx = (uint32_t)edx + 1u;
        E_102a26de:;
        }
    E_102a26df:;
        d56 = (double)((struct o_10046070_v340 *)ebx)->f_38;
        if ((xi_fsw(d56, g_10340b98, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            ebp = l_18.f_0;
            esi = l_1c.f_0;
        E_102a2707:;
            l_18.f_0 = 8u;
            l_1c.f_0 = 0x38u;
            l_20.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
            *out_eax = (uintptr_t)((struct o_1000aea0_v231 **)eax);
            *out_edx = (uint32_t)edx;
            t61 = *((struct o_1000aea0_v231 **)eax);
            t62 = XI_CALL_AT(-20, (uintptr_t)t61->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t61, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x38u, (uintptr_t)8u);
            t63 = (*out_ecx);
            t64 = (uint32_t)(*out_edx);
            eax = t62;
            ecx = t63;
            edx = t64;
        }
        else
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            ebp = l_18.f_0;
            esi = l_1c.f_0;
        E_102a26f8:;
            l_18.f_0 = 0u;
            l_1c.f_0 = 0x34u;
            l_20.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
            *out_eax = (uintptr_t)((struct o_1000aea0_v231 **)eax);
            *out_edx = (uintptr_t)(*((struct o_1000aea0_v231 **)eax));
            t57 = *((struct o_1000aea0_v231 **)eax);
            t58 = XI_CALL_AT(-20, (uintptr_t)t57->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x34u, (uintptr_t)0u);
            t59 = (*out_ecx);
            t60 = (*out_edx);
            eax = t58;
            ecx = t59;
            edx = t60;
        }
    E_102a2714:;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t65 = (sqgxAlphaDstTest(0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t66 = ((void *)(*out_ecx));
        t67 = (*out_edx);
        l_20.f_0 = 0xfffffffcu;
        *out_ecx = (uintptr_t)t66;
        *out_edx = t67;
        t68 = sqgxPassAdd(0xfffffffcu, (*out_eax), out_ecx, out_edx);
        t69 = ((void *)(*out_ecx));
        t70 = (*out_edx);
        *out_ecx = (uintptr_t)t69;
        t71 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
        t72 = ((void *)(*out_ecx));
        t73 = (*out_edx);
        *(uint32_t *)&l_24 = 1u;
        {
            l_20.f_0 = 0xfffffffcu;
            l_1c.f_0 = 0u;
            t74 = (XI_AT(-40) sqgxZMask(0u, t72, 1u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
        }
        t75 = (*out_ecx);
        t76 = (*out_edx);
        *(uint32_t *)&l_28 = 1u;
        {
            pnx_callee_eax = (*out_eax);
            (sqgxZTest(1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        loc_14 = l_14.f_0;
    }
E_102a273a:;
    *out_ebx = loc_14;
    *out_esi = esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)ebp;
    return;
}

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
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnPlanarShadowDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a10) sqsnPlanarShadowDraw(((a0) == 0x102a256cu ? 1u : (a0) == 0x102a2618u ? 2u : (a0) == 0x102a2634u ? 3u : (a0) == 0x102a2665u ? 4u : (a0) == 0x102a2666u ? 5u : (a0) == 0x102a2697u ? 6u : (a0) == 0x102a26d2u ? 7u : (a0) == 0x102a26deu ? 8u : (a0) == 0x102a26dfu ? 9u : (a0) == 0x102a26f8u ? 10u : (a0) == 0x102a2707u ? 11u : (a0) == 0x102a2714u ? 12u : (a0) == 0x102a273au ? 13u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
