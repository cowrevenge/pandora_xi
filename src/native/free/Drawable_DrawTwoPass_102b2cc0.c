/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2cc0 */
#define XI_TYPED
#include "Drawable_DrawTwoPass_102b2cc0.h"
#include "Drawable_wraps_SetInverseFactor_102833e0.h"
#include "SqgxContext_SetFloat76C_102833c0.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "Texture_BindFromObject_10298c70.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxAmbient_102833a0.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxColor_10283350.h"
#include "sqgxPass_10283fe0.h"

/* not converted yet: sqgxTextureDecal */
#ifdef XI_JUDGE32
#include "sqgxTextureDecal_10281c70.h"
#define sqgxTextureDecal(a0) ((uintptr_t)(uint32_t)(sqgxTextureDecal)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t sqgxTextureDecal(uintptr_t);
#endif
/* not converted yet: sqgxTextureUpdate */
#ifdef XI_JUDGE32
#include "sqgxTextureUpdate_10281dd0.h"
#ifdef XI_STACK
#define sqgxTextureUpdate(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqgxTextureUpdate)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define sqgxTextureUpdate(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqgxTextureUpdate)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t sqgxTextureUpdate(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxTextureUpdate(sp, ...) (sqgxTextureUpdate)(__VA_ARGS__)
#endif
/* not converted yet: sqgxContext_SelectShaderMode */
#ifdef XI_JUDGE32
#include "sqgxContext_SelectShaderMode_10284b40.h"
#ifdef XI_STACK
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void sqgxContext_SelectShaderMode(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxContext_SelectShaderMode(sp, ...) (sqgxContext_SelectShaderMode)(__VA_ARGS__)
#endif
/* not converted yet: SqsdPassTest_TestSeparationHalf */
#ifdef XI_JUDGE32
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#ifdef XI_STACK
#define SqsdPassTest_TestSeparationHalf(sp, a0, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqsdPassTest_TestSeparationHalf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define SqsdPassTest_TestSeparationHalf(sp, a0, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqsdPassTest_TestSeparationHalf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t SqsdPassTest_TestSeparationHalf(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define SqsdPassTest_TestSeparationHalf(sp, ...) (SqsdPassTest_TestSeparationHalf)(__VA_ARGS__)
#endif
void Drawable_DrawTwoPass(uint32_t pnx_entry, struct o_102b2cc0_1 *arg1, struct o_1005e040_6 **arg2, uintptr_t in_edi, uintptr_t in_esi, struct o_102997c0_v71 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n18797 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    uintptr_t l_14;
    struct o_n18797 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1005e040_6 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_102b2cc0_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_102b2cc0_v35 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edi = l_18.f_0;
            in_esi = l_14;
            *out_edi = l_18.f_0;
            *out_esi = l_14;
            goto E_102b2cd4;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14;
            *out_edi = l_18.f_0;
            *out_esi = l_14;
            goto E_102b2ce8;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102b2d80;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102b2d99;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102b2da5;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102b2def;
        default:
            break;
    }
    l_14 = in_esi;
    l_18.f_0 = in_edi;
    if (arg1->f_4c == 0u)
    {
        goto L_102b2ce8;
    }
E_102b2cd4:;
    l_1c.f_0 = (uintptr_t)(*arg2);
    *out_eax = (uintptr_t)(*arg2);
    t1 = *arg2;
    t2 = ((uint32_t)SqsdPassTest_TestSeparationHalf(-32, (*out_esi), (uintptr_t)t1, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    if (t2 == 2u)
    {
        goto L_102b2def;
    }
L_102b2ce8:;
E_102b2ce8:;
    l_10.f_0 = 0x3f800000u;
    ((struct o_10002780_0 *)&l_10.a_4[0])->f_0 = 0x3f800000u;
    ((struct o_10002780_0 *)&l_10.a_4[1])->f_0 = 0x3f800000u;
    ((struct o_10002780_0 *)&l_10.a_4[2])->f_0 = 0x3f800000u;
    t3 = arg1->f_54;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a48 = (struct o_102b2cc0_v35 *)t3;
    t4 = arg1->f_3c;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a48->f_1044 = t4;
    l_1c.f_0 = (uintptr_t)(&l_10);
    t5 = arg1->f_40;
    t6 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a48;
    t6->f_103c = t5;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = t5;
    t7 = sqgxColor((struct o_10283350_0 *)(&l_10));
    t8 = (*out_edx);
    t9 = arg1->f_34;
    l_20.f_0 = t9;
    *out_ecx = t9;
    sqgxAmbient(t9);
    t10 = 0u;
    t11 = (uint32_t)(*out_ecx);
    t12 = arg1->f_38;
    l_24.f_0 = t12;
    *out_ecx = t11;
    *out_edx = t12;
    SqgxContext_SetFloat76C(t12);
    t13 = 0u;
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    *out_ecx = t14;
    *out_edx = t15;
    t16 = (Drawable_wraps_SetInverseFactor(0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    l_34.f_0 = 0u;
    *out_ecx = t17;
    *out_edx = t18;
    sqgxTextureDecal(0u);
    t19 = (uint32_t)(*out_ecx);
    t20 = (uint32_t)(*out_edx);
    l_38.f_0 = (uintptr_t)(&arg1->a_14[0]);
    *out_eax = (uintptr_t)(&arg1->a_14[0]);
    *out_ecx = t19;
    *out_edx = t20;
    t21 = ((XI_AT(-60) SqgxLighting_ApplyLighting((struct o_102a34f0_0 *)(&arg1->a_14[0]), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t22 = ((void *)(*out_ecx));
    t23 = (*out_edx);
    if (arg1->f_50 == 0)
    {
        eax = t21;
        ecx = (uintptr_t)t22;
        edx = t23;
    E_102b2d99:;
        l_1c.f_0 = 0u;
        l_20.f_0 = 2u;
        *out_eax = eax;
        *out_edx = edx;
        t32 = (sqgxContext_SelectShaderMode(-36, 2u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
    else
    {
        eax = t21;
        ecx = (uintptr_t)t22;
        edx = t23;
        esi = (uintptr_t)arg1->f_50;
    E_102b2d80:;
        l_1c.f_0 = (uintptr_t)((struct o_102997c0_v71 *)esi);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_18.f_0 = l_18.f_0;
            l_14 = l_14;
            t24 = (Texture_BindFromObject(((void *)(*out_ecx)), (*out_eax), (*out_edx), (uintptr_t)((struct o_102997c0_v71 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        *out_ecx = t25;
        t27 = sqgxTextureUpdate(-32, 0x0u, (*out_eax), t26, (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        l_20.f_0 = 0u;
        l_24.f_0 = 6u;
        *out_edx = t29;
        t30 = (sqgxContext_SelectShaderMode(-40, 6u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
E_102b2da5:;
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(*arg2);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(*arg2);
    *out_edx = edx;
    t34 = (uintptr_t)(*arg2);
    t35 = (sqDrawableDraw((struct o_10285870_0 *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    l_24.f_0 = 0x3f800000u;
    *out_ecx = t36;
    {
        *out_edx = t37;
        t38 = sqgxBlendAdd((*out_eax), out_ecx, out_edx);
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    l_28.f_0 = 0x7d0u;
    *out_ecx = t39;
    *out_edx = t40;
    sqgxPass(0x7d0u, out_ecx, out_edx);
    t41 = 0u;
    t42 = (*out_ecx);
    t43 = (*out_edx);
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x2000000u;
    *out_ecx = t42;
    t44 = (sqgxContext_SelectShaderMode(-52, 0x2000000u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t45 = (*out_ecx);
    l_34.f_0 = 4u;
    l_38.f_0 = (uintptr_t)(*arg2);
    *out_ecx = t45;
    *out_edx = (uintptr_t)(*arg2);
    t46 = (uintptr_t)(*arg2);
    t47 = (sqDrawableDraw((struct o_10285870_0 *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    l_3c.f_0 = 0u;
    *out_ecx = t48;
    *out_edx = t49;
    sqgxPass(0u, out_ecx, out_edx);
    t50 = 0u;
    t51 = (*out_ecx);
    t52 = (*out_edx);
    *out_ecx = t51;
    t53 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    l_40.f_0 = 0u;
    sqgxTextureDecal(0u);
L_102b2def:;
E_102b2def:;
    *out_esi = l_14;
    *out_edi = l_18.f_0;
    return;
}

#undef sqgxTextureDecal
#undef sqgxTextureUpdate
#undef sqgxContext_SelectShaderMode
#undef SqsdPassTest_TestSeparationHalf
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define Drawable_DrawTwoPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) Drawable_DrawTwoPass(((a0) == 0x102b2cd4u ? 1u : (a0) == 0x102b2ce8u ? 2u : (a0) == 0x102b2d80u ? 3u : (a0) == 0x102b2d99u ? 4u : (a0) == 0x102b2da5u ? 5u : (a0) == 0x102b2defu ? 6u : 0u), (struct o_102b2cc0_1 *)(uintptr_t)(a1), (struct o_1005e040_6 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102997c0_v71 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
