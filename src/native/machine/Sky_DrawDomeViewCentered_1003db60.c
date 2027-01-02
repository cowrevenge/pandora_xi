/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003db60 */
#define XI_TYPED
#include "Sky_DrawDomeViewCentered_1003db60.h"
#include "CMoDX_PopViewMatrix_1006a4f0.h"
#include "CMoDX_PushViewMatrix_1006a4c0.h"
#include "CMoDX_SetViewMatrix_1006a520.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "Camera_GetFloat2DC_10014d70.h"
#include "Camera_GetFloat2E0_10014d80.h"
#include "Camera_SetClearColorRGB_10014d90.h"
#include "Color_SetFromU32SwapRB_1003e280.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "fn_103134c6_103134c6.h"
#include "sky_dome_draw_1003d640.h"

void Sky_DrawDomeViewCentered_1003db60(uintptr_t self, uintptr_t in_edx, uintptr_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t in_df, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(float *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1003db60_t32 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    float l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6146 l_28;
    uintptr_t l_24;
    struct o_1003db60_t32 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d30;
    double d34;
    double d35;
    double d36;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1003d640_18 *t27;
    struct o_1003db60_t32 *t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t31;
    struct o_1003db60_t32 *t32;
    uintptr_t t33;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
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
    uint32_t t61;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    l_2c.f_0 = in_esi;
    if (g_1047bfa8 == 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_2c = in_esi;
    }
    else
    {
        if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_18 == 0)
        {
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_2c = in_esi;
        }
        else
        {
            eax = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_18;
            l_24 = (uint32_t)((uint32_t)eax + 0x4cu);
            if (((uint32_t)eax + 0x4cu) == 0u)
            {
                ebx = in_ebx;
                ebp = in_ebp;
                edi = in_edi;
                loc_2c = in_esi;
            }
            else
            {
                esi = (uint32_t)eax + 0x4cu;
                loc_24 = (uint32_t)eax + 0x4cu;
                t1 = ((uint32_t)self & 0xffffff00u) | ((struct o_1003db60_v18 *)esi)->f_2;
                l_30.f_0 = t1;
                t2 = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_1003db60_v18 *)esi)->f_1;
                l_34.f_0 = t2;
                t3 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003db60_v18 *)esi)->f_0;
                l_38.f_0 = t3;
                *out_eax = t3;
                *out_edx = t2;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t4 = (Camera_SetClearColorRGB(t3, t2, t1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                }
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
                if (((struct o_1003db60_v18 *)esi)->f_12 <= 2u)
                {
                    ebx = in_ebx;
                    ebp = in_ebp;
                    edi = in_edi;
                    loc_2c = l_2c.f_0;
                }
                else
                {
                    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1003db60_v18 *)esi)->f_12;
                    if (g_1047b984 & 1u)
                    {
                        eax = (((uint32_t)eax) & 0xffffff00u) | g_1047b984;
                    }
                    else
                    {
                        eax = (((uint32_t)eax) & 0xffffff00u) | g_1047b984;
                        g_1047b984 = (uint8_t)((uint8_t)(((uint32_t)eax) | 1u));
                        *out_eax = (uint32_t)eax;
                        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 1u));
                        t6 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047b994));
                        t7 = (*out_ecx);
                        t8 = (uint32_t)(*out_edx);
                        eax = t6;
                        ecx = t7;
                        edx = t8;
                        l_30.f_0 = (uintptr_t)c_1003ddf0;
                        *out_eax = eax;
                        *out_edx = (uint32_t)edx;
                        t9 = (XI_AT(-52) fn_103134c6((uintptr_t)c_1003ddf0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
                        t10 = (uint32_t)(*out_edx);
                        eax = t9;
                        edx = t10;
                    }
                    l_30.f_0 = in_ebx;
                    l_34.f_0 = in_ebp;
                    l_38.f_0 = in_edi;
                    l_3c.f_0 = (uintptr_t)(&g_10351df8);
                    l_40.f_0 = (uintptr_t)(&g_10351e4c);
                    {
                        pnx_callee_eax = (*out_eax);
                        ((XI_AT(-68) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047b994), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10005a40_v6146 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_10351e4c), (uintptr_t)(&g_10351df8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t11 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
                    t12 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
                    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t11;
                    esi = g_1047bfa8 + 0xb50u;
                    edi = t12;
                    ecx = 0x10u;
                    while ((uint32_t)ecx)
                    {
                        *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    t13 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
                    t14 = g_1047cf7c;
                    t15 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
                    ((struct o_10027de0_v40 *)t14)->f_a90 = t13;
                    l_3c.f_0 = t15;
                    t16 = g_1047bfa8;
                    esi = g_1047bfa8 + 0xd50u;
                    edi = t15;
                    ecx = 0x10u;
                    while ((uint32_t)ecx)
                    {
                        *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    *out_edx = t16;
                    (CMoDX_SetWorldMatrix((struct o_1006a480_0 *)g_1047bfa8, t15, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    t17 = (*out_edx);
                    edx = t17;
                    ebx = t12;
                    ebp = t15;
                    t18 = g_1047cf7c + 0x810u;
                    l_3c.f_0 = t18;
                    *out_eax = t18;
                    *out_edx = edx;
                    t19 = (CMoDX_SetWorldMatrix((struct o_1006a480_0 *)g_1047bfa8, t18, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    t20 = (*out_edx);
                    eax = t19;
                    edx = t20;
                    *out_edx = edx;
                    CMoDX_PushViewMatrix((struct o_1006a4c0_0 *)g_1047bfa8);
                    t21 = (*out_edx);
                    edx = t21;
                    ((struct o_1003be10_v466 *)ebx)->f_3c = 0x3f800000u;
                    *(uint32_t *)&((struct o_1003be10_v466 *)ebx)->f_30 = 0u;
                    *(uint32_t *)&((struct o_1003be10_v466 *)ebx)->f_34 = 0u;
                    *(uint32_t *)&((struct o_1003be10_v466 *)ebx)->f_38 = 0u;
                    l_3c.f_0 = ebx;
                    *out_eax = 0u;
                    t22 = (CMoDX_SetViewMatrix((struct o_1006a150_1 *)g_1047bfa8, ebx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                    eax = t22;
                    l_28.f_0 = (uintptr_t)(&l_20);
                    t23 = l_24;
                    l_24 = 8u;
                    esi = t23;
                    edi = t23 + 0x20u;
                    loc_28 = (uintptr_t)(&l_20);
                    loc_24 = 8u;
                L_1003dcae:;
                    l_3c.f_0 = *((uintptr_t *)edi);
                    Color_SetFromU32SwapRB((struct o_1003e280_0 *)((struct o_10002760_0 *)loc_28), *((uintptr_t *)edi), out_edx);
                    loc_28 = l_28.f_0;
                    l_28.f_0 = (uint32_t)((uint32_t)loc_28 + 4u);
                    t24 = l_24 - 1u;
                    t25 = l_24;
                    l_24 = t24;
                    if (t25 != 1u)
                    {
                        eax = t24;
                        edi = (uintptr_t)(((uintptr_t *)edi) + (1));
                        loc_28 = (uint32_t)loc_28 + 4u;
                        loc_24 = t24;
                        goto L_1003dcae;
                    }
                    l_3c.f_0 = esi + 0x40u;
                    l_40.f_0 = (uintptr_t)(&l_20);
                    t26 = ((struct o_1003db60_v136 *)esi)->f_12;
                    l_44.f_0 = t26;
                    l_48.f_0 = 8u;
                    *out_eax = esi + 0x40u;
                    *out_ecx = (uintptr_t)(&l_20);
                    *out_edx = t26;
                    t27 = ((struct o_1003d640_18 *)Camera_GetFloat2E0(pnx_st, pnx_top, pnx_fcw));
                    t28 = ((struct o_1003db60_t32 *)(*out_ecx));
                    t29 = (*out_edx);
                    d30 = xi_fpop(pnx_st, pnx_top);
                    eax = (uintptr_t)t27;
                    ecx = (uintptr_t)t28;
                    edx = t29;
                    x0 = d30;
                    *(float *)&l_24 = (float)((float)((double)((float)x0)));
                    *out_eax = (uintptr_t)((struct o_1003d640_18 *)eax);
                    *out_ecx = (uintptr_t)((struct o_1003db60_t32 *)ecx);
                    *out_edx = edx;
                    t31 = Camera_GetFloat2DC(pnx_st, pnx_top, pnx_fcw);
                    t32 = ((struct o_1003db60_t32 *)(*out_ecx));
                    t33 = (*out_edx);
                    d34 = xi_fpop(pnx_st, pnx_top);
                    eax = t31;
                    ecx = (uintptr_t)t32;
                    edx = t33;
                    x0 = d34;
                    d35 = xi_fr(pnx_fcw, ((double)(*(float *)&l_24)) - x0);
                    *(uint32_t *)&l_4c = (uint32_t)(uintptr_t)((struct o_1003db60_t32 *)ecx);
                    d36 = xi_fr(pnx_fcw, d35 * ((double)g_10329a34));
                    l_4c = (float)((float)((double)((float)d36)));
                    {
                        pnx_callee_eax = (uintptr_t)((struct o_1003d640_18 *)(*out_eax));
                        ((XI_AT(-80) sky_dome_draw(0u, 0u, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10001520_v178 *)(*out_ebx), (struct o_10001520_v178 *)(*out_edi), (void *)(*out_esi), xi_as_f32(cow_f2bits((double)((float)d36))), 0u, 0u, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t37 = l_20.f_0;
                    l_50.f_0 = t37;
                    t38 = *((uint32_t *)((unsigned char *)&l_20.f_0 + 1));
                    l_54.f_0 = t38;
                    t39 = *((uint32_t *)((unsigned char *)&l_20.f_0 + 2));
                    l_58.f_0 = t39;
                    *out_edx = t39;
                    {
                        pnx_callee_eax = (uintptr_t)((struct o_1003d640_18 *)(*out_eax));
                        (Camera_SetClearColorRGB(t39, t38, t37, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                    }
                    t40 = (*out_edx);
                    edx = t40;
                    t41 = g_1045666c;
                    ((struct o_10002040_t3 *)t41)->f_178 = 0x43000000u;
                    *out_edx = edx;
                    CMoDX_PopViewMatrix((struct o_1006a4f0_0 *)g_1047bfa8, (uintptr_t)((struct o_1003d640_18 *)(*out_eax)), out_edx);
                    t42 = (*out_edx);
                    edx = t42;
                    l_3c.f_0 = 0u;
                    l_40.f_0 = 0x1bu;
                    t43 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    l_44.f_0 = t43;
                    t44 = *((uintptr_t *)t43);
                    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)t44)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t44, (uintptr_t)0u, 3u, (uintptr_t)t43, (uintptr_t)0x1bu, (uintptr_t)0u);
                    t45 = (*out_ecx);
                    ecx = t45;
                    l_3c.f_0 = 1u;
                    l_40.f_0 = 0x89u;
                    t46 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    l_44.f_0 = t46;
                    *out_edx = *((uintptr_t *)t46);
                    t47 = *((uintptr_t *)t46);
                    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)t47)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t46, (uintptr_t)0x89u, (uintptr_t)1u);
                    t48 = (*out_edx);
                    edx = t48;
                    l_3c.f_0 = 0u;
                    l_40.f_0 = 0x1cu;
                    t49 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    l_44.f_0 = t49;
                    t50 = *((uintptr_t *)t49);
                    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)t50)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t50, (uintptr_t)0u, 3u, (uintptr_t)t49, (uintptr_t)0x1cu, (uintptr_t)0u);
                    t51 = (*out_ecx);
                    ecx = t51;
                    l_3c.f_0 = 1u;
                    l_40.f_0 = 0x16u;
                    t52 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    l_44.f_0 = t52;
                    *out_edx = *((uintptr_t *)t52);
                    t53 = *((uintptr_t *)t52);
                    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)t53)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t52, (uintptr_t)0x16u, (uintptr_t)1u);
                    t54 = (*out_edx);
                    edx = t54;
                    l_3c.f_0 = 1u;
                    l_40.f_0 = 0xeu;
                    t55 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    l_44.f_0 = t55;
                    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t55)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t55)), (uintptr_t)0u, 3u, (uintptr_t)t55, (uintptr_t)0xeu, (uintptr_t)1u);
                    t56 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
                    t57 = g_1047cf7c;
                    t58 = l_38.f_0;
                    ((struct o_10027de0_v40 *)t57)->f_a90 = t56;
                    ((struct o_10027de0_v40 *)t57)->a_a10[(int32_t)((uint32_t)t56)].f_0 = ebp;
                    t59 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
                    t60 = g_1047cf7c;
                    t61 = l_34.f_0;
                    ((struct o_10027de0_v40 *)t60)->f_a90 = t59;
                    ((struct o_10027de0_v40 *)t60)->a_a10[(int32_t)((uint32_t)t59)].f_0 = ebx;
                    ebx = l_30.f_0;
                    ebp = t61;
                    edi = t58;
                    loc_2c = l_2c.f_0;
                }
            }
        }
    }
    *out_ebx = ebx;
    *out_esi = loc_2c;
    *out_edi = (uint32_t)edi;
    *out_ebp = (uint32_t)ebp;
    return;
}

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
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sky_DrawDomeViewCentered_1003db60(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) Sky_DrawDomeViewCentered_1003db60((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
