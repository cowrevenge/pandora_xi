/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6250 */
#define XI_TYPED
#include "LinkshellMenu_OnKeyDown_101e6250.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CommentEditMenu_open_101e5f60.h"
#include "YkWndClinkItemMenu4_OnKeyDown_101e5d60.h"
#include "YkWndClinkItem_fn_101e3510_101e3510.h"
#include "menu_link_make_comlink_101e5c10.h"
#include "menu_link_open_group_search_101e5c50.h"

uintptr_t LinkshellMenu_OnKeyDown(uint32_t pnx_entry, struct o_101e6250_1 *self, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101e6250_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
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
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e625f;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e626e;
        case 3:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e6275;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e6288;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101e629a;
        case 6:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e62b9;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e62c8;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101e62d6;
        case 9:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e62f5;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e6304;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101e6312;
        case 12:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e6336;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e633d;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e634c;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (((uint16_t)arg_0x4) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e634c;
    }
E_101e625f:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_101e633d;
    }
E_101e626e:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 2:
            goto L_101e6275;
        case 0:
            goto L_101e62b9;
        case 1:
            goto L_101e62f5;
        case 3:
            goto L_101e6336;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101e6275:;
E_101e6275:;
    t21 = g_10663520;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (t21 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_101e633d;
    }
    ecx = t21;
E_101e6288:;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    t22 = (XI_AT(-12) YkWndClinkItem_fn_101e3510(((struct o_101e3510_0 *)ecx), (uint8_t *)(&arg_at_4), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    t23 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        eax = t22;
        edx = t23;
        goto L_101e633d;
    }
    eax = t22;
    edx = t23;
E_101e629a:;
    t24 = arg_0x4;
    l_8.f_0 = t24;
    *out_eax = eax;
    *out_edx = edx;
    t25 = (XI_AT(-12) menu_link_make_comlink((void *)self, t24, (*out_edx), (*out_esi), out_ecx, out_edx));
    t26 = (*out_edx);
    l_8.f_0 = (uintptr_t)(&g_1037f394);
    *out_edx = t26;
    t27 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f394), (*out_esi), out_edx));
    t28 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edx = t28;
    return t27;
L_101e62b9:;
E_101e62b9:;
    t13 = g_10663520;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (t13 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_101e633d;
    }
    ecx = t13;
E_101e62c8:;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = (uintptr_t)(&arg_at_4);
    t14 = (XI_AT(-12) YkWndClinkItem_fn_101e3510(((struct o_101e3510_0 *)ecx), (uint8_t *)(&arg_at_4), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    t15 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_101e633d;
    }
    edx = t15;
E_101e62d6:;
    t16 = arg_0x4;
    l_8.f_0 = t16;
    *out_eax = t16;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = ((XI_AT(-12) menu_link_open_group_search(0u, (void *)self, t16, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    l_8.f_0 = (uintptr_t)(&g_1037f394);
    *out_edx = t18;
    t19 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f394), (*out_esi), out_edx));
    t20 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edx = t20;
    return t19;
L_101e62f5:;
E_101e62f5:;
    t4 = g_10663520;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (t4 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_101e633d;
    }
    ecx = t4;
E_101e6304:;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = (uintptr_t)(&arg_at_4);
    t5 = (XI_AT(-12) YkWndClinkItem_fn_101e3510(((struct o_101e3510_0 *)ecx), (uint8_t *)(&arg_at_4), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_101e633d;
    }
    edx = t6;
E_101e6312:;
    t7 = arg_0x4;
    l_8.f_0 = t7;
    t8 = (uint32_t)((int16_t)self->f_16);
    l_c.f_0 = t8;
    *out_eax = t7;
    *out_edx = edx;
    t9 = ((XI_AT(-16) YkWndClinkItemMenu4_OnKeyDown(0u, t8, t7, (*out_eax), reg_ebx, (*out_edx), (*out_esi), (struct o_10004f10_18 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t10 = (*out_edx);
    l_8.f_0 = (uintptr_t)(&g_1037f394);
    *out_edx = t10;
    t11 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f394), (*out_esi), out_edx));
    t12 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edx = t12;
    return t11;
L_101e6336:;
E_101e6336:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-8) CommentEditMenu_open(reg_ebx, reg_edi, (*out_esi), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_101e633d:;
E_101e633d:;
    l_8.f_0 = (uintptr_t)(&g_1037f394);
    *out_eax = eax;
    *out_edx = edx;
    t29 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f394), (*out_esi), out_edx));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
L_101e634c:;
E_101e634c:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define LinkshellMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) LinkshellMenu_OnKeyDown(((a0) == 0x101e625fu ? 1u : (a0) == 0x101e626eu ? 2u : (a0) == 0x101e6275u ? 3u : (a0) == 0x101e6288u ? 4u : (a0) == 0x101e629au ? 5u : (a0) == 0x101e62b9u ? 6u : (a0) == 0x101e62c8u ? 7u : (a0) == 0x101e62d6u ? 8u : (a0) == 0x101e62f5u ? 9u : (a0) == 0x101e6304u ? 10u : (a0) == 0x101e6312u ? 11u : (a0) == 0x101e6336u ? 12u : (a0) == 0x101e633du ? 13u : (a0) == 0x101e634cu ? 14u : 0u), (struct o_101e6250_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101e6250_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
