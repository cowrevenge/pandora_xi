/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2de0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemUse_OnInitialUpdatePrimitive_101f2de0.h"
#include "CTkEquip_IsEquipment_wrapper_101cc3a0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndItemUse_get_use_count_1015b6f0.h"
#include "YkWndItemUse_get_use_target_1015b6c0.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "player_can_use_item_gate_10097d50.h"

uintptr_t YkWndItemUse_OnInitialUpdatePrimitive(struct o_101f2de0_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_101f06e0_1 *edi;
    uintptr_t edx;
    struct o_101f2de0_v6 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_101f2de0_v87 *t17;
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
    struct o_10001520_v178 *t3;
    uintptr_t t30;
    struct o_101f06e0_1 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((struct o_101f2de0_v6 *)YkWndItem_GetCurData((struct o_101f1120_0 *)g_10663740));
    t2 = (*out_edx);
    *(struct o_101f2de0_v87 **)((unsigned char *)self + XI_BY(0x14, 0x28)) = (struct o_101f2de0_v87 *)t1;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_101f2e6f;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    *out_edx = edx;
    t3 = g_10621808;
    t4 = ((struct o_101f06e0_1 *)(XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)t3, ((struct o_101f2de0_v6 *)eax)->f_0, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t6;
        goto L_101f2e6f;
    }
    ecx = t5;
    edx = t6;
    edi = t4;
    if (edi->f_14b4 != 0)
    {
        eax = edi->f_14b4;
        goto L_101f2e32;
    }
    eax = edi->f_14b4;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101f2e32:;
    if ((*((uint16_t *)eax)) == 8u)
    {
        goto L_101f2e7b;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)eax));
    if (((uint16_t)((uint32_t)eax)) == 0x16u)
    {
        goto L_101f2e7b;
    }
    if (((uint16_t)((uint32_t)eax)) == 0x17u)
    {
        goto L_101f2e7b;
    }
    *out_edx = edx;
    t11 = YkWndItemUse_get_use_target((struct o_1015b6c0_0 *)edi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_101f2e7b;
    }
    edx = t13;
    *out_edx = edx;
    t14 = YkWndItemUse_get_use_count((struct o_1015b6f0_0 *)edi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        edx = t16;
        goto L_101f2e6f;
    }
    ecx = t15;
    t17 = *(struct o_101f2de0_v87 **)((unsigned char *)self + XI_BY(0x14, 0x28));
    {
        l_8.f_0 = in_edi;
        t18 = CTkEquip_IsEquipment_wrapper(ecx, (struct o_101cc3a0_1 *)t17, 0u, (*out_eax), (uintptr_t)t17, out_ecx);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) != 0u)
    {
        ecx = t19;
        edx = t20;
        goto L_101f2e7b;
    }
    eax = t18;
    edx = t20;
L_101f2e6f:;
    *out_edx = edx;
    t21 = self->a_0[0].f_8_4;
    (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t21, 5u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
L_101f2e7b:;
    if ((*(struct o_101f2de0_v87 **)((unsigned char *)self + XI_BY(0x14, 0x28))) == 0)
    {
        eax = (uintptr_t)(*(struct o_101f2de0_v87 **)((unsigned char *)self + XI_BY(0x14, 0x28)));
        goto L_101f2e90;
    }
    eax = (uintptr_t)(*(struct o_101f2de0_v87 **)((unsigned char *)self + XI_BY(0x14, 0x28)));
    if (((struct o_101f2de0_v87 *)eax)->f_8 != 0u)
    {
        goto L_101f2e90;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101f2de0_v87 *)eax)->f_8;
    if (((struct o_101f2de0_v87 *)eax)->f_0 != 0xffffu)
    {
        goto L_101f2e9c;
    }
L_101f2e90:;
    *out_edx = edx;
    t24 = self->a_0[0].f_8_4;
    (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t24, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    ecx = t25;
    edx = t26;
L_101f2e9c:;
    *out_edx = edx;
    t27 = player_can_use_item_gate();
    t28 = (*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        eax = t27;
        edx = t28;
    }
    else
    {
        eax = t27;
        edx = t28;
        *out_eax = eax;
        *out_edx = edx;
        t29 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    }
    *out_edx = edx;
    return eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndItemUse_OnInitialUpdatePrimitive((struct o_101f2de0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
