/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1fe0 */
#define XI_TYPED
#include "YkWndItem_OnCreate_101f1fe0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_set_frame_title_1011ae30.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t YkWndItem_OnCreate(uint32_t pnx_entry, struct o_101f1fe0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_101f1fe0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100be060_v844 l_8;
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
    uintptr_t loc_10;
    uintptr_t loc_14;
    struct o_101f1fe0_v184 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_101f1fe0_v184 **t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1002dc10_v2434 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f1ff7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f1ffa;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f2001;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f2041;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f2078;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f20b6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f20c0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f20de;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f2101;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f210d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f211a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f2129;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f2130;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f2139;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f213f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f2148;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f2151;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f215a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f2163;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f216c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f2175;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f217e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f2187;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f2190;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f2199;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f21a2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f21ab;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f21b4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_14 = l_14.f_0;
            goto E_101f21bb;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f21d6;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f21e1;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f21e8;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f21ec;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f21f3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f21f7;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f21fe;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f2205;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f220c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f2213;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f221a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f2221;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f2228;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f222f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f2236;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f223d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f2244;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f224b;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f2252;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            goto E_101f2254;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_14 = l_14.f_0;
            goto E_101f2267;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    *out_eax = (uintptr_t)(*self->f_5c);
    *out_edx = in_edx;
    t1 = *self->f_5c;
    t2 = XI_CALL_AT(-12, (uintptr_t)t1->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
    E_101f2078:;
        l_10.f_0 = 0u;
        l_14.f_0 = 0u;
        l_18.f_0 = (uintptr_t)(&l_8);
        l_8.f_0 = 0x10u;
        *(&l_8.f_4) = 0x30u;
        *out_edx = (uintptr_t)(&l_8);
        CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t9 = (*out_edx);
        l_10.f_0 = 0x30u;
        l_14.f_0 = 0x10u;
        t10 = (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, 0x10u, 0x30u, 0x30u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t11 = self->f_8;
        ((struct o_101f1fe0_v205 *)t11)->f_38 = (uint16_t)0x10u;
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t2;
        edx = t3;
    E_101f1ff7:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_101f2041:;
            l_10.f_0 = 0u;
            l_14.f_0 = 0u;
            l_18.f_0 = (uintptr_t)(&l_8);
            l_8.f_0 = 0xc8u;
            *(&l_8.f_4) = 0x30u;
            *out_edx = (uintptr_t)(&l_8);
            CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            t6 = (*out_edx);
            l_10.f_0 = 0x30u;
            l_14.f_0 = 0xc8u;
            *out_edx = t6;
            t7 = (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, 0xc8u, 0x30u, 0x30u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_101f1ffa:;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_101f2001:;
                l_10.f_0 = 0u;
                l_14.f_0 = 0u;
                l_18.f_0 = (uintptr_t)(&l_8);
                l_8.f_0 = 0x13au;
                *(&l_8.f_4) = 0x30u;
                CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
                l_10.f_0 = 0x30u;
                l_14.f_0 = 0x13au;
                *out_edx = 0x30u;
                t4 = (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, 0x13au, 0x30u, 0x13au, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t5 = (*out_edx);
                ((struct o_101f1fe0_v205 *)self->f_8)->f_38 = (uint16_t)0x81u;
                eax = t4;
                edx = t5;
            }
        }
    }
E_101f20b6:;
    if (self->f_91 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_91;
    E_101f20c0:;
        l_10.f_0 = (uintptr_t)(&g_1037f018);
        *out_eax = eax;
        *out_edx = edx;
        t12 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f018), (*out_esi), out_edx));
        t13 = (*out_edx);
        l_10.f_0 = (uintptr_t)(&g_103820d0);
        (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103820d0), (*out_esi), out_edx));
    }
E_101f20de:;
    t14 = self->f_5c;
    t15 = self->f_8;
    self->f_91 = (uint8_t)0u;
    l_10.f_0 = t15;
    *out_edx = t15;
    XI_CALL_AT(-12, (uintptr_t)(*t14)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 1u, (uintptr_t)t15);
    t16 = (*out_edx);
    if ((uintptr_t)self->f_5c == (uintptr_t)g_1066346c)
    {
        eax = (uintptr_t)g_1066346c;
        ecx = (uintptr_t)self->f_5c;
        goto L_101f21d6;
    }
    eax = (uintptr_t)g_1066346c;
    ecx = (uintptr_t)self->f_5c;
    edx = t16;
E_101f2101:;
    if (ecx == (uintptr_t)g_10663474)
    {
        goto L_101f21d6;
    }
E_101f210d:;
    if (g_1057847c == 0)
    {
        eax = g_1057847c;
        goto L_101f2267;
    }
E_101f211a:;
    *out_eax = (uintptr_t)(*((struct o_1002dc10_v2434 **)ecx));
    *out_edx = edx;
    t17 = *((struct o_1002dc10_v2434 **)ecx);
    t18 = XI_CALL_AT(-12, (uintptr_t)t17->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002dc10_v2434 **)ecx), (uintptr_t)0u, 0u);
    t19 = (uintptr_t)((void *)(*out_ecx));
    t20 = (*out_edx);
    if (((uint32_t)t18 - 1u) > 0x10u)
    {
        eax = (uint32_t)t18 - 1u;
        edx = t20;
        goto L_101f2267;
    }
    eax = (uint32_t)t18 - 1u;
    ecx = t19;
    edx = t20;
E_101f2129:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101f2130;
        case 1:
            goto L_101f2139;
        case 4:
            goto L_101f213f;
        case 5:
            goto L_101f2148;
        case 6:
            goto L_101f2151;
        case 3:
            goto L_101f215a;
        case 7:
            goto L_101f2163;
        case 9:
            goto L_101f216c;
        case 10:
            goto L_101f2175;
        case 11:
            goto L_101f217e;
        case 12:
            goto L_101f2187;
        case 13:
            goto L_101f2190;
        case 14:
            goto L_101f2199;
        case 15:
            goto L_101f21a2;
        case 8:
            goto L_101f21ab;
        case 16:
            goto L_101f21b4;
        case 2:
            goto L_101f2267;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101f2130:;
E_101f2130:;
    l_10.f_0 = 2u;
    l_14.f_0 = 3u;
    loc_14 = 3u;
L_101f21bb:;
E_101f21bb:;
    l_18.f_0 = 0xdu;
    *out_eax = eax;
    *out_edx = edx;
    t22 = StringPageDestroyAll(((void *)(*out_ecx)), loc_14, (*out_edx), 0xdu, loc_14, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_edx);
    l_14.f_0 = t22;
    *out_edx = t23;
    t24 = (uint32_t)(XI_AT(-24) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t22, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    t25 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edx = t25;
    return t24;
L_101f2139:;
E_101f2139:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0x25u;
    loc_14 = 0x25u;
    goto L_101f21bb;
L_101f213f:;
E_101f213f:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0x97u;
    loc_14 = 0x97u;
    goto L_101f21bb;
L_101f2148:;
E_101f2148:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0x9eu;
    loc_14 = 0x9eu;
    goto L_101f21bb;
L_101f2151:;
E_101f2151:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xa6u;
    loc_14 = 0xa6u;
    goto L_101f21bb;
L_101f215a:;
E_101f215a:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0x8bu;
    loc_14 = 0x8bu;
    goto L_101f21bb;
L_101f2163:;
E_101f2163:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xa8u;
    loc_14 = 0xa8u;
    goto L_101f21bb;
L_101f216c:;
E_101f216c:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xb9u;
    loc_14 = 0xb9u;
    goto L_101f21bb;
L_101f2175:;
E_101f2175:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xbau;
    loc_14 = 0xbau;
    goto L_101f21bb;
L_101f217e:;
E_101f217e:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xbbu;
    loc_14 = 0xbbu;
    goto L_101f21bb;
L_101f2187:;
E_101f2187:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xbfu;
    loc_14 = 0xbfu;
    goto L_101f21bb;
L_101f2190:;
E_101f2190:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xc0u;
    loc_14 = 0xc0u;
    goto L_101f21bb;
L_101f2199:;
E_101f2199:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xc1u;
    loc_14 = 0xc1u;
    goto L_101f21bb;
L_101f21a2:;
E_101f21a2:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xc2u;
    loc_14 = 0xc2u;
    goto L_101f21bb;
L_101f21ab:;
E_101f21ab:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xb5u;
    loc_14 = 0xb5u;
    goto L_101f21bb;
L_101f21b4:;
E_101f21b4:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0xc5u;
    loc_14 = 0xc5u;
    goto L_101f21bb;
L_101f21d6:;
E_101f21d6:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)ecx);
    t26 = *((uintptr_t *)ecx);
    t27 = XI_CALL_AT(-12, (uintptr_t)((struct o_1002dc10_v2434 *)t26)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 0u);
    t28 = (uintptr_t)((void *)(*out_ecx));
    t29 = (*out_edx);
    if (((uint32_t)t27 - 1u) > 0x10u)
    {
        eax = (uint32_t)t27 - 1u;
        ecx = t28;
        edx = t29;
        goto L_101f2252;
    }
    eax = (uint32_t)t27 - 1u;
    ecx = t28;
    edx = t29;
E_101f21e1:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101f21e8;
        case 8:
            goto L_101f21ec;
        case 1:
            goto L_101f21f3;
        case 3:
            goto L_101f21f7;
        case 4:
            goto L_101f21fe;
        case 5:
            goto L_101f2205;
        case 6:
            goto L_101f220c;
        case 7:
            goto L_101f2213;
        case 9:
            goto L_101f221a;
        case 10:
            goto L_101f2221;
        case 11:
            goto L_101f2228;
        case 12:
            goto L_101f222f;
        case 13:
            goto L_101f2236;
        case 14:
            goto L_101f223d;
        case 15:
            goto L_101f2244;
        case 16:
            goto L_101f224b;
        case 2:
            goto L_101f2252;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101f21e8:;
E_101f21e8:;
    l_10.f_0 = 3u;
    loc_10 = 3u;
L_101f2254:;
E_101f2254:;
    l_14.f_0 = 0xdu;
    *out_eax = eax;
    *out_edx = edx;
    t31 = StringPageDestroyAll(((void *)(*out_ecx)), loc_10, (*out_edx), 0xdu, loc_10, &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_edx);
    l_10.f_0 = t31;
    *out_edx = t32;
    t33 = (uint32_t)(XI_AT(-20) CTkMenuCtrlData_set_frame_title((void *)self->f_8, t31, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, out_edx));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
L_101f2267:;
E_101f2267:;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return eax;
L_101f21ec:;
E_101f21ec:;
    l_10.f_0 = 0xb5u;
    loc_10 = 0xb5u;
    goto L_101f2254;
L_101f21f3:;
E_101f21f3:;
    l_10.f_0 = 0x25u;
    loc_10 = 0x25u;
    goto L_101f2254;
L_101f21f7:;
E_101f21f7:;
    l_10.f_0 = 0x8bu;
    loc_10 = 0x8bu;
    goto L_101f2254;
L_101f21fe:;
E_101f21fe:;
    l_10.f_0 = 0x97u;
    loc_10 = 0x97u;
    goto L_101f2254;
L_101f2205:;
E_101f2205:;
    l_10.f_0 = 0x9eu;
    loc_10 = 0x9eu;
    goto L_101f2254;
L_101f220c:;
E_101f220c:;
    l_10.f_0 = 0xa6u;
    loc_10 = 0xa6u;
    goto L_101f2254;
L_101f2213:;
E_101f2213:;
    l_10.f_0 = 0xa8u;
    loc_10 = 0xa8u;
    goto L_101f2254;
L_101f221a:;
E_101f221a:;
    l_10.f_0 = 0xb9u;
    loc_10 = 0xb9u;
    goto L_101f2254;
L_101f2221:;
E_101f2221:;
    l_10.f_0 = 0xbau;
    loc_10 = 0xbau;
    goto L_101f2254;
L_101f2228:;
E_101f2228:;
    l_10.f_0 = 0xbbu;
    loc_10 = 0xbbu;
    goto L_101f2254;
L_101f222f:;
E_101f222f:;
    l_10.f_0 = 0xbfu;
    loc_10 = 0xbfu;
    goto L_101f2254;
L_101f2236:;
E_101f2236:;
    l_10.f_0 = 0xc0u;
    loc_10 = 0xc0u;
    goto L_101f2254;
L_101f223d:;
E_101f223d:;
    l_10.f_0 = 0xc1u;
    loc_10 = 0xc1u;
    goto L_101f2254;
L_101f2244:;
E_101f2244:;
    l_10.f_0 = 0xc2u;
    loc_10 = 0xc2u;
    goto L_101f2254;
L_101f224b:;
E_101f224b:;
    l_10.f_0 = 0xc5u;
    loc_10 = 0xc5u;
    goto L_101f2254;
L_101f2252:;
E_101f2252:;
    l_10.f_0 = 2u;
    loc_10 = 2u;
    goto L_101f2254;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndItem_OnCreate(((a0) == 0x101f1ff7u ? 1u : (a0) == 0x101f1ffau ? 2u : (a0) == 0x101f2001u ? 3u : (a0) == 0x101f2041u ? 4u : (a0) == 0x101f2078u ? 5u : (a0) == 0x101f20b6u ? 6u : (a0) == 0x101f20c0u ? 7u : (a0) == 0x101f20deu ? 8u : (a0) == 0x101f2101u ? 9u : (a0) == 0x101f210du ? 10u : (a0) == 0x101f211au ? 11u : (a0) == 0x101f2129u ? 12u : (a0) == 0x101f2130u ? 13u : (a0) == 0x101f2139u ? 14u : (a0) == 0x101f213fu ? 15u : (a0) == 0x101f2148u ? 16u : (a0) == 0x101f2151u ? 17u : (a0) == 0x101f215au ? 18u : (a0) == 0x101f2163u ? 19u : (a0) == 0x101f216cu ? 20u : (a0) == 0x101f2175u ? 21u : (a0) == 0x101f217eu ? 22u : (a0) == 0x101f2187u ? 23u : (a0) == 0x101f2190u ? 24u : (a0) == 0x101f2199u ? 25u : (a0) == 0x101f21a2u ? 26u : (a0) == 0x101f21abu ? 27u : (a0) == 0x101f21b4u ? 28u : (a0) == 0x101f21bbu ? 29u : (a0) == 0x101f21d6u ? 30u : (a0) == 0x101f21e1u ? 31u : (a0) == 0x101f21e8u ? 32u : (a0) == 0x101f21ecu ? 33u : (a0) == 0x101f21f3u ? 34u : (a0) == 0x101f21f7u ? 35u : (a0) == 0x101f21feu ? 36u : (a0) == 0x101f2205u ? 37u : (a0) == 0x101f220cu ? 38u : (a0) == 0x101f2213u ? 39u : (a0) == 0x101f221au ? 40u : (a0) == 0x101f2221u ? 41u : (a0) == 0x101f2228u ? 42u : (a0) == 0x101f222fu ? 43u : (a0) == 0x101f2236u ? 44u : (a0) == 0x101f223du ? 45u : (a0) == 0x101f2244u ? 46u : (a0) == 0x101f224bu ? 47u : (a0) == 0x101f2252u ? 48u : (a0) == 0x101f2254u ? 49u : (a0) == 0x101f2267u ? 50u : 0u), (struct o_101f1fe0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_101f1fe0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
