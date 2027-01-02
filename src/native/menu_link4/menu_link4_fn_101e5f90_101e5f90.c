/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5f90 */
#define XI_TYPED
#include "menu_link4_fn_101e5f90_101e5f90.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcItemOneSpeaceGet_100eb800.h"
#include "get_font_by_index_101c8c30.h"

void menu_link4_fn_101e5f90(uint32_t pnx_entry, struct o_101e5f90_1 *self, uintptr_t in_ebx, uintptr_t in_esi, struct o_101e5f90_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_9 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-9)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct x_menu_conf1 l_9;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    struct o_n23240 **t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_100aaf50_1 *t12;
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
    struct o_10005a40_v6162 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101e600a;
        case 2:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101e601e;
        case 3:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101e6030;
        case 4:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101e6046;
        case 5:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101e604f;
        case 6:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101e6055;
        case 7:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            goto E_101e6067;
        case 8:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            goto E_101e606c;
        case 9:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101e607d;
        case 10:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101e6089;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = 1u;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n23240 **)pnx_callee_eax));
    l_18.f_0 = 1u;
    t2 = (*t1)->f_1e8;
    self->a_1c[0] = t2;
    l_1c.f_0 = 1u;
    t3 = (*t1)->f_b04;
    t4 = self->f_14;
    self->a_1c[1] = t3;
    l_20.f_0 = (uint32_t)((uint32_t)((int16_t)t4));
    l_24.f_0 = (uintptr_t)(&l_8);
    t5 = (uintptr_t)self->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_ebx = 0u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)((int16_t)t4);
    t6 = (XI_AT(-40) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t5, 1u, (uintptr_t)(&l_8), (uint32_t)((int16_t)t4), 1u, (*out_ebx), reg_edi, (*out_edx), out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = self->f_14;
    t10 = l_6;
    self->f_18 = (uint16_t)l_8;
    l_18.f_0 = 1u;
    t11 = ((uint32_t)t6 & 0xffff0000u) | t9;
    l_1c.f_0 = t11;
    t12 = self->f_8;
    self->f_1a = (uint16_t)((uint16_t)t10);
    *out_eax = t11;
    *out_edx = ((uint32_t)t8 & 0xffff0000u) | t10;
    t13 = (XI_AT(-32) CTkMenuCtrlData_DisableDrawButton((void *)t12, t11, 1u, (*out_edx), out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (self->f_16 != 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    E_101e601e:;
        l_18.f_0 = 1u;
        l_1c.f_0 = 0xeu;
        *out_eax = eax;
        *out_edx = edx;
        t20 = StringPageDestroyAll((void *)(*out_ecx), 1u, (*out_edx), 0xeu, 1u, &pnx_callee_eax, out_ecx, out_edx);
        t21 = (*out_edx);
        l_18.f_0 = t20;
        t22 = ((uint32_t)t21 & 0xffff0000u) | self->f_14;
        l_1c.f_0 = t22;
        eax = t20;
        edx = t22;
        loc_18 = t20;
        loc_1c = t22;
    }
    else
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    E_101e600a:;
        l_18.f_0 = 2u;
        l_1c.f_0 = 0xeu;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t16 = StringPageDestroyAll((void *)(*out_ecx), 2u, (*out_edx), 0xeu, 2u, &pnx_callee_eax, out_ecx, out_edx);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        l_18.f_0 = t16;
        t19 = ((uint32_t)t17 & 0xffff0000u) | self->f_14;
        l_1c.f_0 = t19;
        eax = t16;
        edx = t18;
        loc_18 = t16;
        loc_1c = t19;
    }
E_101e6030:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = ((XI_AT(-32) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, loc_1c, loc_18, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t24 = (*out_edx);
    self->f_25 = (uint8_t)1u;
    if (g_10663520 == 0)
    {
        eax = t23;
        edx = t24;
    }
    else
    {
        eax = t23;
        ecx = g_10663520;
        edx = t24;
    E_101e6046:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t25 = (YkWndClinkItem_fn_101e34d0((struct o_101e34d0_0 *)((struct o_101e3510_0 *)ecx), &pnx_callee_eax, out_edx), ((struct o_10005a40_v6162 *)pnx_callee_eax));
        }
        t26 = (*out_edx);
        if (t25 == 0)
        {
            eax = (uintptr_t)t25;
            edx = t26;
        }
        else
        {
            eax = (uintptr_t)t25;
            edx = t26;
        E_101e604f:;
            if (((struct o_1003ebf0_v275 *)eax)->f_2 == 4u)
            {
            E_101e6055:;
                t27 = (uint32_t)((int16_t)self->f_14);
                l_18.f_0 = t27;
                l_1c.f_0 = 5u;
                *out_eax = t27;
                *out_edx = edx;
                t28 = (XI_AT(-32) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, t27, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t29 = (*out_edx);
                self->f_25 = (uint8_t)0u;
                eax = t28;
                edx = t29;
            }
        }
    }
E_101e6067:;
    if (self->f_24 != 0u)
    {
    E_101e606c:;
        l_18.f_0 = (uintptr_t)(&l_9);
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t30 = gcItemOneSpeaceGet(((void *)(*out_ecx)), (uintptr_t)(&l_9), (*out_ebx), (*out_edx), out_ecx, out_edx);
        t31 = (*out_edx);
        if (((uint8_t)t30) == 0u)
        {
            eax = t30;
            edx = t31;
        E_101e607d:;
            l_18.f_0 = 3u;
            l_1c.f_0 = 5u;
            (XI_AT(-32) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 3u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
E_101e6089:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_4
#undef l_6
#undef l_8
#undef l_9

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link4_fn_101e5f90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) menu_link4_fn_101e5f90(((a0) == 0x101e600au ? 1u : (a0) == 0x101e601eu ? 2u : (a0) == 0x101e6030u ? 3u : (a0) == 0x101e6046u ? 4u : (a0) == 0x101e604fu ? 5u : (a0) == 0x101e6055u ? 6u : (a0) == 0x101e6067u ? 7u : (a0) == 0x101e606cu ? 8u : (a0) == 0x101e607du ? 9u : (a0) == 0x101e6089u ? 10u : 0u), (struct o_101e5f90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101e5f90_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
