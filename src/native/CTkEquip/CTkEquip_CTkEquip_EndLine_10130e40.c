/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130e40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkEquip_CTkEquip_EndLine_10130e40.h"
#include "CTkInspect_CTkInspect_do_send_0x03B_subcontainer_10133410.h"
#include "CTkInspect_CloseWindows_10134760.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t CTkEquip_CTkEquip_EndLine(uint32_t pnx_entry, struct o_10130e40_1 *self, struct o_100eafc0_v8 *arg4, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_101306f0_t32 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_10130e40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10130e4e;
        case 2:
            self = ((struct o_10130e40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10130e51;
        case 3:
            self = ((struct o_10130e40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10130e5a;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10130e40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10130e65;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10130e40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10130e74;
        case 6:
            ecx = (uintptr_t)((struct o_10130e40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10130eb5;
        case 7:
            ecx = (uintptr_t)((struct o_10130e40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10130ec1;
        case 8:
            ecx = (uintptr_t)((struct o_10130e40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10130ec9;
        case 9:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10130e40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10130ef8;
        case 10:
            self = ((struct o_10130e40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10130f09;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10130e40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10130f39;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10130e40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10130f3e;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10130e40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10130f54;
        case 14:
            ecx = (uintptr_t)((struct o_10130e40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10130f57;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10130e40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10130f81;
        default:
            break;
    }
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10130ef8;
    }
E_10130e4e:;
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_10130eb5;
    }
E_10130e51:;
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_10130f54;
    }
E_10130e5a:;
    if (self->a_0[0].f_4_1 != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 8u) & 0xffffff00u) | self->a_0[0].f_4_1;
        edx = in_edx;
        goto L_10130f54;
    }
E_10130e65:;
    if (((struct o_10130e40_v76 *)g_105781b8)->a_0[0].f_1c_4 != 1u)
    {
        eax = g_105781b8;
        edx = in_edx;
        goto L_10130f54;
    }
    eax = g_105781b8;
E_10130e74:;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-20) FaqHelp_Rebuild(0u, g_10666e34, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    ((struct o_10130e40_v76 *)g_105781b8)->a_0[0].f_1c_4 = 2u;
    t1 = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)g_105781b8 + XI_BY(0x8, 0x10)));
    *out_eax = t1;
    t2 = g_105781b8;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, t2, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-4) YmSePlayWindowSelect((void **)t4, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t7 = (*out_edx);
    *out_esi = (uint32_t)in_esi;
    *out_edx = t7;
    return t6;
L_10130eb5:;
E_10130eb5:;
    if (((struct o_10130e40_v76 *)g_105781b8)->a_0[0].f_1c_4 != 1u)
    {
        goto L_10130ec9;
    }
    ecx = g_105781b8;
E_10130ec1:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    t8 = ((XI_AT(-4) CTkInspect_CloseWindows((struct o_10134760_0 *)((struct o_10130e40_v92 *)ecx), (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    *out_esi = (uint32_t)in_esi;
    *out_edx = t9;
    return t8;
L_10130ec9:;
E_10130ec9:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (uint32_t)(XI_AT(-20) FaqHelp_Rebuild(0u, g_10666e34, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)g_105781b8 + XI_BY(0x8, 0x10)));
    t12 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t11, 0u, t11, out_edx);
    t13 = (*out_edx);
    *out_esi = (uint32_t)in_esi;
    *out_edx = t13;
    return t12;
L_10130ef8:;
E_10130ef8:;
    if (((struct o_10130e40_v76 *)g_105781b8)->a_0[0].f_1c_4 != 1u)
    {
        edx = g_105781b8;
        goto L_10130f57;
    }
    edx = g_105781b8;
E_10130f09:;
    self->a_0[0].f_4_1 = (uint8_t)1u;
    t14 = arg4->f_2;
    self->a_0[0].f_10_4 = (uintptr_t)arg4;
    self->a_0[0].f_5_1 = (uint8_t)((uint8_t)t14);
    *out_eax = t14;
    *out_edx = edx;
    t15 = ((struct o_101306f0_t32 *)(XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, arg4->f_0, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = g_105781b8;
    t18 = ((XI_AT(-20) YkWndItemCtrlEquip_select_slot_for_item(t17, (uintptr_t)arg4, t15, 2u, reg_ebx, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
L_10130f39:;
E_10130f39:;
    *out_edx = edx;
    (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t27 = (*out_edx);
    edx = t27;
L_10130f3e:;
E_10130f3e:;
    t28 = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)g_105781b8 + XI_BY(0x8, 0x10)));
    *out_eax = g_105781b8;
    t29 = g_105781b8;
    t30 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t28, 0u, edx, out_edx);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
L_10130f54:;
E_10130f54:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10130f57:;
E_10130f57:;
    *out_eax = 1u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t21 = (uint32_t)(XI_AT(-24) FaqHelp_Rebuild(0u, g_10666e34, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_edx = (uintptr_t)arg4;
    t22 = g_105781b8;
    t23 = (XI_AT(-12) CTkInspect_CTkInspect_do_send_0x03B_subcontainer(t22, (struct o_1003ebf0_v275 *)arg4, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (((uint8_t)t23) != 0u)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_10130f39;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
E_10130f81:;
    *out_edx = edx;
    (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t26 = (*out_edx);
    edx = t26;
    goto L_10130f3e;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CTkEquip_EndLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkEquip_CTkEquip_EndLine(((a0) == 0x10130e4eu ? 1u : (a0) == 0x10130e51u ? 2u : (a0) == 0x10130e5au ? 3u : (a0) == 0x10130e65u ? 4u : (a0) == 0x10130e74u ? 5u : (a0) == 0x10130eb5u ? 6u : (a0) == 0x10130ec1u ? 7u : (a0) == 0x10130ec9u ? 8u : (a0) == 0x10130ef8u ? 9u : (a0) == 0x10130f09u ? 10u : (a0) == 0x10130f39u ? 11u : (a0) == 0x10130f3eu ? 12u : (a0) == 0x10130f54u ? 13u : (a0) == 0x10130f57u ? 14u : (a0) == 0x10130f81u ? 15u : 0u), (struct o_10130e40_1 *)(uintptr_t)(a1), (struct o_100eafc0_v8 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
