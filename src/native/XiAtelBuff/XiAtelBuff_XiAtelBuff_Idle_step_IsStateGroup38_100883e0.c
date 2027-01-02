/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100883e0 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup38_100883e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMsgWinData_EventMessageRemoveALL_10127ea0.h"
#include "XiAtelBuff_do_HaveActiveWindow_10088b50.h"
#include "XiAtelBuff_do_HaveActiveWindow_a_10088b20.h"
#include "XiAtelBuff_fn_10095750_10095750.h"
#include "fishing_target_water_ahead_10177730.h"
#include "fishing_update_target_window_10088bd0.h"
#include "frame_rate_set_divisor_1008a0e0.h"
#include "input_action_check_wrapper_10088bb0.h"
#include "operator_delete_10311bf0.h"
#include "send_0x066_fishing_10088320.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup38(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    double d119;
    double d143;
    double d157;
    double d88;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_14;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    int64_t q123;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t *t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t *t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uint32_t t122;
    uint32_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uint32_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t *t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uint32_t t164;
    uintptr_t t165;
    uint32_t t166;
    uint32_t t167;
    uintptr_t t168;
    uintptr_t *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t *t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t *t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t *t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t *t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t *t8;
    uintptr_t *t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t *t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100883f5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100883ff;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088407;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088417;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088426;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008842f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088447;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008845a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088466;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088473;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008848a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088491;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008849c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884a1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884b1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884b8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884c4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884cc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884d1;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884d6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884dc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884e1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884e5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884ec;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884f5;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884fa;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100884ff;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008850b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088514;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008851b;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088545;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008854a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008854e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008855a;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088567;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088572;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008858f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008859a;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100885a3;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100885a8;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100885b1;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100885b6;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100885bb;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100885cf;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100885dc;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100885e3;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100885fb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088607;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008861b;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088620;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088624;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088631;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088638;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088643;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088660;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088674;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088680;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088689;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008868e;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088692;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088695;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008869a;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100886a2;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100886aa;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100886b8;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100886bd;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100886cf;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100886d7;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100886dc;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100886e7;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100886f2;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008870f;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088718;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088724;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088740;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008874b;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008875d;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008875f;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008876c;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088774;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008878a;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088799;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100887a8;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100887ae;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100887b9;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100887be;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100887c3;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100887d8;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100887e1;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100887f5;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088809;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008881d;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088822;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088836;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008884a;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008885e;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088872;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088881;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088886;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008888f;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100888a3;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100888ab;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100888bf;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100888c7;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100888db;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100888e3;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100888f7;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100888ff;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088913;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008891b;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088924;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008892f;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088959;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008896d;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088981;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088995;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100889a9;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100889bd;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100889d1;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100889e5;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100889f9;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a0d;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a16;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a1c;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a25;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a2e;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a34;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a3d;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a47;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a5a;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a62;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a76;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a8c;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a92;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088a9b;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088aa4;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088aaa;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088ab3;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            sf = in_sf;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088acc;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            sf = in_sf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088acf;
        default:
            break;
    }
    if (((((struct o_100883e0_1 *)self)->f_1d0 >> 8u) & 2u) == 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
    eax = ((struct o_100883e0_1 *)self)->f_1d0;
E_100883f5:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = XiAtelBuff_fn_10095750((struct o_10084350_v0 *)self, 0xffu);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100883ff:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_10088407:;
    if (((uint32_t)((struct o_100883e0_1 *)self)->f_170 - 1u) > 0x31u)
    {
        eax = (uint32_t)((struct o_100883e0_1 *)self)->f_170 - 1u;
        goto L_10088a62;
    }
    eax = (uint32_t)((struct o_100883e0_1 *)self)->f_170 - 1u;
E_10088417:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 49:
            goto L_10088426;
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
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ecx = 1u;
            goto L_10088a62;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10088426:;
E_10088426:;
    if (((struct o_100883e0_1 *)self)->f_12b_1 & 1u)
    {
    E_1008842f:;
        t5 = ((uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xff7fffffu) | 0x600000u;
        ((struct o_100883e0_1 *)self)->f_128_4 = t5;
        edx = t5;
    }
E_10088447:;
    g_10487e49 = (uint8_t)0u;
    if ((((uint32_t)((struct o_100883e0_1 *)self)->f_120 >> 8u) & 4u) == 0u)
    {
        goto L_10088466;
    }
    eax = ((struct o_100883e0_1 *)self)->f_120;
E_1008845a:;
    if (((uint32_t)eax & 0x1800u) == 0x800u)
    {
        goto L_10088473;
    }
L_10088466:;
E_10088466:;
    if (!(((struct o_100883e0_1 *)self)->f_12b_1 & 1u))
    {
        loc_4 = self;
        goto L_10088acf;
    }
L_10088473:;
E_10088473:;
    t6 = ((struct o_100883e0_1 *)self)->f_128_4;
    if ((((uint32_t)t6 >> 0x15u) & 7u) > 3u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
    eax = t6;
    ecx = ((uint32_t)t6 >> 0x15u) & 7u;
E_1008848a:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_10088491;
        case 1:
            goto L_1008858f;
        case 2:
            goto L_100887ae;
        case 3:
            goto L_10088822;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10088491:;
E_10088491:;
    if (((int32_t)((struct o_100883e0_1 *)self)->f_170) < 38)
    {
        ecx = ((struct o_100883e0_1 *)self)->f_170;
    }
    else
    {
        ecx = ((struct o_100883e0_1 *)self)->f_170;
    E_1008849c:;
        if (((int32_t)ecx) <= 43)
        {
        E_100884a1:;
            t136 = ((uint32_t)eax & 0xff7fffffu) | 0x600000u;
            ((struct o_100883e0_1 *)self)->f_128_4 = t136;
            eax = t136;
        }
    }
E_100884b1:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t137 = (XI_AT(-24) frame_rate_set_divisor(4u, reg_ebp, (*out_edx), (*out_esi), out_ecx));
    t138 = (*out_ecx);
    t139 = (*out_edx);
    eax = t137;
    ecx = t138;
    edx = t139;
E_100884b8:;
    if (g_104808fb != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104808fb;
        goto L_100884dc;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_104808fb;
E_100884c4:;
    if (((int32_t)((struct o_100883e0_1 *)self)->f_1dc) <= 0)
    {
        goto L_1008850b;
    }
E_100884cc:;
    *out_ecx = ecx;
    *out_edx = edx;
    t140 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t141 = (*out_ecx);
    t142 = (*out_edx);
    d143 = xi_fpop(pnx_st, pnx_top);
    eax = t140;
    ecx = t141;
    edx = t142;
    x0 = d143;
E_100884d1:;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t144 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t145 = (*out_ecx);
    t146 = (*out_edx);
    eax = t144;
    ecx = t145;
    edx = t146;
E_100884d6:;
    ((struct o_100883e0_1 *)self)->f_1dc = (uint32_t)(((struct o_100883e0_1 *)self)->f_1dc - (uint32_t)eax);
L_100884dc:;
E_100884dc:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t151 = ((XI_AT(-20) XiAtelBuff_do_HaveActiveWindow(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t152 = (*out_ecx);
    t153 = (*out_edx);
    eax = t151;
    ecx = t152;
    edx = t153;
E_100884e1:;
    if (((uint8_t)eax) != 0u)
    {
    E_100884e5:;
        g_104808fb = (uint8_t)1u;
    }
E_100884ec:;
    if (((int16_t)((struct o_100883e0_1 *)self)->f_1e0) <= 0)
    {
        goto L_10088545;
    }
E_100884f5:;
    *out_ecx = ecx;
    *out_edx = edx;
    t154 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t155 = (*out_ecx);
    t156 = (*out_edx);
    d157 = xi_fpop(pnx_st, pnx_top);
    eax = t154;
    ecx = t155;
    edx = t156;
    x0 = d157;
E_100884fa:;
    xi_fpush(pnx_st, pnx_top, x0);
    t158 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t158;
E_100884ff:;
    ((struct o_100883e0_1 *)self)->f_1e0 = (uint16_t)((uint16_t)(((struct o_100883e0_1 *)self)->f_1e0 - ((uint16_t)eax)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008850b:;
E_1008850b:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t147 = send_0x066_fishing(((void *)(*out_ecx)), 0u, 2u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t148 = (*out_ecx);
    t149 = (*out_edx);
    eax = t147;
    ecx = t148;
    edx = t149;
E_10088514:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100884dc;
    }
E_1008851b:;
    t150 = ((uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xff3fffffu) | 0x200000u;
    ((struct o_100883e0_1 *)self)->f_128_4 = t150;
    *((uintptr_t *)((unsigned char *)&g_10487ef5.f_0_4 + 3)) = 0u;
    ((struct o_100883e0_1 *)self)->f_1e2 = (uint16_t)0x708u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10088545:;
E_10088545:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t159 = ((XI_AT(-20) XiAtelBuff_do_HaveActiveWindow_a(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t160 = (*out_ecx);
    t161 = (*out_edx);
    eax = t159;
    ecx = t160;
    edx = t161;
E_1008854a:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008855a;
    }
E_1008854e:;
    if (g_104808fb == 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
L_1008855a:;
E_1008855a:;
    *out_eax = eax;
    t162 = send_0x066_fishing(((void *)(*out_ecx)), 0xc9u, 3u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t162;
E_10088567:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
L_10088572:;
E_10088572:;
    t163 = ((uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xff7fffffu) | 0x600000u;
    ((struct o_100883e0_1 *)self)->f_128_4 = t163;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008858f:;
E_1008858f:;
    if (((int32_t)((struct o_100883e0_1 *)self)->f_170) < 39)
    {
        ecx = ((struct o_100883e0_1 *)self)->f_170;
        goto L_100885a3;
    }
    ecx = ((struct o_100883e0_1 *)self)->f_170;
E_1008859a:;
    if (((int32_t)ecx) <= 43)
    {
        goto L_100887c3;
    }
L_100885a3:;
E_100885a3:;
    if (ecx != 0x32u)
    {
        goto L_10088607;
    }
E_100885a8:;
    if (((struct o_100883e0_1 *)self)->f_1e2 == 0u)
    {
        goto L_10088607;
    }
E_100885b1:;
    *out_ecx = ecx;
    *out_edx = edx;
    t85 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t86 = (*out_ecx);
    t87 = (*out_edx);
    d88 = xi_fpop(pnx_st, pnx_top);
    eax = t85;
    ecx = t86;
    edx = t87;
    x0 = d88;
E_100885b6:;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t89 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t90 = (*out_ecx);
    t91 = (*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
E_100885bb:;
    ((struct o_100883e0_1 *)self)->f_1e2 = (uint16_t)((uint16_t)(((struct o_100883e0_1 *)self)->f_1e2 - ((uint16_t)eax)));
    if (((int16_t)((struct o_100883e0_1 *)self)->f_1e2) > 0)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_100885cf:;
    *out_eax = eax;
    t92 = send_0x066_fishing(((void *)(*out_ecx)), 0xc9u, 3u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t92;
E_100885dc:;
    if (((uint8_t)eax) != 0u)
    {
    E_100885e3:;
        t93 = ((uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xff7fffffu) | 0x600000u;
        ((struct o_100883e0_1 *)self)->f_128_4 = t93;
    }
E_100885fb:;
    ((struct o_100883e0_1 *)self)->f_1e2 = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10088607:;
E_10088607:;
    t94 = (uint32_t)(*((uintptr_t *)((unsigned char *)&g_10487ef5.f_0_4 + 3))) + 1u;
    t95 = *((uintptr_t *)((unsigned char *)&g_10487ef5.f_0_4 + 3));
    *((uintptr_t *)((unsigned char *)&g_10487ef5.f_0_4 + 3)) = t94;
    if (((uint32_t)t95 & 0x3fu) != 0u)
    {
        goto L_10088660;
    }
    eax = t94;
    ecx = ((uint32_t)t95 & 0xffffff00u) | ((uint32_t)t95 & 0x3fu);
E_1008861b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t96 = (XI_AT(-20) fishing_target_water_ahead((*out_eax), (*out_ecx), (*out_eax)));
    t97 = (*out_ecx);
    t98 = (*out_edx);
    eax = t96;
    ecx = t97;
    edx = t98;
E_10088620:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10088660;
    }
E_10088624:;
    *out_eax = eax;
    *out_edx = edx;
    t99 = send_0x066_fishing(((void *)(*out_ecx)), 0xc8u, 3u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t100 = (*out_edx);
    eax = t99;
    edx = t100;
E_10088631:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10088660;
    }
E_10088638:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMsgWinData_EventMessageRemoveALL(0u, (*out_edx), &pnx_callee_eax, out_edx));
    }
E_10088643:;
    t101 = ((uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xff7fffffu) | 0x600000u;
    ((struct o_100883e0_1 *)self)->f_128_4 = t101;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10088660:;
E_10088660:;
    t102 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_eax = *t102;
    *out_edx = edx;
    t103 = *t102;
    t104 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t103)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t102, (uintptr_t)0u, 2u, (uintptr_t)0x30687366u, (uintptr_t)t102);
    t105 = (*out_edx);
    eax = t104;
    edx = t105;
E_10088674:;
    if (g_10487ee0 == 0)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_10088680:;
    *out_eax = eax;
    *out_edx = edx;
    t106 = (XI_AT(-20) fishing_update_target_window(0u, self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_sf, in_zf, (struct o_10088bd0_v858 **)(*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t107 = (*out_ecx);
    t108 = (*out_edx);
    eax = t106;
    ecx = t107;
    edx = t108;
E_10088689:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t109 = ((XI_AT(-20) XiAtelBuff_do_HaveActiveWindow_a(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t110 = (*out_ecx);
    t111 = (*out_edx);
    eax = t109;
    ecx = t110;
    edx = t111;
E_1008868e:;
    if (((uint8_t)eax) == 0u)
    {
        edi = 0u;
    }
    else
    {
    E_10088692:;
        edi = 0xffffffffu;
    }
E_10088695:;
    *out_ebx = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t112 = ((XI_AT(-20) input_action_check_wrapper(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t113 = (*out_ecx);
    t114 = (*out_edx);
    eax = t112;
    ecx = t113;
    edx = t114;
E_1008869a:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10088774;
    }
E_100886a2:;
    if (edi != 0)
    {
        sf = ((int32_t)edi) < 0;
        goto L_1008875d;
    }
E_100886aa:;
    *out_ecx = g_10487ee0;
    *out_edx = edx;
    t115 = g_10487ee0;
    t116 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    d119 = xi_fpop(pnx_st, pnx_top);
    eax = t116;
    ecx = t117;
    edx = t118;
    edi = (uint32_t)t115 + 0x1cu;
    x0 = d119;
E_100886b8:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t120 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t121 = (*out_edx);
    eax = t120;
    edx = t121;
E_100886bd:;
    t122 = (*((uint32_t *)edi)) - (uint32_t)eax;
    *((uint32_t *)edi) = t122;
    if (((int32_t)((struct o_10088bd0_v793 *)g_10487ee0)->f_1c) > 0)
    {
        eax = g_10487ee0;
        ecx = ((struct o_10088bd0_v793 *)g_10487ee0)->f_1c;
        goto L_1008870f;
    }
    eax = g_10487ee0;
    ecx = ((struct o_10088bd0_v793 *)g_10487ee0)->f_1c;
E_100886cf:;
    loc_4 = self;
    loc_14 = 0u;
    loc_1c = 0x12cu;
L_100886d7:;
E_100886d7:;
    *out_eax = eax;
    *out_edx = edx;
    t133 = send_0x066_fishing(((void *)(*out_ecx)), loc_1c, 3u, loc_14, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t134 = (*out_edx);
    eax = t133;
    edx = t134;
E_100886dc:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10088acf;
    }
E_100886e7:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMsgWinData_EventMessageRemoveALL(0u, (*out_edx), &pnx_callee_eax, out_edx));
    }
E_100886f2:;
    t135 = ((uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xff5fffffu) | 0x400000u;
    ((struct o_100883e0_1 *)self)->f_128_4 = t135;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008870f:;
E_1008870f:;
    if (((struct o_10005a40_v6463 *)eax)->f_20 != 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_10088718:;
    if (((int32_t)ecx) >= 420)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_10088724:;
    q123 = (int64_t)cow_muls(0x88888889u, (uint32_t)ecx);
    t124 = (uint32_t)(((int32_t)((uint32_t)ecx + cow_qhi(q123))) >> 5u);
    t125 = t124 + (t124 >> 0x1fu);
    *out_eax = t124 >> 0x1fu;
    t126 = send_0x066_fishing(((void *)(*out_ecx)), t125, 5u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t126;
E_10088740:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_1008874b:;
    ((struct o_10088bd0_v793 *)g_10487ee0)->f_20 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008875d:;
E_1008875d:;
    if (!sf)
    {
        goto L_1008876c;
    }
E_1008875f:;
    loc_4 = self;
    loc_14 = 0u;
    loc_1c = 0xc8u;
    goto L_100886d7;
L_1008876c:;
E_1008876c:;
    if (((int32_t)edi) <= 0)
    {
        loc_4 = self;
        goto L_10088acf;
    }
L_10088774:;
E_10088774:;
    t127 = ((struct o_10088bd0_v793 *)g_10487ee0)->f_0;
    if (((struct o_10088bd0_v793 *)g_10487ee0)->f_0 == 0)
    {
        loc_4 = t127;
        x0 = (double)g_103295d8;
    }
    else
    {
        ecx = g_10487ee0;
        loc_4 = t127;
        x0 = (double)g_103295d8;
    E_1008878a:;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_10005a40_v6916 *)ecx)->f_4)) * ((double)g_1032a3c8)) / ((double)((int32_t)loc_4)));
    }
E_10088799:;
    t128 = *((uint32_t *)g_10487edc);
    *out_ecx = t128;
    *out_edx = edx;
    t129 = g_10487edc;
    xi_fpush(pnx_st, pnx_top, x0);
    t130 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t131 = (*out_ecx);
    t132 = (*out_edx);
    eax = t130;
    ecx = t131;
    edx = t132;
    loc_14 = t128;
E_100887a8:;
    loc_1c = eax;
    goto L_100886d7;
L_100887ae:;
E_100887ae:;
    if (((int32_t)((struct o_100883e0_1 *)self)->f_170) < 40)
    {
        ecx = ((struct o_100883e0_1 *)self)->f_170;
        goto L_100887d8;
    }
    ecx = ((struct o_100883e0_1 *)self)->f_170;
E_100887b9:;
    if (((int32_t)ecx) <= 43)
    {
        goto L_100887c3;
    }
E_100887be:;
    if (ecx != 0x32u)
    {
        goto L_100887d8;
    }
L_100887c3:;
E_100887c3:;
    t84 = ((uint32_t)eax & 0xff7fffffu) | 0x600000u;
    ((struct o_100883e0_1 *)self)->f_128_4 = t84;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100887d8:;
E_100887d8:;
    if (ecx == 0x26u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_100887e1:;
    t77 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_eax = *t77;
    t78 = *t77;
    t79 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t78)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t77, (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t77);
    eax = t79;
E_100887f5:;
    t80 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_edx = *t80;
    t81 = *t80;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t81)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t80, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t80);
    t82 = (*out_edx);
    edx = t82;
E_10088809:;
    t83 = ((struct o_100883e0_1 *)self)->f_a0;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)(*t83))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t83, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t83);
E_1008881d:;
    goto L_10088572;
L_10088822:;
E_10088822:;
    t8 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_edx = *t8;
    t9 = *t8;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t9)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 2u, (uintptr_t)0x30687366u, (uintptr_t)t8);
    t10 = (*out_edx);
    edx = t10;
E_10088836:;
    t11 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_eax = *t11;
    t12 = *t11;
    t13 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t12)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t11);
    eax = t13;
E_1008884a:;
    t14 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_edx = *t14;
    t15 = *t14;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t15)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t14);
    t16 = (*out_edx);
    edx = t16;
E_1008885e:;
    t17 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)(*t17))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t17);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
E_10088872:;
    if (((int32_t)((struct o_100883e0_1 *)self)->f_170) < 38)
    {
        eax = ((struct o_100883e0_1 *)self)->f_170;
        goto L_1008891b;
    }
    eax = ((struct o_100883e0_1 *)self)->f_170;
E_10088881:;
    if (((int32_t)eax) <= 43)
    {
        goto L_1008888f;
    }
E_10088886:;
    if (eax != 0x32u)
    {
        goto L_1008891b;
    }
L_1008888f:;
E_1008888f:;
    t20 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_eax = eax;
    *out_edx = *t20;
    t21 = *t20;
    t22 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t21)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 2u, (uintptr_t)0x32687366u, (uintptr_t)t20);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_100888a3:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_100888ab:;
    t24 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_eax = *t24;
    t25 = *t24;
    t26 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t25)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 2u, (uintptr_t)0x33687366u, (uintptr_t)t24);
    eax = t26;
E_100888bf:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_100888c7:;
    t27 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_eax = eax;
    *out_edx = *t27;
    t28 = *t27;
    t29 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t28)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 2u, (uintptr_t)0x34687366u, (uintptr_t)t27);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_100888db:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_100888e3:;
    t31 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_eax = *t31;
    t32 = *t31;
    t33 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t32)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 2u, (uintptr_t)0x35687366u, (uintptr_t)t31);
    eax = t33;
E_100888f7:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
E_100888ff:;
    t34 = ((struct o_100883e0_1 *)self)->f_a0;
    *out_eax = eax;
    *out_edx = *t34;
    t35 = *t34;
    t36 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t35)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t34, (uintptr_t)0u, 2u, (uintptr_t)0x36687366u, (uintptr_t)t34);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_10088913:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_10088acf;
    }
L_1008891b:;
E_1008891b:;
    *out_eax = eax;
    *out_edx = edx;
    t39 = send_0x066_fishing((void *)(*out_ecx), 0u, 4u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_10088924:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008892f:;
        t41 = ((struct o_100883e0_1 *)self)->f_a0;
        t42 = ((uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xff9fffffu) | 0x800000u;
        ((struct o_100883e0_1 *)self)->f_128_4 = t42;
        *out_edx = *t41;
        t43 = *t41;
        XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t43)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t41, (uintptr_t)0u, 2u, (uintptr_t)0x30687366u, (uintptr_t)t41);
        t44 = (*out_edx);
        edx = t44;
    E_10088959:;
        t45 = ((struct o_100883e0_1 *)self)->f_a0;
        *out_eax = *t45;
        t46 = *t45;
        t47 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t46)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 2u, (uintptr_t)0x31687366u, (uintptr_t)t45);
        eax = t47;
    E_1008896d:;
        t48 = ((struct o_100883e0_1 *)self)->f_a0;
        *out_edx = *t48;
        t49 = *t48;
        XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t49)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t48, (uintptr_t)0u, 2u, (uintptr_t)0x32687366u, (uintptr_t)t48);
        t50 = (*out_edx);
        edx = t50;
    E_10088981:;
        t51 = ((struct o_100883e0_1 *)self)->f_a0;
        *out_eax = *t51;
        t52 = *t51;
        t53 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t52)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t51, (uintptr_t)0u, 2u, (uintptr_t)0x33687366u, (uintptr_t)t51);
        eax = t53;
    E_10088995:;
        t54 = ((struct o_100883e0_1 *)self)->f_a0;
        *out_edx = *t54;
        t55 = *t54;
        XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t55)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t54, (uintptr_t)0u, 2u, (uintptr_t)0x34687366u, (uintptr_t)t54);
        t56 = (*out_edx);
        edx = t56;
    E_100889a9:;
        t57 = ((struct o_100883e0_1 *)self)->f_a0;
        *out_eax = *t57;
        t58 = *t57;
        t59 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t58)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t57, (uintptr_t)0u, 2u, (uintptr_t)0x35687366u, (uintptr_t)t57);
        eax = t59;
    E_100889bd:;
        t60 = ((struct o_100883e0_1 *)self)->f_a0;
        *out_edx = *t60;
        t61 = *t60;
        XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t61)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t60, (uintptr_t)0u, 2u, (uintptr_t)0x36687366u, (uintptr_t)t60);
        t62 = (*out_edx);
        edx = t62;
    E_100889d1:;
        t63 = ((struct o_100883e0_1 *)self)->f_a0;
        *out_eax = *t63;
        t64 = *t63;
        t65 = XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t64)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t63, (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t63);
        eax = t65;
    E_100889e5:;
        t66 = ((struct o_100883e0_1 *)self)->f_a0;
        *out_edx = *t66;
        t67 = *t66;
        XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)t67)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t66, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t66);
        t68 = (*out_edx);
        edx = t68;
    E_100889f9:;
        t69 = ((struct o_100883e0_1 *)self)->f_a0;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)((struct o_100883e0_t32 *)(*t69))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t69, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t69);
        t70 = (*out_ecx);
        t71 = (*out_edx);
        ecx = t70;
        edx = t71;
    E_10088a0d:;
        if (g_10487edc != 0)
        {
            eax = g_10487edc;
        E_10088a16:;
            (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t72 = (uint32_t)(*out_ecx);
            t73 = (*out_edx);
            ecx = t72;
            edx = t73;
        E_10088a1c:;
            g_10487edc = 0u;
        }
    E_10088a25:;
        if (g_10487ee0 == 0)
        {
            eax = g_10487ee0;
        }
        else
        {
            eax = g_10487ee0;
        E_10088a2e:;
            *out_eax = eax;
            t74 = (uint32_t)(XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t75 = (*out_edx);
            eax = t74;
            edx = t75;
        E_10088a34:;
            g_10487ee0 = 0u;
        }
    E_10088a3d:;
        ((struct o_100883e0_1 *)self)->f_128_4 = (uint32_t)((uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xfeffffffu);
    }
E_10088a47:;
    t76 = g_106643a8;
    ((struct o_10076ab0_v1965 *)t76)->f_3a = (uint16_t)0xffffu;
    *out_ebx = 0u;
    (XI_AT(-24) frame_rate_set_divisor(2u, reg_ebp, (*out_edx), (*out_esi), out_ecx));
E_10088a5a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10088a62:;
E_10088a62:;
    if (((uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xe00000u) < 0x200000u)
    {
        ebx = in_ebx;
    }
    else
    {
        edx = (uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xe00000u;
    E_10088a76:;
        ((struct o_10076ab0_v1965 *)g_106643a8)->f_3a = (uint16_t)0xffffu;
        if (g_10487edc != 0)
        {
            eax = g_10487edc;
        E_10088a8c:;
            (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t164 = (uint32_t)(*out_ecx);
            t165 = (*out_edx);
            ecx = t164;
            edx = t165;
        E_10088a92:;
            g_10487edc = 0u;
        }
    E_10088a9b:;
        if (g_10487ee0 == 0)
        {
            eax = g_10487ee0;
            ebx = 0u;
        }
        else
        {
            eax = g_10487ee0;
        E_10088aa4:;
            *out_eax = eax;
            t166 = (uint32_t)(XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t167 = (uint32_t)(*out_ecx);
            eax = t166;
            ecx = t167;
        E_10088aaa:;
            g_10487ee0 = 0u;
            ebx = 0u;
        }
    }
E_10088ab3:;
    t168 = (uint32_t)((struct o_100883e0_1 *)self)->f_128_4 & 0xff1fffffu;
    ((struct o_100883e0_1 *)self)->f_128_4 = t168;
    *out_ebx = ebx;
    (XI_AT(-24) frame_rate_set_divisor(2u, reg_ebp, (*out_edx), (*out_esi), out_ecx));
E_10088acc:;
    loc_4 = self;
L_10088acf:;
E_10088acf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup38(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a13) XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup38(((a0) == 0x100883f5u ? 1u : (a0) == 0x100883ffu ? 2u : (a0) == 0x10088407u ? 3u : (a0) == 0x10088417u ? 4u : (a0) == 0x10088426u ? 5u : (a0) == 0x1008842fu ? 6u : (a0) == 0x10088447u ? 7u : (a0) == 0x1008845au ? 8u : (a0) == 0x10088466u ? 9u : (a0) == 0x10088473u ? 10u : (a0) == 0x1008848au ? 11u : (a0) == 0x10088491u ? 12u : (a0) == 0x1008849cu ? 13u : (a0) == 0x100884a1u ? 14u : (a0) == 0x100884b1u ? 15u : (a0) == 0x100884b8u ? 16u : (a0) == 0x100884c4u ? 17u : (a0) == 0x100884ccu ? 18u : (a0) == 0x100884d1u ? 19u : (a0) == 0x100884d6u ? 20u : (a0) == 0x100884dcu ? 21u : (a0) == 0x100884e1u ? 22u : (a0) == 0x100884e5u ? 23u : (a0) == 0x100884ecu ? 24u : (a0) == 0x100884f5u ? 25u : (a0) == 0x100884fau ? 26u : (a0) == 0x100884ffu ? 27u : (a0) == 0x1008850bu ? 28u : (a0) == 0x10088514u ? 29u : (a0) == 0x1008851bu ? 30u : (a0) == 0x10088545u ? 31u : (a0) == 0x1008854au ? 32u : (a0) == 0x1008854eu ? 33u : (a0) == 0x1008855au ? 34u : (a0) == 0x10088567u ? 35u : (a0) == 0x10088572u ? 36u : (a0) == 0x1008858fu ? 37u : (a0) == 0x1008859au ? 38u : (a0) == 0x100885a3u ? 39u : (a0) == 0x100885a8u ? 40u : (a0) == 0x100885b1u ? 41u : (a0) == 0x100885b6u ? 42u : (a0) == 0x100885bbu ? 43u : (a0) == 0x100885cfu ? 44u : (a0) == 0x100885dcu ? 45u : (a0) == 0x100885e3u ? 46u : (a0) == 0x100885fbu ? 47u : (a0) == 0x10088607u ? 48u : (a0) == 0x1008861bu ? 49u : (a0) == 0x10088620u ? 50u : (a0) == 0x10088624u ? 51u : (a0) == 0x10088631u ? 52u : (a0) == 0x10088638u ? 53u : (a0) == 0x10088643u ? 54u : (a0) == 0x10088660u ? 55u : (a0) == 0x10088674u ? 56u : (a0) == 0x10088680u ? 57u : (a0) == 0x10088689u ? 58u : (a0) == 0x1008868eu ? 59u : (a0) == 0x10088692u ? 60u : (a0) == 0x10088695u ? 61u : (a0) == 0x1008869au ? 62u : (a0) == 0x100886a2u ? 63u : (a0) == 0x100886aau ? 64u : (a0) == 0x100886b8u ? 65u : (a0) == 0x100886bdu ? 66u : (a0) == 0x100886cfu ? 67u : (a0) == 0x100886d7u ? 68u : (a0) == 0x100886dcu ? 69u : (a0) == 0x100886e7u ? 70u : (a0) == 0x100886f2u ? 71u : (a0) == 0x1008870fu ? 72u : (a0) == 0x10088718u ? 73u : (a0) == 0x10088724u ? 74u : (a0) == 0x10088740u ? 75u : (a0) == 0x1008874bu ? 76u : (a0) == 0x1008875du ? 77u : (a0) == 0x1008875fu ? 78u : (a0) == 0x1008876cu ? 79u : (a0) == 0x10088774u ? 80u : (a0) == 0x1008878au ? 81u : (a0) == 0x10088799u ? 82u : (a0) == 0x100887a8u ? 83u : (a0) == 0x100887aeu ? 84u : (a0) == 0x100887b9u ? 85u : (a0) == 0x100887beu ? 86u : (a0) == 0x100887c3u ? 87u : (a0) == 0x100887d8u ? 88u : (a0) == 0x100887e1u ? 89u : (a0) == 0x100887f5u ? 90u : (a0) == 0x10088809u ? 91u : (a0) == 0x1008881du ? 92u : (a0) == 0x10088822u ? 93u : (a0) == 0x10088836u ? 94u : (a0) == 0x1008884au ? 95u : (a0) == 0x1008885eu ? 96u : (a0) == 0x10088872u ? 97u : (a0) == 0x10088881u ? 98u : (a0) == 0x10088886u ? 99u : (a0) == 0x1008888fu ? 100u : (a0) == 0x100888a3u ? 101u : (a0) == 0x100888abu ? 102u : (a0) == 0x100888bfu ? 103u : (a0) == 0x100888c7u ? 104u : (a0) == 0x100888dbu ? 105u : (a0) == 0x100888e3u ? 106u : (a0) == 0x100888f7u ? 107u : (a0) == 0x100888ffu ? 108u : (a0) == 0x10088913u ? 109u : (a0) == 0x1008891bu ? 110u : (a0) == 0x10088924u ? 111u : (a0) == 0x1008892fu ? 112u : (a0) == 0x10088959u ? 113u : (a0) == 0x1008896du ? 114u : (a0) == 0x10088981u ? 115u : (a0) == 0x10088995u ? 116u : (a0) == 0x100889a9u ? 117u : (a0) == 0x100889bdu ? 118u : (a0) == 0x100889d1u ? 119u : (a0) == 0x100889e5u ? 120u : (a0) == 0x100889f9u ? 121u : (a0) == 0x10088a0du ? 122u : (a0) == 0x10088a16u ? 123u : (a0) == 0x10088a1cu ? 124u : (a0) == 0x10088a25u ? 125u : (a0) == 0x10088a2eu ? 126u : (a0) == 0x10088a34u ? 127u : (a0) == 0x10088a3du ? 128u : (a0) == 0x10088a47u ? 129u : (a0) == 0x10088a5au ? 130u : (a0) == 0x10088a62u ? 131u : (a0) == 0x10088a76u ? 132u : (a0) == 0x10088a8cu ? 133u : (a0) == 0x10088a92u ? 134u : (a0) == 0x10088a9bu ? 135u : (a0) == 0x10088aa4u ? 136u : (a0) == 0x10088aaau ? 137u : (a0) == 0x10088ab3u ? 138u : (a0) == 0x10088accu ? 139u : (a0) == 0x10088acfu ? 140u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
