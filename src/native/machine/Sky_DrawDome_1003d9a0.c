/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d9a0 */
#define XI_TYPED
#include "Sky_DrawDome_1003d9a0.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "Camera_GetFloat2DC_10014d70.h"
#include "Camera_GetFloat2E0_10014d80.h"
#include "Camera_SetClearColorRGB_10014d90.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "Sky_DrawDome_inner_step_1003e2a0.h"
#include "Sky_wraps_d3d_state_cache_set_transform_10044230.h"
#include "Sky_wraps_d3d_state_cache_set_transform_a_10044210.h"
#include "fn_103134c6_103134c6.h"
#include "sky_dome_draw_1003d640.h"

uintptr_t Sky_DrawDome_1003d9a0(uint32_t self, uint32_t in_edx, uintptr_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_101c7dd0_v20 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    float l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6653 l_24;
    struct o_101c7dd0_v20 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    double d24;
    double d28;
    double d29;
    double d30;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_28;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_1003d640_18 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t3;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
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
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    l_28.f_0 = in_esi;
    if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_18 == 0)
    {
        eax = g_1065cb04;
        edx = in_edx;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_28 = in_esi;
    }
    else
    {
        eax = g_1065cb04;
        esi = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_18;
        if (((uint32_t)esi + 0x4cu) == 0u)
        {
            edx = in_edx;
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_28 = in_esi;
        }
        else
        {
            esi = (uint32_t)esi + 0x4cu;
            t1 = (self & 0xffffff00u) | ((struct o_1003d9a0_v14 *)esi)->f_2;
            l_2c.f_0 = t1;
            t2 = (in_edx & 0xffffff00u) | ((struct o_1003d9a0_v14 *)esi)->f_1;
            l_30.f_0 = t2;
            t3 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003d9a0_v14 *)esi)->f_0;
            l_34.f_0 = t3;
            reg_eax = t3;
            *out_edx = t2;
            {
                pnx_callee_eax = (uint32_t)reg_eax;
                t4 = (Camera_SetClearColorRGB(t3, t2, t1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
            if (((struct o_1003d9a0_v14 *)esi)->f_12 <= 2u)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1003d9a0_v14 *)esi)->f_12;
                ebx = in_ebx;
                ebp = in_ebp;
                edi = in_edi;
                loc_28 = l_28.f_0;
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1003d9a0_v14 *)esi)->f_12;
                if (g_1047b985 & 1u)
                {
                    eax = (((uint32_t)eax) & 0xffffff00u) | g_1047b985;
                }
                else
                {
                    eax = (((uint32_t)eax) & 0xffffff00u) | g_1047b985;
                    g_1047b985 = (uint8_t)((uint8_t)(((uint32_t)eax) | 1u));
                    reg_eax = (uint32_t)eax;
                    *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 1u));
                    t6 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047b988));
                    t7 = (*out_ecx);
                    t8 = (uint32_t)(*out_edx);
                    eax = t6;
                    ecx = t7;
                    edx = t8;
                    l_2c.f_0 = (uintptr_t)c_1003db50;
                    reg_eax = eax;
                    *out_edx = (uint32_t)edx;
                    t9 = (XI_AT(-48) fn_103134c6((uintptr_t)c_1003db50, reg_eax, (*out_edx), reg_eax, (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
                    t10 = (uint32_t)(*out_edx);
                    eax = t9;
                    edx = t10;
                }
                l_2c.f_0 = in_ebx;
                l_30.f_0 = in_ebp;
                l_34.f_0 = in_edi;
                l_38.f_0 = (uintptr_t)(&g_10351d60);
                l_3c.f_0 = (uintptr_t)(&g_10351db8);
                reg_eax = (uint32_t)eax;
                {
                    pnx_callee_eax = (uint32_t)reg_eax;
                    t11 = ((XI_AT(-64) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047b988), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10005a40_v6146 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_10351db8), (uintptr_t)(&g_10351d60), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t12 = (*out_edx);
                eax = t11;
                edx = t12;
                t13 = g_1047cf7c + 0x810u;
                l_38.f_0 = t13;
                reg_eax = eax;
                *out_edx = edx;
                t14 = (CMoDX_SetWorldMatrix((struct o_1006a480_0 *)g_1047bfa8, t13, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
                reg_eax = eax;
                *out_edx = edx;
                t16 = (Sky_wraps_d3d_state_cache_set_transform((uintptr_t)g_1047bbb4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                t17 = (*out_edx);
                eax = t16;
                edx = t17;
                ebx = (uintptr_t)(&l_20);
                ebp = 8u;
                edi = esi + 0x20u;
            L_1003da4e:;
                l_38.f_0 = (uintptr_t)((struct o_1003d9a0_v105 *)edi);
                reg_eax = eax;
                t18 = Sky_DrawDome_inner_step((struct o_1003e1d0_0 *)((struct o_1003d9a0_v107 *)ebx), (uintptr_t)((struct o_1003d9a0_v105 *)edi));
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
                if (ebp != 1u)
                {
                    ebx = (uintptr_t)((((struct o_1003d9a0_v107 *)ebx) + (1)));
                    ebp = ebp - 1u;
                    edi = (uintptr_t)((((struct o_1003d9a0_v105 *)edi) + (1)));
                    goto L_1003da4e;
                }
                l_38.f_0 = esi + 0x40u;
                l_3c.f_0 = (uintptr_t)(&l_20);
                t20 = ((struct o_1003d9a0_v14 *)esi)->f_12;
                l_40.f_0 = t20;
                l_44.f_0 = 8u;
                reg_eax = (uintptr_t)(&l_20);
                *out_ecx = t20;
                *out_edx = esi + 0x40u;
                t21 = ((struct o_1003d640_18 *)Camera_GetFloat2E0(pnx_st, pnx_top, pnx_fcw));
                t22 = (*out_ecx);
                t23 = (*out_edx);
                d24 = xi_fpop(pnx_st, pnx_top);
                eax = (uintptr_t)t21;
                ecx = t22;
                edx = t23;
                x0 = d24;
                l_24.f_0 = (float)((float)((double)((float)x0)));
                reg_eax = (uintptr_t)((struct o_1003d640_18 *)eax);
                *out_ecx = ecx;
                *out_edx = edx;
                t25 = Camera_GetFloat2DC(pnx_st, pnx_top, pnx_fcw);
                t26 = (*out_ecx);
                t27 = (*out_edx);
                d28 = xi_fpop(pnx_st, pnx_top);
                eax = t25;
                ecx = t26;
                edx = t27;
                x0 = d28;
                d29 = xi_fr(pnx_fcw, ((double)l_24.f_0) - x0);
                *(uint32_t *)&l_48 = (uint32_t)ecx;
                d30 = xi_fr(pnx_fcw, d29 - ((double)g_1032961c));
                l_48 = (float)((float)((double)((float)d30)));
                {
                    pnx_callee_eax = (uintptr_t)((struct o_1003d640_18 *)reg_eax);
                    ((XI_AT(-76) sky_dome_draw(0u, 0u, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10001520_v178 *)(*out_ebx), (struct o_10001520_v178 *)(*out_edi), (void *)(*out_esi), xi_as_f32(cow_f2bits((double)((float)d30))), 0u, 0u, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t31 = l_20.f_0;
                l_4c.f_0 = t31;
                t32 = *((uint32_t *)((unsigned char *)&l_20.f_0 + 1));
                l_50.f_0 = t32;
                t33 = *((uint32_t *)((unsigned char *)&l_20.f_0 + 2));
                l_54.f_0 = t33;
                reg_eax = t32;
                {
                    pnx_callee_eax = (uint32_t)reg_eax;
                    t34 = (Camera_SetClearColorRGB(t33, t32, t31, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                }
                eax = t34;
                t35 = g_1045666c;
                ((struct o_10002040_t3 *)t35)->f_178 = 0x43000000u;
                *out_edx = t35;
                (Sky_wraps_d3d_state_cache_set_transform_a((uintptr_t)g_1047bbb4, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                t36 = (*out_edx);
                edx = t36;
                l_38.f_0 = 0u;
                l_3c.f_0 = 0x1bu;
                t37 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_40.f_0 = t37;
                t38 = *((uintptr_t *)t37);
                XI_CALL_AT(-52, (uintptr_t)((struct o_1003d9a0_v172 *)t38)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t38, (uintptr_t)0u, 3u, (uintptr_t)t37, (uintptr_t)0x1bu, (uintptr_t)0u);
                t39 = (*out_ecx);
                ecx = t39;
                l_38.f_0 = 1u;
                l_3c.f_0 = 0x89u;
                t40 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_40.f_0 = t40;
                *out_edx = *((uintptr_t *)t40);
                t41 = *((uintptr_t *)t40);
                XI_CALL_AT(-52, (uintptr_t)((struct o_1003d9a0_v172 *)t41)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t40, (uintptr_t)0x89u, (uintptr_t)1u);
                t42 = (*out_edx);
                edx = t42;
                l_38.f_0 = 0u;
                l_3c.f_0 = 0x1cu;
                t43 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_40.f_0 = t43;
                t44 = *((uintptr_t *)t43);
                XI_CALL_AT(-52, (uintptr_t)((struct o_1003d9a0_v172 *)t44)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t44, (uintptr_t)0u, 3u, (uintptr_t)t43, (uintptr_t)0x1cu, (uintptr_t)0u);
                t45 = (*out_ecx);
                ecx = t45;
                l_38.f_0 = 1u;
                l_3c.f_0 = 0x16u;
                t46 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_40.f_0 = t46;
                *out_edx = *((uintptr_t *)t46);
                t47 = *((uintptr_t *)t46);
                XI_CALL_AT(-52, (uintptr_t)((struct o_1003d9a0_v172 *)t47)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t46, (uintptr_t)0x16u, (uintptr_t)1u);
                t48 = (*out_edx);
                edx = t48;
                l_38.f_0 = 1u;
                l_3c.f_0 = 0xeu;
                t49 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_40.f_0 = t49;
                reg_eax = t49;
                *out_edx = edx;
                t50 = XI_CALL_AT(-52, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t49)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t49)), (uintptr_t)0u, 3u, (uintptr_t)t49, (uintptr_t)0xeu, (uintptr_t)1u);
                t51 = (*out_edx);
                eax = t50;
                edx = t51;
                ebx = l_2c.f_0;
                ebp = l_30.f_0;
                edi = l_34.f_0;
                loc_28 = l_28.f_0;
            }
        }
    }
    *out_ebx = ebx;
    *out_esi = loc_28;
    *out_edi = (uint32_t)edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sky_DrawDome_1003d9a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a6) Sky_DrawDome_1003d9a0((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
