/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135650 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_CTkInspect_on_key_open_storage_select_10135650.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_10135f00.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "MacroStorageSelectMenu_open_10136360.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t CTkInspect_CTkInspect_on_key_open_storage_select(struct o_10135650_0 *self, uint32_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_1002dc10_v2434 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = arg_0xc;
    if (((uint8_t)t1) == 0u)
    {
        edx = t1;
        goto L_10135698;
    }
    eax = (uint8_t)t1;
    edx = t1;
    if (((uint32_t)eax) == 1u)
    {
        goto L_1013567f;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101356b1;
    }
    t2 = arg_0x4;
    arg_0xc = (uint32_t)edx;
    t3 = arg_0x8;
    arg_0x4 = t2;
    arg_0x8 = t3;
    if (((struct o_10134d90_v6 *)g_105781bc)->a_0[0].f_1c_4 != 1u)
    {
        edx = g_105781bc;
        goto L_10135620;
    }
    edx = g_105781bc;
    self->a_0[0].f_4_1 = (uint8_t)1u;
    self->a_0[0].f_5_1 = (uint8_t)0u;
    self->a_0[0].f_8 = 0u;
    *out_eax = 1u;
    *out_edx = edx;
    t4 = g_105781bc;
    t5 = ((XI_AT(-16) YkWndItemCtrlEquip_select_slot_for_item(t4, 0u, 0, 0u, reg_ebx, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
L_10135603:;
    *out_edx = edx;
    (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t15 = (*out_edx);
    edx = t15;
L_10135608:;
    t16 = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)g_105781bc + XI_BY(0x8, 0x10)));
    *out_eax = g_105781bc;
    t17 = g_105781bc;
    t18 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t16, 0u, edx, out_edx);
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_10135520:;
    if (((uint16_t)arg_0x4) == 5u)
    {
        if (g_105781a0 == 0)
        {
            eax = (uintptr_t)g_105781a0;
        }
        else
        {
            eax = (uintptr_t)g_105781a0;
            *out_edx = edx;
            (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t40 = (*out_edx);
            *out_eax = (uintptr_t)self->a_0[0].f_0_4;
            *out_edx = t40;
            t41 = self->a_0[0].f_0_4;
            t42 = XI_CALL_AT(-4, (uintptr_t)t41->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t43 = (*out_edx);
            *out_edx = t43;
            t44 = ((XI_AT(-12) MacroStorageSelectMenu_open((struct o_10134d50_0 *)g_105781a4, t42, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            t45 = (*out_edx);
            eax = t44;
            edx = t45;
        }
    }
    *out_edx = edx;
    return eax;
L_10135550:;
    if (((struct o_10134d90_v6 *)g_105781bc)->a_0[0].f_1c_4 != 1u)
    {
        edx = g_105781bc;
        goto L_101355a0;
    }
    edx = g_105781bc;
    self->a_0[0].f_4_1 = (uint8_t)1u;
    self->a_0[0].f_5_1 = (uint8_t)0xfeu;
    self->a_0[0].f_8 = 0u;
    *out_eax = 1u;
    *out_edx = edx;
    t22 = g_105781bc;
    t23 = ((XI_AT(-16) YkWndItemCtrlEquip_select_slot_for_item(t22, 0u, 0, 0u, reg_ebx, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
L_10135583:;
    *out_edx = edx;
    (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t33 = (*out_edx);
    edx = t33;
L_10135588:;
    t34 = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)g_105781bc + XI_BY(0x8, 0x10)));
    *out_eax = g_105781bc;
    t35 = g_105781bc;
    t36 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t34, 0u, edx, out_edx);
    t37 = (*out_edx);
    *out_edx = t37;
    return t36;
L_101355a0:;
    *out_eax = 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t26 = ((XI_AT(-12) CTkInspect_do_Rebuild(0xffffu, 2u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = g_105781bc;
    t29 = (XI_AT(-12) CTkInspect_do_ntTimeNowGet_wrapper_b(t28, 0, 2u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (((uint8_t)t29) != 0u)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
        goto L_10135583;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    *out_edx = edx;
    (XI_AT(-4) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t32 = (*out_edx);
    edx = t32;
    goto L_10135588;
L_10135620:;
    *out_eax = 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((XI_AT(-12) CTkInspect_do_Rebuild(0xffffu, 2u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = g_105781bc;
    t11 = (XI_AT(-12) CTkInspect_do_ntTimeNowGet_wrapper_b(t10, 0, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        goto L_10135603;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_edx = edx;
    (XI_AT(-4) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t14 = (*out_edx);
    edx = t14;
    goto L_10135608;
L_1013567f:;
    t20 = arg_0x4;
    arg_0xc = (uint32_t)edx;
    t21 = arg_0x8;
    arg_0x4 = t20;
    arg_0x8 = t21;
    goto L_10135550;
L_10135698:;
    t38 = arg_0x4;
    arg_0xc = (uint32_t)edx;
    t39 = arg_0x8;
    arg_0x4 = t38;
    arg_0x8 = t39;
    eax = t38;
    edx = t39;
    goto L_10135520;
L_101356b1:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_on_key_open_storage_select(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkInspect_CTkInspect_on_key_open_storage_select((struct o_10135650_0 *)(uintptr_t)(a0), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
