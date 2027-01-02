/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10290b80 */
#define XI_TYPED
#include "SqsdGeneric_DrawPasses_10290b80.h"
#include "SqgxContext_SetInverseFactor_10283f40.h"
#include "SqgxContext_SetMultiplyAdd_102827f0.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "Sqgx_ResetCounter_102a3780.h"
#include "Sqgx_SetParam9cc_102a3560.h"
#include "SqsdGeneric_DrawPasses_shared_step_10282de0.h"
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendLin_10282a50.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxBlendTrsp_10282bb0.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxFBMask_102824e0.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxTextureClamp_10281ca0.h"
#include "sqgxTextureClut_10281d80.h"
#include "sqgxTextureDecal_10281c70.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZMask_10282490.h"

void SqsdGeneric_DrawPasses(uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    float l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d18;
    double d28;
    double d29;
    double d47;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10290b80_7 *esi;
    uint32_t loc_10;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uint32_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uint32_t t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uint32_t t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    void *t26;
    uint32_t t27;
    uintptr_t t3;
    uintptr_t t30;
    void *t31;
    uintptr_t t32;
    void *t33;
    void *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_10 = 0u;
    l_c = 0u;
    l_4 = 0u;
    if (((struct o_10290b80_7 *)arg_0x4)->f_8c == 0u)
    {
        goto L_10290fca;
    }
    esi = ((struct o_10290b80_7 *)arg_0x4);
    if (esi->f_88 == 0u)
    {
        goto L_10290be8;
    }
    *(uint32_t *)&l_24 = (uint32_t)(*((uintptr_t *)arg2));
    *out_eax = arg2;
    *out_ecx = *((uintptr_t *)arg2);
    t1 = *((uintptr_t *)arg2);
    t2 = (uint32_t)(XI_AT(-40) SqsdPassTest_TestSeparationHalf((*out_esi), t1, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t3 = (*out_ecx);
    if (t2 != 2u)
    {
        goto L_10290bda;
    }
    eax = t2;
    ecx = t3;
    edx = (uint32_t)(((int32_t)t2) >> 0x1fu);
    if (((uint32_t)edx) != 0u)
    {
        goto L_10290bda;
    }
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = (uint32_t)edx;
    *out_eax = (Sqgx_ResetCounter(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return;
L_10290bda:;
    l_10 = 0u;
    l_c = 0u;
L_10290be8:;
    if ((esi->f_88 & 2u) == 0u)
    {
        eax = esi->f_88;
        ebp = 0u;
        loc_10 = 0u;
    }
    else
    {
        eax = esi->f_88;
        l_10 = 0x4000u;
        l_c = 0u;
        ebp = 0x4000u;
        loc_10 = 0x4000u;
    }
    if ((((uint32_t)eax) & 4u) != 0u)
    {
        l_10 = (uint32_t)(((uint32_t)ebp) | 0x8000u);
        l_c = 0u;
        loc_10 = ((uint32_t)ebp) | 0x8000u;
        ebp = ((uint32_t)ebp) | 0x8000u;
    }
    if (((struct o_10290b80_v12 *)(*((uintptr_t *)arg2)))->f_0 != 0xa000au)
    {
        eax = *((uintptr_t *)arg2);
        ecx = ((struct o_10290b80_v12 *)(*((uintptr_t *)arg2)))->f_0;
        goto L_10290c2f;
    }
    eax = *((uintptr_t *)arg2);
    ecx = ((struct o_10290b80_v12 *)(*((uintptr_t *)arg2)))->f_0;
    ebx = 0x80000u;
L_10290c41:;
    l_4 = 0u;
L_10290c47:;
    *(uint32_t *)&l_24 = 0u;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    t4 = sqgxTextureDecal(0u);
    t5 = (uint32_t)(*out_ecx);
    t6 = esi->f_94;
    l_28.f_0 = t6;
    *out_ecx = t5;
    *out_edx = t6;
    (sqgxTextureClamp((uint32_t)t6, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    t9 = esi->f_90;
    l_2c.f_0 = t9;
    *out_eax = t9;
    t10 = sqgxPassAdd(t9, (*out_eax), out_ecx, out_edx);
    t11 = esi->f_94;
    l_30.f_0 = t11;
    t12 = esi->f_90;
    arg_0x4 = t12;
    *out_ecx = t12;
    *out_edx = t11;
    (sqgxTextureClamp((uint32_t)t11, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    l_34.f_0 = (uintptr_t)(&esi->a_14[0]);
    *out_eax = (uintptr_t)(&esi->a_14[0]);
    *out_ecx = t13;
    *out_edx = t14;
    t15 = ((XI_AT(-56) SqgxLighting_ApplyLighting((struct o_102a34f0_0 *)(&esi->a_14[0]), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t16 = ((void *)(*out_ecx));
    t17 = (*out_edx);
    d18 = (double)esi->f_44;
    if (!(d18 < ((double)g_10340b74)))
    {
        ecx = (uintptr_t)t16;
        edx = t17;
        edi = 0u;
    }
    else
    {
        if (esi->f_98 == 0u)
        {
            ecx = l_c;
            edx = l_10;
            ebp = ebx | l_10;
            edi = l_c;
        }
        else
        {
            ecx = l_c;
            edx = l_10;
            ebp = ebx | l_10;
            edi = l_c;
            ebp = ((uint32_t)ebp) | 2u;
        }
        if (esi->f_9c != 0u)
        {
            ebp = (uint32_t)ebp | 0x2000u;
        }
        if (esi->f_4c == 0)
        {
            eax = (uintptr_t)esi->f_4c;
            *(uint32_t *)&l_24 = 0xffffffffu;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = (uint32_t)edx;
            sqgxTextureSet(0xffffffffu);
            t26 = ((void *)(*out_ecx));
            t27 = (uint32_t)(*out_edx);
            ecx = (uintptr_t)t26;
            edx = t27;
        }
        else
        {
            eax = (uintptr_t)esi->f_4c;
            t19 = *(uint32_t *)&((struct o_10290b80_v97 *)eax)->f_14;
            *(uint32_t *)&l_24 = (uint32_t)t19;
            *out_ecx = t19;
            sqgxTextureSet(t19);
            t20 = (*out_ecx);
            t21 = esi->f_4c->f_18;
            l_28.f_0 = t21;
            *out_edx = (uintptr_t)esi->f_4c;
            t22 = (uintptr_t)esi->f_4c;
            sqgxTextureClut(t21, (*out_eax), out_ecx, out_edx);
            t23 = (*out_edx);
            if (esi->f_4c->f_1c->f_24 == 2u)
            {
                eax = esi->f_4c->f_1c->f_24;
                ecx = (uintptr_t)esi->f_4c->f_1c;
                edx = t23;
                ebp = (uint32_t)ebp | 4u;
                goto L_10290d01;
            }
            eax = esi->f_4c->f_1c->f_24;
            ecx = (uintptr_t)esi->f_4c->f_1c;
            edx = t23;
            ebp = (uint32_t)ebp | 4u;
            if (((uint32_t)eax) == 4u)
            {
                goto L_10290d01;
            }
            if (((struct o_10290b80_v121 *)ecx)->f_30 != 4u)
            {
                goto L_10290d1b;
            }
        L_10290d01:;
            if (esi->f_a0 & 1u)
            {
                *out_ecx = (uintptr_t)((void *)ecx);
                {
                    *out_edx = edx;
                    sqgxBlendTrsp((*out_eax), out_ecx, out_edx);
                }
                t24 = ((void *)(*out_ecx));
                t25 = (*out_edx);
                ecx = (uintptr_t)t24;
                edx = t25;
            }
        }
    L_10290d1b:;
        if (esi->f_a8 == 0u)
        {
            eax = esi->f_a8;
        }
        else
        {
            eax = esi->f_a8;
            ebp = (uint32_t)ebp | 1u;
        }
        d28 = (double)esi->f_44;
        if ((xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
            if (esi->f_a0 & 1u)
            {
                *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)((void *)ecx);
                d29 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)esi->f_44)));
                l_24 = (float)((float)d29);
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t30 = (XI_AT(-40) sqgxBlendLin(eax, (*out_edx), xi_as_f32(cow_f2bits(d29)), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                t31 = ((void *)(*out_ecx));
                t32 = (*out_edx);
                eax = t30;
                ecx = (uintptr_t)t31;
                edx = t32;
            }
        }
        *(uint32_t *)&l_24 = (uint32_t)edi;
        l_28.f_0 = ebp;
        *out_ecx = (uintptr_t)((void *)ecx);
        ((XI_AT(-44) sqgxContext_SelectShaderMode(ebp, edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t33 = ((void *)(*out_ecx));
        l_2c.f_0 = 4u;
        l_30.f_0 = *((uintptr_t *)arg2);
        *out_ecx = (uintptr_t)t33;
        *out_edx = arg2;
        (sqDrawableDraw(((void *)(*out_ecx)), (*out_eax), (uintptr_t)((void *)(*out_ecx)), &pnx_callee_eax, out_ecx, *((uintptr_t *)arg2)), pnx_callee_eax);
        t34 = ((void *)(*out_ecx));
        t35 = (*out_edx);
        ecx = (uintptr_t)t34;
        edx = t35;
        ebp = l_10;
        edi = l_4;
    }
    if (esi->f_64 != 0)
    {
        eax = (uintptr_t)esi->f_64;
        *(uint32_t *)&l_24 = 1u;
        *out_edx = edx;
        sqgxPassAdd(1u, (*out_eax), out_ecx, out_edx);
        t36 = (*out_edx);
        t37 = esi->f_7c;
        l_28.f_0 = t37;
        t38 = (uint32_t)arg_0x4 + 1u;
        arg_0x4 = t38;
        *out_ecx = t37;
        Sqgx_SetParam9cc(t37);
        t39 = (uint32_t)(*out_ecx);
        t40 = esi->f_64->f_14;
        l_2c.f_0 = t40;
        *out_eax = t40;
        t41 = sqgxTextureSet(t40);
        t42 = esi->f_64->f_18;
        l_30.f_0 = t42;
        *out_ecx = (uintptr_t)esi->f_64;
        *out_edx = t42;
        t43 = (uintptr_t)esi->f_64;
        t44 = sqgxTextureClut(t42, (*out_eax), out_ecx, out_edx);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if ((esi->f_a0 & 0x10u) == 0u)
        {
            eax = ((uint32_t)t44 & 0xffffff00u) | esi->f_a0;
            ecx = t45;
            edx = t46;
            d47 = (double)esi->f_44;
            if (d47 < ((double)g_10340b74))
            {
                t48 = *(uint32_t *)&esi->f_78;
                *(uint32_t *)&l_24 = (uint32_t)t48;
                {
                    *out_edx = edx;
                    sqgxBlendAdd((*out_eax), out_ecx, out_edx);
                }
            }
        }
        else
        {
            eax = ((uint32_t)t44 & 0xffffff00u) | esi->f_a0;
            ecx = t45;
            edx = t46;
            {
                *out_edx = edx;
                SqsdGeneric_DrawPasses_shared_step((*out_eax), out_ecx, out_edx);
            }
        }
        t49 = ((uint32_t)edi) | (uint32_t)l_c;
        *(uint32_t *)&l_24 = (uint32_t)t49;
        t50 = (ebx | ((uint32_t)ebp)) | 0x40u;
        l_28.f_0 = t50;
        *out_edx = t49;
        ((XI_AT(-44) sqgxContext_SelectShaderMode(t50, t49, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t51 = (*out_edx);
        l_2c.f_0 = 4u;
        l_30.f_0 = *((uintptr_t *)arg2);
        *out_ecx = *((uintptr_t *)arg2);
        *out_edx = t51;
        t52 = *((uintptr_t *)arg2);
        (sqDrawableDraw((void *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, t52), pnx_callee_eax);
        t53 = (*out_ecx);
        t54 = (*out_edx);
        ecx = t53;
        edx = t54;
    }
    if (esi->f_50 != 0)
    {
        eax = esi->f_50;
        *(uint32_t *)&l_24 = 1u;
        *out_eax = eax;
        *out_edx = edx;
        t55 = sqgxPassAdd(1u, (*out_eax), out_ecx, out_edx);
        t56 = (*out_edx);
        t57 = (uint32_t)arg_0x4 + 1u;
        t58 = esi->f_a0;
        arg_0x4 = t57;
        if ((t58 & 4u) == 0u)
        {
            eax = ((uint32_t)t55 & 0xffffff00u) | t58;
            ecx = t57;
            t60 = *(uint32_t *)&esi->f_6c;
            *(uint32_t *)&l_24 = (uint32_t)t60;
            {
                *out_edx = t60;
                sqgxBlendAdd((*out_eax), out_ecx, out_edx);
            }
            t61 = (*out_edx);
            edx = t61;
        }
        else
        {
            eax = ((uint32_t)t55 & 0xffffff00u) | t58;
            ecx = t57;
            edx = t56;
            {
                *out_edx = edx;
                SqsdGeneric_DrawPasses_shared_step((*out_eax), out_ecx, out_edx);
            }
            t59 = (*out_edx);
            edx = t59;
        }
        t62 = *(uint32_t *)&((struct o_10290b80_v256 *)esi->f_50)->f_14;
        *(uint32_t *)&l_24 = (uint32_t)t62;
        *out_ecx = t62;
        sqgxTextureSet(t62);
        t63 = (*out_ecx);
        t64 = ((struct o_10290b80_v256 *)esi->f_50)->f_18;
        l_28.f_0 = t64;
        sqgxTextureClut(t64, (*out_eax), out_ecx, out_edx);
        t65 = ((uint32_t)edi) | (uint32_t)l_c;
        l_2c.f_0 = t65;
        t66 = (ebx | ((uint32_t)ebp)) | 8u;
        l_30.f_0 = t66;
        *out_eax = l_c;
        *out_ecx = t66;
        *out_edx = t65;
        t67 = l_c;
        t68 = ((XI_AT(-52) sqgxContext_SelectShaderMode(t66, t65, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t69 = (*out_ecx);
        t70 = (*out_edx);
        l_34.f_0 = 1u;
        *out_ecx = t69;
        *out_edx = t70;
        t71 = sqgxTextureDecal(1u);
        t72 = (*out_ecx);
        t73 = (*out_edx);
        l_38.f_0 = 0u;
        *out_edx = t73;
        (sqgxTextureClamp(0u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t74 = (*out_edx);
        l_3c.f_0 = 4u;
        l_40.f_0 = *((uintptr_t *)arg2);
        *out_ecx = *((uintptr_t *)arg2);
        *out_edx = t74;
        t75 = *((uintptr_t *)arg2);
        (sqDrawableDraw((void *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, t75), pnx_callee_eax);
        t76 = (*out_ecx);
        t77 = (*out_edx);
        ecx = t76;
        edx = t77;
    }
    if (esi->f_5c != 0)
    {
        eax = esi->f_5c;
        *(uint32_t *)&l_24 = 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t78 = sqgxPassAdd(1u, (*out_eax), out_ecx, out_edx);
        t79 = (*out_ecx);
        t80 = (*out_edx);
        arg_0x4 = (uint32_t)arg_0x4 + 1u;
        *out_ecx = t79;
        t81 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
        t82 = (*out_ecx);
        t83 = (*out_edx);
        l_28.f_0 = 1u;
        sqgxTextureDecal(1u);
        t84 = ((uint32_t)edi) | (uint32_t)l_c;
        l_2c.f_0 = t84;
        t85 = (ebx | ((uint32_t)ebp)) | 4u;
        l_30.f_0 = t85;
        *out_eax = t84;
        *out_ecx = l_c;
        *out_edx = t85;
        t86 = l_c;
        t87 = ((XI_AT(-52) sqgxContext_SelectShaderMode(t85, t84, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t88 = (*out_ecx);
        t89 = (*out_edx);
        l_34.f_0 = 0u;
        l_38.f_0 = 0xffu;
        l_3c.f_0 = 0xffu;
        l_40.f_0 = 0xffu;
        *out_edx = t89;
        {
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = 1u;
            *(uint32_t *)&l_24 = 1u;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            t90 = (XI_AT(-68) sqgxFBMask(0u, 0u, 0xffu, 0xffu, 0xffu, (struct o_102824e0_5 *)(*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
        }
        t91 = (*out_edx);
        t92 = esi->f_94;
        l_44.f_0 = t92;
        *out_ecx = t92;
        (sqgxTextureClamp(t92, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t93 = (uint32_t)(*out_ecx);
        t94 = ((struct o_10290b80_v339 *)esi->f_5c)->f_14;
        l_48.f_0 = t94;
        *out_eax = t94;
        t95 = sqgxTextureSet(t94);
        t96 = ((struct o_10290b80_v339 *)esi->f_5c)->f_18;
        l_4c.f_0 = t96;
        *out_edx = t96;
        sqgxTextureClut(t96, (*out_eax), out_ecx, out_edx);
        t97 = (*out_edx);
        l_50.f_0 = 4u;
        l_54.f_0 = *((uintptr_t *)arg2);
        *out_eax = arg2;
        *out_ecx = *((uintptr_t *)arg2);
        *out_edx = t97;
        t98 = *((uintptr_t *)arg2);
        t99 = (sqDrawableDraw((void *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, t98), pnx_callee_eax);
        t100 = (*out_ecx);
        t101 = (*out_edx);
        l_58.f_0 = 0u;
        l_5c.f_0 = 0u;
        l_60.f_0 = 0u;
        l_64.f_0 = 0u;
        *out_ecx = t100;
        *out_edx = t101;
        {
            l_54.f_0 = l_54.f_0;
            l_50.f_0 = 4u;
            l_4c.f_0 = l_4c.f_0;
            l_48.f_0 = l_48.f_0;
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = 0xffu;
            l_3c.f_0 = 0xffu;
            (XI_AT(-104) sqgxFBMask(0u, 0u, 0u, 0u, 0u, (struct o_102824e0_5 *)(*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
        }
        t102 = (*out_ecx);
        t103 = (*out_edx);
        ecx = t102;
        edx = t103;
    }
    if (esi->f_58 == 0)
    {
        eax = (uintptr_t)esi->f_58;
    }
    else
    {
        eax = (uintptr_t)esi->f_58;
        *(uint32_t *)&l_24 = 0u;
        *out_eax = eax;
        {
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            t104 = (XI_AT(-40) sqgxZMask(0u, ((void *)ecx), 0u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
        }
        t105 = (*out_ecx);
        t106 = esi->f_80;
        l_28.f_0 = t106;
        *out_ecx = t105;
        *out_edx = t106;
        t107 = SqgxContext_SetInverseFactor(xi_as_f32((uint32_t)t106), pnx_st, pnx_top, pnx_fcw);
        t108 = (*out_ecx);
        t109 = (uint32_t)(*out_edx);
        l_2c.f_0 = 1u;
        *out_edx = t109;
        t110 = sqgxPassAdd(1u, (*out_eax), out_ecx, out_edx);
        t111 = (uint32_t)(*out_edx);
        t112 = (uint32_t)arg_0x4 + 1u;
        t113 = esi->f_a0;
        arg_0x4 = t112;
        if ((t113 & 2u) != 0u)
        {
            eax = ((uint32_t)t110 & 0xffffff00u) | t113;
            ecx = t112;
            edx = t111;
            goto L_10290f6f;
        }
        ecx = t112;
        edx = t111;
        if (esi->f_5c != 0)
        {
            eax = esi->f_5c;
            goto L_10290f6f;
        }
        t114 = *(uint32_t *)&esi->f_74;
        *(uint32_t *)&l_24 = (uint32_t)t114;
        *out_eax = t114;
        {
            *out_edx = (uint32_t)edx;
            t115 = SqgxContext_SetMultiplyAdd((*out_eax), out_ecx, out_edx);
        }
        eax = t115;
    L_10290f74:;
        t117 = *(uint32_t *)&esi->f_58->f_14;
        *(uint32_t *)&l_24 = (uint32_t)t117;
        *out_edx = t117;
        sqgxTextureSet(t117);
        t118 = (*out_edx);
        t119 = esi->f_58->f_18;
        l_28.f_0 = t119;
        *out_eax = (uintptr_t)esi->f_58;
        *out_ecx = t119;
        t120 = (uintptr_t)esi->f_58;
        t121 = sqgxTextureClut(t119, (*out_eax), out_ecx, out_edx);
        t122 = (*out_ecx);
        t123 = ((uint32_t)edi) | (uint32_t)l_c;
        l_2c.f_0 = t123;
        t124 = (ebx | ((uint32_t)ebp)) | 0x10u;
        l_30.f_0 = t124;
        *out_ecx = t122;
        ((XI_AT(-52) sqgxContext_SelectShaderMode(t124, t123, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t125 = (*out_ecx);
        l_34.f_0 = 4u;
        l_38.f_0 = *((uintptr_t *)arg2);
        *out_eax = *((uintptr_t *)arg2);
        *out_ecx = t125;
        *out_edx = arg2;
        t126 = *((uintptr_t *)arg2);
        t127 = (sqDrawableDraw((void *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, t126), pnx_callee_eax);
        t128 = (*out_ecx);
        t129 = (*out_edx);
        l_3c.f_0 = 1u;
        {
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = 4u;
            t130 = (XI_AT(-64) sqgxZMask(0u, (void *)t128, 1u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
        }
        t131 = (*out_ecx);
        t132 = (*out_edx);
        eax = t130;
        ecx = t131;
        edx = t132;
    }
    *out_ecx = ecx;
    sqgxBlendOff((*out_eax), out_ecx, out_edx);
    t133 = (*out_ecx);
    t134 = (*out_edx);
    t135 = -(uint32_t)arg_0x4;
    *(uint32_t *)&l_24 = (uint32_t)t135;
    sqgxPassAdd(t135, (*out_eax), out_ecx, out_edx);
L_10290fca:;
    return;
L_10290c2f:;
    if (((uint32_t)ecx) != 0xa0009u)
    {
        ebx = 0u;
        goto L_10290c47;
    }
    if (((struct o_10290b80_v12 *)eax)->f_50 == 0u)
    {
        ebx = 0u;
        goto L_10290c47;
    }
    ebx = 0x200000u;
    goto L_10290c41;
L_10290f6f:;
    *out_eax = eax;
    {
        *out_edx = (uint32_t)edx;
        t116 = SqsdGeneric_DrawPasses_shared_step((*out_eax), out_ecx, out_edx);
    }
    eax = t116;
    goto L_10290f74;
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdGeneric_DrawPasses(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a6) SqsdGeneric_DrawPasses((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
