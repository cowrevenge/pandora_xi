/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207510 */
#define XI_TYPED
#include "YkWndItemCtrlPlnt_OnKey_10207510.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkMyroom_SetTarget_101d3880.h"
#include "YkMyroom_StartMogAnm_101d55d0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkWndItem_Close_101f2600.h"
#include "myroom_has_no_located_furniture_101cc1c0.h"

uintptr_t YkWndItemCtrlPlnt_OnKey(struct o_10207490_0 *self, struct o_10207510_1 *arg4, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1002dc10_v2434 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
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
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)t1->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        edx = t4;
        edi = t2;
        goto L_102075fb;
    }
    ecx = t3;
    edx = t4;
    edi = t2;
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_10207557;
    }
    if (arg4 == 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        goto L_1020765d;
    }
    if (self->f_c == (uintptr_t)arg4)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
    }
    else
    {
        t5 = ((uint32_t)ecx & 0xffffff00u) | arg4->f_2;
        *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
        *out_edx = edx;
        t6 = (XI_AT(-24) YkMyroom_SetTarget(g_106631d4, t5, (*out_edx), edi, out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    self->f_c = (uintptr_t)arg4;
    *out_edx = edx;
    return (uint32_t)eax;
L_10207557:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_ecx = g_106631d4;
    *out_edx = edx;
    t8 = g_106631d4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t9 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        edx = t11;
        goto L_1020756f;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t12 = (myroom_has_no_located_furniture(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t13 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        eax = t12;
        edx = t13;
        goto L_1020757c;
    }
    eax = t12;
    edx = t13;
L_1020756f:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = ((XI_AT(-20) YkMyroom_StartMogAnm((struct o_101d55d0_0 *)g_106631d4, 1u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_1020757c:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = ((XI_AT(-28) YkMyroom_ChangeMode(0u, g_106631d4, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0xffffffffu, edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2d8), reg_esi, out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2c4), reg_esi, out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2b0), reg_esi, out_edx));
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e29c), reg_esi, out_edx));
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e288), reg_esi, out_edx));
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e274), reg_esi, out_edx));
    t29 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t29;
    t30 = (XI_AT(-16) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, reg_ebp, (*out_ebx), reg_edi, reg_esi, out_edx));
    t31 = (*out_edx);
    self->f_8 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_edx = t31;
    return t30;
L_102075fb:;
    if (arg4 == 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 5u;
    }
    else
    {
        if (arg4->f_10 >= 0xcu)
        {
            eax = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | arg4->f_10;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t37 = ((XI_AT(-28) YkMyroom_ChangeMode(0u, g_106631d4, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0xffffffffu, edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t38 = (*out_edx);
            eax = t37;
            edx = t38;
        }
        else
        {
            eax = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | arg4->f_10;
            if (((int8_t)arg4->f_11) >= 0)
            {
                t34 = g_103854f4[(uint8_t)eax];
                *out_ebx = 0u;
                *out_eax = (uint8_t)eax;
                *out_edx = t34;
                {
                    pnx_callee_eax = (*out_eax);
                    t35 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, t34, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t36 = (*out_edx);
                eax = t35;
                edx = t36;
            }
            else
            {
                edx = ((uint32_t)edx & 0xffffff00u) | arg4->f_11;
                *out_ebx = 0u;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t32 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037e274), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t33 = (*out_edx);
                eax = t32;
                edx = t33;
            }
        }
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t39 = g_10663740;
        t40 = (XI_AT(-16) YkWndItem_Close((struct o_1000f790_v123 *)t39, reg_ebp, (*out_ebx), reg_edi, reg_esi, out_edx));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        self->f_8 = (uint8_t)0u;
        *out_edx = t42;
        t43 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t41, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    }
L_1020765d:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlnt_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndItemCtrlPlnt_OnKey((struct o_10207490_0 *)(uintptr_t)(a0), (struct o_10207510_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
