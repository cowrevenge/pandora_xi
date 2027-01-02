/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212aa0 */
#define XI_TYPED
#include "menu_do_doKeydown_10212aa0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FaqTopicMenu_close_10216620.h"
#include "HelpGuideMenu_open_10233b80.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "YmSePlayBeep_10037c50.h"
#include "game_do_ResetLoadMes_10216500.h"
#include "menu_do_doKeydown_inner_step_1021bb60.h"
#include "menu_do_doKeydown_inner_step_a_102146a0.h"
#include "menu_do_doKeydown_inner_step_b_10214660.h"
#include "menu_do_doKeydown_inner_step_c_10214610.h"
#include "menu_do_doKeydown_inner_step_d_102145c0.h"
#include "menu_do_doKeydown_inner_step_e_10214570.h"
#include "menu_do_doKeydown_inner_step_f_10214530.h"

void menu_do_doKeydown(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_10005a40_v6049 *t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ab6;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212abd;
        case 3:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ace;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ada;
        case 5:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ae9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212af6;
        case 7:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212afb;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b08;
        case 9:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b0d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b1a;
        case 11:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b1f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b2c;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b31;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b40;
        case 15:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b45;
        case 16:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b4f;
        case 17:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b56;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b5b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b66;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b6e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b73;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b8b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b90;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b98;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212b9d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ba6;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212bad;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212bba;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212bbf;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212bca;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212be5;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212bea;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212bef;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c08;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c0d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c12;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c17;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c1e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c23;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c28;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c32;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c37;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c40;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c4a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c4f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c54;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c59;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c63;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c68;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c71;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c7b;
        case 52:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212c96;
        case 53:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212cab;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212cb0;
        case 55:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212cc2;
        case 56:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212cde;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ce3;
        case 58:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212cf5;
        case 59:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d01;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d06;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d12;
        case 62:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d21;
        case 63:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d30;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d35;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d52;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d6a;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d79;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d7e;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212d9b;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212da0;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212da2;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212db7;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212dbc;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212dce;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212dea;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212def;
        case 77:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e01;
        case 78:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e1b;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e2b;
        case 80:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e30;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e40;
        case 82:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e45;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e58;
        case 84:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e5d;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e70;
        case 86:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e75;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e88;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212e8d;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ea0;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212eb2;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212eb7;
        case 92:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ec6;
        case 93:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ed5;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212eda;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ef7;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f07;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f0c;
        case 98:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f27;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f37;
        case 100:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f3c;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f4c;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f51;
        case 103:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f6d;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f7d;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f82;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212f95;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212fa7;
        case 108:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212fac;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212fbf;
        case 110:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212fc4;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212fd7;
        case 112:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212fdc;
        case 113:
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212feb;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10212ffa;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1021300b;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213010;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1021302d;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213033;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213036;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1021303d;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213045;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213047;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1021304f;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213057;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1021305c;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213061;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213069;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213071;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213076;
        case 130:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213089;
        case 131:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213097;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1021309c;
        case 133:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102130ae;
        case 134:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102130c3;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102130c8;
        case 136:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102130da;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102130ea;
        case 138:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102130ef;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102130ff;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213104;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213113;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213125;
        case 143:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1021312a;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1021313d;
        case 145:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213142;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10213155;
        default:
            break;
    }
    if (((uint32_t)((struct o_10212aa0_1 *)self)->f_110 - 3u) > 0xbu)
    {
        goto L_10213155;
    }
    eax = (uint32_t)((struct o_10212aa0_1 *)self)->f_110 - 3u;
E_10212ab6:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10212abd;
        case 2:
            ;
        case 7:
            goto L_10212cf5;
        case 5:
            goto L_10212d12;
        case 9:
            goto L_10212eb7;
        case 11:
            goto L_10212fdc;
        case 1:
            ;
        case 3:
            ;
        case 4:
            ;
        case 6:
            ;
        case 8:
            ;
        case 10:
            goto L_10213155;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10212abd:;
E_10212abd:;
    if (((struct o_10212aa0_1 *)self)->f_10c == 0)
    {
        goto L_10212b45;
    }
E_10212ace:;
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 0xfu)
    {
        goto L_10213155;
    }
E_10212ada:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            goto L_10212afb;
        case 1:
            goto L_10212b0d;
        case 2:
            goto L_10212ae9;
        case 3:
            goto L_10212b1f;
        case 15:
            goto L_10212b31;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            goto L_10213155;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10212ae9:;
E_10212ae9:;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
E_10212af6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212afb:;
E_10212afb:;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 7u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
E_10212b08:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b0d:;
E_10212b0d:;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 6u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
E_10212b1a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b1f:;
E_10212b1f:;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 8u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
E_10212b2c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b31:;
E_10212b31:;
    XI_CALL_AT(-8, (uintptr_t)((struct o_101b5d10_v2674 *)((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
E_10212b40:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b45:;
E_10212b45:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        goto L_10213155;
    }
E_10212b4f:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 5:
            goto L_10212b56;
        case 4:
            goto L_10212b73;
        case 1:
            goto L_10212c96;
        case 0:
            goto L_10212cc2;
        case 8:
            goto L_10212e01;
        case 2:
            ;
        case 3:
            ;
        case 6:
            ;
        case 7:
            goto L_10213155;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10212b56:;
E_10212b56:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t58 = (XI_AT(-12) SetMusicTrackVolume_B((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_10212b5b:;
    if (((uint16_t)arg2) == 0u)
    {
        goto L_10213155;
    }
E_10212b66:;
    (XI_AT(-12) FaqTopicMenu_close((*out_eax), out_edx));
E_10212b6e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b73:;
E_10212b73:;
    t30 = ((struct o_10212aa0_1 *)self)->f_128;
    t31 = ((struct o_10212aa0_1 *)self)->f_124;
    ((struct o_10212aa0_1 *)self)->f_13c = (uint8_t)1u;
    if (t30 != (uint32_t)t31 - 1u)
    {
        eax = t30;
        ecx = (uint32_t)t31 - 1u;
        goto L_10212b9d;
    }
    eax = t30;
    ecx = (uint32_t)t31 - 1u;
E_10212b8b:;
    *out_eax = eax;
    *out_edx = in_edx;
    t32 = (XI_AT(-12) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10212b90:;
    (XI_AT(-12) FaqTopicMenu_close((*out_eax), out_edx));
E_10212b98:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212b9d:;
E_10212b9d:;
    if ((uint32_t)eax > 4u)
    {
        goto L_10213155;
    }
E_10212ba6:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10212bad;
        case 1:
            goto L_10212bea;
        case 2:
            goto L_10212c12;
        case 3:
            goto L_10212c23;
        case 4:
            goto L_10212c54;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10212bad:;
E_10212bad:;
    t53 = ((struct o_10212aa0_1 *)self)->f_1c2;
    if (((uint8_t)t53) != 1u)
    {
        edx = in_edx;
        goto L_10213057;
    }
E_10212bba:;
    *out_eax = eax;
    *out_edx = in_edx;
    t54 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_10212bbf:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_10212bca:;
    t56 = ((struct o_10212aa0_1 *)self)->f_108;
    ((struct o_10212aa0_1 *)self)->f_10c = (uintptr_t)t56;
    t57 = t56->f_24;
    ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t57, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
E_10212be5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212bea:;
E_10212bea:;
    *out_edx = in_edx;
    (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t47 = (*out_edx);
    edx = t47;
E_10212bef:;
    t48 = ((struct o_10124bc0_v368 *)g_10578468)->a_0[0].f_8_4;
    *out_eax = g_10578468;
    *out_edx = edx;
    t49 = g_10578468;
    t50 = (XI_AT(-32) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t48, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
E_10212c08:;
    *out_ebx = 0u;
    ((XI_AT(-12) HelpGuideMenu_open((*out_ebx), (uint32_t)reg_edi, (*out_esi), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
E_10212c0d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212c12:;
E_10212c12:;
    *out_eax = (uintptr_t)((struct o_10200310_v15 *)eax);
    *out_edx = in_edx;
    t45 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_10212c17:;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10200310_v15 *)(*out_eax));
        ((XI_AT(-12) game_do_ResetLoadMes(0u, 0u, reg_ebp, (*out_ebx), (uint32_t)reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_10212c1e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212c23:;
E_10212c23:;
    *out_eax = eax;
    *out_edx = in_edx;
    t38 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_10212c28:;
    if (g_10664530 == 0)
    {
        ecx = (uintptr_t)g_10664530;
    }
    else
    {
        ecx = (uintptr_t)g_10664530;
    E_10212c32:;
        *out_edx = edx;
        ((XI_AT(-12) KaHelpMes_ClearHelpMes_wrapper((struct o_102169c0_0 *)((struct o_10212aa0_v655 *)ecx), &pnx_callee_eax)), pnx_callee_eax);
        t40 = (*out_ecx);
        t41 = (*out_edx);
        ecx = t40;
        edx = t41;
    }
E_10212c37:;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
    }
    else
    {
        eax = g_105781f8;
    E_10212c40:;
        *out_eax = eax;
        *out_edx = edx;
        t42 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    }
E_10212c4a:;
    (XI_AT(-12) menu_do_doKeydown_inner_step((*out_eax), reg_ebp, (*out_ebx), (uint32_t)reg_edi, (*out_esi), 0u, out_ecx, out_edx));
E_10212c4f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212c54:;
E_10212c54:;
    *out_eax = eax;
    *out_edx = in_edx;
    t35 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_10212c59:;
    if (g_10664530 != 0)
    {
        ecx = (uintptr_t)g_10664530;
    E_10212c63:;
        *out_edx = edx;
        ((XI_AT(-12) KaHelpMes_ClearHelpMes_wrapper((struct o_102169c0_0 *)((struct o_10212aa0_v655 *)ecx), &pnx_callee_eax)), pnx_callee_eax);
        t37 = (*out_edx);
        edx = t37;
    }
E_10212c68:;
    if (g_105781f8 != 0)
    {
        eax = g_105781f8;
    E_10212c71:;
        KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&((struct o_101d95b0_v44 *)eax)->a_20[0]), 8u);
    }
E_10212c7b:;
    ((struct o_10212aa0_1 *)self)->f_110 = 0xdu;
    ((struct o_10212aa0_1 *)self)->f_114 = (uint8_t)0u;
    ((struct o_10212aa0_1 *)self)->f_120 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212c96:;
E_10212c96:;
    t28 = ((struct o_10212aa0_1 *)self)->f_128;
    ((struct o_10212aa0_1 *)self)->f_12c = (uint8_t)1u;
    if (((int32_t)t28) <= 0)
    {
        goto L_10213155;
    }
    eax = t28;
E_10212cab:;
    (XI_AT(-12) CTkMouse_fn_10037b30((void *)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10212cb0:;
    t29 = ((struct o_10212aa0_1 *)self)->f_128 - 1u;
    ((struct o_10212aa0_1 *)self)->f_128 = t29;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212cc2:;
E_10212cc2:;
    t25 = ((struct o_10212aa0_1 *)self)->f_128;
    t26 = ((struct o_10212aa0_1 *)self)->f_124;
    ((struct o_10212aa0_1 *)self)->f_12c = (uint8_t)1u;
    if (((int32_t)t25) >= ((int32_t)((uint32_t)t26 - 1u)))
    {
        goto L_10213155;
    }
    eax = t25;
    edx = (uint32_t)t26 - 1u;
E_10212cde:;
    (XI_AT(-12) CTkMouse_fn_10037b30((void *)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10212ce3:;
    t27 = ((struct o_10212aa0_1 *)self)->f_128 + 1u;
    ((struct o_10212aa0_1 *)self)->f_128 = t27;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212cf5:;
E_10212cf5:;
    if (((uint16_t)arg1) != 6u)
    {
        goto L_10213155;
    }
E_10212d01:;
    (XI_AT(-12) SetMusicTrackVolume_B((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10212d06:;
    ((struct o_10212aa0_1 *)self)->f_120 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212d12:;
E_10212d12:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        goto L_10213155;
    }
E_10212d21:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ecx = 0u;
            goto L_10212dce;
        case 1:
            ecx = 1u;
            goto L_10212da2;
        case 2:
            goto L_10212e75;
        case 3:
            ;
        case 23:
            goto L_10212e45;
        case 4:
            ecx = 4u;
            goto L_10212d52;
        case 5:
            ecx = 5u;
            goto L_10212d30;
        case 8:
            goto L_10212e01;
        case 21:
            goto L_10212e1b;
        case 22:
            goto L_10212e30;
        case 24:
            goto L_10212e5d;
        case 26:
            goto L_10212e8d;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            goto L_10213155;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10212d30:;
E_10212d30:;
    (XI_AT(-12) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
L_10212d35:;
E_10212d35:;
    ((struct o_10212aa0_1 *)self)->f_110 = 2u;
    ((struct o_10212aa0_1 *)self)->f_114 = (uint8_t)0u;
    ((struct o_10212aa0_1 *)self)->f_120 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212d52:;
E_10212d52:;
    t21 = ((struct o_10212aa0_1 *)self)->f_138;
    t22 = ((struct o_10212aa0_1 *)self)->f_130;
    ((struct o_10212aa0_1 *)self)->f_13c = (uint8_t)1u;
    if (t21 == (uint32_t)t22 - 1u)
    {
        eax = t21;
        edx = (uint32_t)t22 - 1u;
        goto L_10212d9b;
    }
    eax = t21;
    edx = (uint32_t)t22 - 1u;
E_10212d6a:;
    if ((((struct o_10212aa0_1 *)self)->a_10[(int32_t)((uint32_t)eax)]->f_29 & 1u) == 1u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (((struct o_10212aa0_1 *)self)->a_10[(int32_t)((uint32_t)eax)]->f_29 & 1u);
        eax = (uintptr_t)((struct o_10212aa0_1 *)self)->a_10[(int32_t)((uint32_t)eax)];
        goto L_10212d9b;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (((struct o_10212aa0_1 *)self)->a_10[(int32_t)((uint32_t)eax)]->f_29 & 1u);
    eax = (uintptr_t)((struct o_10212aa0_1 *)self)->a_10[(int32_t)((uint32_t)eax)];
E_10212d79:;
    (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10212d7e:;
    ((struct o_10212aa0_1 *)self)->f_110 = 9u;
    ((struct o_10212aa0_1 *)self)->f_114 = (uint8_t)0u;
    ((struct o_10212aa0_1 *)self)->f_120 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212d9b:;
E_10212d9b:;
    (XI_AT(-12) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10212da0:;
    goto L_10212d35;
L_10212da2:;
E_10212da2:;
    t19 = ((struct o_10212aa0_1 *)self)->f_138;
    ((struct o_10212aa0_1 *)self)->f_13c = (uint8_t)1u;
    if (((int32_t)t19) <= 0)
    {
        goto L_10213155;
    }
    eax = t19;
E_10212db7:;
    (XI_AT(-12) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10212dbc:;
    t20 = (uint32_t)((struct o_10212aa0_1 *)self)->f_138 - 1u;
    ((struct o_10212aa0_1 *)self)->f_138 = t20;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212dce:;
E_10212dce:;
    t16 = ((struct o_10212aa0_1 *)self)->f_138;
    t17 = ((struct o_10212aa0_1 *)self)->f_130;
    ((struct o_10212aa0_1 *)self)->f_13c = (uint8_t)1u;
    if (((int32_t)t16) >= ((int32_t)((uint32_t)t17 - 1u)))
    {
        goto L_10213155;
    }
    eax = t16;
    edx = (uint32_t)t17 - 1u;
E_10212dea:;
    (XI_AT(-12) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10212def:;
    t18 = (uint32_t)((struct o_10212aa0_1 *)self)->f_138 + 1u;
    ((struct o_10212aa0_1 *)self)->f_138 = t18;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e01:;
E_10212e01:;
    ((struct o_10212aa0_1 *)self)->f_178 = (uint16_t)(((((struct o_10212aa0_1 *)self)->f_178 & 0xff00u) | (((struct o_10212aa0_1 *)self)->f_178 & 0xf1u)) | 1u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e1b:;
E_10212e1b:;
    ((struct o_10212aa0_1 *)self)->f_13c = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_f((struct o_10214530_0 *)self, 0xfu, (*out_eax), out_edx));
E_10212e2b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e30:;
E_10212e30:;
    ((struct o_10212aa0_1 *)self)->f_13c = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_f((struct o_10214530_0 *)self, 0xfffffff1u, (*out_eax), out_edx));
E_10212e40:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e45:;
E_10212e45:;
    ((struct o_10212aa0_1 *)self)->f_13c = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_f((struct o_10214530_0 *)self, 0x96u, (*out_eax), out_edx));
E_10212e58:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e5d:;
E_10212e5d:;
    ((struct o_10212aa0_1 *)self)->f_13c = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_f((struct o_10214530_0 *)self, 0xffffff6au, (*out_eax), out_edx));
E_10212e70:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e75:;
E_10212e75:;
    ((struct o_10212aa0_1 *)self)->f_13c = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_f((struct o_10214530_0 *)self, 0xffffff6au, (*out_eax), out_edx));
E_10212e88:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212e8d:;
E_10212e8d:;
    if (((struct o_10212aa0_1 *)self)->f_8->f_88 == 0)
    {
        goto L_10213155;
    }
    eax = (uintptr_t)((struct o_10212aa0_1 *)self)->f_8->f_88;
E_10212ea0:;
    ((struct o_10212aa0_1 *)self)->f_13c = (uint8_t)0u;
    t15 = ((struct o_101fc400_0 *)eax)->f_14;
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-20) menu_do_doKeydown_inner_step_e((struct o_10214530_0 *)self, t15, 0u, (*out_eax), out_edx, &pnx_callee_esi));
    }
E_10212eb2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212eb7:;
E_10212eb7:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        goto L_10213155;
    }
E_10212ec6:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            goto L_10212f3c;
        case 1:
            ;
        case 21:
            goto L_10212f27;
        case 2:
            ;
        case 24:
            goto L_10212fac;
        case 3:
            ;
        case 23:
            goto L_10212fc4;
        case 4:
            ecx = 4u;
            goto L_10212ef7;
        case 5:
            ecx = 5u;
            goto L_10212ed5;
        case 8:
            goto L_10212f51;
        case 22:
            goto L_10212f6d;
        case 26:
            goto L_10212f82;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            goto L_10213155;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10212ed5:;
E_10212ed5:;
    (XI_AT(-12) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10212eda:;
    ((struct o_10212aa0_1 *)self)->f_110 = 7u;
    ((struct o_10212aa0_1 *)self)->f_114 = (uint8_t)0u;
    ((struct o_10212aa0_1 *)self)->f_120 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212ef7:;
E_10212ef7:;
    if (((struct o_10212aa0_1 *)self)->f_148 != 0)
    {
        goto L_10213155;
    }
    eax = ((struct o_10212aa0_1 *)self)->f_148;
E_10212f07:;
    (XI_AT(-12) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10212f0c:;
    ((struct o_10212aa0_1 *)self)->f_110 = 7u;
    ((struct o_10212aa0_1 *)self)->f_114 = (uint8_t)0u;
    ((struct o_10212aa0_1 *)self)->f_120 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212f27:;
E_10212f27:;
    ((struct o_10212aa0_1 *)self)->f_14c = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_d((struct o_102145c0_0 *)self, 0xfu, (*out_eax), out_edx));
E_10212f37:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212f3c:;
E_10212f3c:;
    ((struct o_10212aa0_1 *)self)->f_14c = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_d((struct o_102145c0_0 *)self, 0xfffffff1u, (*out_eax), out_edx));
E_10212f4c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212f51:;
E_10212f51:;
    ((struct o_10212aa0_1 *)self)->f_178 = (uint16_t)((((struct o_10212aa0_1 *)self)->f_178 & 0xfff1u) | 1u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212f6d:;
E_10212f6d:;
    ((struct o_10212aa0_1 *)self)->f_14c = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_d((struct o_102145c0_0 *)self, 0xfffffff1u, (*out_eax), out_edx));
E_10212f7d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212f82:;
E_10212f82:;
    if (((struct o_10212aa0_1 *)self)->f_8->f_88 == 0)
    {
        goto L_10213155;
    }
    eax = (uintptr_t)((struct o_10212aa0_1 *)self)->f_8->f_88;
E_10212f95:;
    ((struct o_10212aa0_1 *)self)->f_14c = (uint8_t)0u;
    t13 = ((struct o_101fc400_0 *)eax)->f_14;
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-20) menu_do_doKeydown_inner_step_c((struct o_102145c0_0 *)self, t13, 0u, (*out_eax), out_edx, &pnx_callee_esi));
    }
E_10212fa7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212fac:;
E_10212fac:;
    ((struct o_10212aa0_1 *)self)->f_14c = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_d((struct o_102145c0_0 *)self, 0xffffff6au, (*out_eax), out_edx));
E_10212fbf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212fc4:;
E_10212fc4:;
    ((struct o_10212aa0_1 *)self)->f_14c = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_d((struct o_102145c0_0 *)self, 0x96u, (*out_eax), out_edx));
E_10212fd7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10212fdc:;
E_10212fdc:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        goto L_10213155;
    }
E_10212feb:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            goto L_102130ae;
        case 1:
            edx = 1u;
            goto L_10213089;
        case 2:
            ;
        case 24:
            edx = 2u;
            goto L_1021312a;
        case 3:
            ;
        case 23:
            edx = 3u;
            goto L_10213142;
        case 4:
            edx = 4u;
            goto L_10212ffa;
        case 5:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            ecx = self;
            edx = 5u;
            goto L_1021300b;
        case 8:
            goto L_10212e01;
        case 21:
            edx = 7u;
            goto L_102130da;
        case 22:
            edx = 8u;
            goto L_102130ef;
        case 26:
            goto L_10213104;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            goto L_10213155;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10212ffa:;
E_10212ffa:;
    if (((struct o_10212aa0_1 *)self)->f_154 != (uint32_t)((struct o_10212aa0_1 *)self)->f_150 - 1u)
    {
        eax = ((struct o_10212aa0_1 *)self)->f_154;
        ecx = (uint32_t)((struct o_10212aa0_1 *)self)->f_150 - 1u;
        goto L_1021302d;
    }
    eax = ((struct o_10212aa0_1 *)self)->f_154;
    ecx = (uint32_t)((struct o_10212aa0_1 *)self)->f_150 - 1u;
L_1021300b:;
E_1021300b:;
    (XI_AT(-12) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10213010:;
    ((struct o_10212aa0_1 *)self)->f_110 = 1u;
    ((struct o_10212aa0_1 *)self)->f_114 = (uint8_t)0u;
    ((struct o_10212aa0_1 *)self)->f_120 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_1021302d:;
E_1021302d:;
    if (eax == 0)
    {
        goto L_10213061;
    }
E_10213033:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10213047;
    }
    eax = (uint32_t)eax - 1u;
E_10213036:;
    if (eax != 1u)
    {
        goto L_10213155;
    }
    eax = (uint32_t)eax - 1u;
E_1021303d:;
    t6 = ((struct o_10212aa0_1 *)self)->f_1c5;
    if (((uint8_t)t6) == 0u)
    {
        goto L_10213057;
    }
E_10213045:;
L_10213071:;
E_10213071:;
    (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10213076:;
    t11 = ((uint32_t)((struct o_10212aa0_1 *)self)->f_11c & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10212aa0_1 *)self)->f_11c | 1u));
    ((struct o_10212aa0_1 *)self)->f_11c = t11;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10213047:;
E_10213047:;
    t7 = ((struct o_10212aa0_1 *)self)->f_1c3;
    if (((uint8_t)t7) == 0u)
    {
        goto L_10213057;
    }
E_1021304f:;
    t8 = ((struct o_10212aa0_1 *)self)->f_1c4;
    if (((uint8_t)t8) != 0u)
    {
        goto L_10213071;
    }
L_10213057:;
E_10213057:;
    (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_1021305c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10213061:;
E_10213061:;
    t9 = ((struct o_10212aa0_1 *)self)->f_1c3;
    if (((uint8_t)t9) == 0u)
    {
        goto L_10213057;
    }
E_10213069:;
    t10 = ((struct o_10212aa0_1 *)self)->f_1c4;
    if (((uint8_t)t10) != 0u)
    {
        goto L_10213057;
    }
    goto L_10213071;
L_10213089:;
E_10213089:;
    if (((int32_t)((struct o_10212aa0_1 *)self)->f_154) <= 0)
    {
        goto L_10213155;
    }
    eax = ((struct o_10212aa0_1 *)self)->f_154;
E_10213097:;
    (XI_AT(-12) CTkMouse_fn_10037b30((void *)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_1021309c:;
    t5 = (uint32_t)((struct o_10212aa0_1 *)self)->f_154 - 1u;
    ((struct o_10212aa0_1 *)self)->f_154 = t5;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_102130ae:;
E_102130ae:;
    if (((int32_t)((struct o_10212aa0_1 *)self)->f_154) >= ((int32_t)((uint32_t)((struct o_10212aa0_1 *)self)->f_150 - 1u)))
    {
        goto L_10213155;
    }
    eax = ((struct o_10212aa0_1 *)self)->f_154;
    edx = (uint32_t)((struct o_10212aa0_1 *)self)->f_150 - 1u;
E_102130c3:;
    (XI_AT(-12) CTkMouse_fn_10037b30((void *)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_102130c8:;
    t4 = (uint32_t)((struct o_10212aa0_1 *)self)->f_154 + 1u;
    ((struct o_10212aa0_1 *)self)->f_154 = t4;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_102130da:;
E_102130da:;
    ((struct o_10212aa0_1 *)self)->f_158 = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_b((struct o_10214660_0 *)self, 0xfu, (*out_eax), out_edx));
E_102130ea:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_102130ef:;
E_102130ef:;
    ((struct o_10212aa0_1 *)self)->f_158 = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_b((struct o_10214660_0 *)self, 0xfffffff1u, (*out_eax), out_edx));
E_102130ff:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10213104:;
E_10213104:;
    if (((struct o_10212aa0_1 *)self)->f_8->f_88 == 0)
    {
        goto L_10213155;
    }
    eax = (uintptr_t)((struct o_10212aa0_1 *)self)->f_8->f_88;
E_10213113:;
    ((struct o_10212aa0_1 *)self)->f_158 = (uint8_t)0u;
    t3 = ((struct o_101fc400_0 *)eax)->f_14;
    (XI_AT(-20) menu_do_doKeydown_inner_step_a((struct o_10214660_0 *)self, t3, 0u));
E_10213125:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_1021312a:;
E_1021312a:;
    ((struct o_10212aa0_1 *)self)->f_158 = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_b((struct o_10214660_0 *)self, 0xffffff6au, (*out_eax), out_edx));
E_1021313d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10213142:;
E_10213142:;
    ((struct o_10212aa0_1 *)self)->f_158 = (uint8_t)0u;
    (XI_AT(-16) menu_do_doKeydown_inner_step_b((struct o_10214660_0 *)self, 0x96u, (*out_eax), out_edx));
L_10213155:;
E_10213155:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_doKeydown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) menu_do_doKeydown(((a0) == 0x10212ab6u ? 1u : (a0) == 0x10212abdu ? 2u : (a0) == 0x10212aceu ? 3u : (a0) == 0x10212adau ? 4u : (a0) == 0x10212ae9u ? 5u : (a0) == 0x10212af6u ? 6u : (a0) == 0x10212afbu ? 7u : (a0) == 0x10212b08u ? 8u : (a0) == 0x10212b0du ? 9u : (a0) == 0x10212b1au ? 10u : (a0) == 0x10212b1fu ? 11u : (a0) == 0x10212b2cu ? 12u : (a0) == 0x10212b31u ? 13u : (a0) == 0x10212b40u ? 14u : (a0) == 0x10212b45u ? 15u : (a0) == 0x10212b4fu ? 16u : (a0) == 0x10212b56u ? 17u : (a0) == 0x10212b5bu ? 18u : (a0) == 0x10212b66u ? 19u : (a0) == 0x10212b6eu ? 20u : (a0) == 0x10212b73u ? 21u : (a0) == 0x10212b8bu ? 22u : (a0) == 0x10212b90u ? 23u : (a0) == 0x10212b98u ? 24u : (a0) == 0x10212b9du ? 25u : (a0) == 0x10212ba6u ? 26u : (a0) == 0x10212badu ? 27u : (a0) == 0x10212bbau ? 28u : (a0) == 0x10212bbfu ? 29u : (a0) == 0x10212bcau ? 30u : (a0) == 0x10212be5u ? 31u : (a0) == 0x10212beau ? 32u : (a0) == 0x10212befu ? 33u : (a0) == 0x10212c08u ? 34u : (a0) == 0x10212c0du ? 35u : (a0) == 0x10212c12u ? 36u : (a0) == 0x10212c17u ? 37u : (a0) == 0x10212c1eu ? 38u : (a0) == 0x10212c23u ? 39u : (a0) == 0x10212c28u ? 40u : (a0) == 0x10212c32u ? 41u : (a0) == 0x10212c37u ? 42u : (a0) == 0x10212c40u ? 43u : (a0) == 0x10212c4au ? 44u : (a0) == 0x10212c4fu ? 45u : (a0) == 0x10212c54u ? 46u : (a0) == 0x10212c59u ? 47u : (a0) == 0x10212c63u ? 48u : (a0) == 0x10212c68u ? 49u : (a0) == 0x10212c71u ? 50u : (a0) == 0x10212c7bu ? 51u : (a0) == 0x10212c96u ? 52u : (a0) == 0x10212cabu ? 53u : (a0) == 0x10212cb0u ? 54u : (a0) == 0x10212cc2u ? 55u : (a0) == 0x10212cdeu ? 56u : (a0) == 0x10212ce3u ? 57u : (a0) == 0x10212cf5u ? 58u : (a0) == 0x10212d01u ? 59u : (a0) == 0x10212d06u ? 60u : (a0) == 0x10212d12u ? 61u : (a0) == 0x10212d21u ? 62u : (a0) == 0x10212d30u ? 63u : (a0) == 0x10212d35u ? 64u : (a0) == 0x10212d52u ? 65u : (a0) == 0x10212d6au ? 66u : (a0) == 0x10212d79u ? 67u : (a0) == 0x10212d7eu ? 68u : (a0) == 0x10212d9bu ? 69u : (a0) == 0x10212da0u ? 70u : (a0) == 0x10212da2u ? 71u : (a0) == 0x10212db7u ? 72u : (a0) == 0x10212dbcu ? 73u : (a0) == 0x10212dceu ? 74u : (a0) == 0x10212deau ? 75u : (a0) == 0x10212defu ? 76u : (a0) == 0x10212e01u ? 77u : (a0) == 0x10212e1bu ? 78u : (a0) == 0x10212e2bu ? 79u : (a0) == 0x10212e30u ? 80u : (a0) == 0x10212e40u ? 81u : (a0) == 0x10212e45u ? 82u : (a0) == 0x10212e58u ? 83u : (a0) == 0x10212e5du ? 84u : (a0) == 0x10212e70u ? 85u : (a0) == 0x10212e75u ? 86u : (a0) == 0x10212e88u ? 87u : (a0) == 0x10212e8du ? 88u : (a0) == 0x10212ea0u ? 89u : (a0) == 0x10212eb2u ? 90u : (a0) == 0x10212eb7u ? 91u : (a0) == 0x10212ec6u ? 92u : (a0) == 0x10212ed5u ? 93u : (a0) == 0x10212edau ? 94u : (a0) == 0x10212ef7u ? 95u : (a0) == 0x10212f07u ? 96u : (a0) == 0x10212f0cu ? 97u : (a0) == 0x10212f27u ? 98u : (a0) == 0x10212f37u ? 99u : (a0) == 0x10212f3cu ? 100u : (a0) == 0x10212f4cu ? 101u : (a0) == 0x10212f51u ? 102u : (a0) == 0x10212f6du ? 103u : (a0) == 0x10212f7du ? 104u : (a0) == 0x10212f82u ? 105u : (a0) == 0x10212f95u ? 106u : (a0) == 0x10212fa7u ? 107u : (a0) == 0x10212facu ? 108u : (a0) == 0x10212fbfu ? 109u : (a0) == 0x10212fc4u ? 110u : (a0) == 0x10212fd7u ? 111u : (a0) == 0x10212fdcu ? 112u : (a0) == 0x10212febu ? 113u : (a0) == 0x10212ffau ? 114u : (a0) == 0x1021300bu ? 115u : (a0) == 0x10213010u ? 116u : (a0) == 0x1021302du ? 117u : (a0) == 0x10213033u ? 118u : (a0) == 0x10213036u ? 119u : (a0) == 0x1021303du ? 120u : (a0) == 0x10213045u ? 121u : (a0) == 0x10213047u ? 122u : (a0) == 0x1021304fu ? 123u : (a0) == 0x10213057u ? 124u : (a0) == 0x1021305cu ? 125u : (a0) == 0x10213061u ? 126u : (a0) == 0x10213069u ? 127u : (a0) == 0x10213071u ? 128u : (a0) == 0x10213076u ? 129u : (a0) == 0x10213089u ? 130u : (a0) == 0x10213097u ? 131u : (a0) == 0x1021309cu ? 132u : (a0) == 0x102130aeu ? 133u : (a0) == 0x102130c3u ? 134u : (a0) == 0x102130c8u ? 135u : (a0) == 0x102130dau ? 136u : (a0) == 0x102130eau ? 137u : (a0) == 0x102130efu ? 138u : (a0) == 0x102130ffu ? 139u : (a0) == 0x10213104u ? 140u : (a0) == 0x10213113u ? 141u : (a0) == 0x10213125u ? 142u : (a0) == 0x1021312au ? 143u : (a0) == 0x1021313du ? 144u : (a0) == 0x10213142u ? 145u : (a0) == 0x10213155u ? 146u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
