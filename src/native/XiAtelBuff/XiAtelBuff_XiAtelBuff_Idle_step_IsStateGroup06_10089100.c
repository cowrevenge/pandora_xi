/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089100 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup06_10089100.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMsgWinData_EventMessageRemoveALL_10127ea0.h"
#include "XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_10089850.h"
#include "XiAtelBuff_do_HaveActiveWindow_10088b50.h"
#include "XiAtelBuff_do_HaveActiveWindow_a_10088b20.h"
#include "XiAtelBuff_fn_10089ff0_10089ff0.h"
#include "XiAtelBuff_fn_100956f0_100956f0.h"
#include "fishing_target_water_ahead_10177730.h"
#include "input_action_check_wrapper_10088bb0.h"
#include "operator_delete_10311bf0.h"
#include "send_0x110_fishing_2_10088380.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup06(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d121;
    double d143;
    double d157;
    double d91;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    int64_t q125;
    uint32_t sf;
    uintptr_t t1;
    struct o_10089100_v1043 *t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    struct o_10089100_v1043 *t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    void *t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t122;
    uintptr_t t123;
    uint32_t t124;
    uint32_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    struct o_10089100_v1043 *t13;
    void *t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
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
    struct o_10089100_v1043 *t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uint32_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10089100_v1043 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10089100_v1043 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10089100_v1043 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10089100_v1043 *t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10089100_v1043 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10089100_v1043 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_10089100_v1043 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10089100_v1043 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_10089100_v1043 *t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_10089100_v1043 *t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_10089100_v1043 *t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_10089100_v1043 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_10089100_v1043 *t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_10089100_v1043 *t65;
    uintptr_t t66;
    uintptr_t t67;
    struct o_10089100_v1043 *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    struct o_10089100_v1043 *t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    struct o_10089100_v1043 *t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    struct o_10089100_v1043 *t82;
    uintptr_t t83;
    uintptr_t t84;
    struct o_10089100_v1043 *t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    void *t89;
    uintptr_t t9;
    uintptr_t t90;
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
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10089115;
        case 2:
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
            goto E_1008911f;
        case 3:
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
            goto E_10089127;
        case 4:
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
            goto E_1008913b;
        case 5:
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
            goto E_1008914a;
        case 6:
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
            goto E_1008914c;
        case 7:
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
            goto E_1008915c;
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
            goto E_10089168;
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
            goto E_10089172;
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
            goto E_1008917a;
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
            goto E_10089185;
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
            goto E_10089191;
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
            goto E_100891a2;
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
            goto E_100891b9;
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
            goto E_100891c0;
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
            goto E_100891cb;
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
            goto E_100891d0;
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
            goto E_100891dc;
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
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100891f7;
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
            goto E_100891ff;
        case 21:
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
            goto E_10089204;
        case 22:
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
            goto E_10089209;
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
            goto E_1008920f;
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
            goto E_10089214;
        case 25:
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
            goto E_10089218;
        case 26:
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
            goto E_1008921f;
        case 27:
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
            goto E_10089228;
        case 28:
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
            goto E_1008922d;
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
            goto E_10089232;
        case 30:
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
            goto E_1008923e;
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
            goto E_10089247;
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
            goto E_1008924e;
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
            goto E_10089274;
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
            goto E_10089279;
        case 35:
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
            goto E_1008927d;
        case 36:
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
            goto E_10089289;
        case 37:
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
            goto E_10089296;
        case 38:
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
            goto E_100892a1;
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
            goto E_100892b8;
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
            goto E_100892c3;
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
            goto E_100892c8;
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
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100892d9;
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
            goto E_100892de;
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
            goto E_100892e7;
        case 45:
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
            goto E_100892ec;
        case 46:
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
            goto E_100892f1;
        case 47:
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
            goto E_10089305;
        case 48:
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
            goto E_10089312;
        case 49:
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
            goto E_10089319;
        case 50:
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
            goto E_1008932b;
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
            goto E_10089337;
        case 52:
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
            goto E_1008934b;
        case 53:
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
            goto E_10089350;
        case 54:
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
            goto E_10089354;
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
            goto E_10089361;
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
            goto E_10089368;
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
            goto E_10089373;
        case 58:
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
            goto E_10089378;
        case 59:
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
            goto E_1008938c;
        case 60:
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
            goto E_10089398;
        case 61:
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
            goto E_100893a1;
        case 62:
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
            goto E_100893a6;
        case 63:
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
            goto E_100893aa;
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
            goto E_100893ad;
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
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100893b2;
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
            goto E_100893ba;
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
            goto E_100893c2;
        case 68:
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
            goto E_100893d0;
        case 69:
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
            goto E_100893d5;
        case 70:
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
            goto E_100893e7;
        case 71:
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
            goto E_100893f4;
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
            goto E_100893fd;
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
            goto E_10089409;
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
            goto E_10089425;
        case 75:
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
            goto E_10089430;
        case 76:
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
            goto E_10089442;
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
            goto E_10089444;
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
            goto E_1008944e;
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
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10089456;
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
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008946c;
        case 81:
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
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1008947b;
        case 82:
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
            goto E_1008948a;
        case 83:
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
            goto E_1008948b;
        case 84:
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
            goto E_10089490;
        case 85:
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
            goto E_1008949b;
        case 86:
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
            goto E_100894a6;
        case 87:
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
            goto E_100894bd;
        case 88:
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
            goto E_100894c8;
        case 89:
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
            goto E_100894cd;
        case 90:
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
            goto E_100894de;
        case 91:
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
            goto E_100894e7;
        case 92:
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
            goto E_100894fb;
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
            goto E_1008950f;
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
            goto E_10089523;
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
            goto E_1008953a;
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
            goto E_10089543;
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
            goto E_10089557;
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
            goto E_1008956b;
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
            goto E_1008957f;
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
            goto E_10089593;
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
            goto E_100895a2;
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
            goto E_100895ab;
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
            goto E_100895bf;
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
            goto E_100895c7;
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
            goto E_100895db;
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
            goto E_100895e3;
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
            goto E_100895f7;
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
            goto E_100895ff;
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
            goto E_10089613;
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
            goto E_1008961b;
        case 111:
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
            goto E_1008962f;
        case 112:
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
            goto E_10089637;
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
            goto E_10089640;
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
            goto E_1008964b;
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
            goto E_10089671;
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
            goto E_10089685;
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
            goto E_10089699;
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
            goto E_100896ad;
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
            goto E_100896c1;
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
            goto E_100896d5;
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
            goto E_100896e9;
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
            goto E_100896fd;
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
            goto E_10089711;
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
            goto E_10089725;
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
            goto E_1008972e;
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
            goto E_10089734;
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
            goto E_1008973d;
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
            goto E_10089746;
        case 129:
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
            goto E_1008974c;
        case 130:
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
            goto E_10089755;
        case 131:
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
            goto E_10089764;
        case 132:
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
            goto E_10089779;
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
            goto E_1008977e;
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
            goto E_10089792;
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
            goto E_100897a6;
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
            goto E_100897ac;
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
            goto E_100897b5;
        case 138:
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
            goto E_100897be;
        case 139:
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
            goto E_100897c4;
        case 140:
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
            goto E_100897cd;
        case 141:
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
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100897e4;
        default:
            break;
    }
    if ((((uint32_t)((struct o_10089100_1 *)self)->f_1d0 >> 8u) & 2u) == 0u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
    eax = ((struct o_10089100_1 *)self)->f_1d0;
E_10089115:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiAtelBuff_fn_100956f0((struct o_10084350_v0 *)self, 0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
E_1008911f:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_10089127:;
    if ((uint32_t)(((struct o_10089100_1 *)self)->f_170 - 1u) > 0x3du)
    {
        eax = ((struct o_10089100_1 *)self)->f_170 - 1u;
        ecx = (uint32_t)ecx & 0xffffff00u;
        goto L_1008977e;
    }
    eax = ((struct o_10089100_1 *)self)->f_170 - 1u;
    ecx = (uint32_t)ecx & 0xffffff00u;
E_1008913b:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            goto L_1008914a;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            goto L_1008914c;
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
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            goto L_1008977e;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1008914a:;
E_1008914a:;
    ecx = ((uint32_t)ecx & 0xffffff00u) | 1u;
L_1008914c:;
E_1008914c:;
    t4 = ((struct o_10089100_1 *)self)->f_13c;
    if (!(((uint32_t)t4 >> 0xbu) & 1u))
    {
        eax = t4;
        edx = (uint32_t)t4 >> 0xbu;
    }
    else
    {
        eax = t4;
        edx = (uint32_t)t4 >> 0xbu;
    E_1008915c:;
        t5 = ((uint32_t)eax & 0xffff00ffu) | (((((((uint32_t)eax >> 8u) & 0xfbu) << 8u) >> 8u) | 3u) << 8u);
        ((struct o_10089100_1 *)self)->f_13c = t5;
        eax = t5;
    }
E_10089168:;
    g_10487e49 = (uint8_t)0u;
    if (((uint8_t)ecx) != 0u)
    {
    E_10089172:;
        *out_edx = edx;
        (XI_AT(-24) XiAtelBuff_fn_10089ff0(0u, (struct o_10083260_v3 *)self, 0u, (*out_eax), (*out_edx), (*out_esi), (struct o_10083260_v3 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t6 = (*out_edx);
        edx = t6;
    }
E_1008917a:;
    if ((((uint32_t)((struct o_10089100_1 *)self)->f_120 >> 8u) & 4u) == 0u)
    {
        goto L_10089191;
    }
    eax = ((struct o_10089100_1 *)self)->f_120;
E_10089185:;
    if (((uint32_t)eax & 0x1800u) == 0x800u)
    {
        goto L_100891a2;
    }
L_10089191:;
E_10089191:;
    if (!(((uint32_t)((struct o_10089100_1 *)self)->f_13c >> 0xbu) & 1u))
    {
        loc_4 = self;
        goto L_100897e4;
    }
L_100891a2:;
E_100891a2:;
    t7 = ((struct o_10089100_1 *)self)->f_13c;
    if ((((uint32_t)t7 >> 8u) & 7u) > 3u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
    eax = t7;
    ecx = ((uint32_t)t7 >> 8u) & 7u;
E_100891b9:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_100891c0;
        case 1:
            goto L_100892b8;
        case 2:
            goto L_100894bd;
        case 3:
            goto L_1008953a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100891c0:;
E_100891c0:;
    if (((int32_t)((struct o_10089100_1 *)self)->f_170) >= 57)
    {
        ecx = ((struct o_10089100_1 *)self)->f_170;
    E_100891cb:;
        if (((int32_t)ecx) <= 62)
        {
        E_100891d0:;
            t138 = ((uint32_t)eax & 0xffff00ffu) | (((((((uint32_t)eax >> 8u) & 0xfbu) << 8u) >> 8u) | 3u) << 8u);
            ((struct o_10089100_1 *)self)->f_13c = t138;
            eax = t138;
        }
    }
E_100891dc:;
    t139 = (uint32_t)((struct o_10089100_1 *)self)->f_13c & 0xfffc0fffu;
    ((struct o_10089100_1 *)self)->f_13c = t139;
    if (g_1048315c != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1048315c;
        ecx = t139;
        goto L_1008920f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_1048315c;
    ecx = t139;
E_100891f7:;
    if (((int32_t)((struct o_10089100_1 *)self)->f_1e4) <= 0)
    {
        goto L_1008923e;
    }
E_100891ff:;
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
E_10089204:;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t144 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t145 = (*out_ecx);
    t146 = (*out_edx);
    eax = t144;
    ecx = t145;
    edx = t146;
E_10089209:;
    ((struct o_10089100_1 *)self)->f_1e4 = (uint32_t)((uint32_t)((struct o_10089100_1 *)self)->f_1e4 - (uint32_t)eax);
L_1008920f:;
E_1008920f:;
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
E_10089214:;
    if (((uint8_t)eax) != 0u)
    {
    E_10089218:;
        g_1048315c = (uint8_t)1u;
    }
E_1008921f:;
    if (((int16_t)((struct o_10089100_1 *)self)->f_1e8_2) <= 0)
    {
        goto L_10089274;
    }
E_10089228:;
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
E_1008922d:;
    xi_fpush(pnx_st, pnx_top, x0);
    t158 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t158;
E_10089232:;
    ((struct o_10089100_1 *)self)->f_1e8_2 = (uint16_t)((uint16_t)(((struct o_10089100_1 *)self)->f_1e8_2 - ((uint16_t)eax)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008923e:;
E_1008923e:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t147 = send_0x110_fishing_2(((void *)(*out_ecx)), 0u, 2u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t148 = (*out_ecx);
    t149 = (*out_edx);
    eax = t147;
    ecx = t148;
    edx = t149;
E_10089247:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1008920f;
    }
E_1008924e:;
    t150 = ((uint32_t)((struct o_10089100_1 *)self)->f_13c & 0xffff00ffu) | (((((((uint32_t)((struct o_10089100_1 *)self)->f_13c >> 8u) & 0xf9u) << 8u) >> 8u) | 1u) << 8u);
    ((struct o_10089100_1 *)self)->f_13c = t150;
    *((uintptr_t *)((unsigned char *)&g_10487ef5.f_0_4 + 3)) = 0u;
    ((struct o_10089100_1 *)self)->f_1ea_2 = (uint16_t)0x708u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10089274:;
E_10089274:;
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
E_10089279:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10089289;
    }
E_1008927d:;
    if (g_1048315c == 0u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
L_10089289:;
E_10089289:;
    *out_eax = eax;
    t162 = send_0x110_fishing_2(((void *)(*out_ecx)), 0xc9u, 3u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t162;
E_10089296:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
L_100892a1:;
E_100892a1:;
    t163 = ((uint32_t)((struct o_10089100_1 *)self)->f_13c & 0xffff00ffu) | (((((((uint32_t)((struct o_10089100_1 *)self)->f_13c >> 8u) & 0xfbu) << 8u) >> 8u) | 3u) << 8u);
    ((struct o_10089100_1 *)self)->f_13c = t163;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100892b8:;
E_100892b8:;
    if (((int32_t)((struct o_10089100_1 *)self)->f_170) < 58)
    {
        goto L_10089337;
    }
    ecx = ((struct o_10089100_1 *)self)->f_170;
E_100892c3:;
    if (((int32_t)ecx) > 62)
    {
        goto L_100892d9;
    }
E_100892c8:;
    t87 = ((uint32_t)eax & 0xffff00ffu) | (((((((uint32_t)eax >> 8u) & 0xfbu) << 8u) >> 8u) | 3u) << 8u);
    ((struct o_10089100_1 *)self)->f_13c = t87;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100892d9:;
E_100892d9:;
    if (ecx != 0x3au)
    {
        goto L_10089337;
    }
E_100892de:;
    if (((struct o_10089100_1 *)self)->f_1ea_2 == 0u)
    {
        goto L_10089337;
    }
E_100892e7:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t88 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t89 = ((void *)(*out_ecx));
    t90 = (*out_edx);
    d91 = xi_fpop(pnx_st, pnx_top);
    eax = t88;
    ecx = (uintptr_t)t89;
    edx = t90;
    x0 = d91;
E_100892ec:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t92 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t93 = (*out_ecx);
    t94 = (*out_edx);
    eax = t92;
    ecx = t93;
    edx = t94;
E_100892f1:;
    ((struct o_10089100_1 *)self)->f_1ea_2 = (uint16_t)((uint16_t)(((struct o_10089100_1 *)self)->f_1ea_2 - ((uint16_t)eax)));
    if (((int16_t)((struct o_10089100_1 *)self)->f_1ea_2) > 0)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_10089305:;
    *out_eax = eax;
    t95 = send_0x110_fishing_2(((void *)(*out_ecx)), 0xc9u, 3u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t95;
E_10089312:;
    if (((uint8_t)eax) != 0u)
    {
    E_10089319:;
        t96 = ((uint32_t)((struct o_10089100_1 *)self)->f_13c & 0xffff00ffu) | (((((((uint32_t)((struct o_10089100_1 *)self)->f_13c >> 8u) & 0xfbu) << 8u) >> 8u) | 3u) << 8u);
        ((struct o_10089100_1 *)self)->f_13c = t96;
    }
E_1008932b:;
    ((struct o_10089100_1 *)self)->f_1ea_2 = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10089337:;
E_10089337:;
    t97 = (uint32_t)(*((uintptr_t *)((unsigned char *)&g_10487ef5.f_0_4 + 3))) + 1u;
    t98 = *((uintptr_t *)((unsigned char *)&g_10487ef5.f_0_4 + 3));
    *((uintptr_t *)((unsigned char *)&g_10487ef5.f_0_4 + 3)) = t97;
    if (((uint32_t)t98 & 0x3fu) != 0u)
    {
        goto L_10089378;
    }
    eax = t97;
    ecx = ((uint32_t)t98 & 0xffffff00u) | ((uint32_t)t98 & 0x3fu);
E_1008934b:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t99 = (XI_AT(-20) fishing_target_water_ahead((*out_eax), (*out_ecx), (*out_eax)));
    t100 = (*out_ecx);
    t101 = (*out_edx);
    eax = t99;
    ecx = t100;
    edx = t101;
E_10089350:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10089378;
    }
E_10089354:;
    *out_eax = eax;
    *out_edx = edx;
    t102 = send_0x110_fishing_2(((void *)(*out_ecx)), 0xc8u, 3u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
E_10089361:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10089378;
    }
E_10089368:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMsgWinData_EventMessageRemoveALL(0u, (*out_edx), &pnx_callee_eax, out_edx));
    }
E_10089373:;
    goto L_100892a1;
L_10089378:;
E_10089378:;
    t104 = ((struct o_10089100_1 *)self)->f_a0;
    *out_eax = t104->f_0;
    *out_edx = edx;
    t105 = t104->f_0;
    t106 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t105)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t104, (uintptr_t)0u, 2u, (uintptr_t)0x30687366u, (uintptr_t)t104);
    t107 = (*out_edx);
    eax = t106;
    edx = t107;
E_1008938c:;
    if (g_10487ee8 == 0)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_10089398:;
    *out_eax = eax;
    *out_edx = edx;
    t108 = (XI_AT(-20) XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step(0u, (struct o_10089850_1 *)self, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_sf, in_zf, reg_ebp, (*out_edi), (struct o_10089850_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t109 = (*out_ecx);
    t110 = (*out_edx);
    eax = t108;
    ecx = t109;
    edx = t110;
E_100893a1:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t111 = ((XI_AT(-20) XiAtelBuff_do_HaveActiveWindow_a(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t112 = ((void *)(*out_ecx));
    t113 = (*out_edx);
    eax = t111;
    ecx = (uintptr_t)t112;
    edx = t113;
E_100893a6:;
    if (((uint8_t)eax) == 0u)
    {
        edi = 0u;
    }
    else
    {
    E_100893aa:;
        edi = 0xffffffffu;
    }
E_100893ad:;
    *out_ebx = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t114 = ((XI_AT(-20) input_action_check_wrapper(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t115 = (*out_ecx);
    t116 = (*out_edx);
    eax = t114;
    ecx = t115;
    edx = t116;
E_100893b2:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10089456;
    }
E_100893ba:;
    if (edi != 0)
    {
        sf = ((int32_t)edi) < 0;
        goto L_10089442;
    }
E_100893c2:;
    *out_ecx = g_10487ee8;
    *out_edx = edx;
    t117 = g_10487ee8;
    t118 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t119 = (*out_ecx);
    t120 = (*out_edx);
    d121 = xi_fpop(pnx_st, pnx_top);
    eax = t118;
    ecx = t119;
    edx = t120;
    edi = (uint32_t)t117 + 0x20u;
    x0 = d121;
E_100893d0:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t122 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t123 = (*out_edx);
    eax = t122;
    edx = t123;
E_100893d5:;
    t124 = (*((uint32_t *)edi)) - (uint32_t)eax;
    *((uint32_t *)edi) = t124;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)g_10487ee8 + XI_BY(0x20, 0x40)))) > 0)
    {
        eax = g_10487ee8;
        ecx = *(uintptr_t *)((unsigned char *)g_10487ee8 + XI_BY(0x20, 0x40));
        goto L_100893f4;
    }
    eax = g_10487ee8;
    ecx = *(uintptr_t *)((unsigned char *)g_10487ee8 + XI_BY(0x20, 0x40));
E_100893e7:;
    loc_4 = self;
    loc_14 = 0u;
    loc_1c = 0x12cu;
L_1008948b:;
E_1008948b:;
    *out_eax = eax;
    *out_edx = edx;
    t135 = send_0x110_fishing_2(((void *)(*out_ecx)), loc_1c, 3u, loc_14, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t136 = (*out_edx);
    eax = t135;
    edx = t136;
E_10089490:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100897e4;
    }
E_1008949b:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMsgWinData_EventMessageRemoveALL(0u, (*out_edx), &pnx_callee_eax, out_edx));
    }
E_100894a6:;
    t137 = ((uint32_t)((struct o_10089100_1 *)self)->f_13c & 0xffff00ffu) | (((((((uint32_t)((struct o_10089100_1 *)self)->f_13c >> 8u) & 0xfau) << 8u) >> 8u) | 2u) << 8u);
    ((struct o_10089100_1 *)self)->f_13c = t137;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100893f4:;
E_100893f4:;
    if (((struct o_1006d9c0_v114 *)eax)->a_0[0].f_24_4 != 0)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_100893fd:;
    if (((int32_t)ecx) >= 420)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_10089409:;
    q125 = (int64_t)cow_muls(0x88888889u, (uint32_t)ecx);
    t126 = (uint32_t)(((int32_t)((uint32_t)ecx + cow_qhi(q125))) >> 5u);
    t127 = t126 + (t126 >> 0x1fu);
    *out_eax = t126 >> 0x1fu;
    t128 = send_0x110_fishing_2(((void *)(*out_ecx)), t127, 5u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t128;
E_10089425:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_10089430:;
    ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_24_4 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10089442:;
E_10089442:;
    if (!sf)
    {
        goto L_1008944e;
    }
E_10089444:;
    loc_4 = self;
    loc_14 = 0u;
    loc_1c = 0xc8u;
    goto L_1008948b;
L_1008944e:;
E_1008944e:;
    if (((int32_t)edi) <= 0)
    {
        loc_4 = self;
        goto L_100897e4;
    }
L_10089456:;
E_10089456:;
    t129 = ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_0_4;
    if (((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_0_4 == 0)
    {
        loc_4 = t129;
        x0 = (double)g_103295d8;
    }
    else
    {
        ecx = g_10487ee8;
        loc_4 = t129;
        x0 = (double)g_103295d8;
    E_1008946c:;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_10089100_v1168 *)ecx)->a_0[0].f_4_4)) * ((double)g_1032a3c8)) / ((double)((int32_t)loc_4)));
    }
E_1008947b:;
    t130 = ((struct o_1009fd30_v7 *)g_10487ee4)->f_0;
    *out_ecx = (uintptr_t)t130;
    *out_edx = edx;
    t131 = g_10487ee4;
    xi_fpush(pnx_st, pnx_top, x0);
    t132 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t133 = (*out_ecx);
    t134 = (*out_edx);
    eax = t132;
    ecx = t133;
    edx = t134;
    loc_14 = (uintptr_t)t130;
E_1008948a:;
    loc_1c = eax;
    goto L_1008948b;
L_100894bd:;
E_100894bd:;
    if (((int32_t)((struct o_10089100_1 *)self)->f_170) < 58)
    {
        ecx = ((struct o_10089100_1 *)self)->f_170;
        goto L_100894de;
    }
    ecx = ((struct o_10089100_1 *)self)->f_170;
E_100894c8:;
    if (((int32_t)ecx) > 62)
    {
        goto L_100894de;
    }
E_100894cd:;
    t78 = ((uint32_t)eax & 0xffff00ffu) | (((((((uint32_t)eax >> 8u) & 0xfbu) << 8u) >> 8u) | 3u) << 8u);
    ((struct o_10089100_1 *)self)->f_13c = t78;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100894de:;
E_100894de:;
    if (ecx == 0x39u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_100894e7:;
    t79 = ((struct o_10089100_1 *)self)->f_a0;
    *out_eax = t79->f_0;
    t80 = t79->f_0;
    t81 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t80)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t79, (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t79);
    eax = t81;
E_100894fb:;
    t82 = ((struct o_10089100_1 *)self)->f_a0;
    *out_edx = t82->f_0;
    t83 = t82->f_0;
    XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t83)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t82, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t82);
    t84 = (*out_edx);
    edx = t84;
E_1008950f:;
    t85 = ((struct o_10089100_1 *)self)->f_a0;
    XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t85->f_0)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t85, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t85);
E_10089523:;
    t86 = ((uint32_t)((struct o_10089100_1 *)self)->f_13c & 0xffff00ffu) | (((((((uint32_t)((struct o_10089100_1 *)self)->f_13c >> 8u) & 0xfbu) << 8u) >> 8u) | 3u) << 8u);
    ((struct o_10089100_1 *)self)->f_13c = t86;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008953a:;
E_1008953a:;
    *out_eax = eax;
    t9 = (XI_AT(-24) XiAtelBuff_fn_10089ff0(0u, (struct o_10083260_v3 *)self, 1u, (*out_eax), (*out_edx), (*out_esi), (struct o_10083260_v3 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    eax = t9;
E_10089543:;
    t10 = ((struct o_10089100_1 *)self)->f_a0;
    *out_edx = t10->f_0;
    t11 = t10->f_0;
    XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t11)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 2u, (uintptr_t)0x30687366u, (uintptr_t)t10);
    t12 = (*out_edx);
    edx = t12;
E_10089557:;
    t13 = ((struct o_10089100_1 *)self)->f_a0;
    *out_eax = t13->f_0;
    t14 = t13->f_0;
    t15 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t14)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t13);
    eax = t15;
E_1008956b:;
    t16 = ((struct o_10089100_1 *)self)->f_a0;
    *out_edx = t16->f_0;
    t17 = t16->f_0;
    XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t17)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t16);
    t18 = (*out_edx);
    edx = t18;
E_1008957f:;
    t19 = ((struct o_10089100_1 *)self)->f_a0;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t19->f_0)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t19);
    t20 = (uintptr_t)((void *)(*out_ecx));
    t21 = (*out_edx);
    ecx = t20;
    edx = t21;
E_10089593:;
    if (((int32_t)((struct o_10089100_1 *)self)->f_170) < 56)
    {
        eax = ((struct o_10089100_1 *)self)->f_170;
        goto L_10089637;
    }
    eax = ((struct o_10089100_1 *)self)->f_170;
E_100895a2:;
    if (((int32_t)eax) > 62)
    {
        goto L_10089637;
    }
E_100895ab:;
    t22 = ((struct o_10089100_1 *)self)->f_a0;
    *out_eax = eax;
    *out_edx = t22->f_0;
    t23 = t22->f_0;
    t24 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t23)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 2u, (uintptr_t)0x32687366u, (uintptr_t)t22);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_100895bf:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_100895c7:;
    t26 = ((struct o_10089100_1 *)self)->f_a0;
    *out_eax = t26->f_0;
    t27 = t26->f_0;
    t28 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t27)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 2u, (uintptr_t)0x33687366u, (uintptr_t)t26);
    eax = t28;
E_100895db:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_100895e3:;
    t29 = ((struct o_10089100_1 *)self)->f_a0;
    *out_eax = eax;
    *out_edx = t29->f_0;
    t30 = t29->f_0;
    t31 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t30)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 2u, (uintptr_t)0x34687366u, (uintptr_t)t29);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_100895f7:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_100895ff:;
    t33 = ((struct o_10089100_1 *)self)->f_a0;
    *out_eax = t33->f_0;
    t34 = t33->f_0;
    t35 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t34)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t33, (uintptr_t)0u, 2u, (uintptr_t)0x35687366u, (uintptr_t)t33);
    eax = t35;
E_10089613:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
E_1008961b:;
    t36 = ((struct o_10089100_1 *)self)->f_a0;
    *out_eax = eax;
    *out_edx = t36->f_0;
    t37 = t36->f_0;
    t38 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t37)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t36, (uintptr_t)0u, 2u, (uintptr_t)0x36687366u, (uintptr_t)t36);
    t39 = (uintptr_t)((void *)(*out_ecx));
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_1008962f:;
    if (((uint8_t)eax) != 0u)
    {
        loc_4 = self;
        goto L_100897e4;
    }
L_10089637:;
E_10089637:;
    *out_eax = eax;
    *out_edx = edx;
    t41 = send_0x110_fishing_2(((void *)(*out_ecx)), 0u, 4u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_10089640:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008964b:;
        t43 = ((struct o_10089100_1 *)self)->f_a0;
        t44 = ((uint32_t)((struct o_10089100_1 *)self)->f_13c & 0xffff00ffu) | (((((((uint32_t)((struct o_10089100_1 *)self)->f_13c >> 8u) & 0xfcu) << 8u) >> 8u) | 4u) << 8u);
        ((struct o_10089100_1 *)self)->f_13c = t44;
        *out_edx = t43->f_0;
        t45 = t43->f_0;
        XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t45)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)0u, 2u, (uintptr_t)0x30687366u, (uintptr_t)t43);
        t46 = (*out_edx);
        edx = t46;
    E_10089671:;
        t47 = ((struct o_10089100_1 *)self)->f_a0;
        *out_eax = t47->f_0;
        t48 = t47->f_0;
        t49 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t48)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t47, (uintptr_t)0u, 2u, (uintptr_t)0x31687366u, (uintptr_t)t47);
        eax = t49;
    E_10089685:;
        t50 = ((struct o_10089100_1 *)self)->f_a0;
        *out_edx = t50->f_0;
        t51 = t50->f_0;
        XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t51)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t50, (uintptr_t)0u, 2u, (uintptr_t)0x32687366u, (uintptr_t)t50);
        t52 = (*out_edx);
        edx = t52;
    E_10089699:;
        t53 = ((struct o_10089100_1 *)self)->f_a0;
        *out_eax = t53->f_0;
        t54 = t53->f_0;
        t55 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t54)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t53, (uintptr_t)0u, 2u, (uintptr_t)0x33687366u, (uintptr_t)t53);
        eax = t55;
    E_100896ad:;
        t56 = ((struct o_10089100_1 *)self)->f_a0;
        *out_edx = t56->f_0;
        t57 = t56->f_0;
        XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t57)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t56, (uintptr_t)0u, 2u, (uintptr_t)0x34687366u, (uintptr_t)t56);
        t58 = (*out_edx);
        edx = t58;
    E_100896c1:;
        t59 = ((struct o_10089100_1 *)self)->f_a0;
        *out_eax = t59->f_0;
        t60 = t59->f_0;
        t61 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t60)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t59, (uintptr_t)0u, 2u, (uintptr_t)0x35687366u, (uintptr_t)t59);
        eax = t61;
    E_100896d5:;
        t62 = ((struct o_10089100_1 *)self)->f_a0;
        *out_edx = t62->f_0;
        t63 = t62->f_0;
        XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t63)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t62, (uintptr_t)0u, 2u, (uintptr_t)0x36687366u, (uintptr_t)t62);
        t64 = (*out_edx);
        edx = t64;
    E_100896e9:;
        t65 = ((struct o_10089100_1 *)self)->f_a0;
        *out_eax = t65->f_0;
        t66 = t65->f_0;
        t67 = XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t66)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t65, (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t65);
        eax = t67;
    E_100896fd:;
        t68 = ((struct o_10089100_1 *)self)->f_a0;
        *out_edx = t68->f_0;
        t69 = t68->f_0;
        XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t69)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t68, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t68);
        t70 = (*out_edx);
        edx = t70;
    E_10089711:;
        t71 = ((struct o_10089100_1 *)self)->f_a0;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)((struct o_10089100_v1046 *)t71->f_0)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t71, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t71);
        t72 = (*out_ecx);
        t73 = (*out_edx);
        ecx = t72;
        edx = t73;
    E_10089725:;
        if (g_10487ee4 != 0)
        {
            eax = g_10487ee4;
        E_1008972e:;
            (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t74 = (*out_ecx);
            t75 = (*out_edx);
            ecx = t74;
            edx = t75;
        E_10089734:;
            g_10487ee4 = 0u;
        }
    E_1008973d:;
        if (g_10487ee8 != 0)
        {
            eax = g_10487ee8;
        E_10089746:;
            (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t76 = (*out_edx);
            edx = t76;
        E_1008974c:;
            g_10487ee8 = 0u;
        }
    E_10089755:;
        t77 = ((uint32_t)((struct o_10089100_1 *)self)->f_13c & 0xffff00ffu) | ((((uint32_t)((struct o_10089100_1 *)self)->f_13c >> 8u) & 0xf7u) << 8u);
        ((struct o_10089100_1 *)self)->f_13c = t77;
        eax = t77;
    }
E_10089764:;
    ((struct o_10076ab0_v1965 *)g_106643a8)->f_3a = (uint16_t)0xffffu;
    (XI_AT(-24) XiAtelBuff_fn_10089ff0(0u, (struct o_10083260_v3 *)self, 1u, (*out_eax), (*out_edx), (*out_esi), (struct o_10083260_v3 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
E_10089779:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008977e:;
E_1008977e:;
    if (((uint32_t)((struct o_10089100_1 *)self)->f_13c & 0x700u) < 0x100u)
    {
        edx = (uint32_t)((struct o_10089100_1 *)self)->f_13c & 0x700u;
    }
    else
    {
        edx = (uint32_t)((struct o_10089100_1 *)self)->f_13c & 0x700u;
    E_10089792:;
        ((struct o_10076ab0_v1965 *)g_106643a8)->f_3a = (uint16_t)0xffffu;
        if (g_10487ee4 != 0)
        {
            eax = g_10487ee4;
        E_100897a6:;
            (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t164 = (*out_ecx);
            t165 = (*out_edx);
            ecx = t164;
            edx = t165;
        E_100897ac:;
            g_10487ee4 = 0u;
        }
    E_100897b5:;
        if (g_10487ee8 == 0)
        {
            eax = g_10487ee8;
        }
        else
        {
            eax = g_10487ee8;
        E_100897be:;
            *out_eax = eax;
            t166 = (uint32_t)(XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t167 = (*out_edx);
            eax = t166;
            edx = t167;
        E_100897c4:;
            g_10487ee8 = 0u;
        }
    }
E_100897cd:;
    t168 = ((uint32_t)((struct o_10089100_1 *)self)->f_13c & 0xffff00ffu) | ((((uint32_t)((struct o_10089100_1 *)self)->f_13c >> 8u) & 0xf8u) << 8u);
    ((struct o_10089100_1 *)self)->f_13c = t168;
    (XI_AT(-24) XiAtelBuff_fn_10089ff0(0u, (struct o_10083260_v3 *)self, 0u, (*out_eax), (*out_edx), (*out_esi), (struct o_10083260_v3 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    loc_4 = self;
L_100897e4:;
E_100897e4:;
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
#define XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup06(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a12) XiAtelBuff_XiAtelBuff_Idle_step_IsStateGroup06(((a0) == 0x10089115u ? 1u : (a0) == 0x1008911fu ? 2u : (a0) == 0x10089127u ? 3u : (a0) == 0x1008913bu ? 4u : (a0) == 0x1008914au ? 5u : (a0) == 0x1008914cu ? 6u : (a0) == 0x1008915cu ? 7u : (a0) == 0x10089168u ? 8u : (a0) == 0x10089172u ? 9u : (a0) == 0x1008917au ? 10u : (a0) == 0x10089185u ? 11u : (a0) == 0x10089191u ? 12u : (a0) == 0x100891a2u ? 13u : (a0) == 0x100891b9u ? 14u : (a0) == 0x100891c0u ? 15u : (a0) == 0x100891cbu ? 16u : (a0) == 0x100891d0u ? 17u : (a0) == 0x100891dcu ? 18u : (a0) == 0x100891f7u ? 19u : (a0) == 0x100891ffu ? 20u : (a0) == 0x10089204u ? 21u : (a0) == 0x10089209u ? 22u : (a0) == 0x1008920fu ? 23u : (a0) == 0x10089214u ? 24u : (a0) == 0x10089218u ? 25u : (a0) == 0x1008921fu ? 26u : (a0) == 0x10089228u ? 27u : (a0) == 0x1008922du ? 28u : (a0) == 0x10089232u ? 29u : (a0) == 0x1008923eu ? 30u : (a0) == 0x10089247u ? 31u : (a0) == 0x1008924eu ? 32u : (a0) == 0x10089274u ? 33u : (a0) == 0x10089279u ? 34u : (a0) == 0x1008927du ? 35u : (a0) == 0x10089289u ? 36u : (a0) == 0x10089296u ? 37u : (a0) == 0x100892a1u ? 38u : (a0) == 0x100892b8u ? 39u : (a0) == 0x100892c3u ? 40u : (a0) == 0x100892c8u ? 41u : (a0) == 0x100892d9u ? 42u : (a0) == 0x100892deu ? 43u : (a0) == 0x100892e7u ? 44u : (a0) == 0x100892ecu ? 45u : (a0) == 0x100892f1u ? 46u : (a0) == 0x10089305u ? 47u : (a0) == 0x10089312u ? 48u : (a0) == 0x10089319u ? 49u : (a0) == 0x1008932bu ? 50u : (a0) == 0x10089337u ? 51u : (a0) == 0x1008934bu ? 52u : (a0) == 0x10089350u ? 53u : (a0) == 0x10089354u ? 54u : (a0) == 0x10089361u ? 55u : (a0) == 0x10089368u ? 56u : (a0) == 0x10089373u ? 57u : (a0) == 0x10089378u ? 58u : (a0) == 0x1008938cu ? 59u : (a0) == 0x10089398u ? 60u : (a0) == 0x100893a1u ? 61u : (a0) == 0x100893a6u ? 62u : (a0) == 0x100893aau ? 63u : (a0) == 0x100893adu ? 64u : (a0) == 0x100893b2u ? 65u : (a0) == 0x100893bau ? 66u : (a0) == 0x100893c2u ? 67u : (a0) == 0x100893d0u ? 68u : (a0) == 0x100893d5u ? 69u : (a0) == 0x100893e7u ? 70u : (a0) == 0x100893f4u ? 71u : (a0) == 0x100893fdu ? 72u : (a0) == 0x10089409u ? 73u : (a0) == 0x10089425u ? 74u : (a0) == 0x10089430u ? 75u : (a0) == 0x10089442u ? 76u : (a0) == 0x10089444u ? 77u : (a0) == 0x1008944eu ? 78u : (a0) == 0x10089456u ? 79u : (a0) == 0x1008946cu ? 80u : (a0) == 0x1008947bu ? 81u : (a0) == 0x1008948au ? 82u : (a0) == 0x1008948bu ? 83u : (a0) == 0x10089490u ? 84u : (a0) == 0x1008949bu ? 85u : (a0) == 0x100894a6u ? 86u : (a0) == 0x100894bdu ? 87u : (a0) == 0x100894c8u ? 88u : (a0) == 0x100894cdu ? 89u : (a0) == 0x100894deu ? 90u : (a0) == 0x100894e7u ? 91u : (a0) == 0x100894fbu ? 92u : (a0) == 0x1008950fu ? 93u : (a0) == 0x10089523u ? 94u : (a0) == 0x1008953au ? 95u : (a0) == 0x10089543u ? 96u : (a0) == 0x10089557u ? 97u : (a0) == 0x1008956bu ? 98u : (a0) == 0x1008957fu ? 99u : (a0) == 0x10089593u ? 100u : (a0) == 0x100895a2u ? 101u : (a0) == 0x100895abu ? 102u : (a0) == 0x100895bfu ? 103u : (a0) == 0x100895c7u ? 104u : (a0) == 0x100895dbu ? 105u : (a0) == 0x100895e3u ? 106u : (a0) == 0x100895f7u ? 107u : (a0) == 0x100895ffu ? 108u : (a0) == 0x10089613u ? 109u : (a0) == 0x1008961bu ? 110u : (a0) == 0x1008962fu ? 111u : (a0) == 0x10089637u ? 112u : (a0) == 0x10089640u ? 113u : (a0) == 0x1008964bu ? 114u : (a0) == 0x10089671u ? 115u : (a0) == 0x10089685u ? 116u : (a0) == 0x10089699u ? 117u : (a0) == 0x100896adu ? 118u : (a0) == 0x100896c1u ? 119u : (a0) == 0x100896d5u ? 120u : (a0) == 0x100896e9u ? 121u : (a0) == 0x100896fdu ? 122u : (a0) == 0x10089711u ? 123u : (a0) == 0x10089725u ? 124u : (a0) == 0x1008972eu ? 125u : (a0) == 0x10089734u ? 126u : (a0) == 0x1008973du ? 127u : (a0) == 0x10089746u ? 128u : (a0) == 0x1008974cu ? 129u : (a0) == 0x10089755u ? 130u : (a0) == 0x10089764u ? 131u : (a0) == 0x10089779u ? 132u : (a0) == 0x1008977eu ? 133u : (a0) == 0x10089792u ? 134u : (a0) == 0x100897a6u ? 135u : (a0) == 0x100897acu ? 136u : (a0) == 0x100897b5u ? 137u : (a0) == 0x100897beu ? 138u : (a0) == 0x100897c4u ? 139u : (a0) == 0x100897cdu ? 140u : (a0) == 0x100897e4u ? 141u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
