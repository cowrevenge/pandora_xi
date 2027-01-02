/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145240 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMyRoom_CTkMyRoom_OnDrawCalc_10145240.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetButtonTitleString_1011ade0.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "CTkMyRoom_OnDrawCalc_get_global_helper_101cc1b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "get_font_by_index_101c8c30.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "lockstyle_set_101a8030.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"
#include "mog_house_is_layout_allowed_100f96e0.h"

uintptr_t CTkMyRoom_CTkMyRoom_OnDrawCalc(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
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
    uintptr_t *t20;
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
    struct o_10140270_v156 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    struct o_10140270_v156 *t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10145253;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10145260;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10145269;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1014527b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10145282;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101452b0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101452b4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101452df;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101452fb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10145323;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10145336;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10145375;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1014537c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453a4;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453af;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453b8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453bc;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453c2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453c6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453d7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453db;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453e3;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453e9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101453ed;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10145405;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1014540e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10145418;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1014544c;
        default:
            break;
    }
    if (g_106631d4 == 0)
    {
        eax = g_106631d4;
        edx = in_edx;
        loc_4 = self;
        goto L_1014544c;
    }
E_10145253:;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        loc_4 = self;
        goto L_1014544c;
    }
    eax = g_104dfd98;
E_10145260:;
    if (g_105782d4.f_0_1 == 0u)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_105782d4.f_0_1;
    E_10145269:;
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = in_edx;
        t1 = (XI_AT(-32) lockstyle_set((void *)(*out_ecx), 0u, 0u, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
        E_1014527b:;
            g_105782d4.f_0_1 = (uint8_t)0u;
        }
    }
E_10145282:;
    *out_eax = g_104dfd98;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = g_104dfd98;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (menu_roomlist_fn_100f97a0(t4, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = t5;
        t8 = (CTkMyRoom_OnDrawCalc_get_global_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_ecx = g_106631d4;
    *out_edx = t9;
    t10 = g_106631d4;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | (((uint8_t)t8) != 0u);
        loc_4 = ((uint32_t)self & 0xffffffu) | ((t5 != 0u) << 0x18u);
        goto L_101452df;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | (((uint8_t)t8) != 0u);
    loc_4 = ((uint32_t)self & 0xffffffu) | ((t5 != 0u) << 0x18u);
E_101452b0:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_101452df;
    }
E_101452b4:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 5u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 6u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 7u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    edi = in_edi;
    loc_14 = 0u;
L_1014540e:;
E_1014540e:;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t74 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    {
        pnx_callee_eax = (*out_eax);
        t75 = ((XI_AT(-28) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)t74, 6u, loc_14, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t76 = (*out_ecx);
    t77 = (*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
L_10145418:;
E_10145418:;
    *out_eax = eax;
    *out_edx = edx;
    t78 = StringPageDestroyAll(((void *)(*out_ecx)), 0x93u, (*out_edx), 0xdu, 0x93u, &pnx_callee_eax, out_ecx, out_edx);
    t79 = (*out_edx);
    *out_edi = edi;
    *out_edx = t79;
    t80 = *(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    {
        pnx_callee_eax = (*out_eax);
        t81 = ((XI_AT(-28) CTkMenuCtrlData_SetButtonTitleString((struct o_101190f0_0 *)t80, 6u, t78, 0u, 0u, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t82 = (uintptr_t)((void *)(*out_ecx));
    t83 = (*out_edx);
    *out_edx = t83;
    t84 = StringPageDestroyAll(((void *)(*out_ecx)), 0x29au, (*out_edx), 0xeu, 0x29au, &pnx_callee_eax, out_ecx, out_edx);
    t85 = (*out_edx);
    *out_edi = edi;
    *out_edx = t85;
    {
        pnx_callee_eax = (*out_eax);
        t86 = ((XI_AT(-28) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 6u, t84, 0u, 0u, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
L_1014544c:;
E_1014544c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101452df:;
E_101452df:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (get_font_by_index(1u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    t21 = (*out_edx);
    *out_ecx = g_104dfd98;
    t22 = g_104dfd98;
    t23 = mog_house_is_layout_allowed(t22);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (((uint8_t)t23) == 0u)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        edi = (uintptr_t)t20;
        goto L_10145375;
    }
    eax = t23;
    edx = t25;
    edi = (uintptr_t)t20;
E_101452fb:;
    *out_eax = eax;
    *out_edx = edx;
    t26 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 5u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0xbu, 6u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t31 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t30, 5u, 7u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (edi == 0)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
    }
    else
    {
    E_10145323:;
        t34 = ((struct o_10145240_v374 *)(*((uintptr_t *)edi)))->f_980;
        *out_edi = (uintptr_t)((uintptr_t *)edi);
        *out_eax = t34;
        *out_edx = *((uintptr_t *)edi);
        t35 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        t36 = *((uintptr_t *)edi);
        {
            pnx_callee_eax = (*out_eax);
            t37 = ((XI_AT(-28) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)t35, 6u, t34, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    }
E_10145336:;
    *out_eax = eax;
    *out_edx = edx;
    t40 = StringPageDestroyAll(((void *)(*out_ecx)), 0x94u, (*out_edx), 0xdu, 0x94u, &pnx_callee_eax, out_ecx, out_edx);
    t41 = (*out_edx);
    *out_edi = edi;
    *out_edx = t41;
    t42 = *(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    {
        pnx_callee_eax = (*out_eax);
        t43 = ((XI_AT(-28) CTkMenuCtrlData_SetButtonTitleString((struct o_101190f0_0 *)t42, 6u, t40, 0u, 0u, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t44 = (uintptr_t)((void *)(*out_ecx));
    t45 = (*out_edx);
    *out_edx = t45;
    t46 = StringPageDestroyAll(((void *)(*out_ecx)), 0x29bu, (*out_edx), 0xeu, 0x29bu, &pnx_callee_eax, out_ecx, out_edx);
    t47 = (*out_edx);
    *out_edi = edi;
    *out_edx = t47;
    {
        pnx_callee_eax = (*out_eax);
        t48 = ((XI_AT(-28) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 6u, t46, 0u, 0u, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t49 = (*out_edx);
    ((struct o_10145240_1 *)self)->a_0[0].f_16_1 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t49;
    return t48;
L_10145375:;
E_10145375:;
    if (((struct o_10145240_1 *)self)->a_0[0].f_16_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10145240_1 *)self)->a_0[0].f_16_1;
        goto L_101453af;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10145240_1 *)self)->a_0[0].f_16_1;
E_1014537c:;
    *out_eax = eax;
    *out_edx = edx;
    t50 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 5u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t51 = (*out_edx);
    *out_edx = t51;
    t52 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 6u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t53 = (*out_edx);
    *out_edx = t53;
    t54 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t55 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t54, 5u, 7u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (edi == 0)
    {
        eax = t55;
        ecx = t56;
        edx = t57;
        goto L_10145418;
    }
    eax = t55;
E_101453a4:;
    t58 = ((struct o_10145240_v374 *)(*((uintptr_t *)edi)))->f_97c;
    edx = t58;
    loc_14 = t58;
    goto L_1014540e;
L_101453af:;
E_101453af:;
    *out_edi = edi;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t59 = (gm_debug_prefix_wrapper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t60 = (*out_edx);
    if (((uint8_t)t59) == 0u)
    {
        eax = t59;
        edx = t60;
        goto L_101453c2;
    }
    eax = t59;
    edx = t60;
E_101453b8:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_101453c2;
    }
E_101453bc:;
    loc_18 = 0xbu;
L_101453c6:;
E_101453c6:;
    *out_eax = eax;
    *out_edx = edx;
    t61 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t62 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t61, loc_18, 5u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    *out_edi = edi;
    *out_edx = t64;
    {
        pnx_callee_eax = t62;
        t65 = (gm_debug_prefix_wrapper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t66 = (*out_edx);
    if (((uint8_t)t65) == 0u)
    {
        eax = t65;
        edx = t66;
        goto L_101453e9;
    }
    eax = t65;
    edx = t66;
E_101453d7:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_101453e9;
    }
E_101453db:;
    if ((((uint32_t)loc_4) >> 0x18u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (((uint32_t)loc_4) >> 0x18u);
        goto L_101453e9;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (((uint32_t)loc_4) >> 0x18u);
E_101453e3:;
    loc_18 = 0xbu;
L_101453ed:;
E_101453ed:;
    *out_eax = eax;
    *out_edx = edx;
    t67 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), loc_18, 7u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t68 = (*out_edx);
    *out_edx = t68;
    t69 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t70 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t69, 0xbu, 6u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    if (edi == 0)
    {
        eax = t70;
        ecx = t71;
        edx = t72;
        goto L_10145418;
    }
    edx = t72;
E_10145405:;
    t73 = ((struct o_10145240_v374 *)(*((uintptr_t *)edi)))->f_978;
    eax = *((uintptr_t *)edi);
    loc_14 = t73;
    goto L_1014540e;
L_101453c2:;
E_101453c2:;
    loc_18 = 5u;
    goto L_101453c6;
L_101453e9:;
E_101453e9:;
    loc_18 = 5u;
    goto L_101453ed;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom_CTkMyRoom_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CTkMyRoom_CTkMyRoom_OnDrawCalc(((a0) == 0x10145253u ? 1u : (a0) == 0x10145260u ? 2u : (a0) == 0x10145269u ? 3u : (a0) == 0x1014527bu ? 4u : (a0) == 0x10145282u ? 5u : (a0) == 0x101452b0u ? 6u : (a0) == 0x101452b4u ? 7u : (a0) == 0x101452dfu ? 8u : (a0) == 0x101452fbu ? 9u : (a0) == 0x10145323u ? 10u : (a0) == 0x10145336u ? 11u : (a0) == 0x10145375u ? 12u : (a0) == 0x1014537cu ? 13u : (a0) == 0x101453a4u ? 14u : (a0) == 0x101453afu ? 15u : (a0) == 0x101453b8u ? 16u : (a0) == 0x101453bcu ? 17u : (a0) == 0x101453c2u ? 18u : (a0) == 0x101453c6u ? 19u : (a0) == 0x101453d7u ? 20u : (a0) == 0x101453dbu ? 21u : (a0) == 0x101453e3u ? 22u : (a0) == 0x101453e9u ? 23u : (a0) == 0x101453edu ? 24u : (a0) == 0x10145405u ? 25u : (a0) == 0x1014540eu ? 26u : (a0) == 0x10145418u ? 27u : (a0) == 0x1014544cu ? 28u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
