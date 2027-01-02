/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0a10 */
#define XI_TYPED
#include "YkWndItemCtrlUse_OnKey_101f0a10.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndItemUse_SetUse_101f32a0.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndMapList_YkWndMapList_do_item_container_is_accessible_101fcf60.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_tskill2_fn_101e0e30_101e0e30.h"

uintptr_t YkWndItemCtrlUse_OnKey(struct o_100eafc0_v8 *arg4, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d25;
    double d34;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t35;
    void *t36;
    uintptr_t t37;
    uintptr_t t38;
    void *t39;
    struct o_101f0a10_v35 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101f0a31;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_101f0b24;
    }
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, in_ebp, in_ebx, in_edi, in_esi, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101f0a31:;
    *out_edx = in_edx;
    t3 = arg4->f_0;
    t4 = ((struct o_101f0a10_v35 *)(XI_AT(-12) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t3, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
        goto L_101f0b24;
    }
    eax = (uintptr_t)t4;
    edx = t5;
    if ((*((uint16_t *)((struct o_101f0a10_v35 *)eax)->f_14b4)) != 0x16u)
    {
        ecx = ((uint32_t)((struct o_101f0a10_v35 *)eax)->f_14b4 & 0xffff0000u) | (*((uint16_t *)((struct o_101f0a10_v35 *)eax)->f_14b4));
        goto L_101f0a79;
    }
    t6 = arg4->f_2;
    *out_eax = (uintptr_t)((struct o_101f0a10_v35 *)eax);
    *out_edx = t6;
    t7 = g_10663aac;
    t8 = (XI_AT(-16) YkWndMapList_YkWndMapList_do_item_container_is_accessible((struct o_101fcf60_0 *)t7, 0u, t6, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t9, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_101f0a79:;
    if (((uint16_t)ecx) != 0x17u)
    {
        goto L_101f0a9b;
    }
    t13 = arg4->f_2;
    *out_eax = t13;
    *out_edx = edx;
    t14 = g_10663aac;
    t15 = (XI_AT(-16) YkWndMapList_YkWndMapList_do_item_container_is_accessible((struct o_101fcf60_0 *)t14, 1u, t13, out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t16, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_101f0a9b:;
    if (((uint16_t)ecx) != 8u)
    {
        goto L_101f0adc;
    }
    *out_ecx = ecx;
    t20 = (uint32_t)(XI_AT(-16) YkMyroom_fn_101cc0d0((*out_ecx), 0x77u, 0u, (uintptr_t)((struct o_101f0a10_v35 *)eax), 0u, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (((uint8_t)t20) != 0u)
    {
        ecx = t21;
        edx = t22;
        goto L_101f0aba;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t23 = (XI_AT(-8) YmSePlayBeep((void **)ecx, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx));
    t24 = (*out_edx);
    d25 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t24;
    xi_fpush(pnx_st, pnx_top, d25);
    return t23;
L_101f0aba:;
    t26 = ((uint32_t)ecx & 0xffff0000u) | arg4->f_0;
    t27 = ((uint32_t)edx & 0xffffff00u) | arg4->f_2;
    *out_edx = t27;
    t28 = g_106634ac;
    t29 = (uint32_t)(XI_AT(-20) menu_tskill2_fn_101e0e30((struct o_101e0e30_0 *)t28, t27, t26, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (((uint8_t)t29) != 0u)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
        goto L_101f0b1f;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t32 = (XI_AT(-8) YmSePlayBeep((void **)ecx, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx));
    t33 = (*out_edx);
    d34 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t33;
    xi_fpush(pnx_st, pnx_top, d34);
    return t32;
L_101f0adc:;
    if (((*((uint8_t *)((struct o_101f0a10_v35 *)eax)->f_14bc)) & 8u) == 0u)
    {
        eax = ((struct o_101f0a10_v35 *)eax)->f_14bc;
        goto L_101f0b0a;
    }
    eax = ((struct o_101f0a10_v35 *)eax)->f_14bc;
    *out_ecx = ecx;
    t35 = (XI_AT(-16) YkMyroom_fn_101cc0d0((*out_ecx), 0x80u, 1u, eax, 0u, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t36 = ((void *)(*out_ecx));
    t37 = (*out_edx);
    if (((uint8_t)t35) != 0u)
    {
        eax = t35;
        ecx = (uintptr_t)t36;
        edx = t37;
        goto L_101f0b0a;
    }
    eax = t35;
    ecx = (uintptr_t)t36;
    edx = t37;
    *out_ecx = (uintptr_t)((void *)ecx);
    t38 = (XI_AT(-16) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x77u, 1u, eax, 0u, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t39 = ((void *)(*out_ecx));
    t40 = (*out_edx);
    if (((uint8_t)t38) != 0u)
    {
        eax = t38;
        ecx = (uintptr_t)t39;
        edx = t40;
        goto L_101f0b1a;
    }
    eax = t38;
    ecx = (uintptr_t)t39;
    edx = t40;
L_101f0b0a:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t41 = (XI_AT(-16) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x7fu, 0u, eax, 0u, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if (((uint8_t)t41) == 0u)
    {
        eax = t41;
        ecx = t42;
        edx = t43;
        goto L_101f0b1f;
    }
    eax = t41;
    ecx = t42;
    edx = t43;
L_101f0b1a:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t44 = ((XI_AT(-8) YkWndItemUse_SetUse(0u, 0u, edx, 0u, 0u, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
L_101f0b1f:;
    *out_eax = eax;
    *out_edx = edx;
    t47 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
L_101f0b24:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlUse_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndItemCtrlUse_OnKey((struct o_100eafc0_v8 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
