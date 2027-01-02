/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138b50 */
#define XI_TYPED
#include "fulllog_menu_tell_or_target_selected_10138b50.h"
#include "CTkInputCtrl_ResetAllFlg_10157620.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMsgWinData_CTkMsgWinData_get_line_record_10127f20.h"
#include "FFWCaInitQueryExInfo_10103f20.h"
#include "FFWCaSetQueryName_10107690.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "chat_mode_flag_set_10081450.h"
#include "cmdf_COM_COMBINE_10081460.h"
#include "fulllog_menu_tell_or_target_selected_inner_step_10138ef0.h"
#include "fulllog_menu_tell_or_target_selected_shared_step_1011dee0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "wide_string_duplicate_10001d20.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t fulllog_menu_tell_or_target_selected(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3360)))
#define l_d1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-3356)))
#define l_d18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3352)))
#define l_d14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-3348)))
#define l_d10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-3344)))
#define l_d0c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-3340)))
#define l_d08 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-3336)))
#define l_d04 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-3332)))
#define l_d00 (*(struct o_1020c9a0_v915 *)(uintptr_t)(xi_my + (-3328)))
#define l_c00 (*(struct o_n22209 *)(uintptr_t)(xi_my + (-3072)))
#else
    struct o_10005a40_v6732 l_d20;
    struct o_10005a40_v6146 l_d1c;
    struct o_10005a40_v6732 l_d18;
    struct o_10005a40_v6146 l_d14;
    struct o_10005a40_v6146 l_d10;
    struct o_10005a40_v6146 l_d0c;
    struct o_10005a40_v6146 l_d08;
    struct o_10005a40_v6146 l_d04;
    struct o_1020c9a0_v915 l_d00;
    struct o_n22209 l_c00;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_d04;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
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
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10138b5c;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10138b5f;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10138b78;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10138b89;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10138b90;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138ba4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138baf;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138bbc;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138bc3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10138c14;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10138c28;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138c37;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138c9e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138cd8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138d12;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138d4c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138d82;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138db8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_d04.f_0;
            *out_esi = l_d04.f_0;
            goto E_10138dee;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_d04 = l_d04.f_0;
            goto E_10138e22;
        default:
            break;
    }
    if (((uint32_t)((int16_t)arg_0x4)) == 5u)
    {
        edx = arg_0x4;
        goto L_10138b78;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
    edx = arg_0x4;
E_10138b5c:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10138b89;
    }
E_10138b5f:;
    t1 = ((struct o_10138b50_1 *)self)->f_8;
    arg_0x8 = 1u;
    arg_0x4 = t1;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (XI_AT(0) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)arg_0x4, arg_0x8, t1, edx, &pnx_callee_eax, out_edx));
L_10138b78:;
E_10138b78:;
    t2 = arg_0x8;
    arg_0x4 = edx;
    arg_0x8 = t2;
    eax = t2;
E_10138b90:;
    l_d04.f_0 = in_esi;
    if (((uint16_t)arg_0x8) == 9u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg_0x8);
        ecx = self;
        goto L_10138baf;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg_0x8);
E_10138ba4:;
    if (((struct o_10138b50_1 *)self)->f_2c == 0u)
    {
        loc_d04 = in_esi;
        goto L_10138e22;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10138b50_1 *)self)->f_2c;
L_10138baf:;
E_10138baf:;
    if ((((uint32_t)((int16_t)eax)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)eax)) - 1u;
        loc_d04 = in_esi;
        goto L_10138e22;
    }
    eax = ((uint32_t)((int16_t)eax)) - 1u;
E_10138bbc:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10138bc3;
        case 1:
            goto L_10138c37;
        case 2:
            goto L_10138c9e;
        case 3:
            goto L_10138cd8;
        case 4:
            goto L_10138d12;
        case 5:
            goto L_10138d4c;
        case 6:
            goto L_10138d82;
        case 7:
            goto L_10138db8;
        case 8:
            goto L_10138dee;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10138b89:;
E_10138b89:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax;
L_10138bc3:;
E_10138bc3:;
    l_d08.f_0 = self + 0x2cu;
    l_d0c.f_0 = (uintptr_t)(&g_1036f9b0);
    l_d10.f_0 = (uintptr_t)(&g_1036f9a8);
    l_d14.f_0 = (uintptr_t)(&l_c00);
    {
        l_d0c.f_0 = (uintptr_t)(&g_1036f9b0);
        l_d08.f_0 = self + 0x2cu;
        l_d04.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-3352, 0x0u, (*out_ecx), (uintptr_t)(&l_c00), (uintptr_t)(&g_1036f9a8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_c00), (uintptr_t)(&g_1036f9a8)));
    }
    l_d08.f_0 = (uintptr_t)(&l_c00);
    *out_eax = (uintptr_t)(&l_c00);
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t61 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t62 = XI_CALL_AT(-3332, (uintptr_t)((struct o_10017f10_v227 *)t61)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 1u, (uintptr_t)(&l_c00));
    t63 = (*out_edx);
    t64 = ((struct o_10138b50_1 *)self)->f_1c;
    l_d08.f_0 = t64;
    l_d0c.f_0 = 0u;
    *out_edx = t63;
    CTkMsgWinData_CTkMsgWinData_get_line_record((struct o_10127f20_0 *)g_10578160, 0u, t64);
    t65 = 0u;
    t66 = (*out_edx);
    *out_edx = t66;
    t67 = fulllog_menu_tell_or_target_selected_inner_step(self, reg_ebx);
    t68 = (*out_edx);
    if (((uint8_t)t67) == 0u)
    {
        eax = t67;
        edx = t68;
        loc_d04 = in_esi;
        goto L_10138e22;
    }
    eax = t67;
    edx = t68;
E_10138c14:;
    if ((((struct o_10138b50_1 *)self)->f_50->f_15 & 0xfu) != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10138b50_1 *)self)->f_50->f_15;
        edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10138b50_1 *)self)->f_50->f_15 & 0xfu);
        loc_d04 = l_d04.f_0;
        goto L_10138e22;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10138b50_1 *)self)->f_50->f_15;
    edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10138b50_1 *)self)->f_50->f_15 & 0xfu);
    esi = (uintptr_t)((struct o_10138b50_1 *)self)->f_50;
E_10138c28:;
    ((struct o_10138b50_v168 *)esi)->f_15 = (uint8_t)((uint8_t)((uint32_t)eax | 0x40u));
    *out_esi = l_d04.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x40u));
L_10138c37:;
E_10138c37:;
    l_d08.f_0 = in_edi;
    t47 = g_10664494 + 0x5cu;
    l_d0c.f_0 = t47;
    *out_eax = g_10664494;
    *out_edx = edx;
    t48 = g_10664494;
    {
        *out_ecx = ecx;
        t49 = FFWCaInitQueryExInfo((struct o_10103f20_0 *)t47, (*out_eax), out_ecx, out_edx);
    }
    t50 = (*out_edx);
    l_d10.f_0 = self + 0x2cu;
    l_d14.f_0 = t47;
    *out_edx = t50;
    {
        pnx_callee_eax = (*out_eax);
        t51 = (FFWCaSetQueryName(t47, self + 0x2cu, &pnx_callee_eax), pnx_callee_eax);
    }
    t52 = (*out_edx);
    l_d0c.f_0 = (uintptr_t)(&g_1036f96c);
    t53 = (XI_AT(-3344) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f96c), (*out_esi), out_edx));
    l_d0c.f_0 = 1u;
    t54 = ((struct o_10138b50_1 *)self)->f_8;
    l_d10.f_0 = t54;
    *out_edx = t54;
    t55 = (XI_AT(-3348) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t54, 1u, t53, (*out_edx), &pnx_callee_eax, out_edx));
    t56 = (*out_edx);
    *out_edx = t56;
    t57 = (XI_AT(-3340) CTkInputCtrl_ResetAllFlg((struct o_10157620_0 *)g_1057876c, (*out_eax), out_edx));
    t58 = (*out_edx);
    l_d0c.f_0 = 0u;
    l_d10.f_0 = 0u;
    l_d14.f_0 = 0u;
    l_d18.f_0 = 1u;
    l_d1c.f_0 = t47;
    l_d20.f_0 = 1u;
    *out_edx = t58;
    t59 = (XI_AT(-3364) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, t47, 1u, in_df, t57, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t60 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t60;
    return t59;
L_10138c9e:;
E_10138c9e:;
    l_d08.f_0 = 0u;
    *out_edx = edx;
    (chat_mode_flag_set(0u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    l_d0c.f_0 = self + 0x2cu;
    l_d10.f_0 = (uintptr_t)(&g_1036f99c);
    l_d14.f_0 = (uintptr_t)(&l_d00);
    *out_eax = (uintptr_t)(&l_d00);
    *out_edx = t39;
    {
        l_d0c.f_0 = self + 0x2cu;
        l_d08.f_0 = 0u;
        l_d04.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t40 = ((uint32_t)fn_10312031(-3352, 0x0u, (*out_ecx), (uintptr_t)(&l_d00), (uintptr_t)(&g_1036f99c), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_d00), (uintptr_t)(&g_1036f99c)));
    }
    t41 = (uint32_t)(*out_edx);
    l_d18.f_0 = 0u;
    l_d1c.f_0 = (uintptr_t)(&l_d00);
    *out_ecx = (uintptr_t)(&l_d00);
    *out_edx = t41;
    t42 = XI_CALL_AT(-3348, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_d00), (uintptr_t)0u);
    t43 = (*out_ecx);
    t44 = (uint32_t)(*out_edx);
    l_d20.f_0 = 0u;
    *out_edx = t44;
    t45 = cmdf_COM_COMBINE(0u, t42);
    t46 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t46;
    return t45;
L_10138cd8:;
E_10138cd8:;
    l_d08.f_0 = 0u;
    t29 = (chat_mode_flag_set(0u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t30 = (uint32_t)(*out_ecx);
    l_d0c.f_0 = self + 0x2cu;
    l_d10.f_0 = (uintptr_t)(&g_1036f560);
    l_d14.f_0 = (uintptr_t)(&l_d00);
    *out_ecx = t30;
    *out_edx = (uintptr_t)(&l_d00);
    {
        l_d0c.f_0 = self + 0x2cu;
        l_d08.f_0 = 0u;
        l_d04.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-3352, 0x0u, (*out_ecx), (uintptr_t)(&l_d00), (uintptr_t)(&g_1036f560), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_d00), (uintptr_t)(&g_1036f560)));
    }
    t31 = (uint32_t)(*out_ecx);
    t32 = (uint32_t)(*out_edx);
    l_d18.f_0 = 0u;
    l_d1c.f_0 = (uintptr_t)(&l_d00);
    *out_eax = (uintptr_t)(&l_d00);
    *out_ecx = t31;
    *out_edx = t32;
    t33 = XI_CALL_AT(-3348, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_d00), (uintptr_t)0u);
    t34 = (uint32_t)(*out_ecx);
    t35 = (uint32_t)(*out_edx);
    l_d20.f_0 = 0u;
    *out_edx = t35;
    t36 = cmdf_COM_COMBINE(0u, t33);
    t37 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return t36;
L_10138d12:;
E_10138d12:;
    l_d08.f_0 = 0u;
    *out_edx = edx;
    t20 = (chat_mode_flag_set(0u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t21 = (*out_edx);
    l_d0c.f_0 = self + 0x2cu;
    l_d10.f_0 = (uintptr_t)(&g_1036f980);
    l_d14.f_0 = (uintptr_t)(&l_d00);
    *out_ecx = (uintptr_t)(&l_d00);
    {
        l_d0c.f_0 = self + 0x2cu;
        l_d08.f_0 = 0u;
        l_d04.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t22 = ((uint32_t)fn_10312031(-3352, 0x0u, (*out_ecx), (uintptr_t)(&l_d00), (uintptr_t)(&g_1036f980), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_d00), (uintptr_t)(&g_1036f980)));
    }
    t23 = (uint32_t)(*out_ecx);
    l_d18.f_0 = 0u;
    l_d1c.f_0 = (uintptr_t)(&l_d00);
    *out_ecx = t23;
    *out_edx = (uintptr_t)(&l_d00);
    t24 = XI_CALL_AT(-3348, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_d00), (uintptr_t)0u);
    t25 = (uint32_t)(*out_ecx);
    t26 = (*out_edx);
    l_d20.f_0 = 0u;
    *out_edx = t26;
    t27 = cmdf_COM_COMBINE(0u, t24);
    t28 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t28;
    return t27;
L_10138d4c:;
E_10138d4c:;
    l_d08.f_0 = 0u;
    l_d0c.f_0 = 1u;
    l_d10.f_0 = 0u;
    l_d14.f_0 = 0u;
    l_d18.f_0 = 0x417u;
    l_d1c.f_0 = 0xeu;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t16 = StringPageDestroyAll((void *)(*out_ecx), 0x417u, (*out_edx), 0xeu, 0x417u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    l_d18.f_0 = t16;
    l_d1c.f_0 = self + 0x2cu;
    l_d20.f_0 = (uintptr_t)c_10138f50;
    *out_edx = t17;
    t18 = (uint32_t)(XI_AT(-3364) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10138f50, self + 0x2cu, t16, 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    return t18;
L_10138d82:;
E_10138d82:;
    l_d08.f_0 = 0u;
    l_d0c.f_0 = 1u;
    l_d10.f_0 = 0u;
    l_d14.f_0 = 0u;
    l_d18.f_0 = 0x419u;
    l_d1c.f_0 = 0xeu;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t12 = StringPageDestroyAll((void *)(*out_ecx), 0x419u, (*out_edx), 0xeu, 0x419u, &pnx_callee_eax, out_ecx, out_edx);
    t13 = (*out_edx);
    l_d18.f_0 = t12;
    l_d1c.f_0 = self + 0x2cu;
    l_d20.f_0 = (uintptr_t)c_10138f70;
    *out_edx = t13;
    t14 = (uint32_t)(XI_AT(-3364) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10138f70, self + 0x2cu, t12, 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return t14;
L_10138db8:;
E_10138db8:;
    l_d08.f_0 = 0u;
    l_d0c.f_0 = 1u;
    l_d10.f_0 = 0u;
    l_d14.f_0 = 0u;
    l_d18.f_0 = 0x418u;
    l_d1c.f_0 = 0xeu;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t8 = StringPageDestroyAll((void *)(*out_ecx), 0x418u, (*out_edx), 0xeu, 0x418u, &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_edx);
    l_d18.f_0 = t8;
    l_d1c.f_0 = self + 0x2cu;
    l_d20.f_0 = (uintptr_t)c_10138f90;
    *out_edx = t9;
    t10 = (uint32_t)(XI_AT(-3364) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10138f90, self + 0x2cu, t8, 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return t10;
L_10138dee:;
E_10138dee:;
    l_d08.f_0 = 0x400u;
    l_d0c.f_0 = (uintptr_t)(((struct o_10004f10_18 *)&l_c00.p_400));
    t4 = (uint32_t)((int16_t)((struct o_10138b50_1 *)self)->f_456);
    l_d10.f_0 = t4;
    l_d14.f_0 = self + 0x56u;
    *out_eax = (uintptr_t)(((struct o_10004f10_18 *)&l_c00.p_400));
    {
        l_d04.f_0 = in_esi;
        l_d00.f_0 = l_d00.f_0;
        ((struct o_100013c0_t3 *)&l_d00.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_d00.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_d00.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_d00.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_d00.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_d00.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_d00.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_d00.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_d00.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_d00.p_14)->f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t5 = (XI_AT(-3352) fulllog_menu_tell_or_target_selected_shared_step(0u, t4, 0x400u, self + 0x56u, t4, (uint16_t *)(((struct o_10004f10_18 *)&l_c00.p_400)), reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_d08.f_0 = (uintptr_t)(((struct o_10004f10_18 *)&l_c00.p_400));
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-3340) wide_string_duplicate(0u, (struct o_10001cc0_1 *)g_103d3c64, (uintptr_t)(((struct o_10004f10_18 *)&l_c00.p_400)), reg_ebx, (*out_edi), (uintptr_t)(((struct o_10004f10_18 *)&l_c00.p_400)), (*out_esi), (struct o_10001cc0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    loc_d04 = in_esi;
L_10138e22:;
E_10138e22:;
    *out_esi = loc_d04;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_c00
#undef l_d00
#undef l_d04
#undef l_d08
#undef l_d0c
#undef l_d10
#undef l_d14
#undef l_d18
#undef l_d1c
#undef l_d20

/* the judge's shim includes this file and calls it with 32-bit words */
#define fulllog_menu_tell_or_target_selected(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) fulllog_menu_tell_or_target_selected(((a0) == 0x10138b5cu ? 1u : (a0) == 0x10138b5fu ? 2u : (a0) == 0x10138b78u ? 3u : (a0) == 0x10138b89u ? 4u : (a0) == 0x10138b90u ? 5u : (a0) == 0x10138ba4u ? 6u : (a0) == 0x10138bafu ? 7u : (a0) == 0x10138bbcu ? 8u : (a0) == 0x10138bc3u ? 9u : (a0) == 0x10138c14u ? 10u : (a0) == 0x10138c28u ? 11u : (a0) == 0x10138c37u ? 12u : (a0) == 0x10138c9eu ? 13u : (a0) == 0x10138cd8u ? 14u : (a0) == 0x10138d12u ? 15u : (a0) == 0x10138d4cu ? 16u : (a0) == 0x10138d82u ? 17u : (a0) == 0x10138db8u ? 18u : (a0) == 0x10138deeu ? 19u : (a0) == 0x10138e22u ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
