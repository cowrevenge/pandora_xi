/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5f40 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_OnDrawCalc_101a5f40.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacro_getName_101a19a0.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t YkWndMacroButtonEdit_OnDrawCalc(uint32_t pnx_entry, struct o_101a5f40_1 *self, uint32_t arg1, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, struct o_101a5f40_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    struct o_100a3f10_v110 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10140270_v156 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10140270_v156 *t22;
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
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_100013c0_v172 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101a5f40_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a5f50;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a5f55;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a5f68;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a5f7b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_101a5f92;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_101a5f98;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_101a5f9c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            goto E_101a5fa5;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            goto E_101a5fb9;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            goto E_101a5fbd;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            goto E_101a5fbf;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            goto E_101a600a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            goto E_101a601d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            goto E_101a6021;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            goto E_101a6023;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_101a603f;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            goto E_101a604f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101a605e;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101a606f;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101a607d;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101a608a;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101a6098;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_101a60a2;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    if (((int32_t)self->f_18) < 0)
    {
        eax = self->f_18;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_18;
    E_101a5f50:;
        if (((int32_t)eax) >= 20)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
        E_101a5f55:;
            if (((uintptr_t)(&((struct o_101a5f40_v132 *)self->f_14)->a_4[(int32_t)((uint32_t)eax)])) == 0)
            {
                ecx = (uintptr_t)(&((struct o_101a5f40_v132 *)self->f_14)->a_4[(int32_t)((uint32_t)eax)]);
                edx = self->f_14;
            }
            else
            {
                ecx = (uintptr_t)(&((struct o_101a5f40_v132 *)self->f_14)->a_4[(int32_t)((uint32_t)eax)]);
                edx = self->f_14;
            E_101a5f68:;
                l_14.f_0 = 2u;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t1 = (FsMacro_getName(ecx, &pnx_callee_eax), ((struct o_100a3f10_v110 *)pnx_callee_eax));
                }
                t2 = (*out_edx);
                l_18.f_0 = (uintptr_t)t1;
                *out_edx = t2;
                t3 = g_1057847c;
                t4 = (XI_AT(-28) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)t3, t3, t1, 2u, (*out_edx)));
                t5 = (uintptr_t)((struct o_101a5f40_1 *)(*out_ecx));
                t6 = (*out_edx);
                eax = t4;
                ecx = t5;
                edx = t6;
            }
        }
    }
E_101a5f7b:;
    l_14.f_0 = 0xffffffffu;
    l_18.f_0 = 4u;
    l_1c.f_0 = 0xa8u;
    l_20.f_0 = 0x3eu;
    *out_ebx = 0u;
    *out_edx = edx;
    {
        l_20.f_0 = 0x3eu;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebx;
        l_8.f_0 = l_8.f_0;
        t7 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    E_101a5f98:;
        self->f_1e = (uint16_t)0u;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    E_101a5f92:;
        self->f_1e = (uint16_t)((uint16_t)(self->f_1e + 1u));
    }
E_101a5f9c:;
    l_14.f_0 = 2u;
    if (((int16_t)self->f_1e) <= 30)
    {
    E_101a600a:;
        t28 = self->f_14;
        self->f_1d = (uint8_t)0u;
        if (((struct o_101a5f40_v132 *)t28)->f_235c == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a5f40_v132 *)t28)->f_235c;
            ecx = (uintptr_t)self->f_8;
        E_101a6021:;
            l_18.f_0 = 5u;
            loc_18 = 5u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a5f40_v132 *)t28)->f_235c;
            ecx = (uintptr_t)self->f_8;
        E_101a601d:;
            l_18.f_0 = 0xbu;
            loc_18 = 0xbu;
        }
    E_101a6023:;
        *out_eax = eax;
        *out_edx = edx;
        t29 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, loc_18, 2u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t30 = (*out_edx);
        l_14.f_0 = 0u;
        l_18.f_0 = 1u;
        *out_edx = t30;
        {
            pnx_callee_eax = (*out_eax);
            t31 = ((XI_AT(-28) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, 1u, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t32 = (*out_edx);
        l_14.f_0 = 0u;
        l_18.f_0 = 2u;
        *out_edx = t32;
        {
            pnx_callee_eax = (*out_eax);
            t33 = ((XI_AT(-28) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, 2u, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t34 = (*out_edx);
        l_14.f_0 = 0u;
        eax = t33;
        edx = t34;
        loc_14 = 0u;
    }
    else
    {
    E_101a5fa5:;
        t10 = self->f_14;
        self->f_1d = (uint8_t)1u;
        if (((struct o_101a5f40_v132 *)t10)->f_235d == 0u)
        {
            eax = t10;
            ecx = (uintptr_t)self->f_8;
        E_101a5fbd:;
            l_18.f_0 = 5u;
            loc_18 = 5u;
        }
        else
        {
            eax = t10;
            ecx = (uintptr_t)self->f_8;
        E_101a5fb9:;
            l_18.f_0 = 0xbu;
            loc_18 = 0xbu;
        }
    E_101a5fbf:;
        *out_eax = eax;
        *out_edx = edx;
        t11 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, loc_18, 2u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t12 = (uintptr_t)((void *)(*out_ecx));
        t13 = (*out_edx);
        l_14.f_0 = 0x29cu;
        l_18.f_0 = 0xeu;
        *out_edx = t13;
        t14 = StringPageDestroyAll(((void *)(*out_ecx)), 0x29cu, (*out_edx), 0xeu, 0x29cu, &pnx_callee_eax, out_ecx, out_edx);
        t15 = (*out_edx);
        l_14.f_0 = t14;
        l_18.f_0 = 1u;
        *out_edx = t15;
        t16 = self->f_8;
        {
            pnx_callee_eax = (*out_eax);
            t17 = ((XI_AT(-28) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)t16, 1u, t14, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t18 = (uintptr_t)((void *)(*out_ecx));
        t19 = (*out_edx);
        l_14.f_0 = 0x29du;
        l_18.f_0 = 0xeu;
        *out_edx = t19;
        t20 = StringPageDestroyAll(((void *)(*out_ecx)), 0x29du, (*out_edx), 0xeu, 0x29du, &pnx_callee_eax, out_ecx, out_edx);
        t21 = (*out_edx);
        l_14.f_0 = t20;
        l_18.f_0 = 2u;
        *out_edx = t21;
        t22 = self->f_8;
        {
            pnx_callee_eax = (*out_eax);
            t23 = ((XI_AT(-28) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)t22, 2u, t20, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t24 = (uintptr_t)((void *)(*out_ecx));
        t25 = (*out_edx);
        l_14.f_0 = 0x29eu;
        l_18.f_0 = 0xeu;
        *out_edx = t25;
        t26 = StringPageDestroyAll(((void *)(*out_ecx)), 0x29eu, (*out_edx), 0xeu, 0x29eu, &pnx_callee_eax, out_ecx, out_edx);
        t27 = (*out_edx);
        l_14.f_0 = t26;
        eax = t26;
        edx = t27;
        loc_14 = t26;
    }
E_101a603f:;
    l_18.f_0 = 3u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t35 = ((XI_AT(-28) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, 3u, loc_14, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t36 = (*out_edx);
    if (((uint8_t)arg1) == 0u)
    {
        eax = t35;
        edx = t36;
    }
    else
    {
        eax = t35;
        edx = t36;
    E_101a604f:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t37 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t38 = (*out_edx);
        if (((uint8_t)t37) == 0u)
        {
            eax = t37;
            edx = t38;
        }
        else
        {
            edx = t38;
        E_101a605e:;
            l_8.f_0 = 0u;
            l_4.f_0 = 0u;
            if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            }
            else
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            E_101a606f:;
                t39 = ((struct o_101a4c00_v148 *)eax)->f_4;
                l_8.f_0 = t39;
                t40 = ((struct o_101a4c00_v148 *)eax)->f_8;
                l_4.f_0 = t40;
                eax = t40;
                edx = t39;
            }
        E_101a607d:;
            if (g_106627b4->f_8 != 0u)
            {
                ecx = g_106627b4->f_8;
            E_101a608a:;
                l_14.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t41 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t42 = (*out_edx);
                if (((uint8_t)t41) == 0u)
                {
                    eax = t41;
                    edx = t42;
                }
                else
                {
                    edx = t42;
                E_101a6098:;
                    l_14.f_0 = 0u;
                    l_18.f_0 = 8u;
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = edx;
                    t43 = self->f_0;
                    t44 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t43 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    t45 = (*out_edx);
                    eax = t44;
                    edx = t45;
                }
            }
        }
    }
E_101a60a2:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndMacroButtonEdit_OnDrawCalc(((a0) == 0x101a5f50u ? 1u : (a0) == 0x101a5f55u ? 2u : (a0) == 0x101a5f68u ? 3u : (a0) == 0x101a5f7bu ? 4u : (a0) == 0x101a5f92u ? 5u : (a0) == 0x101a5f98u ? 6u : (a0) == 0x101a5f9cu ? 7u : (a0) == 0x101a5fa5u ? 8u : (a0) == 0x101a5fb9u ? 9u : (a0) == 0x101a5fbdu ? 10u : (a0) == 0x101a5fbfu ? 11u : (a0) == 0x101a600au ? 12u : (a0) == 0x101a601du ? 13u : (a0) == 0x101a6021u ? 14u : (a0) == 0x101a6023u ? 15u : (a0) == 0x101a603fu ? 16u : (a0) == 0x101a604fu ? 17u : (a0) == 0x101a605eu ? 18u : (a0) == 0x101a606fu ? 19u : (a0) == 0x101a607du ? 20u : (a0) == 0x101a608au ? 21u : (a0) == 0x101a6098u ? 22u : (a0) == 0x101a60a2u ? 23u : 0u), (struct o_101a5f40_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_101a5f40_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
