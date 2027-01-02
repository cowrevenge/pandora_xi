/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10215a50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_10215a50.h"
#include "CTkHelp_SetHelpString_wrapper_10216970.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_10211ec0.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_a_10215050.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_b_10215030.h"
#include "game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10212050.h"
#include "gcConfFlagGet_100e47c0.h"
#include "gcConfSet2_100e46a0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step_10215f90.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step_a_102148a0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_step_C_10214e70.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    uintptr_t l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_101359c0_v40 l_18;
    uint32_t l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100016c0_v840 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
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
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = *(&l_8.f_4);
            *out_esi = *(&l_8.f_4);
            goto E_10215a5a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215a6c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215a7e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215a99;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215aa0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215aae;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215ac4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215acd;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215ad1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215ad6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10215adf;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10215ae2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215ae7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215af4;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215b03;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215b11;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215b28;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215b2f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215b36;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215b43;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215b4c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10215b63;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            goto E_10215b74;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            goto E_10215b85;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            goto E_10215b8d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10215bb4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215bca;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10215bd3;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10215bde;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10215be7;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10215bea;
        case 32:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10215c10;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_1c.f_0;
            *out_edi = l_20.f_0;
            goto E_10215c28;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215c42;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_c = l_c.f_0;
            goto E_10215c59;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215ce8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215d4e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10215d63;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10215d71;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10215d79;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10215d7f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215d83;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215d91;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215dfa;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215dff;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215e09;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215e10;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215e1a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215e24;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215e26;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215e30;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215e38;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215e3e;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215e42;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215e47;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215eac;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215eb4;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215ec8;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_18 = l_18.f_0_4;
            goto E_10215ecc;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10215ed2;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10215ef1;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215ef8;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215eff;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215f0a;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215f13;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215f1a;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215f21;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10215f28;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10215f38;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10215f3b;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10215f3e;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215f42;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215f47;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10215f4d;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10215f51;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215f58;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10215f5e;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10215f62;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215f69;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10215f6f;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10215f73;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215f7a;
        default:
            break;
    }
    *(&l_8.f_4) = in_esi;
    l_8.f_0 = 7u;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = gcConfFlagGet(7u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10215a5a:;
    l_c.f_0 = 8u;
    ((struct o_10215a50_1 *)self)->f_1c3 = (uint8_t)(((uint8_t)eax) != 0u);
    *out_eax = ((uint32_t)eax & 0xffffff00u) | (((uint8_t)eax) != 0u);
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = gcConfFlagGet(l_c.f_0);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10215a6c:;
    l_10.f_0 = 9u;
    ((struct o_10215a50_1 *)self)->f_1c4 = (uint8_t)(((uint8_t)eax) != 0u);
    *out_eax = eax;
    *out_ecx = ((uint32_t)ecx & 0xffffff00u) | (((uint8_t)eax) != 0u);
    *out_edx = edx;
    t7 = gcConfFlagGet(l_10.f_0);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10215a7e:;
    ((struct o_10215a50_1 *)self)->f_1c5 = (uint8_t)(((uint8_t)eax) == 0u);
    if (((struct o_10215a50_1 *)self)->f_114 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (((uint8_t)eax) == 0u);
        goto L_10215b03;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (((uint8_t)eax) == 0u);
    eax = ((struct o_10215a50_1 *)self)->f_114;
E_10215a99:;
    if (eax != 1u)
    {
        goto L_10215bea;
    }
E_10215aa0:;
    if (!((uint32_t)((struct o_10215a50_1 *)self)->f_11c & 1u))
    {
        goto L_10215bea;
    }
    eax = ((struct o_10215a50_1 *)self)->f_11c;
E_10215aae:;
    t10 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfeu);
    t11 = ((struct o_10215a50_1 *)self)->f_154;
    ((struct o_10215a50_1 *)self)->f_11c = t10;
    if (((int32_t)t11) < 0)
    {
        goto L_10215bea;
    }
    eax = t10;
    ecx = t11;
E_10215ac4:;
    if (((int32_t)ecx) > 2)
    {
        goto L_10215bea;
    }
E_10215acd:;
    if (((uint32_t)eax & 2u) != 0u)
    {
    E_10215ad1:;
        if (ecx != 2u)
        {
            ecx = (uint32_t)ecx - 2u;
        }
        else
        {
            ecx = (uint32_t)ecx - 2u;
        E_10215ad6:;
            l_8.f_0 = 1u;
            l_c.f_0 = 9u;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t12 = (uint32_t)gcConfSet2(9u, 1u, &pnx_callee_eax, out_ecx);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
        E_10215adf:;
        }
    E_10215ae2:;
        *out_eax = eax;
        *out_edx = edx;
        t15 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
E_10215ae7:;
    l_8.f_0 = 0u;
    *out_edx = edx;
    (XI_AT(-12) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)g_10664520, (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    edx = t17;
E_10215af4:;
    ((struct o_10215a50_1 *)self)->f_114 = (uint8_t)0u;
    esi = *(&l_8.f_4);
L_10215c10:;
E_10215c10:;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_edi;
    l_18.f_0_4 = 0u;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ecx = self;
        loc_1c = in_ebp;
        loc_20 = in_edi;
        loc_18 = 0u;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    E_10215c28:;
        t33 = ((struct o_10025260_v42 *)eax)->f_4;
        l_8.f_0 = t33;
        l_24.f_0 = (uintptr_t)(&l_8);
        t34 = ((struct o_10025260_v42 *)eax)->f_8;
        *(&l_8.f_4) = t34;
        *out_eax = (uintptr_t)(&l_8);
        t35 = game_call_helper_indirect_h_shared_step_shared_step_a((struct o_10215050_0 *)self, (struct o_100ad950_2 *)(&l_8));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    E_10215c42:;
        t38 = ((struct o_10215a50_1 *)self)->f_178_2;
        ((struct o_10215a50_1 *)self)->f_178_2 = (uint16_t)((uint16_t)(((t38 ^ (uint32_t)eax) & 0xfu) ^ t38));
        edx = ((t38 ^ (uint32_t)eax) & 0xfu) ^ (((uint32_t)ecx & 0xffff0000u) | t38);
        ecx = ((uint32_t)ecx & 0xffff0000u) | t38;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_18 = l_18.f_0_4;
    }
E_10215c59:;
    t39 = ((struct o_10215a50_1 *)self)->f_16a;
    t40 = ((struct o_10215a50_1 *)self)->f_17a;
    t41 = ((struct o_10215a50_1 *)self)->f_166;
    ((struct o_10215a50_1 *)self)->f_18e = (uint16_t)((uint16_t)t41);
    l_24.f_0 = in_ebx;
    l_28.f_0 = esi;
    ((struct o_10215a50_1 *)self)->f_190 = (uint16_t)((uint16_t)(t39 + t40));
    l_2c.f_0 = 3u;
    t42 = ((struct o_10215a50_1 *)self)->f_17c;
    ((struct o_10215a50_1 *)self)->f_18a = (uint16_t)((uint16_t)(((uint16_t)t41) + t42));
    ((struct o_10215a50_1 *)self)->f_18c = (uint16_t)((uint16_t)(((struct o_10215a50_1 *)self)->f_17e + ((uint16_t)(t39 + t40))));
    t43 = ((struct o_10215a50_1 *)self)->f_16a;
    t44 = ((struct o_10215a50_1 *)self)->f_186;
    t45 = ((struct o_10215a50_1 *)self)->f_16c;
    t46 = ((struct o_10215a50_1 *)self)->f_184;
    t47 = ((struct o_10215a50_1 *)self)->f_168;
    t48 = ((struct o_10215a50_1 *)self)->f_166;
    ((struct o_10215a50_1 *)self)->f_194 = (uint16_t)((uint16_t)(t43 + ((uint16_t)(t44 - t45))));
    ((struct o_10215a50_1 *)self)->f_192 = (uint16_t)((uint16_t)(((uint16_t)(t46 - t47)) - t48));
    *out_eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t43 + ((uint16_t)(t44 - t45))));
    t49 = ((struct o_10215a50_1 *)self)->f_c;
    t50 = (uintptr_t)(XI_AT(-48) CTkHelp_SetHelpString_wrapper_shared_step((*out_ecx), l_2c.f_0, (*out_edx), out_ecx, out_edx));
    eax = t50;
    ebx = t49;
E_10215ce8:;
    t51 = ((struct o_102140a0_v573 *)ebx)->f_c - 1u;
    l_2c.f_0 = 0x80808080u;
    t52 = ((struct o_102140a0_v573 *)ebx)->f_8;
    esi = eax;
    edi = t52;
    ecx = t51 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t51 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t53 = ((struct o_102140a0_v573 *)ebx)->f_c;
    t54 = ((struct o_102140a0_v573 *)ebx)->f_8;
    *(uint8_t *)(t53 + t54 - 1) = (uint8_t)0u;
    ((struct o_102140a0_v573 *)ebx)->f_14 = (uint16_t)0u;
    ((struct o_102140a0_v573 *)ebx)->f_16 = (uint16_t)0u;
    ((struct o_102140a0_v573 *)ebx)->f_10 = (uint16_t)((struct o_10215a50_1 *)self)->f_18a;
    ((struct o_102140a0_v573 *)ebx)->f_12 = (uint16_t)((struct o_10215a50_1 *)self)->f_18c;
    l_30 = self + 0x17cu;
    t55 = ((struct o_10215a50_1 *)self)->f_192;
    ((struct o_102140a0_v573 *)ebx)->f_18 = (uint16_t)((uint16_t)t55);
    ((struct o_102140a0_v573 *)ebx)->f_1a = (uint16_t)0u;
    {
        *out_edx = ((uint32_t)t54 & 0xffff0000u) | t55;
        (XI_AT(-52) game_call_helper_indirect_h_shared_step_shared_step((uintptr_t)((struct o_102140a0_v573 *)ebx), (struct o_10003640_1 *)l_30, l_2c.f_0, (struct o_100030c0_v5 *)(*out_eax), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    }
    esi = (uintptr_t)(&((struct o_102140a0_v573 *)ebx)->f_10);
E_10215d4e:;
    l_10.f_0 = 0u;
    l_14 = 0u;
    l_c.f_0 = self + 0x10u;
    eax = 0u;
    edx = esi;
    ebx = 0u;
    loc_10 = 0u;
    loc_14 = 0u;
    loc_c = self + 0x10u;
    loc_18 = l_18.f_0_4;
L_10215d63:;
E_10215d63:;
    if (((struct o_100013c0_t3 *)loc_c)->f_0 == 0u)
    {
        goto L_10215ed2;
    }
    ecx = ((struct o_100013c0_t3 *)loc_c)->f_0;
E_10215d71:;
    if (eax != ((struct o_10215a50_1 *)self)->f_154)
    {
    E_10215d7f:;
        t57 = ((struct o_10049570_v162 *)ecx)->f_28;
        ((struct o_10049570_v162 *)ecx)->f_28 = (uint8_t)(t57 & 0xfdu);
    }
    else
    {
    E_10215d79:;
        t56 = ((struct o_10049570_v162 *)ecx)->f_28;
        ((struct o_10049570_v162 *)ecx)->f_28 = (uint8_t)((uint8_t)(t56 | 2u));
    }
E_10215d83:;
    if (eax != (uint32_t)((struct o_10215a50_1 *)self)->f_150 - 1u)
    {
        esi = (uint32_t)ecx + 0x10u;
        edi = (uint32_t)((struct o_10215a50_1 *)self)->f_150 - 1u;
        goto L_10215dff;
    }
    esi = (uint32_t)ecx + 0x10u;
    edi = (uint32_t)((struct o_10215a50_1 *)self)->f_150 - 1u;
E_10215d91:;
    l_2c.f_0 = 0x80808080u;
    t58 = ((struct o_102136d0_v406 *)edx)->f_6;
    t59 = ((struct o_102136d0_v406 *)edx)->f_a;
    t60 = ((struct o_10215a50_1 *)self)->f_174;
    t61 = ((struct o_10215a50_1 *)self)->f_170;
    ((struct o_102136d0_v530 *)esi)->f_4 = (uint16_t)((uint16_t)t61);
    ((struct o_102136d0_v530 *)esi)->f_6 = (uint16_t)((uint16_t)(t58 + ((uint16_t)(t59 + t60))));
    ((struct o_102136d0_v530 *)esi)->f_0 = (uint16_t)((uint16_t)(((uint16_t)t61) + ((struct o_10215a50_1 *)self)->f_18a));
    t62 = ((struct o_10215a50_1 *)self)->f_18c;
    ((struct o_102136d0_v530 *)esi)->f_2 = (uint16_t)((uint16_t)(t62 + ((uint16_t)(t58 + ((uint16_t)(t59 + t60))))));
    t63 = ((struct o_10215a50_1 *)self)->f_192;
    t64 = ((struct o_10215a50_1 *)self)->f_172;
    t65 = ((struct o_10215a50_1 *)self)->f_170;
    ((struct o_102136d0_v530 *)esi)->f_a = (uint16_t)0u;
    ((struct o_102136d0_v530 *)esi)->f_8 = (uint16_t)((uint16_t)(((uint16_t)(t63 - t64)) - t65));
    l_30 = self + 0x17cu;
    *out_eax = self + 0x17cu;
    t66 = (XI_AT(-52) game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10212050_0 *)((struct o_102136d0_v549 *)ecx), self + 0x17cu, l_2c.f_0, (*out_ebp), (*out_ebx), (*out_edi), (((uint32_t)edx | t61) & 0xffff0000u) | ((uint16_t)(t62 + ((uint16_t)(t58 + ((uint16_t)(t59 + t60)))))), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t66;
E_10215dfa:;
L_10215eb4:;
E_10215eb4:;
    l_2c.f_0 = ebx;
    l_30 = (uintptr_t)((struct o_10003640_1 *)esi);
    l_34.f_0 = (uintptr_t)((struct o_10003640_1 *)esi);
    l_38.f_0 = (uintptr_t)(&l_8);
    t77 = l_18.f_0_4;
    l_3c.f_0 = t77;
    *out_eax = eax;
    t78 = (XI_AT(-64) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_step_C((struct o_10214e70_0 *)self, (uintptr_t)((struct o_10003640_1 *)esi), ebx, (struct o_10214980_1 *)((struct o_10003640_1 *)esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t77, (uintptr_t)(&l_8), &pnx_callee_eax, out_edx));
    eax = t78;
E_10215ec8:;
    l_18.f_0_4 = eax;
    loc_18 = eax;
L_10215ecc:;
E_10215ecc:;
    eax = l_14;
    edx = esi;
    loc_c = l_c.f_0;
L_10215ed2:;
E_10215ed2:;
    l_10.f_0 = (uint32_t)((uint32_t)ebx + 1u);
    l_14 = (uint32_t)((uint32_t)eax + 1u);
    l_c.f_0 = (uint32_t)((uint32_t)loc_c + 4u);
    if (((int16_t)((uint32_t)ebx + 1u)) < 31)
    {
        loc_10 = (uint32_t)ebx + 1u;
        ebx = (uint32_t)ebx + 1u;
        loc_14 = (uint32_t)eax + 1u;
        eax = (uint32_t)eax + 1u;
        loc_c = (uint32_t)loc_c + 4u;
        goto L_10215d63;
    }
    eax = (uint32_t)eax + 1u;
    esi = (uint32_t)loc_c + 4u;
E_10215ef1:;
    *out_esi = esi;
    *out_edi = 0u;
    *out_edx = edx;
    t79 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step((struct o_10215f90_0 *)self, eax, (*out_esi));
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
E_10215ef8:;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step_a((struct o_102148a0_0 *)self, (*out_eax), out_edx, &pnx_callee_esi);
    }
    t81 = (*out_edx);
    edx = t81;
E_10215eff:;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ebx = l_24.f_0;
        esi = l_28.f_0;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ebx = l_24.f_0;
        esi = l_28.f_0;
    E_10215f0a:;
        t82 = ((struct o_10215a50_1 *)self)->f_178_1;
        if ((t82 & 0xfu) != 0u)
        {
        E_10215f13:;
            t83 = l_18.f_0_2;
            if (((uint16_t)t83) == 0u)
            {
            E_10215f1a:;
                *out_eax = eax;
                *out_edx = edx;
                t84 = game_call_helper_indirect_h_shared_step_shared_step_b((struct o_10215010_0 *)self);
                t85 = (*out_edx);
                eax = t84;
                edx = t85;
            E_10215f21:;
                t86 = ((struct o_10215a50_1 *)self)->f_178_1;
                ((struct o_10215a50_1 *)self)->f_178_1 = (uint8_t)(t86 & 0xf0u);
            }
        }
    }
E_10215f28:;
    if (((struct o_10215a50_1 *)self)->f_154 == 0)
    {
        ecx = (uintptr_t)g_10664530;
        goto L_10215f6f;
    }
    ecx = (uintptr_t)g_10664530;
    ebp = ((struct o_10215a50_1 *)self)->f_154;
E_10215f38:;
    if (ebp == 1u)
    {
        goto L_10215f5e;
    }
    ebp = (uint32_t)ebp - 1u;
E_10215f3b:;
    if (ebp == 1u)
    {
        goto L_10215f4d;
    }
E_10215f3e:;
    if (ecx == 0)
    {
        goto L_10215f7a;
    }
E_10215f42:;
    ((XI_AT(-36) KaHelpMes_ClearHelpMes_wrapper((struct o_102169c0_0 *)((struct o_10212aa0_v655 *)ecx), &pnx_callee_eax)), pnx_callee_eax);
E_10215f47:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = l_20.f_0;
    *out_ebp = l_1c.f_0;
    return;
L_10215b03:;
E_10215b03:;
    if (!((uint32_t)((struct o_10215a50_1 *)self)->f_11c & 1u))
    {
        goto L_10215bea;
    }
    eax = ((struct o_10215a50_1 *)self)->f_11c;
E_10215b11:;
    t18 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfeu);
    ((struct o_10215a50_1 *)self)->f_11c = t18;
    if (((struct o_10215a50_1 *)self)->f_154 == 0)
    {
        eax = ((struct o_10215a50_1 *)self)->f_154;
        goto L_10215bde;
    }
    eax = ((struct o_10215a50_1 *)self)->f_154;
E_10215b28:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10215bca;
    }
    eax = (uint32_t)eax - 1u;
E_10215b2f:;
    if (eax != 1u)
    {
        goto L_10215bea;
    }
E_10215b36:;
    if (g_10664520 == 0)
    {
        goto L_10215bea;
    }
    eax = g_10664520;
E_10215b43:;
    if (!(g_1066452c & 1u))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1066452c;
    E_10215b4c:;
        l_8.f_0 = 0xd2u;
        l_c.f_0 = 9u;
        g_1066452c = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
        *out_eax = eax;
        *out_ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
        *out_edx = edx;
        t19 = StringPageDestroyAll(((void *)(*out_ecx)), 0xd2u, (*out_edx), 9u, 0xd2u, &pnx_callee_eax, out_ecx, out_edx);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_10215b63:;
        l_10.f_0 = 0xd3u;
        l_14 = 9u;
        g_10664534.f_0 = eax;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t22 = StringPageDestroyAll(((void *)(*out_ecx)), 0xd3u, (*out_edx), 9u, 0xd3u, &pnx_callee_eax, out_ecx, out_edx);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    E_10215b74:;
        l_18.f_0_4 = 0xd4u;
        l_1c.f_0 = 9u;
        g_10664538 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t25 = StringPageDestroyAll(((void *)(*out_ecx)), 0xd4u, (*out_edx), 9u, 0xd4u, &pnx_callee_eax, out_ecx, out_edx);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    E_10215b85:;
        g_1066453c = eax;
    }
E_10215b8d:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = 0u;
    l_14 = 0u;
    t27 = *(uintptr_t *)(r_10664534 + ((int32_t)((uint32_t)((struct o_10215a50_1 *)self)->f_154)) * XI_BY(4, 8));
    l_18.f_0_4 = t27;
    l_1c.f_0 = self;
    l_20.f_0 = (uintptr_t)c_10215c00;
    *out_eax = ((struct o_10215a50_1 *)self)->f_154;
    *out_edx = edx;
    t28 = ((struct o_10215a50_1 *)self)->f_154;
    t29 = (uint32_t)(XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10215c00, self, t27, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_10215bb4:;
    ((struct o_10215a50_1 *)self)->f_114 = (uint8_t)((uint8_t)(((struct o_10215a50_1 *)self)->f_114 + 1u));
    esi = *(&l_8.f_4);
    goto L_10215c10;
L_10215bca:;
E_10215bca:;
    l_8.f_0 = 0u;
    l_c.f_0 = 8u;
    *out_edx = edx;
    gcConfSet2(8u, 0u, &pnx_callee_eax, out_ecx);
    t31 = (*out_edx);
    edx = t31;
E_10215bd3:;
    esi = *(&l_8.f_4);
    goto L_10215c10;
L_10215bde:;
E_10215bde:;
    l_8.f_0 = 1u;
    l_c.f_0 = 8u;
    *out_edx = edx;
    gcConfSet2(8u, 1u, &pnx_callee_eax, out_ecx);
    t32 = (*out_edx);
    edx = t32;
E_10215be7:;
L_10215bea:;
E_10215bea:;
    esi = *(&l_8.f_4);
    goto L_10215c10;
L_10215dff:;
E_10215dff:;
    if ((uint32_t)eax > 3u)
    {
        ebx = 0x80404040u;
        goto L_10215e47;
    }
E_10215e09:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10215e10;
        case 1:
            goto L_10215e26;
        case 2:
            goto L_10215e38;
        case 3:
            goto L_10215e42;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10215e10:;
E_10215e10:;
    if (((struct o_10215a50_1 *)self)->f_1c3 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10215a50_1 *)self)->f_1c3;
        ebx = 0x80404040u;
        goto L_10215e47;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10215a50_1 *)self)->f_1c3;
E_10215e1a:;
    if (((struct o_10215a50_1 *)self)->f_1c4 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10215a50_1 *)self)->f_1c4;
        ebx = 0x80404040u;
        goto L_10215e47;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10215a50_1 *)self)->f_1c4;
E_10215e24:;
L_10215e42:;
E_10215e42:;
    ebx = 0x80808080u;
L_10215e47:;
E_10215e47:;
    l_2c.f_0 = ebx;
    t68 = ((struct o_102136d0_v406 *)edx)->f_6;
    t69 = ((struct o_102136d0_v406 *)edx)->f_a;
    t70 = ((struct o_10215a50_1 *)self)->f_174;
    t71 = ((struct o_10215a50_1 *)self)->f_170;
    ((struct o_102136d0_v530 *)esi)->f_4 = (uint16_t)((uint16_t)t71);
    ((struct o_102136d0_v530 *)esi)->f_6 = (uint16_t)((uint16_t)(t68 + ((uint16_t)(t69 + t70))));
    ((struct o_102136d0_v530 *)esi)->f_0 = (uint16_t)((uint16_t)(((uint16_t)t71) + ((struct o_10215a50_1 *)self)->f_18a));
    t72 = ((struct o_10215a50_1 *)self)->f_18c;
    ((struct o_102136d0_v530 *)esi)->f_2 = (uint16_t)((uint16_t)(t72 + ((uint16_t)(t68 + ((uint16_t)(t69 + t70))))));
    t73 = ((struct o_10215a50_1 *)self)->f_192;
    t74 = ((struct o_10215a50_1 *)self)->f_172;
    t75 = ((struct o_10215a50_1 *)self)->f_170;
    ((struct o_102136d0_v530 *)esi)->f_a = (uint16_t)0u;
    ((struct o_102136d0_v530 *)esi)->f_8 = (uint16_t)((uint16_t)(((uint16_t)(t73 - t74)) - t75));
    l_30 = self + 0x17cu;
    *out_eax = self + 0x17cu;
    t76 = (XI_AT(-52) game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10212050_0 *)((struct o_102136d0_v549 *)ecx), self + 0x17cu, l_2c.f_0, (*out_ebp), (*out_ebx), (*out_edi), (((uint32_t)edx | t71) & 0xffff0000u) | ((uint16_t)(t72 + ((uint16_t)(t68 + ((uint16_t)(t69 + t70)))))), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t76;
E_10215eac:;
    if (((uint8_t)eax) != 1u)
    {
        ebx = l_10.f_0;
        loc_18 = l_18.f_0_4;
        goto L_10215ecc;
    }
    ebx = l_10.f_0;
    goto L_10215eb4;
L_10215e26:;
E_10215e26:;
    if (((struct o_10215a50_1 *)self)->f_1c3 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10215a50_1 *)self)->f_1c3;
        ebx = 0x80404040u;
        goto L_10215e47;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10215a50_1 *)self)->f_1c3;
E_10215e30:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10215a50_1 *)self)->f_1c4;
L_10215e3e:;
E_10215e3e:;
    if (((uint8_t)eax) == 0u)
    {
        ebx = 0x80404040u;
        goto L_10215e47;
    }
    goto L_10215e42;
L_10215e38:;
E_10215e38:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10215a50_1 *)self)->f_1c5;
    goto L_10215e3e;
L_10215f4d:;
E_10215f4d:;
    if (ecx == 0)
    {
        goto L_10215f7a;
    }
E_10215f51:;
    l_24.f_0 = 0x17u;
    *out_edi = 0u;
    (XI_AT(-40) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)((struct o_10055300_v17 *)ecx), 0x17u, (*out_edx), out_ecx, out_edx));
E_10215f58:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = l_20.f_0;
    *out_ebp = l_1c.f_0;
    return;
L_10215f5e:;
E_10215f5e:;
    if (ecx == 0)
    {
        goto L_10215f7a;
    }
E_10215f62:;
    l_24.f_0 = 0x16u;
    *out_edi = 0u;
    (XI_AT(-40) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)((struct o_10055300_v17 *)ecx), 0x16u, (*out_edx), out_ecx, out_edx));
E_10215f69:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = l_20.f_0;
    *out_ebp = l_1c.f_0;
    return;
L_10215f6f:;
E_10215f6f:;
    if (ecx != 0)
    {
    E_10215f73:;
        l_24.f_0 = 0x15u;
        *out_edi = 0u;
        (XI_AT(-40) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)((struct o_10055300_v17 *)ecx), 0x15u, (*out_edx), out_ecx, out_edx));
    }
L_10215f7a:;
E_10215f7a:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = l_20.f_0;
    *out_ebp = l_1c.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(((a0) == 0x10215a5au ? 1u : (a0) == 0x10215a6cu ? 2u : (a0) == 0x10215a7eu ? 3u : (a0) == 0x10215a99u ? 4u : (a0) == 0x10215aa0u ? 5u : (a0) == 0x10215aaeu ? 6u : (a0) == 0x10215ac4u ? 7u : (a0) == 0x10215acdu ? 8u : (a0) == 0x10215ad1u ? 9u : (a0) == 0x10215ad6u ? 10u : (a0) == 0x10215adfu ? 11u : (a0) == 0x10215ae2u ? 12u : (a0) == 0x10215ae7u ? 13u : (a0) == 0x10215af4u ? 14u : (a0) == 0x10215b03u ? 15u : (a0) == 0x10215b11u ? 16u : (a0) == 0x10215b28u ? 17u : (a0) == 0x10215b2fu ? 18u : (a0) == 0x10215b36u ? 19u : (a0) == 0x10215b43u ? 20u : (a0) == 0x10215b4cu ? 21u : (a0) == 0x10215b63u ? 22u : (a0) == 0x10215b74u ? 23u : (a0) == 0x10215b85u ? 24u : (a0) == 0x10215b8du ? 25u : (a0) == 0x10215bb4u ? 26u : (a0) == 0x10215bcau ? 27u : (a0) == 0x10215bd3u ? 28u : (a0) == 0x10215bdeu ? 29u : (a0) == 0x10215be7u ? 30u : (a0) == 0x10215beau ? 31u : (a0) == 0x10215c10u ? 32u : (a0) == 0x10215c28u ? 33u : (a0) == 0x10215c42u ? 34u : (a0) == 0x10215c59u ? 35u : (a0) == 0x10215ce8u ? 36u : (a0) == 0x10215d4eu ? 37u : (a0) == 0x10215d63u ? 38u : (a0) == 0x10215d71u ? 39u : (a0) == 0x10215d79u ? 40u : (a0) == 0x10215d7fu ? 41u : (a0) == 0x10215d83u ? 42u : (a0) == 0x10215d91u ? 43u : (a0) == 0x10215dfau ? 44u : (a0) == 0x10215dffu ? 45u : (a0) == 0x10215e09u ? 46u : (a0) == 0x10215e10u ? 47u : (a0) == 0x10215e1au ? 48u : (a0) == 0x10215e24u ? 49u : (a0) == 0x10215e26u ? 50u : (a0) == 0x10215e30u ? 51u : (a0) == 0x10215e38u ? 52u : (a0) == 0x10215e3eu ? 53u : (a0) == 0x10215e42u ? 54u : (a0) == 0x10215e47u ? 55u : (a0) == 0x10215eacu ? 56u : (a0) == 0x10215eb4u ? 57u : (a0) == 0x10215ec8u ? 58u : (a0) == 0x10215eccu ? 59u : (a0) == 0x10215ed2u ? 60u : (a0) == 0x10215ef1u ? 61u : (a0) == 0x10215ef8u ? 62u : (a0) == 0x10215effu ? 63u : (a0) == 0x10215f0au ? 64u : (a0) == 0x10215f13u ? 65u : (a0) == 0x10215f1au ? 66u : (a0) == 0x10215f21u ? 67u : (a0) == 0x10215f28u ? 68u : (a0) == 0x10215f38u ? 69u : (a0) == 0x10215f3bu ? 70u : (a0) == 0x10215f3eu ? 71u : (a0) == 0x10215f42u ? 72u : (a0) == 0x10215f47u ? 73u : (a0) == 0x10215f4du ? 74u : (a0) == 0x10215f51u ? 75u : (a0) == 0x10215f58u ? 76u : (a0) == 0x10215f5eu ? 77u : (a0) == 0x10215f62u ? 78u : (a0) == 0x10215f69u ? 79u : (a0) == 0x10215f6fu ? 80u : (a0) == 0x10215f73u ? 81u : (a0) == 0x10215f7au ? 82u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
