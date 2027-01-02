/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200370 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMessageReply1_OnCreate_10200370.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcFriendRegistPossibleCheck_100e68a0.h"

uintptr_t YkWndMessageReply1_OnCreate(uint32_t pnx_entry, struct o_10200370_1 *self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10200370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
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
    uint32_t t3;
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
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10200379;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10200391;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102003ad;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102003b9;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102003c8;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102003d7;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102003e3;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102003f1;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10200445;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020048b;
        default:
            break;
    }
    if ((self->a_0[0].f_63_1 & 2u) != 0u)
    {
    E_10200379:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 1u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 2u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_10200391:;
    t3 = self->a_0[0].f_5c_1;
    t4 = self->a_0[0].f_24_4;
    t5 = self->a_0[0].f_20_4;
    *out_eax = t3;
    *out_edx = t5;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = (XI_AT(-24) gcFriendRegistPossibleCheck(0u, ((void *)(*out_ecx)), t3, 1u, t5, t4, reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_edx), (uint32_t)(*out_esi), reg_ebp, reg_ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (((int32_t)t6) >= 0)
    {
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
    E_102003ad:;
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 2u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (*out_edx);
        edx = t8;
    }
E_102003b9:;
    if (((uint32_t)self->a_0[0].f_14_4 - 2u) > 0xau)
    {
        eax = (uint32_t)self->a_0[0].f_14_4 - 2u;
        goto L_1020048b;
    }
    eax = (uint32_t)self->a_0[0].f_14_4 - 2u;
E_102003c8:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_102003e3;
        case 2:
            goto L_102003f1;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            goto L_10200445;
        case 8:
            ;
        case 9:
            ;
        case 10:
            goto L_102003d7;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102003d7:;
E_102003d7:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t44 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 2u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_102003e3:;
E_102003e3:;
    *out_eax = eax;
    *out_edx = edx;
    t46 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 1u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t47 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t47;
    return t46;
L_102003f1:;
E_102003f1:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t26 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t27 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t26, 5u, 2u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (uintptr_t)((void *)(*out_ecx));
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = StringPageDestroyAll(((void *)(*out_ecx)), 0x73u, (*out_edx), 7u, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t31 = (*out_edx);
    *out_edx = t31;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t32 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 2u, t30, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t35 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t34, 5u, 1u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t36 = (uintptr_t)((void *)(*out_ecx));
    t37 = (*out_edx);
    *out_edx = t37;
    t38 = StringPageDestroyAll(((void *)(*out_ecx)), 0x73u, (*out_edx), 7u, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t39 = (*out_edx);
    *out_edx = t39;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t40 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 1u, t38, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t41 = (*out_edx);
    *out_edx = t41;
    t42 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 4u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t43 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t43;
    return t42;
L_10200445:;
E_10200445:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t10 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t11 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t10, 5u, 2u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (uintptr_t)((void *)(*out_ecx));
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = StringPageDestroyAll(((void *)(*out_ecx)), 0x73u, (*out_edx), 7u, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t16 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 2u, t14, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t19 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t18, 5u, 1u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (uintptr_t)((void *)(*out_ecx));
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = StringPageDestroyAll(((void *)(*out_ecx)), 0x73u, (*out_edx), 7u, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_edx);
    *out_edx = t23;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t24 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 1u, t22, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_1020048b:;
E_1020048b:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageReply1_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndMessageReply1_OnCreate(((a0) == 0x10200379u ? 1u : (a0) == 0x10200391u ? 2u : (a0) == 0x102003adu ? 3u : (a0) == 0x102003b9u ? 4u : (a0) == 0x102003c8u ? 5u : (a0) == 0x102003d7u ? 6u : (a0) == 0x102003e3u ? 7u : (a0) == 0x102003f1u ? 8u : (a0) == 0x10200445u ? 9u : (a0) == 0x1020048bu ? 10u : 0u), (struct o_10200370_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10200370_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
