/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4950 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroEditOne_OnKeyDown_101a4950.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEditOne_OnKeyDown_reset_member_helper_101a47d0.h"
#include "FsMacroEditOne_OnKeyDown_reset_member_helper_a_101a4e80.h"
#include "FsMacroEditOne_refresh_lines_101a47e0.h"
#include "FsMacroEditOne_set_active_modifier_key_101a4480.h"
#include "FsMacroEditTwo_SetAnime_101a2a70.h"
#include "FsMacroEdit_OpenSubMenu_101a4540.h"
#include "FsMacroEdit_close_edit_menus_101a4590.h"
#include "FsMacroEdit_switch_menu_101a45c0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t FsMacroEditOne_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_101a4950_v115 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100a3f10_v110 *t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101a4970;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101a4977;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101a49a4;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101a49cc;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101a4a06;
        case 6:
            eax = (*out_eax);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101a4a19;
        case 7:
            eax = (*out_eax);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101a4a48;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u) > 7u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
        loc_4 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)((*(struct o_n22347 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c - 1u));
        goto L_101a4a48;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)((*(struct o_n22347 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c - 1u));
    loc_4 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)((*(struct o_n22347 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c - 1u));
E_101a4970:;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_101a4977;
        case 5:
            goto L_101a49a4;
        case 1:
            goto L_101a49cc;
        case 0:
            goto L_101a4a06;
        case 7:
            goto L_101a4a19;
        case 2:
            ;
        case 3:
            ;
        case 6:
            goto L_101a4a48;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101a4977:;
E_101a4977:;
    *out_ebx = ebx;
    t24 = ((XI_AT(-20) FsMacroEdit_switch_menu((struct o_101a4480_0 *)(*(struct o_101a4d70_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), loc_4, eax, (*out_ebx), (uint32_t)reg_edi, in_edx, (*out_esi), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    *out_edx = (uint32_t)((int8_t)ebx);
    t25 = ((struct o_100a3f10_v110 *)FsMacroContainer_getName((struct o_101a1b90_0 *)(*(struct o_101a36f0_1 **)((unsigned char *)self + XI_BY(0x20, 0x40))), (uint32_t)((int8_t)ebx), (*out_edx), out_edx));
    t26 = (uint32_t)(*out_edx);
    *out_edx = t26;
    t27 = (uint32_t)(XI_AT(-24) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, t25, 2u, (*out_edx)));
    t28 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t28;
    return t27;
L_101a49a4:;
E_101a49a4:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-16) FsMacroEdit_close_edit_menus(&pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_edx);
    t23 = g_1057847c;
    arg_0x8 = 2u;
    arg_0x4 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t22;
    return (XI_AT(0) TargetMenu_SetText((struct o_10150cd0_0 *)t23, arg_0x4, arg_0x8, t21, t22, (*out_esi), out_edx));
L_101a49cc:;
E_101a49cc:;
    *out_eax = eax;
    *out_edx = in_edx;
    t12 = (XI_AT(-20) FsMacroEditTwo_SetAnime((struct o_101a2a70_0 *)(*(struct o_101a36f0_1 **)((unsigned char *)self + XI_BY(0x20, 0x40))), 2u, out_edx));
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    FsMacroEditOne_OnKeyDown_reset_member_helper((struct o_101a47d0_0 *)g_106627ac);
    t14 = 0u;
    t15 = (uint32_t)(*out_edx);
    *out_edx = t15;
    FsMacroEditOne_OnKeyDown_reset_member_helper_a((struct o_101a47d0_0 *)g_106627b0);
    t16 = 0u;
    t17 = (uint32_t)(*out_edx);
    *out_edx = t17;
    ((XI_AT(-16) FsMacroEditOne_refresh_lines((struct o_101a47e0_0 *)self, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    t18 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t18;
    t19 = (uint32_t)(XI_AT(-20) FsMacroEdit_OpenSubMenu((struct o_101a4480_0 *)(*(struct o_101a4d70_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), loc_4, (*out_ebx), (uint32_t)reg_edi, (*out_esi), 0u, out_ecx, out_edx));
    t20 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t20;
    return t19;
L_101a4a06:;
E_101a4a06:;
    *out_ebx = ebx;
    *out_edx = in_edx;
    t10 = (uint32_t)(XI_AT(-20) FsMacroEdit_OpenSubMenu((struct o_101a4480_0 *)(*(struct o_101a4d70_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), loc_4, (*out_ebx), (uint32_t)reg_edi, (*out_esi), 0u, out_ecx, out_edx));
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t11;
    return t10;
L_101a4a19:;
E_101a4a19:;
    t2 = g_106627b8;
    t2->f_1c = (uint8_t)1u;
    t2->f_18 = (uint32_t)((uint32_t)((int8_t)ebx));
    t3 = g_106627b8->f_8;
    *out_eax = (uintptr_t)g_106627b8;
    t4 = (uintptr_t)g_106627b8;
    t5 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, (uint32_t)((int8_t)ebx), out_edx);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-16) YmSePlayWindowSelect((void **)t6, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t9;
    return t8;
L_101a4a48:;
E_101a4a48:;
    t29 = FsMacroEditOne_set_active_modifier_key((struct o_101a4480_0 *)(*(struct o_101a4d70_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), loc_4, eax);
    t30 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t30;
    return t29;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) FsMacroEditOne_OnKeyDown(((a0) == 0x101a4970u ? 1u : (a0) == 0x101a4977u ? 2u : (a0) == 0x101a49a4u ? 3u : (a0) == 0x101a49ccu ? 4u : (a0) == 0x101a4a06u ? 5u : (a0) == 0x101a4a19u ? 6u : (a0) == 0x101a4a48u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
