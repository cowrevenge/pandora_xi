/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2ec0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemUse_OnDrawCalc_101f2ec0.h"
#include "CTkEquip_IsEquipment_wrapper_101cc3a0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndItemUse_get_use_count_1015b6f0.h"
#include "YkWndItemUse_get_use_target_1015b6c0.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "player_can_use_item_gate_10097d50.h"

uintptr_t YkWndItemUse_OnDrawCalc(struct o_101f2ec0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    struct o_101f1120_r *t19;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (uintptr_t)YkWndItem_GetCurData((struct o_101f1120_0 *)g_10663740);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        ebx = t1;
        goto L_101f2edb;
    }
    eax = t1;
    edx = t2;
    ebx = t1;
    if (ebx == (uintptr_t)(*(struct o_101f1120_r **)((unsigned char *)self + XI_BY(0x14, 0x28))))
    {
        goto L_101f2eeb;
    }
L_101f2edb:;
    t3 = self->a_0[0].f_8_4;
    *out_edx = edx;
    t4 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, t3, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101f2eeb:;
    *out_edx = edx;
    t6 = CTkItemInfo_CTkItemInfo_show_for_item(g_10578204, (struct o_1013e2f0_1 *)((struct o_101f2ec0_v20 *)ebx), 1u, eax, (*out_edx), out_ecx, out_edx);
    t7 = (*out_edx);
    if (((struct o_101f2ec0_v20 *)ebx) == 0)
    {
        eax = t6;
        edx = t7;
        goto L_101f2fc5;
    }
    eax = t6;
    edx = t7;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-20) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, ((struct o_101f2ec0_v20 *)ebx)->f_0, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        edx = t9;
        goto L_101f2fa2;
    }
    edx = t9;
    edi = t8;
    if (((struct o_101f06e0_1 *)edi)->f_14b4 != 0)
    {
        eax = ((struct o_101f06e0_1 *)edi)->f_14b4;
        goto L_101f2f44;
    }
    eax = ((struct o_101f06e0_1 *)edi)->f_14b4;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101f2f44:;
    if ((*((uint16_t *)eax)) == 8u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)eax));
        goto L_101f2f87;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)eax));
    if (((uint16_t)eax) == 0x16u)
    {
        goto L_101f2f87;
    }
    if (((uint16_t)eax) == 0x17u)
    {
        goto L_101f2f87;
    }
    *out_eax = eax;
    *out_edx = edx;
    t14 = YkWndItemUse_get_use_target((struct o_1015b6c0_0 *)edi);
    t15 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = t14;
        edx = t15;
        goto L_101f2f87;
    }
    eax = t14;
    edx = t15;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t16 = YkWndItemUse_get_use_count((struct o_1015b6f0_0 *)edi);
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        edx = t18;
        goto L_101f2f81;
    }
    eax = t16;
    ecx = (uintptr_t)t17;
    t19 = *(struct o_101f1120_r **)((unsigned char *)self + XI_BY(0x14, 0x28));
    *out_ebx = (uintptr_t)((struct o_101f2ec0_v20 *)ebx);
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        t20 = CTkEquip_IsEquipment_wrapper((uintptr_t)((void *)ecx), (struct o_101cc3a0_1 *)t19, 0u, (*out_eax), (uintptr_t)t19, out_ecx);
    }
    t21 = (*out_edx);
    if (((uint8_t)t20) != 0u)
    {
        eax = t20;
        edx = t21;
        goto L_101f2f87;
    }
    eax = t20;
    edx = t21;
L_101f2f81:;
    loc_14 = 5u;
L_101f2f9a:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, loc_14, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_101f2fa2:;
    if (((struct o_101f2ec0_v20 *)ebx)->f_8 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101f2ec0_v20 *)ebx)->f_8;
        goto L_101f2fc5;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101f2ec0_v20 *)ebx)->f_8;
    if (((struct o_101f2ec0_v20 *)ebx)->f_0 == 0xffffu)
    {
        goto L_101f2fc5;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t26 = self->a_0[0].f_8_4;
    t27 = (XI_AT(-20) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)t26, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 != 5u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_101f2fd1;
    }
    eax = t27;
    edx = t29;
    loc_14 = 0xbu;
L_101f2fc9:;
    *out_eax = eax;
    *out_edx = edx;
    t30 = self->a_0[0].f_8_4;
    t31 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t30, loc_14, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
L_101f2fd1:;
    *out_eax = eax;
    *out_edx = edx;
    t34 = player_can_use_item_gate();
    t35 = (*out_edx);
    if (((uint8_t)t34) == 0u)
    {
        eax = t34;
        edx = t35;
    }
    else
    {
        eax = t34;
        edx = t35;
        *out_eax = eax;
        *out_edx = edx;
        t36 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_101f2f87:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (XI_AT(-20) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t23 = (*out_edx);
    if (t22 != 5u)
    {
        eax = t22;
        edx = t23;
        goto L_101f2fa2;
    }
    eax = t22;
    edx = t23;
    loc_14 = 0xbu;
    goto L_101f2f9a;
L_101f2fc5:;
    loc_14 = 5u;
    goto L_101f2fc9;
    return 0u;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndItemUse_OnDrawCalc((struct o_101f2ec0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
