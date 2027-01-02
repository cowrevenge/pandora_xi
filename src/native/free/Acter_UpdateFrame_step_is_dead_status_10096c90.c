/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096c90 */
#define XI_TYPED
#include "Acter_UpdateFrame_step_is_dead_status_10096c90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu_1012e180.h"
#include "CTkMenuPrimitive_CTkMenuPrimitive_do_ntGameTimeGet_1012e000.h"
#include "CTkMenuPrimitive_CTkMenuPrimitive_menu_dead_1012e0c0.h"
#include "CTkMenuPrimitive_CTkMenuPrimitive_menu_mp_dead_10141a60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_DestroyDrawMenu_10141ad0.h"
#include "XiAtelBuff_is_dead_status_10097a60.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"
#include "ntGameTimeGet_101039e0.h"
#include "player_can_use_item_gate_10097d50.h"
#include "send_0x01A_action_wrapper_100780a0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void Acter_UpdateFrame_step_is_dead_status(uint32_t pnx_entry, struct o_10096c90_1 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d55;
    double d60;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uint32_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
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
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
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
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ca2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ca9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096cb5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096cba;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ccc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096cd4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096cdd;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ce4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ce7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096cfa;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d02;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d10;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d1b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d1f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d29;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d2d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d37;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d3d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d4c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d56;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d5f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d65;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d70;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d74;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d82;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d90;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096d9a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096dae;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096db9;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096dc1;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096dc6;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096dca;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096dd9;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096dee;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096df3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096dfe;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e06;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e18;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e20;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e34;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e3b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e48;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e55;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e60;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e64;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e6e;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e72;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e7c;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e82;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e91;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096e9b;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ea1;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096eac;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096eb0;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ebe;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ecc;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ed6;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096eea;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ef5;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ef8;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096efe;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f09;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f22;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f27;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f2b;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f45;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f4a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f55;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f5d;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f70;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f78;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f8b;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f92;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096f9f;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096fad;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096fb7;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096fbc;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096fc0;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096fcc;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096fd8;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096fe2;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096fe7;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096feb;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10096ffa;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097000;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009700c;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097018;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009701f;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097029;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097031;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009703d;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097041;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009704c;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097054;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097059;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097064;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097070;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097075;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097080;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097088;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009708d;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097099;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009709e;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100970a5;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100970b2;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100970c1;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100970c6;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100970cb;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100970d2;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100970e5;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100970ea;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100970ee;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100970fc;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097101;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097108;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009710d;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097115;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097122;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097127;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009712c;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009713f;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097144;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097149;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009714d;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097152;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097165;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009716d;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009717c;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097181;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097188;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097191;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009719c;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100971a6;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100971ae;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100971b7;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100971bf;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100971c7;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100971d2;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100971e1;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100971e6;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100971f9;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097209;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097214;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097219;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009721e;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009723c;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097247;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009724c;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097257;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009726a;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097276;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009727a;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009727f;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009728a;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097295;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972a1;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972a7;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972b1;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972b6;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972ba;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972c6;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972cd;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972d7;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972dc;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972e0;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972ef;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972f5;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100972fc;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097303;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097308;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097312;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009732a;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097330;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10097333;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009733e;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_10097108;
    }
E_10096ca2:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = XiAtelBuff_is_dead_status((struct o_10084370_v0 *)arg1, (*out_edx), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10096ca9:;
    if (((uint8_t)eax) == 0u)
    {
        esi = arg_0x8;
        goto L_100972a7;
    }
    esi = arg_0x8;
E_10096cb5:;
    if (((struct o_10096c90_v887 *)esi)->f_c == 0)
    {
    E_10096cba:;
        if ((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40ddc > 0x168u)
        {
            eax = ((struct o_10014220_v6 *)g_104dfd98)->f_40ddc;
        E_10096ccc:;
            ((struct o_10096c90_v888 *)esi)->f_c = (uint32_t)((uint32_t)eax - 0x168u);
        }
    }
E_10096cd4:;
    if (*((uintptr_t *)esi) == 1u)
    {
        eax = (uint32_t)(*((uintptr_t *)esi)) - 1u;
        goto L_10096fad;
    }
    eax = (uint32_t)(*((uintptr_t *)esi)) - 1u;
E_10096cdd:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10096e55;
    }
    eax = (uint32_t)eax - 1u;
E_10096ce4:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10096d10;
    }
E_10096ce7:;
    if ((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40ddc > 0x168u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_40ddc;
    E_10096cfa:;
        ((struct o_10096c90_v888 *)esi)->f_c = (uint32_t)((uint32_t)eax - 0x168u);
    }
E_10096d02:;
    ((struct o_10025330_1 *)esi)->f_0 = 1u;
    ((struct o_10025330_1 *)esi)->f_4 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10096d10:;
E_10096d10:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578194, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10096d1b:;
    if (((uint8_t)eax) == 0u)
    {
    E_10096d1f:;
        if (arg1->f_1ff < 5u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_1ff;
            goto L_10096d2d;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_1ff;
    E_10096d29:;
        if (((uint8_t)eax) <= 6u)
        {
            goto L_10096d4c;
        }
    L_10096d2d:;
    E_10096d2d:;
        if (g_10664520 != 0)
        {
            ecx = g_10664520;
        E_10096d37:;
            *out_eax = eax;
            t5 = (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)((struct o_10096c90_18 *)ecx), (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
            eax = t5;
        }
    E_10096d3d:;
        t6 = ((struct o_10096c90_v888 *)esi)->f_c;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = t6;
        {
            pnx_callee_eax = (*out_eax);
            t7 = ((XI_AT(-24) CTkMenuPrimitive_CTkMenuPrimitive_menu_dead((struct o_1012e0c0_0 *)g_10578194, t6, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
L_10096d4c:;
E_10096d4c:;
    if (g_10664520 != 0)
    {
        ecx = g_10664520;
    E_10096d56:;
        if (((struct o_10096c90_v947 *)ecx)->f_14 != (uintptr_t)c_10097390)
        {
        E_10096d5f:;
            *out_eax = eax;
            *out_edx = edx;
            t9 = (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)((struct o_10096c90_18 *)ecx), (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
    }
E_10096d65:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-20) CTkMenuPrimitive_CTkMenuPrimitive_do_ntGameTimeGet((struct o_1012e000_0 *)g_10578194, (*out_edx), out_ecx, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_10096d70:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10096d82;
    }
E_10096d74:;
    ((struct o_10025330_1 *)esi)->f_4 = 0u;
    ((struct o_10025330_1 *)esi)->f_0 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10096d82:;
E_10096d82:;
    if (g_10664520 == 0)
    {
        goto L_10097108;
    }
    ecx = g_10664520;
E_10096d90:;
    if (((struct o_10096c90_v975 *)esi)->f_1c == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10096c90_v975 *)esi)->f_1c;
        edi = (uintptr_t)(&((struct o_10096c90_v975 *)esi)->f_1c);
        goto L_10096dc1;
    }
    edi = (uintptr_t)(&((struct o_10096c90_v975 *)esi)->f_1c);
E_10096d9a:;
    t13 = ((struct o_10096c90_v980 *)esi)->f_20;
    t14 = arg1->f_78;
    t15 = arg1->f_74;
    *out_eax = t13;
    *out_edx = t15;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (send_0x01A_action_wrapper(t15, t14, 0x13u, t13, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10096dae:;
    if (eax != 0)
    {
        goto L_10097108;
    }
E_10096db9:;
    eax = ((struct o_10096c90_v997 *)esi)->f_20;
L_10096ef8:;
E_10096ef8:;
    *((uint8_t *)edi) = (uint8_t)0u;
    if (eax != 0)
    {
        goto L_10096eb0;
    }
E_10096efe:;
    (XI_AT(-20) CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu((*out_eax), out_edx));
E_10096f09:;
    ((struct o_10096c90_v1002 *)esi)->f_4 = 4u;
    ((struct o_10096c90_v1002 *)esi)->f_10 = 0x4b0u;
    ((struct o_10096c90_v1002 *)esi)->f_0 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10096dc1:;
E_10096dc1:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t19 = (uintptr_t)((void *)(*out_ecx));
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_10096dc6:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10096df3;
    }
E_10096dca:;
    *((uint8_t *)edi) = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t21 = StringPageDestroyAll(((void *)(*out_ecx)), 0x60u, (*out_edx), 0xeu, 0x60u, &pnx_callee_eax, out_ecx, out_edx);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_10096dd9:;
    *out_ebx = 0u;
    (XI_AT(-48) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 0u, 0u, (uintptr_t)c_10097390, edi, eax, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
E_10096dee:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10096df3:;
E_10096df3:;
    *out_eax = eax;
    t23 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578194, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    eax = t23;
E_10096dfe:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10097108;
    }
E_10096e06:;
    if ((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40ddc > 0x168u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_40ddc;
    E_10096e18:;
        ((struct o_10096c90_v888 *)esi)->f_c = (uint32_t)((uint32_t)eax - 0x168u);
    }
E_10096e20:;
    if (((struct o_10096c90_v1443 *)g_10578194)->f_1c == ((struct o_10096c90_v888 *)esi)->f_c)
    {
        goto L_10097108;
    }
    eax = ((struct o_10096c90_v888 *)esi)->f_c;
    ecx = g_10578194;
    edx = ((struct o_10096c90_v1443 *)g_10578194)->f_1c;
E_10096e34:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t24 = ((XI_AT(-20) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    esi = eax;
    eax = t24;
E_10096e3b:;
    if ((uint32_t)esi <= ((uint32_t)eax + 0x168u))
    {
        goto L_10097108;
    }
E_10096e48:;
    ((struct o_10096c90_v1443 *)g_10578194)->f_1c = esi;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10096e55:;
E_10096e55:;
    *out_eax = eax;
    *out_edx = edx;
    t25 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578194, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_10096e60:;
    if (((uint8_t)eax) == 0u)
    {
    E_10096e64:;
        if (arg1->f_1ff < 5u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_1ff;
            goto L_10096e72;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_1ff;
    E_10096e6e:;
        if (((uint8_t)eax) <= 6u)
        {
            goto L_10096e91;
        }
    L_10096e72:;
    E_10096e72:;
        if (g_10664524 != 0)
        {
            ecx = (uintptr_t)g_10664524;
        E_10096e7c:;
            *out_eax = eax;
            *out_edx = edx;
            t27 = (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)((struct o_10096c90_18 *)ecx), (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
        }
    E_10096e82:;
        t29 = ((struct o_10096c90_v888 *)esi)->f_c;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t30 = ((XI_AT(-24) CTkMenuPrimitive_CTkMenuPrimitive_menu_dead((struct o_1012e0c0_0 *)g_10578194, t29, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
L_10096e91:;
E_10096e91:;
    if (g_10664520 != 0)
    {
        ecx = g_10664520;
    E_10096e9b:;
        *out_eax = eax;
        *out_edx = edx;
        t32 = (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)((struct o_10096c90_18 *)ecx), (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
E_10096ea1:;
    *out_eax = eax;
    *out_edx = edx;
    t34 = (XI_AT(-20) CTkMenuPrimitive_CTkMenuPrimitive_do_ntGameTimeGet((struct o_1012e000_0 *)g_10578194, (*out_edx), out_ecx, out_edx));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_10096eac:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10096ebe;
    }
L_10096eb0:;
E_10096eb0:;
    ((struct o_10025330_1 *)esi)->f_4 = 0u;
    ((struct o_10025330_1 *)esi)->f_0 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10096ebe:;
E_10096ebe:;
    if (g_10664524 == 0)
    {
        goto L_10097108;
    }
    ecx = (uintptr_t)g_10664524;
E_10096ecc:;
    if (((struct o_10096c90_v1140 *)esi)->f_14 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10096c90_v1140 *)esi)->f_14;
        edi = (uintptr_t)(&((struct o_10096c90_v1140 *)esi)->f_14);
        goto L_10096f22;
    }
    edi = (uintptr_t)(&((struct o_10096c90_v1140 *)esi)->f_14);
E_10096ed6:;
    t36 = ((struct o_10096c90_v1145 *)esi)->f_18;
    t37 = arg1->f_78;
    t38 = arg1->f_74;
    *out_eax = t37;
    *out_edx = t36;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t39 = (send_0x01A_action_wrapper(t38, t37, 0xdu, t36, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_10096eea:;
    if (eax != 0)
    {
        goto L_10097108;
    }
E_10096ef5:;
    eax = ((struct o_10096c90_v1162 *)esi)->f_18;
    goto L_10096ef8;
L_10096f22:;
E_10096f22:;
    *out_eax = eax;
    *out_edx = edx;
    t41 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_10096f27:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10096f4a;
    }
E_10096f2b:;
    *((uint8_t *)edi) = (uint8_t)0u;
    *out_ebx = 0u;
    (XI_AT(-48) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664524, 1u, 0u, 1u, 0u, (uintptr_t)c_10097370, (uintptr_t)((uint8_t *)edi), 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
E_10096f45:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10096f4a:;
E_10096f4a:;
    *out_eax = eax;
    t43 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578194, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    eax = t43;
E_10096f55:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10097108;
    }
E_10096f5d:;
    if ((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40ddc <= 0x168u)
    {
        edx = g_104dfd98;
    }
    else
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_40ddc;
        edx = g_104dfd98;
    E_10096f70:;
        ((struct o_10096c90_v888 *)esi)->f_c = (uint32_t)((uint32_t)eax - 0x168u);
    }
E_10096f78:;
    if (((struct o_10096c90_v1443 *)g_10578194)->f_1c == ((struct o_10096c90_v888 *)esi)->f_c)
    {
        goto L_10097108;
    }
    eax = ((struct o_10096c90_v888 *)esi)->f_c;
    ecx = ((struct o_10096c90_v1443 *)g_10578194)->f_1c;
E_10096f8b:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t44 = ((XI_AT(-20) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    esi = eax;
    eax = t44;
E_10096f92:;
    if ((uint32_t)esi <= ((uint32_t)eax + 0x168u))
    {
        goto L_10097108;
    }
E_10096f9f:;
    ((struct o_10096c90_v1443 *)g_10578194)->f_1c = esi;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10096fad:;
E_10096fad:;
    if (g_10664524 == 0)
    {
        goto L_10096fd8;
    }
    ecx = (uintptr_t)g_10664524;
E_10096fb7:;
    *out_eax = eax;
    *out_edx = edx;
    t45 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_10096fbc:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10096fd8;
    }
E_10096fc0:;
    (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)g_10664524, (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
E_10096fcc:;
    ((struct o_10096c90_v1227 *)esi)->f_14 = (uint8_t)0u;
    ((struct o_10096c90_v1227 *)esi)->f_8 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10096fd8:;
E_10096fd8:;
    if (g_10664520 == 0)
    {
        ecx = g_10664520;
        goto L_1009700c;
    }
    ecx = g_10664520;
E_10096fe2:;
    *out_eax = eax;
    *out_edx = edx;
    t47 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_10096fe7:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1009700c;
    }
E_10096feb:;
    if (((struct o_1012cae0_v16 *)g_10664520)->f_14 != (uintptr_t)c_10097390)
    {
        ecx = g_10664520;
        goto L_1009700c;
    }
    ecx = g_10664520;
E_10096ffa:;
    (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)((struct o_10096c90_18 *)ecx), (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
E_10097000:;
    ((struct o_10096c90_v1253 *)esi)->f_1c = (uint8_t)0u;
    ((struct o_10096c90_v1253 *)esi)->f_8 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1009700c:;
E_1009700c:;
    if ((uint32_t)((struct o_10096c90_v1259 *)esi)->f_4 > 4u)
    {
        goto L_10097108;
    }
    eax = ((struct o_10096c90_v1259 *)esi)->f_4;
E_10097018:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1009701f;
        case 1:
            goto L_100970e5;
        case 2:
            goto L_10097214;
        case 3:
            goto L_1009726a;
        case 4:
            goto L_10097295;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1009701f:;
E_1009701f:;
    if (arg1->f_1ff < 5u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_1ff;
        goto L_10097031;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_1ff;
E_10097029:;
    if (((uint8_t)eax) <= 6u)
    {
        goto L_10097108;
    }
L_10097031:;
E_10097031:;
    ((struct o_10096c90_v1268 *)esi)->f_4 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t89 = player_can_use_item_gate();
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_1009703d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10097075;
    }
E_10097041:;
    *out_eax = eax;
    *out_edx = edx;
    t91 = (uintptr_t)g_10578258;
    t92 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t91, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t93 = (*out_ecx);
    t94 = (*out_edx);
    eax = t92;
    ecx = t93;
    edx = t94;
E_1009704c:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10097108;
    }
E_10097054:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t95 = ((XI_AT(-20) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t96 = (uint32_t)(*out_edx);
    eax = t95;
    edx = t96;
E_10097059:;
    if ((uint32_t)((struct o_10096c90_v888 *)esi)->f_c <= (uint32_t)eax)
    {
        goto L_10097101;
    }
    ecx = ((struct o_10096c90_v888 *)esi)->f_c;
E_10097064:;
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) CTkMenuPrimitive_CTkMenuPrimitive_menu_mp_dead((struct o_10141a60_0 *)g_10578258, ecx, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_10097070:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10097075:;
E_10097075:;
    *out_eax = eax;
    *out_edx = edx;
    t97 = g_10578194;
    t98 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t97, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t99 = (*out_ecx);
    t100 = (*out_edx);
    eax = t98;
    ecx = t99;
    edx = t100;
E_10097080:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10097108;
    }
E_10097088:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t101 = ((XI_AT(-20) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t102 = (uint32_t)(*out_ecx);
    t103 = (uint32_t)(*out_edx);
    eax = t101;
    ecx = t102;
    edx = t103;
E_1009708d:;
    if ((uint32_t)((struct o_10096c90_v888 *)esi)->f_c <= (uint32_t)eax)
    {
        eax = ((struct o_10096c90_v888 *)esi)->f_c;
        goto L_100970c6;
    }
    edi = eax;
    eax = ((struct o_10096c90_v888 *)esi)->f_c;
E_10097099:;
    *out_edx = edx;
    t104 = gcConfGmLevelGet(1u, 0u, eax, out_ecx, out_edx);
    t105 = (*out_edx);
    eax = t104;
    edx = t105;
E_1009709e:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100970b2;
    }
E_100970a5:;
    if ((uint32_t)((struct o_10096c90_v888 *)esi)->f_c >= ((uint32_t)edi + 0x12cu))
    {
        goto L_10097108;
    }
L_100970b2:;
E_100970b2:;
    t106 = ((struct o_10096c90_v888 *)esi)->f_c;
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) CTkMenuPrimitive_CTkMenuPrimitive_menu_dead((struct o_1012e0c0_0 *)g_10578194, t106, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_100970c1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100970c6:;
E_100970c6:;
    t107 = gcConfGmLevelGet(1u, 0u, eax, out_ecx, out_edx);
    eax = t107;
E_100970cb:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10097101;
    }
E_100970d2:;
    ((struct o_10096c90_v1372 *)esi)->f_4 = 3u;
    ((struct o_10096c90_v1372 *)esi)->f_10 = 0x258u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100970e5:;
E_100970e5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t70 = player_can_use_item_gate();
    t71 = (*out_ecx);
    t72 = (*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
E_100970ea:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1009710d;
    }
E_100970ee:;
    if (g_10578258->f_24 == 2u)
    {
        goto L_10097101;
    }
    eax = g_10578258->f_24;
E_100970fc:;
    if (eax != 1u)
    {
        goto L_10097108;
    }
L_10097101:;
E_10097101:;
    ((struct o_10096c90_v1268 *)esi)->f_4 = 2u;
L_10097108:;
E_10097108:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1009710d:;
E_1009710d:;
    *out_edx = edx;
    t73 = gcConfGmLevelGet(1u, 0u, eax, out_ecx, out_edx);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_10097115:;
    if (((uint8_t)eax) == 0u)
    {
        ecx = g_10578194;
        goto L_1009713f;
    }
    ecx = g_10578194;
E_10097122:;
    if (((struct o_10096c90_v1401 *)ecx)->f_24 == 0u)
    {
        goto L_10097144;
    }
E_10097127:;
    if (((struct o_10096c90_v1402 *)ecx)->f_20 != 0u)
    {
        goto L_1009713f;
    }
E_1009712c:;
    ((struct o_10096c90_v1372 *)esi)->f_4 = 4u;
    ((struct o_10096c90_v1372 *)esi)->f_10 = 0xe10u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1009713f:;
E_1009713f:;
    if (((struct o_10096c90_v1401 *)ecx)->f_24 != 0u)
    {
        goto L_10097101;
    }
L_10097144:;
E_10097144:;
    *out_eax = eax;
    *out_edx = edx;
    t75 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t76 = (*out_ecx);
    t77 = (*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
E_10097149:;
    if (((uint8_t)eax) != 0u)
    {
    E_10097152:;
        if ((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40ddc > 0x168u)
        {
            eax = ((struct o_10014220_v6 *)g_104dfd98)->f_40ddc;
        E_10097165:;
            ((struct o_10096c90_v888 *)esi)->f_c = (uint32_t)((uint32_t)eax - 0x168u);
        }
    E_1009716d:;
        if (((struct o_10096c90_v1443 *)g_10578194)->f_1c == ((struct o_10096c90_v888 *)esi)->f_c)
        {
            eax = g_10578194;
            ecx = ((struct o_10096c90_v1443 *)g_10578194)->f_1c;
            edx = ((struct o_10096c90_v888 *)esi)->f_c;
        }
        else
        {
            eax = g_10578194;
            ecx = ((struct o_10096c90_v1443 *)g_10578194)->f_1c;
            edx = ((struct o_10096c90_v888 *)esi)->f_c;
        E_1009717c:;
            if (((struct o_10096c90_v1428 *)eax)->f_25 != 0u)
            {
                goto L_100971a6;
            }
        E_10097181:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t78 = ((XI_AT(-20) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t79 = (uint32_t)(*out_ecx);
            t80 = (*out_edx);
            eax = t78;
            ecx = t79;
            edi = edx;
            edx = t80;
        E_10097188:;
            if ((uint32_t)edi <= ((uint32_t)eax + 0x168u))
            {
                goto L_1009719c;
            }
            eax = (uint32_t)eax + 0x168u;
        E_10097191:;
            t81 = g_10578194;
            ((struct o_10096c90_v1443 *)t81)->f_1c = edi;
            edx = t81;
        }
    }
    else
    {
    E_1009714d:;
        ((struct o_10096c90_v1268 *)esi)->f_4 = 0u;
    }
L_100971bf:;
E_100971bf:;
    *out_edx = edx;
    t87 = gcConfGmLevelGet(1u, 0u, eax, out_ecx, out_edx);
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
E_100971c7:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10097108;
    }
E_100971d2:;
    if (((struct o_10096c90_v1443 *)g_10578194)->f_25 != 0u)
    {
        goto L_10097108;
    }
    ecx = g_10578194;
E_100971e1:;
    (XI_AT(-20) CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu((*out_eax), out_edx));
E_100971e6:;
    if ((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40ddc <= 0x168u)
    {
        goto L_10097209;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_40ddc;
E_100971f9:;
    ((struct o_10096c90_v1457 *)esi)->f_4 = 0u;
    ((struct o_10096c90_v1457 *)esi)->f_c = (uint32_t)((uint32_t)eax - 0x168u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1009719c:;
E_1009719c:;
    if (((struct o_10096c90_v1443 *)g_10578194)->f_25 == 0u)
    {
        eax = g_10578194;
        goto L_100971bf;
    }
    eax = g_10578194;
L_100971a6:;
E_100971a6:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t82 = ((struct o_10096c90_v888 *)esi)->f_c;
    {
        pnx_callee_eax = (*out_eax);
        t83 = ((XI_AT(-20) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t84 = (uint32_t)(*out_ecx);
    t85 = (*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
    edi = t82;
E_100971ae:;
    if ((uint32_t)edi >= ((uint32_t)eax + 0x168u))
    {
        eax = (uint32_t)eax + 0x168u;
    }
    else
    {
    E_100971b7:;
        t86 = g_10578194;
        ((struct o_10096c90_v1443 *)t86)->f_1c = edi;
        eax = t86;
    }
    goto L_100971bf;
L_10097209:;
E_10097209:;
    ((struct o_10096c90_v1482 *)esi)->f_c = 0u;
    ((struct o_10096c90_v1482 *)esi)->f_4 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10097214:;
E_10097214:;
    *out_eax = eax;
    *out_ecx = ecx;
    t62 = player_can_use_item_gate();
    t63 = (*out_ecx);
    eax = t62;
    ecx = t63;
E_10097219:;
    if (((uint8_t)eax) == 0u)
    {
    E_1009723c:;
        t67 = arg1->f_78;
        t68 = arg1->f_74;
        eax = t68;
        edx = t67;
    }
    else
    {
    E_1009721e:;
        t64 = (-(g_10578258->f_24 != 1u)) + 2u;
        t65 = arg1->f_78;
        t66 = arg1->f_74;
        eax = t65;
        ecx = t66;
        edx = (uintptr_t)g_10578258;
    }
E_10097247:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t69 = (send_0x01A_action_wrapper(0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t69;
E_1009724c:;
    if (eax != 0)
    {
        goto L_10097108;
    }
E_10097257:;
    ((struct o_10096c90_v1372 *)esi)->f_4 = 3u;
    ((struct o_10096c90_v1372 *)esi)->f_10 = 0x258u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1009726a:;
E_1009726a:;
    t56 = ((struct o_10096c90_v1516 *)esi)->f_10;
    arg_0x8 = xi_as_u32((float)((float)((double)((int32_t)t56))));
    *out_ecx = ecx;
    *out_edx = edx;
    t57 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    d60 = xi_fpop(pnx_st, pnx_top);
    eax = t57;
    ecx = t58;
    edx = t59;
    x0 = d60;
E_10097276:;
    x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) - x0);
L_1009727a:;
E_1009727a:;
    xi_fpush(pnx_st, pnx_top, x0);
    t61 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t61;
E_1009727f:;
    ((struct o_10096c90_v1529 *)esi)->f_10 = eax;
    if (((int32_t)eax) >= 0)
    {
        goto L_10097108;
    }
E_1009728a:;
    ((struct o_10096c90_v1372 *)esi)->f_10 = 0u;
    ((struct o_10096c90_v1372 *)esi)->f_4 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10097295:;
E_10097295:;
    t51 = ((struct o_10096c90_v1516 *)esi)->f_10;
    arg_0x8 = xi_as_u32((float)((float)((double)((int32_t)t51))));
    *out_ecx = ecx;
    *out_edx = edx;
    t52 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    d55 = xi_fpop(pnx_st, pnx_top);
    eax = t52;
    ecx = t53;
    edx = t54;
    x0 = d55;
E_100972a1:;
    x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) - x0);
    goto L_1009727a;
L_100972a7:;
E_100972a7:;
    if (g_10664524 != 0)
    {
        ecx = (uintptr_t)g_10664524;
    E_100972b1:;
        *out_eax = eax;
        *out_edx = edx;
        t108 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t109 = (*out_edx);
        eax = t108;
        edx = t109;
    E_100972b6:;
        if (((uint8_t)eax) != 0u)
        {
        E_100972ba:;
            *out_eax = eax;
            *out_edx = edx;
            t110 = (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)g_10664524, (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
            t111 = (*out_edx);
            eax = t110;
            edx = t111;
        E_100972c6:;
            ((struct o_10096c90_v1227 *)esi)->f_14 = (uint8_t)0u;
            ((struct o_10096c90_v1227 *)esi)->f_8 = (uint8_t)1u;
        }
    }
E_100972cd:;
    if (g_10664520 != 0)
    {
        ecx = g_10664520;
    E_100972d7:;
        *out_eax = eax;
        *out_edx = edx;
        t112 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t113 = (*out_edx);
        eax = t112;
        edx = t113;
    E_100972dc:;
        if (((uint8_t)eax) != 0u)
        {
        E_100972e0:;
            if (((struct o_1012cae0_v16 *)g_10664520)->f_14 == (uintptr_t)c_10097390)
            {
                ecx = g_10664520;
            E_100972ef:;
                *out_edx = edx;
                (XI_AT(-24) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)((struct o_10096c90_18 *)ecx), (*out_eax), (*out_edx), (*out_esi), (struct o_10210fc0_1 *)(*out_esi), 0u, out_edx, &pnx_callee_esi));
                t114 = (*out_edx);
                edx = t114;
            E_100972f5:;
                ((struct o_10096c90_v1253 *)esi)->f_1c = (uint8_t)0u;
                ((struct o_10096c90_v1253 *)esi)->f_8 = (uint8_t)1u;
            }
        }
    }
E_100972fc:;
    if (((int32_t)(*((uintptr_t *)esi))) < 2)
    {
        eax = *((uintptr_t *)esi);
    }
    else
    {
        eax = *((uintptr_t *)esi);
    E_10097303:;
        if (((int32_t)eax) <= 3)
        {
        E_10097308:;
            ((struct o_10096c90_v1600 *)esi)->f_14 = (uint8_t)0u;
            ((struct o_10096c90_v1600 *)esi)->f_1c = (uint8_t)0u;
            ((struct o_10096c90_v1600 *)esi)->f_8 = (uint8_t)1u;
        }
    }
E_10097312:;
    t115 = ((struct o_10096c90_v1603 *)esi)->f_8;
    ((struct o_10096c90_v1603 *)esi)->f_1c = (uint8_t)0u;
    ((struct o_10096c90_v1603 *)esi)->f_14 = (uint8_t)0u;
    ((struct o_10096c90_v1603 *)esi)->f_10 = 0u;
    ((struct o_10096c90_v1603 *)esi)->f_c = 0u;
    ((struct o_10096c90_v1603 *)esi)->f_4 = 0u;
    ((struct o_10096c90_v1603 *)esi)->f_0 = 0u;
    if (((uint8_t)t115) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t115;
    E_10097330:;
        ((struct o_10096c90_v1613 *)esi)->f_8 = (uint8_t)0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t115;
    E_1009732a:;
        ((struct o_10096c90_v1613 *)esi)->f_8 = (uint8_t)1u;
    }
E_10097333:;
    *out_eax = eax;
    *out_edx = edx;
    t116 = (XI_AT(-20) CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu((*out_eax), out_edx));
    t117 = (*out_edx);
    eax = t116;
    edx = t117;
E_1009733e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    *out_eax = (XI_AT(0) TargetMenu_DestroyDrawMenu(eax, out_edx));
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_UpdateFrame_step_is_dead_status(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a10) Acter_UpdateFrame_step_is_dead_status(((a0) == 0x10096ca2u ? 1u : (a0) == 0x10096ca9u ? 2u : (a0) == 0x10096cb5u ? 3u : (a0) == 0x10096cbau ? 4u : (a0) == 0x10096cccu ? 5u : (a0) == 0x10096cd4u ? 6u : (a0) == 0x10096cddu ? 7u : (a0) == 0x10096ce4u ? 8u : (a0) == 0x10096ce7u ? 9u : (a0) == 0x10096cfau ? 10u : (a0) == 0x10096d02u ? 11u : (a0) == 0x10096d10u ? 12u : (a0) == 0x10096d1bu ? 13u : (a0) == 0x10096d1fu ? 14u : (a0) == 0x10096d29u ? 15u : (a0) == 0x10096d2du ? 16u : (a0) == 0x10096d37u ? 17u : (a0) == 0x10096d3du ? 18u : (a0) == 0x10096d4cu ? 19u : (a0) == 0x10096d56u ? 20u : (a0) == 0x10096d5fu ? 21u : (a0) == 0x10096d65u ? 22u : (a0) == 0x10096d70u ? 23u : (a0) == 0x10096d74u ? 24u : (a0) == 0x10096d82u ? 25u : (a0) == 0x10096d90u ? 26u : (a0) == 0x10096d9au ? 27u : (a0) == 0x10096daeu ? 28u : (a0) == 0x10096db9u ? 29u : (a0) == 0x10096dc1u ? 30u : (a0) == 0x10096dc6u ? 31u : (a0) == 0x10096dcau ? 32u : (a0) == 0x10096dd9u ? 33u : (a0) == 0x10096deeu ? 34u : (a0) == 0x10096df3u ? 35u : (a0) == 0x10096dfeu ? 36u : (a0) == 0x10096e06u ? 37u : (a0) == 0x10096e18u ? 38u : (a0) == 0x10096e20u ? 39u : (a0) == 0x10096e34u ? 40u : (a0) == 0x10096e3bu ? 41u : (a0) == 0x10096e48u ? 42u : (a0) == 0x10096e55u ? 43u : (a0) == 0x10096e60u ? 44u : (a0) == 0x10096e64u ? 45u : (a0) == 0x10096e6eu ? 46u : (a0) == 0x10096e72u ? 47u : (a0) == 0x10096e7cu ? 48u : (a0) == 0x10096e82u ? 49u : (a0) == 0x10096e91u ? 50u : (a0) == 0x10096e9bu ? 51u : (a0) == 0x10096ea1u ? 52u : (a0) == 0x10096eacu ? 53u : (a0) == 0x10096eb0u ? 54u : (a0) == 0x10096ebeu ? 55u : (a0) == 0x10096eccu ? 56u : (a0) == 0x10096ed6u ? 57u : (a0) == 0x10096eeau ? 58u : (a0) == 0x10096ef5u ? 59u : (a0) == 0x10096ef8u ? 60u : (a0) == 0x10096efeu ? 61u : (a0) == 0x10096f09u ? 62u : (a0) == 0x10096f22u ? 63u : (a0) == 0x10096f27u ? 64u : (a0) == 0x10096f2bu ? 65u : (a0) == 0x10096f45u ? 66u : (a0) == 0x10096f4au ? 67u : (a0) == 0x10096f55u ? 68u : (a0) == 0x10096f5du ? 69u : (a0) == 0x10096f70u ? 70u : (a0) == 0x10096f78u ? 71u : (a0) == 0x10096f8bu ? 72u : (a0) == 0x10096f92u ? 73u : (a0) == 0x10096f9fu ? 74u : (a0) == 0x10096fadu ? 75u : (a0) == 0x10096fb7u ? 76u : (a0) == 0x10096fbcu ? 77u : (a0) == 0x10096fc0u ? 78u : (a0) == 0x10096fccu ? 79u : (a0) == 0x10096fd8u ? 80u : (a0) == 0x10096fe2u ? 81u : (a0) == 0x10096fe7u ? 82u : (a0) == 0x10096febu ? 83u : (a0) == 0x10096ffau ? 84u : (a0) == 0x10097000u ? 85u : (a0) == 0x1009700cu ? 86u : (a0) == 0x10097018u ? 87u : (a0) == 0x1009701fu ? 88u : (a0) == 0x10097029u ? 89u : (a0) == 0x10097031u ? 90u : (a0) == 0x1009703du ? 91u : (a0) == 0x10097041u ? 92u : (a0) == 0x1009704cu ? 93u : (a0) == 0x10097054u ? 94u : (a0) == 0x10097059u ? 95u : (a0) == 0x10097064u ? 96u : (a0) == 0x10097070u ? 97u : (a0) == 0x10097075u ? 98u : (a0) == 0x10097080u ? 99u : (a0) == 0x10097088u ? 100u : (a0) == 0x1009708du ? 101u : (a0) == 0x10097099u ? 102u : (a0) == 0x1009709eu ? 103u : (a0) == 0x100970a5u ? 104u : (a0) == 0x100970b2u ? 105u : (a0) == 0x100970c1u ? 106u : (a0) == 0x100970c6u ? 107u : (a0) == 0x100970cbu ? 108u : (a0) == 0x100970d2u ? 109u : (a0) == 0x100970e5u ? 110u : (a0) == 0x100970eau ? 111u : (a0) == 0x100970eeu ? 112u : (a0) == 0x100970fcu ? 113u : (a0) == 0x10097101u ? 114u : (a0) == 0x10097108u ? 115u : (a0) == 0x1009710du ? 116u : (a0) == 0x10097115u ? 117u : (a0) == 0x10097122u ? 118u : (a0) == 0x10097127u ? 119u : (a0) == 0x1009712cu ? 120u : (a0) == 0x1009713fu ? 121u : (a0) == 0x10097144u ? 122u : (a0) == 0x10097149u ? 123u : (a0) == 0x1009714du ? 124u : (a0) == 0x10097152u ? 125u : (a0) == 0x10097165u ? 126u : (a0) == 0x1009716du ? 127u : (a0) == 0x1009717cu ? 128u : (a0) == 0x10097181u ? 129u : (a0) == 0x10097188u ? 130u : (a0) == 0x10097191u ? 131u : (a0) == 0x1009719cu ? 132u : (a0) == 0x100971a6u ? 133u : (a0) == 0x100971aeu ? 134u : (a0) == 0x100971b7u ? 135u : (a0) == 0x100971bfu ? 136u : (a0) == 0x100971c7u ? 137u : (a0) == 0x100971d2u ? 138u : (a0) == 0x100971e1u ? 139u : (a0) == 0x100971e6u ? 140u : (a0) == 0x100971f9u ? 141u : (a0) == 0x10097209u ? 142u : (a0) == 0x10097214u ? 143u : (a0) == 0x10097219u ? 144u : (a0) == 0x1009721eu ? 145u : (a0) == 0x1009723cu ? 146u : (a0) == 0x10097247u ? 147u : (a0) == 0x1009724cu ? 148u : (a0) == 0x10097257u ? 149u : (a0) == 0x1009726au ? 150u : (a0) == 0x10097276u ? 151u : (a0) == 0x1009727au ? 152u : (a0) == 0x1009727fu ? 153u : (a0) == 0x1009728au ? 154u : (a0) == 0x10097295u ? 155u : (a0) == 0x100972a1u ? 156u : (a0) == 0x100972a7u ? 157u : (a0) == 0x100972b1u ? 158u : (a0) == 0x100972b6u ? 159u : (a0) == 0x100972bau ? 160u : (a0) == 0x100972c6u ? 161u : (a0) == 0x100972cdu ? 162u : (a0) == 0x100972d7u ? 163u : (a0) == 0x100972dcu ? 164u : (a0) == 0x100972e0u ? 165u : (a0) == 0x100972efu ? 166u : (a0) == 0x100972f5u ? 167u : (a0) == 0x100972fcu ? 168u : (a0) == 0x10097303u ? 169u : (a0) == 0x10097308u ? 170u : (a0) == 0x10097312u ? 171u : (a0) == 0x1009732au ? 172u : (a0) == 0x10097330u ? 173u : (a0) == 0x10097333u ? 174u : (a0) == 0x1009733eu ? 175u : 0u), (struct o_10096c90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
