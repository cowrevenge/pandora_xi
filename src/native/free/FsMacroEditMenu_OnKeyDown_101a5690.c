/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5690 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroEditMenu_OnKeyDown_101a5690.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroEditMenu_SetEditButton_101a5490.h"
#include "FsMacroEditMenu__reloadMenu_101a5e00.h"
#include "FsMacroEditMenu__updateCurrent_101a5da0.h"
#include "FsMacroEditMenu_switch_menu_101a4630.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "FsMacroEditOne_set_active_modifier_key_101a4480.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t FsMacroEditMenu_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_101a4820_v51 *t1;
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
    struct o_101a5690_v1083 *t20;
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
    uint32_t t41;
    uint32_t t42;
    struct o_1019a470_v344 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    struct o_101a5690_v1268 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    struct o_101a4820_v51 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    struct o_101a4820_v51 *t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a56a1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a56a9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a56c3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a56cd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a56dc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a56e9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a56f0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a56f7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a56fe;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5702;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a570c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a571a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5725;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5731;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5733;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5742;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5758;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5765;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a576c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5779;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5788;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a578f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a579c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a57ab;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a57b2;
        case 26:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a57bc;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a57c3;
        case 28:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a57ca;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a57d1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a57d8;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a57e4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a57ed;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a57f4;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5802;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5809;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5816;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a581d;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a582e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5835;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a583a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a583d;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5846;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5855;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a585f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5884;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5889;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5890;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5897;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a589f;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58a6;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58b5;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58c4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58cb;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58d2;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58d6;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58e7;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58e9;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58eb;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58ed;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58f8;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a58fa;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5901;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5908;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a590d;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a591e;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5920;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5923;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5925;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5930;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5932;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5937;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a593e;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5948;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5956;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5961;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a596d;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5974;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5995;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a59a1;
        default:
            break;
    }
    if (((struct o_101a5690_1 *)self)->f_8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = self;
        goto L_101a59a1;
    }
    edi = (uintptr_t)((struct o_101a5690_1 *)self)->f_8;
E_101a56a1:;
    *out_edx = in_edx;
    t1 = ((struct o_101a5690_1 *)self)->f_18;
    {
        pnx_callee_eax = in_eax;
        t2 = (FsMacroEditOne_get_active_modifier_key((struct o_101a4480_0 *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_101a56a9:;
    if (((struct o_101a5690_1 *)self)->f_1c_1 != 1u)
    {
        ebx = (uint32_t)((int8_t)eax);
        eax = (uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)));
        loc_4 = ((uint32_t)self & 0xffffffu) | (((uint32_t)((struct o_100496f0_v2939 *)ecx)->f_c) << 0x18u);
        goto L_101a5835;
    }
    ebx = (uint32_t)((int8_t)eax);
    eax = (uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)));
    loc_4 = ((uint32_t)self & 0xffffffu) | (((uint32_t)((struct o_100496f0_v2939 *)ecx)->f_c) << 0x18u);
E_101a56c3:;
    if (((uint32_t)eax - 1u) > 0x11u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101a59a1;
    }
    eax = (uint32_t)eax - 1u;
E_101a56cd:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101a57d8;
        case 1:
            goto L_101a57b2;
        case 2:
            goto L_101a576c;
        case 3:
            goto L_101a578f;
        case 4:
            goto L_101a56dc;
        case 5:
            goto L_101a56f0;
        case 7:
            ;
        case 11:
            goto L_101a5809;
        case 8:
            goto L_101a57f4;
        case 17:
            goto L_101a581d;
        case 6:
            ;
        case 9:
            ;
        case 10:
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
            goto L_101a59a1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101a56dc:;
E_101a56dc:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t48 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
E_101a56e9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a56f0:;
E_101a56f0:;
    if (((struct o_101a5690_1 *)self)->a_2c[6] == 0)
    {
        goto L_101a5733;
    }
    ecx = (uintptr_t)((struct o_101a5690_1 *)self)->a_2c[6];
E_101a56f7:;
    *out_edx = edx;
    t32 = (XI_AT(-24) XiTextInputContext_getString((struct o_101c5e50_0 *)ecx, 0u, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_101a56fe:;
    if (eax == 0)
    {
        goto L_101a5733;
    }
E_101a5702:;
    *out_edx = edx;
    t34 = (uintptr_t)((struct o_101a5690_1 *)self)->a_2c[6];
    t35 = (XI_AT(-24) XiTextInputContext_getString((struct o_101c5e50_0 *)t34, 0u, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_101a570c:;
    t38 = eax;
    edi = t38;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        goto L_101a5733;
    }
E_101a571a:;
    *out_edx = edx;
    t39 = (XI_AT(-28) XiTextInputContext_getString((struct o_101c5e50_0 *)((struct o_101a5690_1 *)self)->a_2c[6], eax, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_101a5725:;
    *out_eax = (uintptr_t)((struct o_100a3f10_v110 *)eax);
    t41 = (uint32_t)(XI_AT(-28) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, ((struct o_100a3f10_v110 *)eax), 2u, (*out_edx)));
    eax = t41;
E_101a5731:;
L_101a5742:;
E_101a5742:;
    t43 = ((struct o_101a5690_1 *)self)->f_8;
    ((struct o_101a5690_1 *)self)->f_1c_1 = (uint8_t)0u;
    t43->f_62 = (uint8_t)1u;
    {
        pnx_callee_eax = eax;
        *out_edx = (uintptr_t)t43;
        pnx_callee_esi = (*out_esi);
        t44 = ((XI_AT(-20) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_101a5758:;
    *out_eax = eax;
    *out_edx = edx;
    t46 = ((XI_AT(-24) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_101a5765:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a5733:;
E_101a5733:;
    *out_eax = eax;
    t42 = (uint32_t)(XI_AT(-28) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    eax = t42;
    goto L_101a5742;
L_101a576c:;
E_101a576c:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t27 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 5u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_101a5779:;
    t29 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101a5690_1 *)self)->f_20_2;
    *out_ebx = ebx;
    t30 = (XI_AT(-28) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_101a5690_1 *)self)->f_8, in_af, in_cf, in_df, t29, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t29, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_101a5788:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a578f:;
E_101a578f:;
    *out_edx = edx;
    t20 = g_10662da0;
    {
        pnx_callee_eax = eax;
        t21 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)t20, 4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_101a579c:;
    t24 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101a5690_1 *)self)->f_20_2;
    *out_ebx = ebx;
    t25 = (XI_AT(-28) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_101a5690_1 *)self)->f_8, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t24, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_101a57ab:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a57b2:;
E_101a57b2:;
    if (((int32_t)((struct o_101a5690_1 *)self)->f_20_4) <= 3)
    {
        eax = ((struct o_101a5690_1 *)self)->f_20_4;
        goto L_101a57ca;
    }
    eax = ((struct o_101a5690_1 *)self)->f_20_4;
E_101a57bc:;
    *out_eax = (uint32_t)eax - 1u;
    t16 = (XI_AT(-24) FsMacroEditMenu_SetEditButton((struct o_101a5490_0 *)self, (uint32_t)eax - 1u, in_df, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_101a57c3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a57ca:;
E_101a57ca:;
    *out_eax = eax;
    t18 = (XI_AT(-24) FsMacroEditMenu_SetEditButton((struct o_101a5490_0 *)self, 3u, in_df, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101a57d1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a57d8:;
E_101a57d8:;
    if (((int32_t)((struct o_101a5690_1 *)self)->f_20_4) >= 9)
    {
        eax = ((struct o_101a5690_1 *)self)->f_20_4;
        goto L_101a59a1;
    }
    eax = ((struct o_101a5690_1 *)self)->f_20_4;
E_101a57e4:;
    *out_eax = (uint32_t)eax + 1u;
    t14 = (XI_AT(-24) FsMacroEditMenu_SetEditButton((struct o_101a5490_0 *)self, (uint32_t)eax + 1u, in_df, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101a57ed:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a57f4:;
E_101a57f4:;
    t11 = ((uint32_t)edx & 0xffff0000u) | ((struct o_101a5690_1 *)self)->f_20_2;
    *out_ebx = ebx;
    t12 = (XI_AT(-28) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), t11, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t11, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_101a5802:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a5809:;
E_101a5809:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t9 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 3u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_101a5816:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a581d:;
E_101a581d:;
    *out_eax = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    *out_edx = edx;
    t6 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t7 = XI_CALL_AT(-16, (uintptr_t)((struct o_10017f10_v227 *)t6)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101a582e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a5835:;
E_101a5835:;
    if (eax == 5u)
    {
        goto L_101a58a6;
    }
    eax = (uint32_t)eax - 5u;
E_101a583a:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101a5890;
    }
    eax = (uint32_t)eax - 1u;
E_101a583d:;
    if (eax != 2u)
    {
        eax = (uint32_t)eax - 2u;
        goto L_101a59a1;
    }
    eax = (uint32_t)eax - 2u;
E_101a5846:;
    if (((int16_t)((uint16_t)((uint32_t)arg_0x8))) < 4)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x8));
        goto L_101a59a1;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x8));
E_101a5855:;
    if (((int16_t)eax) > 9)
    {
        goto L_101a59a1;
    }
E_101a585f:;
    t50 = (uint32_t)(uintptr_t)(((unsigned char *)self + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)((int16_t)eax))) * XI_BY(4, 8)));
    t51 = g_106627bc;
    t51->f_54 = t50;
    t52 = g_106627bc->f_8;
    *out_eax = (uintptr_t)t51;
    t53 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t52, 0u, t52, out_edx);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
E_101a5884:;
    *out_eax = eax;
    *out_edx = edx;
    t56 = (XI_AT(-20) YmSePlayWindowSelect((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_101a5889:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a5890:;
E_101a5890:;
    {
        *out_edx = edx;
        t58 = ((XI_AT(-20) FsMacroEditMenu__updateCurrent(0u, (struct o_101a5da0_1 *)self, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), reg_ebp, (struct o_101a6350_18 **)(*out_ebx), (*out_edi), (struct o_101a5da0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_101a5897:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t60 = (uint32_t)(XI_AT(-20) FsMacroEditMenu_switch_menu((struct o_101a44d0_0 *)((struct o_101a5690_1 *)self)->f_18, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, out_edx));
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_101a589f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a58a6:;
E_101a58a6:;
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
        goto L_101a59a1;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
E_101a58b5:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101a58c4;
        case 1:
            goto L_101a58fa;
        case 2:
            ;
        case 3:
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
            goto L_101a5995;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101a58c4:;
E_101a58c4:;
    {
        *out_edx = edx;
        t75 = ((XI_AT(-20) FsMacroEditMenu__updateCurrent(0u, (struct o_101a5da0_1 *)self, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), reg_ebp, (struct o_101a6350_18 **)(*out_ebx), (*out_edi), (struct o_101a5da0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t76 = (*out_ecx);
    t77 = (*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
E_101a58cb:;
    if ((((uint32_t)loc_4) >> 0x18u) != 2u)
    {
        goto L_101a58e9;
    }
E_101a58d2:;
    if (ebx != 0)
    {
        zf = ebx == 0;
        sf = ((int32_t)ebx) < 0;
        goto L_101a58eb;
    }
E_101a58d6:;
    t78 = ((struct o_101a5690_1 *)self)->f_18;
    t78->f_c = (uint8_t)1u;
    t79 = FsMacroEditOne_set_active_modifier_key((struct o_101a4480_0 *)((struct o_101a5690_1 *)self)->f_18, 9u, eax);
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
E_101a58e7:;
L_101a5937:;
E_101a5937:;
    {
        *out_edx = edx;
        t86 = (XI_AT(-20) FsMacroEditMenu__reloadMenu(self, eax, out_edx));
    }
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
E_101a593e:;
    *out_edx = edx;
    t88 = (uintptr_t)((struct o_101a5690_1 *)self)->a_2c[6];
    t89 = (XI_AT(-24) XiTextInputContext_getString((struct o_101c5e50_0 *)t88, 0u, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t90 = (*out_ecx);
    t91 = (*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
E_101a5948:;
    t92 = eax;
    t93 = ecx;
    edi = t92;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        goto L_101a5974;
    }
E_101a5956:;
    *out_edx = edx;
    t94 = (XI_AT(-28) XiTextInputContext_getString((struct o_101c5e50_0 *)((struct o_101a5690_1 *)self)->a_2c[6], eax, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_101a5961:;
    *out_eax = (uintptr_t)((struct o_100a3f10_v110 *)eax);
    *out_edx = edx;
    t96 = (uint32_t)(XI_AT(-28) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, ((struct o_100a3f10_v110 *)eax), 2u, (*out_edx)));
    t97 = (*out_edx);
    eax = t96;
    edx = t97;
E_101a596d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a58e9:;
E_101a58e9:;
    zf = ebx == 0;
    sf = ((int32_t)ebx) < 0;
L_101a58eb:;
E_101a58eb:;
    if (zf || sf)
    {
        goto L_101a5932;
    }
E_101a58ed:;
    t81 = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) - 1u));
    t82 = FsMacroEditOne_set_active_modifier_key((struct o_101a4480_0 *)((struct o_101a5690_1 *)self)->f_18, t81, eax);
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
E_101a58f8:;
    goto L_101a5937;
L_101a58fa:;
E_101a58fa:;
    {
        *out_edx = edx;
        t66 = ((XI_AT(-20) FsMacroEditMenu__updateCurrent(0u, (struct o_101a5da0_1 *)self, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), reg_ebp, (struct o_101a6350_18 **)(*out_ebx), (*out_edi), (struct o_101a5da0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t67 = (*out_ecx);
    t68 = (*out_edx);
    eax = t66;
    ecx = t67;
    edx = t68;
E_101a5901:;
    if ((((uint32_t)loc_4) >> 0x18u) != 1u)
    {
        goto L_101a5920;
    }
E_101a5908:;
    if (ebx != 9u)
    {
        sf = ((int32_t)((uint32_t)ebx - 9u)) < 0;
        of = (((uint32_t)ebx ^ 9u) & ((uint32_t)ebx ^ ((uint32_t)ebx - 9u))) >> 0x1fu;
        goto L_101a5923;
    }
E_101a590d:;
    t69 = ((struct o_101a5690_1 *)self)->f_18;
    t69->f_c = (uint8_t)2u;
    t70 = FsMacroEditOne_set_active_modifier_key((struct o_101a4480_0 *)((struct o_101a5690_1 *)self)->f_18, 0u, (uintptr_t)t69);
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_101a591e:;
    goto L_101a5937;
L_101a5920:;
E_101a5920:;
    sf = ((int32_t)((uint32_t)ebx - 9u)) < 0;
    of = (((uint32_t)ebx ^ 9u) & ((uint32_t)ebx ^ ((uint32_t)ebx - 9u))) >> 0x1fu;
L_101a5923:;
E_101a5923:;
    if (sf == of)
    {
        goto L_101a5932;
    }
E_101a5925:;
    t72 = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
    t73 = FsMacroEditOne_set_active_modifier_key((struct o_101a4480_0 *)((struct o_101a5690_1 *)self)->f_18, t72, eax);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_101a5930:;
    goto L_101a5937;
L_101a5932:;
E_101a5932:;
    *out_eax = eax;
    *out_edx = edx;
    t84 = (XI_AT(-20) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
    goto L_101a5937;
L_101a5974:;
E_101a5974:;
    t98 = g_1057847c;
    arg_0x8 = 2u;
    arg_0x4 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (XI_AT(0) TargetMenu_SetText((struct o_10150cd0_0 *)t98, arg_0x4, arg_0x8, eax, edx, (*out_esi), out_edx));
L_101a5995:;
E_101a5995:;
    t63 = (uint32_t)((int16_t)((struct o_100c3160_0 *)edi)->f_4c);
    *out_eax = eax;
    t64 = (XI_AT(-24) FsMacroEditMenu_SetEditButton((struct o_101a5490_0 *)self, t63, in_df, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx));
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
L_101a59a1:;
E_101a59a1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a19) FsMacroEditMenu_OnKeyDown(((a0) == 0x101a56a1u ? 1u : (a0) == 0x101a56a9u ? 2u : (a0) == 0x101a56c3u ? 3u : (a0) == 0x101a56cdu ? 4u : (a0) == 0x101a56dcu ? 5u : (a0) == 0x101a56e9u ? 6u : (a0) == 0x101a56f0u ? 7u : (a0) == 0x101a56f7u ? 8u : (a0) == 0x101a56feu ? 9u : (a0) == 0x101a5702u ? 10u : (a0) == 0x101a570cu ? 11u : (a0) == 0x101a571au ? 12u : (a0) == 0x101a5725u ? 13u : (a0) == 0x101a5731u ? 14u : (a0) == 0x101a5733u ? 15u : (a0) == 0x101a5742u ? 16u : (a0) == 0x101a5758u ? 17u : (a0) == 0x101a5765u ? 18u : (a0) == 0x101a576cu ? 19u : (a0) == 0x101a5779u ? 20u : (a0) == 0x101a5788u ? 21u : (a0) == 0x101a578fu ? 22u : (a0) == 0x101a579cu ? 23u : (a0) == 0x101a57abu ? 24u : (a0) == 0x101a57b2u ? 25u : (a0) == 0x101a57bcu ? 26u : (a0) == 0x101a57c3u ? 27u : (a0) == 0x101a57cau ? 28u : (a0) == 0x101a57d1u ? 29u : (a0) == 0x101a57d8u ? 30u : (a0) == 0x101a57e4u ? 31u : (a0) == 0x101a57edu ? 32u : (a0) == 0x101a57f4u ? 33u : (a0) == 0x101a5802u ? 34u : (a0) == 0x101a5809u ? 35u : (a0) == 0x101a5816u ? 36u : (a0) == 0x101a581du ? 37u : (a0) == 0x101a582eu ? 38u : (a0) == 0x101a5835u ? 39u : (a0) == 0x101a583au ? 40u : (a0) == 0x101a583du ? 41u : (a0) == 0x101a5846u ? 42u : (a0) == 0x101a5855u ? 43u : (a0) == 0x101a585fu ? 44u : (a0) == 0x101a5884u ? 45u : (a0) == 0x101a5889u ? 46u : (a0) == 0x101a5890u ? 47u : (a0) == 0x101a5897u ? 48u : (a0) == 0x101a589fu ? 49u : (a0) == 0x101a58a6u ? 50u : (a0) == 0x101a58b5u ? 51u : (a0) == 0x101a58c4u ? 52u : (a0) == 0x101a58cbu ? 53u : (a0) == 0x101a58d2u ? 54u : (a0) == 0x101a58d6u ? 55u : (a0) == 0x101a58e7u ? 56u : (a0) == 0x101a58e9u ? 57u : (a0) == 0x101a58ebu ? 58u : (a0) == 0x101a58edu ? 59u : (a0) == 0x101a58f8u ? 60u : (a0) == 0x101a58fau ? 61u : (a0) == 0x101a5901u ? 62u : (a0) == 0x101a5908u ? 63u : (a0) == 0x101a590du ? 64u : (a0) == 0x101a591eu ? 65u : (a0) == 0x101a5920u ? 66u : (a0) == 0x101a5923u ? 67u : (a0) == 0x101a5925u ? 68u : (a0) == 0x101a5930u ? 69u : (a0) == 0x101a5932u ? 70u : (a0) == 0x101a5937u ? 71u : (a0) == 0x101a593eu ? 72u : (a0) == 0x101a5948u ? 73u : (a0) == 0x101a5956u ? 74u : (a0) == 0x101a5961u ? 75u : (a0) == 0x101a596du ? 76u : (a0) == 0x101a5974u ? 77u : (a0) == 0x101a5995u ? 78u : (a0) == 0x101a59a1u ? 79u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
