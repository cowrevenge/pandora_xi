/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270f50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarScene_UpdateScene_10270f50.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "StAvatar_ApplyEffectFlags_10271610.h"
#include "StAvatar_UpdateModels_1026e5b0.h"
#include "sqxfXformTD_Update_1026e210.h"

/* not converted yet: SceneCamera_UpdateCameraBlend */
#ifdef XI_JUDGE32
#include "SceneCamera_UpdateCameraBlend_10273580.h"
#ifdef XI_STACK
#define SceneCamera_UpdateCameraBlend(sp, a0, a2, a3, a4, a5, a6, a7, a8) (SceneCamera_UpdateCameraBlend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define SceneCamera_UpdateCameraBlend(sp, a0, a2, a3, a4, a5, a6, a7, a8) (SceneCamera_UpdateCameraBlend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void SceneCamera_UpdateCameraBlend(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SceneCamera_UpdateCameraBlend(sp, ...) (SceneCamera_UpdateCameraBlend)(__VA_ARGS__)
#endif
void StAvatarScene_UpdateScene(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10270f50_v49 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((g_1099b0d8.f_0_1 & 8u) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1099b0d8.f_0_1;
        esi = arg_0x4;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(-4, (uintptr_t)c_10271050, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
        t2 = ((void *)(*out_ecx));
        t3 = (*out_edx);
        *out_edx = t3;
        (XI_AT(-16) StAvatar_ApplyEffectFlags((uintptr_t)t2, esi));
        t4 = (uintptr_t)((void *)(*out_ecx));
        t5 = (*out_edx);
        t6 = ((uint32_t)g_1099b0d8.f_0_4 & 0xffffff00u) | ((uint32_t)g_1099b0d8.f_0_4 & 0xf7u);
        g_1099b0d8.f_0_4 = t6;
        ecx = t4;
        edx = t5;
    }
    if (!(((uint32_t)g_1099b0d8.f_0_4 >> 8u) & 1u))
    {
        eax = g_1099b0d8.f_0_4;
    }
    else
    {
        eax = g_1099b0d8.f_0_4;
        *out_edx = edx;
        t7 = (SceneCamera_UpdateCameraBlend(-12, 0u, esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    t9 = ((uint32_t)g_1099b0d8.f_0_4 & 0xffffff00u) | ((uint32_t)g_1099b0d8.f_0_4 & 0xfu);
    g_1099b0d8.f_0_4 = t9;
    *out_edx = edx;
    ((XI_AT(-12) StAvatar_UpdateModels(((void *)(*out_ecx)), esi, reg_ebp, reg_ebx, reg_edi, (*out_edx), (uint32_t)reg_esi, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t10 = (*out_edx);
    arg_0x4 = g_1099b0f4;
    edx = t10;
    ebx = arg_0x4;
    esi = (uintptr_t)(((struct o_1099bf88 *)&g_1099bf20.a_0[26]));
    edi = (uintptr_t)(((struct o_1099c518 *)&g_1099c514.a_4[0]));
L_10270fd2:;
    if ((((uint8_t *)edi)[-4] & 2u) != 0u)
    {
        t11 = (struct o_10270f50_v49 *)((r_1099b1d0 + XI_BY(0x1d4, 0x378) + ((int32_t)((uint32_t)ebx)) * XI_BY(124, 220)));
        *out_eax = (uintptr_t)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)ebx)) * XI_BY(124, 220)));
        *out_ecx = (uintptr_t)(((unsigned char *)((struct o_10270f50_v47 *)esi) - XI_BY(620, 1240)));
        t12 = SqQuatMul_Mul((uintptr_t)(((unsigned char *)((struct o_10270f50_v47 *)esi) - XI_BY(620, 1240))), (struct o_1005ed30_2 *)t11, (uintptr_t)((uint8_t *)edi), pnx_callee_st, &pnx_callee_top, 0x27fu);
        t13 = (*out_ecx);
        *out_ecx = t13;
        *out_edx = (uintptr_t)(((unsigned char *)((struct o_10270f50_v47 *)esi) - XI_BY(724, 1448)));
        t14 = (XI_AT(-36) sqxfXformTD_Update((uintptr_t)(((unsigned char *)((struct o_10270f50_v47 *)esi) - XI_BY(724, 1448))), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_ecx = t15;
        *out_edx = t16;
        SqQuatMul_Mul((uintptr_t)((struct o_10270f50_v47 *)esi), (struct o_1005ed30_2 *)t11, (uintptr_t)((uint8_t *)edi), pnx_callee_st, &pnx_callee_top, 0x27fu);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_eax = (uintptr_t)(((unsigned char *)((struct o_10270f50_v47 *)esi) - XI_BY(104, 208)));
        *out_edx = t18;
        t19 = (XI_AT(-52) sqxfXformTD_Update((uintptr_t)(((unsigned char *)((struct o_10270f50_v47 *)esi) - XI_BY(104, 208))), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu));
        t20 = (*out_edx);
        *out_edx = t20;
        {
            pnx_callee_eax = (*out_eax);
            (SqMatrix4_ScaleAxes((uintptr_t)(((unsigned char *)((struct o_10270f50_v47 *)esi) - XI_BY(76, 152))), xi_as_f32(0x3e800000u), xi_as_f32(0x3e800000u), xi_as_f32(0x3e800000u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t21 = (*out_edx);
        edx = t21;
    }
    if ((uintptr_t)(((uint8_t *)edi) + (20)) < (uintptr_t)(&g_1099c57c))
    {
        esi = (uintptr_t)(((unsigned char *)((struct o_10270f50_v47 *)esi) + XI_BY(0x7c, 0xf8)));
        edi = (uintptr_t)(((uint8_t *)edi) + (20));
        goto L_10270fd2;
    }
    return;
}

#undef SceneCamera_UpdateCameraBlend

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarScene_UpdateScene(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) StAvatarScene_UpdateScene((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
