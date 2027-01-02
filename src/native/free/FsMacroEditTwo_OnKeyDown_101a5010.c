/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5010 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroEditTwo_OnKeyDown_101a5010.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroContainer_setPage_relative_101a2a50.h"
#include "FsMacroEditOne_OnKeyDown_reset_member_helper_101a47d0.h"
#include "FsMacroEditOne_OnKeyDown_reset_member_helper_a_101a4e80.h"
#include "FsMacroEditOne_set_active_modifier_key_101a4480.h"
#include "FsMacroEditTwo_refresh_lines_101a4e90.h"
#include "FsMacroEdit_OpenSubMenu_101a4540.h"
#include "FsMacroEdit_close_edit_menus_101a4590.h"
#include "FsMacroEdit_switch_menu_101a45c0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t FsMacroEditTwo_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_101a4950_v115 *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_100a3f10_v110 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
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
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5030;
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
            goto E_101a5037;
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
            goto E_101a5067;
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
            goto E_101a508f;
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
            goto E_101a50a2;
        case 6:
            eax = (*out_eax);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101a50dc;
        case 7:
            eax = (*out_eax);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101a510e;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u) > 7u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
        loc_4 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)((*(struct o_n22347 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c - 1u));
        goto L_101a510e;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)((*(struct o_n22347 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c - 1u));
    loc_4 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)((*(struct o_n22347 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c - 1u));
E_101a5030:;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_101a5037;
        case 5:
            goto L_101a5067;
        case 1:
            goto L_101a508f;
        case 0:
            goto L_101a50a2;
        case 7:
            goto L_101a50dc;
        case 2:
            ;
        case 3:
            ;
        case 6:
            goto L_101a510e;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101a5037:;
E_101a5037:;
    *out_ebx = ebx;
    t26 = ((XI_AT(-20) FsMacroEdit_switch_menu((struct o_101a4480_0 *)(*(struct o_101a4d70_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), loc_4, eax, (*out_ebx), (uint32_t)reg_edi, in_edx, (*out_esi), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t27 = ((uint32_t)((int8_t)ebx)) + 0xau;
    *out_edx = t27;
    t28 = ((struct o_100a3f10_v110 *)FsMacroContainer_getName((struct o_101a1b90_0 *)(*(struct o_101a36f0_1 **)((unsigned char *)self + XI_BY(0x20, 0x40))), t27, (*out_edx), out_edx));
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = (uint32_t)(XI_AT(-24) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, t28, 2u, (*out_edx)));
    t31 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t31;
    return t30;
L_101a5067:;
E_101a5067:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = ((XI_AT(-16) FsMacroEdit_close_edit_menus(&pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t24 = (*out_edx);
    t25 = g_1057847c;
    arg_0x8 = 2u;
    arg_0x4 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t24;
    return (XI_AT(0) TargetMenu_SetText((struct o_10150cd0_0 *)t25, arg_0x4, arg_0x8, t23, t24, (*out_esi), out_edx));
L_101a508f:;
E_101a508f:;
    *out_ebx = ebx;
    *out_edx = in_edx;
    t21 = (uint32_t)(XI_AT(-20) FsMacroEdit_OpenSubMenu((struct o_101a4480_0 *)(*(struct o_101a4d70_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), loc_4, (*out_ebx), (uint32_t)reg_edi, (*out_esi), 0u, out_ecx, out_edx));
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
L_101a50a2:;
E_101a50a2:;
    *out_eax = eax;
    *out_edx = in_edx;
    t11 = (XI_AT(-20) FsMacroContainer_setPage_relative((struct o_101a2a50_0 *)(*(struct o_101a36f0_1 **)((unsigned char *)self + XI_BY(0x20, 0x40))), 2u, out_edx));
    t12 = (uint32_t)(*out_edx);
    *out_edx = t12;
    FsMacroEditOne_OnKeyDown_reset_member_helper((struct o_101a47d0_0 *)g_106627ac);
    t13 = 0u;
    t14 = (uint32_t)(*out_edx);
    *out_edx = t14;
    FsMacroEditOne_OnKeyDown_reset_member_helper_a((struct o_101a47d0_0 *)g_106627b0);
    t15 = 0u;
    t16 = (uint32_t)(*out_edx);
    *out_edx = t16;
    t17 = ((XI_AT(-16) FsMacroEditTwo_refresh_lines((struct o_101a47e0_0 *)self, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    t18 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t18;
    t19 = (uint32_t)(XI_AT(-20) FsMacroEdit_OpenSubMenu((struct o_101a4480_0 *)(*(struct o_101a4d70_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), loc_4, (*out_ebx), (uint32_t)reg_edi, (*out_esi), 0u, out_ecx, out_edx));
    t20 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t20;
    return t19;
L_101a50dc:;
E_101a50dc:;
    t2 = g_106627b8;
    t2->f_1c = (uint8_t)2u;
    t3 = ((uint32_t)((int8_t)ebx)) + 0xau;
    t2->f_18 = t3;
    t4 = g_106627b8->f_8;
    *out_eax = (uintptr_t)g_106627b8;
    t5 = (uintptr_t)g_106627b8;
    t6 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t4, 0u, t3, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-16) YmSePlayWindowSelect((void **)t7, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_101a510e:;
E_101a510e:;
    t32 = FsMacroEditOne_set_active_modifier_key((struct o_101a4480_0 *)(*(struct o_101a4d70_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), loc_4, eax);
    t33 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t33;
    return t32;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditTwo_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) FsMacroEditTwo_OnKeyDown(((a0) == 0x101a5030u ? 1u : (a0) == 0x101a5037u ? 2u : (a0) == 0x101a5067u ? 3u : (a0) == 0x101a508fu ? 4u : (a0) == 0x101a50a2u ? 5u : (a0) == 0x101a50dcu ? 6u : (a0) == 0x101a510eu ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
