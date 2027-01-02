/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225f40 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_10225f40_10225f40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_inner_step_10225b00.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_10225650.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_10225430.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_102253e0.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor_10225c10.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_102258d0.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_touch_globals_helper_10225b80.h"
#include "KaMenuAbilitySelSubA_do_chat_parse_command_line_10225b90.h"
#include "KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_101c86e0.h"
#include "KaMenuAbilitySort_OnKeyDown_10225b30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_abisortw_fn_10225370_10225370.h"
#include "menu_abisortw_fn_10225aa0_10225aa0.h"

uintptr_t KaMenuAbilitySel_fn_10225f40(uint32_t pnx_entry, struct o_10225f40_1 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_10225f40_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0x9, uint32_t arg_0xa, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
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
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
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
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_10004f10_18 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_10004f10_18 *t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    struct o_100024f0_v65 *t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10225c70;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225c85;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225c94;
        case 4:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10225ca1;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10225cab;
        case 6:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10225cbf;
        case 7:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10225cd7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10225ce9;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10225d26;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225d37;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10225d42;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10225d57;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225d63;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225d93;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225db1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225db9;
        case 17:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10225e00;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225e13;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225e22;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225e34;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225e6b;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225e73;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225e80;
        case 24:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10225ec0;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225ed3;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225ee2;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225ee9;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225ef5;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225efd;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10225f0a;
        case 31:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10225f48;
        case 32:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10225f4b;
        case 33:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10225f4e;
        case 34:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10225f63;
        case 35:
            eax = (*out_eax);
            self = ((struct o_10225f40_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10225f78;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10225f8d;
        default:
            break;
    }
    if (self->f_6c == 0)
    {
        goto L_10225f78;
    }
    eax = self->f_6c;
E_10225f48:;
    if (eax == 1u)
    {
        goto L_10225f63;
    }
    eax = (uint32_t)eax - 1u;
E_10225f4b:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10225f8d;
    }
E_10225f4e:;
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = t1;
    arg_0x4 = t2;
    edx = t2;
E_10225ec0:;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if ((((uint32_t)((int16_t)arg_0x4)) - 5u) > 0x14u)
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
        edi = arg_0x4;
        goto L_10225efd;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
    edi = arg_0x4;
E_10225ed3:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10225ee2;
        case 1:
            goto L_10225ee9;
        case 3:
            goto L_10225f0a;
        case 19:
            ;
        case 20:
            goto L_10225ef5;
        case 2:
            ;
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
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            goto L_10225efd;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10225c70:;
E_10225c70:;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if ((((uint32_t)((int16_t)arg_0x4)) - 1u) > 0x18u)
    {
        edi = arg_0x4;
        goto L_10225db9;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 1u;
    edi = arg_0x4;
E_10225c85:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            goto L_10225d93;
        case 4:
            goto L_10225c94;
        case 5:
            goto L_10225d37;
        case 7:
            goto L_10225d63;
        case 23:
            ;
        case 24:
            goto L_10225db1;
        case 6:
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
        case 21:
            ;
        case 22:
            goto L_10225db9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10225c94:;
E_10225c94:;
    *out_eax = eax;
    *out_edx = edx;
    t47 = KaMenuAbilitySort_OnKeyDown((struct o_10225b30_0 *)self, in_df, (*out_eax));
    t48 = (*out_edx);
    if (((uint8_t)t47) == 0u)
    {
        eax = t47;
        edx = t48;
        goto L_10225cab;
    }
    eax = t47;
    edx = t48;
E_10225ca1:;
    *out_eax = eax;
    *out_edx = edx;
    t49 = (uint32_t)(XI_AT(-12) menu_abisortw_fn_10225aa0((struct o_10225aa0_0 *)self, out_ecx, out_edx));
    t50 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t50;
    return t49;
L_10225cab:;
E_10225cab:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t51 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step((struct o_10225650_0 *)self, &pnx_callee_eax, out_edx), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t52 = (uintptr_t)((struct o_10225f40_1 *)(*out_ecx));
    t53 = (*out_edx);
    l_c.f_0 = (uintptr_t)t51;
    *out_edx = t53;
    {
        pnx_callee_eax = (*out_eax);
        t54 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step_b((uint16_t *)t51, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t55 = (*out_edx);
    if (((uint8_t)t54) == 0u)
    {
        eax = t54;
        edx = t55;
        goto L_10225cd7;
    }
    eax = t54;
    edx = t55;
E_10225cbf:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t56 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step((struct o_10225650_0 *)self, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    l_c.f_0 = t56;
    *out_edx = t58;
    {
        *out_ecx = t57;
        t59 = (XI_AT(-16) KaMenuAbilitySelSubA_do_chat_parse_command_line(0u, (uint32_t)t56, in_af, in_cf, in_df, (*out_eax), reg_ebp, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t60 = (*out_ecx);
    t61 = (uint32_t)(*out_edx);
    *out_edx = t61;
    t62 = (XI_AT(-12) YmSePlayBeep((void **)t60, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t63 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t63;
    return t62;
L_10225cd7:;
E_10225cd7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t64 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step((struct o_10225650_0 *)self, &pnx_callee_eax, out_edx), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    l_c.f_0 = (uintptr_t)t64;
    *out_ecx = t65;
    *out_edx = t66;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step_a((struct o_10067de0_1 *)t64, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    if (((uint8_t)t67) == 0u)
    {
        eax = t67;
        edx = t69;
        goto L_10225d26;
    }
    ecx = t68;
E_10225ce9:;
    l_c.f_0 = 0u;
    l_10.f_0 = 1u;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    l_1c.f_0 = 0xc2u;
    l_20.f_0 = 7u;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x7bu)) << 0);
    arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0u)) << 8);
    arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    *out_eax = 0u;
    *out_edx = (uintptr_t)(&arg_at_8);
    t70 = StringPageDestroyAll((void *)(*out_ecx), 0xc2u, (*out_edx), 7u, 0xc2u, &pnx_callee_eax, out_ecx, out_edx);
    t71 = (*out_edx);
    l_1c.f_0 = t70;
    *out_edx = t71;
    t72 = g_10578158;
    {
        pnx_callee_eax = (*out_eax);
        t73 = (uint32_t)(XI_AT(-32) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)t72, 1u, 0u, (struct o_101273c0_2 *)t70, (uintptr_t)(&arg_at_8), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    *out_edx = t75;
    t76 = (XI_AT(-12) YmSePlayBeep((void **)t74, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t77 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t77;
    return t76;
L_10225d26:;
E_10225d26:;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    (XI_AT(-12) KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor(eax, (*out_edx), out_edx));
    t78 = 0u;
    t79 = (*out_ecx);
    t80 = (*out_edx);
    *out_edx = t80;
    t81 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t79, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t82 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t82;
    return t81;
L_10225d37:;
E_10225d37:;
    *out_edx = edx;
    t40 = KaMenuAbilitySelSubA_OnKeyDown_touch_globals_helper(eax);
    t41 = (*out_edx);
    if (((uint8_t)t40) == 0u)
    {
        eax = t40;
        edx = t41;
        goto L_10225d57;
    }
    edx = t41;
E_10225d42:;
    l_c.f_0 = 1u;
    t42 = self->f_8;
    l_10.f_0 = t42;
    *out_edx = edx;
    t43 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t42, 1u, t42, (*out_edx), &pnx_callee_eax, out_edx));
    t44 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t44;
    return t43;
L_10225d57:;
E_10225d57:;
    *out_edx = edx;
    t45 = ((XI_AT(-12) KaMenuAbilitySelSubA_OnKeyDown_inner_step((struct o_10225b00_0 *)self, eax, (*out_edx), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t46 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t46;
    return t45;
L_10225d63:;
E_10225d63:;
    l_c.f_0 = 2u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-16) KaHelpMes_ClearHelpMes(g_105781f8 + 0x20u, 2u, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    l_c.f_0 = 0u;
    t33 = ((struct o_10222ad0_v25 *)g_10667144)->f_8;
    l_10.f_0 = t33;
    *out_eax = t33;
    t34 = g_10667144;
    t35 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t33, 0u, t34, out_edx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    *out_edx = t37;
    t38 = (XI_AT(-12) YmSePlayWindowSelect((void **)t36, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t39 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t39;
    return t38;
L_10225d93:;
E_10225d93:;
    t26 = arg_0x8;
    l_c.f_0 = t26;
    l_10.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t27 = ((XI_AT(-20) KaListBox_OnKeyDown((uintptr_t)self, edi, t26, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    t30 = ((uint32_t)t29 & 0xffffff00u) | self->f_30_1;
    l_c.f_0 = t30;
    *out_edx = t30;
    t31 = menu_abisortw_fn_10225370(t30, (*out_edx), out_edx);
    t32 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t32;
    return t31;
L_10225db1:;
E_10225db1:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read((struct o_101c86e0_0 *)self->f_68, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t25 = (*out_edx);
    edx = t25;
L_10225db9:;
E_10225db9:;
    t83 = arg_0x8;
    l_c.f_0 = t83;
    l_10.f_0 = edi;
    *out_eax = t83;
    *out_edx = edx;
    t84 = ((XI_AT(-20) KaListBox_OnKeyDown((uintptr_t)self, edi, t83, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t85 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t85;
    return t84;
L_10225e00:;
E_10225e00:;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if ((((uint32_t)((int16_t)arg_0x4)) - 5u) > 0x14u)
    {
        edi = arg_0x4;
        goto L_10225e73;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
    edi = arg_0x4;
E_10225e13:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10225e22;
        case 1:
            goto L_10225e34;
        case 3:
            goto L_10225e80;
        case 19:
            ;
        case 20:
            goto L_10225e6b;
        case 2:
            ;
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
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            goto L_10225e73;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10225e22:;
E_10225e22:;
    t18 = self->f_30_4;
    self->f_6c = 2u;
    self->f_70 = t18;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return eax;
L_10225e34:;
E_10225e34:;
    self->f_6c = 0u;
    l_c.f_0 = 2u;
    *out_eax = g_105781f8;
    t14 = g_105781f8;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-16) KaHelpMes_ClearHelpMes((uint32_t)t14 + 0x20u, 2u, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t16 = g_10667144;
    arg_0x8 = 0u;
    t17 = ((struct o_10222ad0_v25 *)t16)->f_8;
    arg_0x4 = t17;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t17, out_edx);
L_10225e6b:;
E_10225e6b:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read((struct o_101c86e0_0 *)self->f_68, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    edx = t13;
L_10225e73:;
E_10225e73:;
    t19 = arg_0x8;
    l_c.f_0 = t19;
    l_10.f_0 = edi;
    *out_eax = t19;
    *out_edx = edx;
    t20 = ((XI_AT(-20) KaListBox_OnKeyDown((uintptr_t)self, edi, t19, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_10225e80:;
E_10225e80:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10225ee2:;
E_10225ee2:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-12) KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page(0u, (struct o_102258d0_1 *)self, reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebx, (*out_edi), (struct o_102258d0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_10225ee9:;
E_10225ee9:;
    self->f_6c = 1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10225ef5:;
E_10225ef5:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-12) KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read((struct o_101c86e0_0 *)self->f_68, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t4;
L_10225efd:;
E_10225efd:;
    t7 = arg_0x8;
    l_c.f_0 = t7;
    l_10.f_0 = edi;
    *out_eax = eax;
    *out_edx = t7;
    t8 = ((XI_AT(-20) KaListBox_OnKeyDown((uintptr_t)self, edi, t7, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_10225f0a:;
E_10225f0a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10225f63:;
E_10225f63:;
    t10 = arg_0x8;
    t11 = arg_0x4;
    arg_0x8 = t10;
    arg_0x4 = t11;
    edx = t11;
    goto L_10225e00;
L_10225f78:;
E_10225f78:;
    t22 = arg_0x8;
    t23 = arg_0x4;
    arg_0x8 = t22;
    arg_0x4 = t23;
    edx = t23;
    goto L_10225c70;
L_10225f8d:;
E_10225f8d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_10225f40(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a15) KaMenuAbilitySel_fn_10225f40(((a0) == 0x10225c70u ? 1u : (a0) == 0x10225c85u ? 2u : (a0) == 0x10225c94u ? 3u : (a0) == 0x10225ca1u ? 4u : (a0) == 0x10225cabu ? 5u : (a0) == 0x10225cbfu ? 6u : (a0) == 0x10225cd7u ? 7u : (a0) == 0x10225ce9u ? 8u : (a0) == 0x10225d26u ? 9u : (a0) == 0x10225d37u ? 10u : (a0) == 0x10225d42u ? 11u : (a0) == 0x10225d57u ? 12u : (a0) == 0x10225d63u ? 13u : (a0) == 0x10225d93u ? 14u : (a0) == 0x10225db1u ? 15u : (a0) == 0x10225db9u ? 16u : (a0) == 0x10225e00u ? 17u : (a0) == 0x10225e13u ? 18u : (a0) == 0x10225e22u ? 19u : (a0) == 0x10225e34u ? 20u : (a0) == 0x10225e6bu ? 21u : (a0) == 0x10225e73u ? 22u : (a0) == 0x10225e80u ? 23u : (a0) == 0x10225ec0u ? 24u : (a0) == 0x10225ed3u ? 25u : (a0) == 0x10225ee2u ? 26u : (a0) == 0x10225ee9u ? 27u : (a0) == 0x10225ef5u ? 28u : (a0) == 0x10225efdu ? 29u : (a0) == 0x10225f0au ? 30u : (a0) == 0x10225f48u ? 31u : (a0) == 0x10225f4bu ? 32u : (a0) == 0x10225f4eu ? 33u : (a0) == 0x10225f63u ? 34u : (a0) == 0x10225f78u ? 35u : (a0) == 0x10225f8du ? 36u : 0u), (struct o_10225f40_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (struct o_10225f40_1 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
