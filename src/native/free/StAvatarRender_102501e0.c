/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102501e0 */
#define XI_TYPED
#include "StAvatarRender_102501e0.h"
#include "SqgxContext_Nop_10282650.h"
#include "SqsnScene_do_sqgxZMask_10280e00.h"
#include "StAvatarRender_reset_global_helper_10283270.h"
#include "StAvatar_DrawScene_10271810.h"
#include "StAvatar_IsFlag20_10251980.h"
#include "StAvatar_UpdateNodes_102502f0.h"
#include "reset_g_sqgxRenderStateDirty_used_by_StAvatarRender_10281520.h"
#include "reset_g_sqgxShaderDirty_used_by_StAvatarRender_102848b0.h"
#include "reset_g_sqgxViewportDirty_used_by_StAvatarRender_10283890.h"
#include "sqgxBlendLin_10282a50.h"
#include "sqgxColor_10283350.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZTest_10282370.h"

void StAvatarRender(struct o_102501e0_0 *arg1, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1005e9c0_v296 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    float l_18;
    struct o_10005a40_v6732 l_14;
    struct o_1005e9c0_v296 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d35;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    *(uint32_t *)&l_18 = (uint32_t)(uintptr_t)arg1;
    l_10.f_0 = 0x3f800000u;
    *(&l_10.a_4[0]) = 0x3f800000u;
    *(&l_10.a_4[1]) = 0x3f800000u;
    *(&l_10.a_4[2]) = 0x3f800000u;
    *out_edx = in_edx;
    ((XI_AT(-28) StAvatar_UpdateNodes(reg_edi, reg_esi, 0u, (uintptr_t)arg1, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    t1 = (*out_edx);
    if (((int32_t)arg1->f_4) >= 2)
    {
        edx = t1;
        if ((*(uint32_t *)&(*((float *)&g_10668c78.a_0[0].p_4d4))) != 0u)
        {
            ecx = *(uint32_t *)&(*((float *)&g_10668c78.a_0[0].p_4d4));
            *(uint32_t *)&l_18 = (uint32_t)ecx;
            t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_1c.f_0 = t2;
            *out_edx = ((struct o_10003890_t3 *)t2)->f_0;
            t3 = ((struct o_10003890_t3 *)t2)->f_0;
            XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)t3)->f_d8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)ecx);
            t4 = (*out_edx);
            edx = t4;
        }
        *(uint32_t *)&l_18 = 0u;
        l_1c.f_0 = 0x3f800000u;
        l_20.f_0 = 0xff000000u;
        l_24.f_0 = 6u;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0u;
        l_30.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = edx;
        t5 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        t6 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t7 = XI_CALL_AT(-20, (uintptr_t)((struct o_102501e0_v26 *)t6)->f_90, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 7u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)0xff000000u, (uintptr_t)0x3f800000u, (uintptr_t)0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_ecx = t8;
        *out_edx = t9;
        reset_g_sqgxRenderStateDirty_used_by_StAvatarRender();
        t10 = 0u;
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_ecx = t11;
        *out_edx = t12;
        reset_g_sqgxShaderDirty_used_by_StAvatarRender();
        t13 = 0u;
        t14 = (*out_ecx);
        t15 = (*out_edx);
        *out_ecx = t14;
        *out_edx = t15;
        StAvatarRender_reset_global_helper();
        t16 = 0u;
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_ecx = t17;
        *out_edx = t18;
        SqgxContext_Nop();
        t19 = 0u;
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_ecx = t20;
        *out_edx = t21;
        reset_g_sqgxViewportDirty_used_by_StAvatarRender();
        t22 = 0u;
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_edx = t24;
        (XI_AT(-24) StAvatar_DrawScene((*out_ecx), (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, out_edx));
        t25 = 0u;
        t26 = (*out_edx);
        *out_edx = t26;
        {
            pnx_callee_eax = (*out_eax);
            t27 = (StAvatar_IsFlag20((struct o_101e9ec0_v11 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t28 = (*out_edx);
        if (((uint8_t)t27) != 0u)
        {
            eax = t27;
            edx = t28;
            *(uint32_t *)&l_18 = 0xffffffffu;
            t29 = arg1->a_28[6].a_0[0].f_0 - 1u;
            arg1->a_28[6].a_0[0].f_0 = t29;
            *out_eax = eax;
            *out_ecx = t29;
            t30 = sqgxTextureSet(0xffffffffu);
            t31 = (*out_ecx);
            l_1c.f_0 = (uintptr_t)(&l_10);
            *out_ecx = t31;
            *out_edx = (uintptr_t)(&l_10);
            t32 = sqgxColor((struct o_10283350_0 *)(&l_10));
            t33 = (*out_ecx);
            t34 = (*out_edx);
            d35 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, ((double)((int32_t)arg1->a_28[6].a_0[0].f_0)) * ((double)g_1033cd84))));
            l_18 = (float)((float)d35);
            *out_ecx = t33;
            *out_edx = t34;
            t36 = (XI_AT(-28) sqgxBlendLin(t32, (*out_edx), xi_as_f32(cow_f2bits(d35)), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
            t37 = (*out_ecx);
            t38 = (*out_edx);
            l_1c.f_0 = 0u;
            *out_ecx = t37;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t39 = (uint32_t)(sqgxZTest(0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t40 = (*out_ecx);
            t41 = (*out_edx);
            l_20.f_0 = 0u;
            l_24.f_0 = 0xffffffffu;
            l_28.f_0 = 0xffffffffu;
            l_2c.f_0 = 0u;
            l_30.f_0 = 0u;
            l_34.f_0 = 0x17fu;
            l_38.f_0 = 0x1bfu;
            l_3c.f_0 = 0u;
            l_40.f_0 = 0u;
            *out_ecx = t40;
            *out_edx = t41;
            t42 = ((XI_AT(-68) SqsnScene_do_sqgxZMask((void *)(*out_ecx), 0u, 0xffffffffu, 0xffffffffu, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0x1bfu, 0x17fu, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            l_44.f_0 = 1u;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                (sqgxZTest(1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
        }
    }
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
#define StAvatarRender(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) StAvatarRender((struct o_102501e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
