/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140270 */
#define XI_TYPED
#include "OnKeyDown_fn_10140270_10140270.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkMyroom_fn_100f0c50_100f0c50.h"
#include "YkWndCombine_fn_101e15c0_101e15c0.h"
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "player_can_use_item_gate_10097d50.h"

uintptr_t OnKeyDown_fn_10140270(uint32_t pnx_entry, struct o_10140270_1 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t in_esi, struct o_10140270_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10140270_v156 *t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    void *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10140270_v156 *t36;
    uintptr_t t37;
    void *t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140288;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140291;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014029a;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101402a3;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101402b2;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101402d5;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101402db;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101402ea;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014030d;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140311;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014031a;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140326;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014032f;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140339;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140342;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140352;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10140090_v425 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014035e;
        default:
            break;
    }
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
        goto L_1014035e;
    }
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YkMyroom_fn_100f0c50(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101402db;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_10140288:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = player_can_use_item_gate();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t6;
        goto L_101402db;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10140291:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t7 = (gm_debug_prefix_wrapper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        edx = t9;
        goto L_101402a3;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_1014029a:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (gcConfInvisGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        edx = t11;
        goto L_101402db;
    }
    eax = t10;
    edx = t11;
L_101402a3:;
E_101402a3:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t12 = (uintptr_t)self->f_8;
    t13 = (XI_AT(-12) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)t12, 0xcu, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    if (t13 == 5u)
    {
        eax = t13;
        ecx = (uintptr_t)t14;
        edx = t15;
    }
    else
    {
        eax = t13;
        edx = t15;
    E_101402b2:;
        *out_eax = eax;
        *out_edx = edx;
        t16 = (uintptr_t)self->f_8;
        t17 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t16, 5u, 0xcu, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t18 = (uintptr_t)((void *)(*out_ecx));
        t19 = (*out_edx);
        *out_edx = t19;
        t20 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2au, (*out_edx), 0xeu, 0x2au, &pnx_callee_eax, out_ecx, out_edx);
        t21 = (*out_edx);
        *out_edx = t21;
        t22 = self->f_8;
        {
            pnx_callee_eax = (*out_eax);
            t23 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)t22, 0xcu, t20, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t24 = ((void *)(*out_ecx));
        t25 = (*out_edx);
        eax = t23;
        ecx = (uintptr_t)t24;
        edx = t25;
    }
E_101402d5:;
    self->f_25 = (uint8_t)0u;
L_10140311:;
E_10140311:;
    *out_edx = edx;
    t40 = (uint32_t)YkWndSearchMain_fn_10201f00(((void *)ecx), eax, out_ecx, out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (((uint8_t)t40) == 0u)
    {
        eax = t40;
        ecx = t41;
        edx = t42;
    }
    else
    {
        eax = t40;
        edx = t42;
    E_1014031a:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t43 = (uintptr_t)self->f_8;
        t44 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t43, 5u, 6u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
    }
E_10140326:;
    *out_eax = eax;
    *out_edx = edx;
    t47 = player_can_use_item_gate();
    t48 = (*out_edx);
    if (((uint8_t)t47) != 0u)
    {
        eax = t47;
        edx = t48;
        goto L_1014035e;
    }
    eax = t47;
    edx = t48;
E_1014032f:;
    if (g_106634ac == 0)
    {
        goto L_10140352;
    }
    ecx = g_106634ac;
E_10140339:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t49 = (XI_AT(-8) YkWndCombine_fn_101e15c0((struct o_101e15c0_0 *)((struct o_10140090_v425 *)ecx), (uintptr_t)((struct o_10140090_v425 *)ecx), (*out_esi), (*out_esi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
    t50 = (*out_edx);
    if (((uint8_t)t49) == 0u)
    {
        eax = t49;
        edx = t50;
        goto L_10140352;
    }
    eax = t49;
    edx = t50;
E_10140342:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t51 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 0xau, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t52 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t52;
    return t51;
L_101402db:;
E_101402db:;
    *out_eax = eax;
    *out_edx = edx;
    t26 = (uintptr_t)self->f_8;
    t27 = (XI_AT(-12) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)t26, 0xcu, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = ((void *)(*out_ecx));
    t29 = (*out_edx);
    if (t27 != 5u)
    {
        eax = t27;
        ecx = (uintptr_t)t28;
        edx = t29;
    }
    else
    {
        eax = t27;
        edx = t29;
    E_101402ea:;
        *out_eax = eax;
        *out_edx = edx;
        t30 = (uintptr_t)self->f_8;
        t31 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t30, 0xbu, 0xcu, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t32 = ((void *)(*out_ecx));
        t33 = (*out_edx);
        *out_edx = t33;
        t34 = StringPageDestroyAll(((void *)(*out_ecx)), 0x29u, (*out_edx), 0xeu, 0x29u, &pnx_callee_eax, out_ecx, out_edx);
        t35 = (*out_edx);
        *out_edx = t35;
        t36 = self->f_8;
        {
            pnx_callee_eax = (*out_eax);
            t37 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)t36, 0xcu, t34, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t38 = ((void *)(*out_ecx));
        t39 = (*out_edx);
        eax = t37;
        ecx = (uintptr_t)t38;
        edx = t39;
    }
E_1014030d:;
    self->f_25 = (uint8_t)1u;
    goto L_10140311;
L_10140352:;
E_10140352:;
    *out_eax = eax;
    *out_edx = edx;
    t53 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0xbu, 0xau, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
L_1014035e:;
E_1014035e:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_fn_10140270(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) OnKeyDown_fn_10140270(((a0) == 0x10140288u ? 1u : (a0) == 0x10140291u ? 2u : (a0) == 0x1014029au ? 3u : (a0) == 0x101402a3u ? 4u : (a0) == 0x101402b2u ? 5u : (a0) == 0x101402d5u ? 6u : (a0) == 0x101402dbu ? 7u : (a0) == 0x101402eau ? 8u : (a0) == 0x1014030du ? 9u : (a0) == 0x10140311u ? 10u : (a0) == 0x1014031au ? 11u : (a0) == 0x10140326u ? 12u : (a0) == 0x1014032fu ? 13u : (a0) == 0x10140339u ? 14u : (a0) == 0x10140342u ? 15u : (a0) == 0x10140352u ? 16u : (a0) == 0x1014035eu ? 17u : 0u), (struct o_10140270_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_10140270_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
