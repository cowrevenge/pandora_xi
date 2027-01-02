/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4ed0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiCollisionActor_OnMove_100a4ed0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "LiftRectHitCk_thunk_10181560.h"
#include "Occlusion_IsFloatClassAccepted_1006ca20.h"
#include "OnMove_14XiControlActorFv_native_100a57f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "VCalibrate2_fn_10178020_10178020.h"
#include "VCalibrate2_fn_101814d0_101814d0.h"
#include "VCalibrate2_fn_10181a10_10181a10.h"
#include "VCalibrate2_fn_10181a60_10181a60.h"
#include "VCalibrate2_fn_10181a80_10181a80.h"
#include "VCalibrate2_fn_10181aa0_10181aa0.h"
#include "XiActor_GetEnvironmentAreaId_10083290.h"
#include "XiActor_SetDepth_10083240.h"
#include "XiCollisionActor_CorrectNormal_100a4d10.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"
#include "fn_10026e90_10026e90.h"
#include "vec3_sub_10027120.h"

uintptr_t CXiCollisionActor_OnMove(uint32_t pnx_entry, struct o_100a4ed0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100a4ed0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10056390_t3 **)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-168)))
#define l_a1 (*(uint8_t *)(uintptr_t)(xi_my + (-161)))
#define l_a0 (*(uint8_t *)(uintptr_t)(xi_my + (-160)))
#define l_9f (*(uint8_t *)(uintptr_t)(xi_my + (-159)))
#define l_9e (*(uint8_t *)(uintptr_t)(xi_my + (-158)))
#define l_9d (*(uint8_t *)(uintptr_t)(xi_my + (-157)))
#define l_9c (*(struct o_1004e360_1 *)(uintptr_t)(xi_my + (-156)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_1009e090_v120 *)(uintptr_t)(xi_my + (-140)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-128)))
#define l_74 (*(struct o_1004e360_1 *)(uintptr_t)(xi_my + (-116)))
#define l_68 (*(struct o_n23098 *)(uintptr_t)(xi_my + (-104)))
#else
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10056390_t3 *l_bc;
    struct o_10005a40_v6146 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6146 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6146 l_a8;
    uint8_t l_a1;
    uint8_t l_a0;
    uint8_t l_9f;
    uint8_t l_9e;
    uint8_t l_9d;
    struct o_1004e360_1 l_9c;
    struct o_10005a40_v6653 l_90;
    struct o_1009e090_v120 l_8c;
    struct o_10005a40_v6146 l_84;
    struct o_10003890_v392 l_80;
    struct o_1004e360_1 l_74;
    struct o_n23098 l_68;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d157;
    double d26;
    double d27;
    double d28;
    double d29;
    double d32;
    double d39;
    double d69;
    double d70;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_34;
    double loc_90_f;
    uintptr_t loc_a8;
    uintptr_t loc_ac;
    uintptr_t loc_b8;
    uintptr_t t1;
    struct o_100a4ed0_v774 *t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    struct o_100a4ed0_v774 *t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    struct o_100a4ed0_v774 *t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    struct o_100a4ed0_v774 *t124;
    uintptr_t t125;
    uintptr_t t126;
    uint32_t t127;
    uintptr_t t128;
    uintptr_t t129;
    struct o_100a4ed0_v774 *t13;
    uintptr_t t130;
    uintptr_t t131;
    struct o_100a4ed0_v774 *t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uint32_t t137;
    struct o_100a4ed0_v774 *t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    struct o_100a4ed0_v774 *t142;
    uintptr_t t143;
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
    struct o_100a4ed0_v774 *t158;
    uintptr_t t159;
    struct o_100a4ed0_v774 *t16;
    uintptr_t t160;
    struct o_100a4ed0_v774 *t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t18;
    struct o_100a4ed0_v774 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_100a4ed0_v774 *t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100a4ed0_v774 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_100a4ed0_v774 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    struct o_100a4ed0_v774 *t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_100a4ed0_v774 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    struct o_100a4ed0_v774 *t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    struct o_100a4ed0_v774 *t7;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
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
    uintptr_t t96;
    struct o_100a4ed0_v774 *t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_esi = l_ac.f_0;
            goto E_100a4eee;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_esi = l_ac.f_0;
            goto E_100a4efa;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_esi = l_ac.f_0;
            goto E_100a4f01;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_esi = l_ac.f_0;
            goto E_100a4f11;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_esi = l_ac.f_0;
            goto E_100a4f18;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_esi = l_ac.f_0;
            goto E_100a4f1d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f2e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f3f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f49;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f69;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f6e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f78;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f7c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f86;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f8a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f94;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4f98;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4fa2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4fa6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4fb0;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4fb4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4fb9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4fc3;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4fc7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100a4fd1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a4fe7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a5173;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a517d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5185;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5194;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a5199;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a51b5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a51d5;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a51f5;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a5207;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a5216;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a521c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_90_f = l_90.f_0;
            goto E_100a521e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a523d;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5247;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5251;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a526d;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5277;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a52a6;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a52aa;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a52b1;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a52c6;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a52d5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a52f2;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a52f6;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a52fb;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5306;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5308;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a530c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a5326;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a532a;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a532f;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a5331;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a533d;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a534d;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a535d;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a536c;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a537b;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a538a;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5391;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5395;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a539c;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a53a0;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a53a7;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = *(uintptr_t *)((unsigned char *)&l_68 + XI_BY(0x34, 0x3c));
            goto E_100a53ae;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a53c0;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a53cf;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a53e0;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a53ea;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a53ee;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a53f5;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a53fd;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5415;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a542f;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a5437;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5447;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5457;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5466;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5475;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5484;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a548b;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a548f;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5496;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a549a;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a54a1;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_34 = *(uintptr_t *)((unsigned char *)&l_68 + XI_BY(0x34, 0x3c));
            goto E_100a54a8;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a54ba;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a54c9;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a54da;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a54e4;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a54e8;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a54ef;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5503;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5507;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a5512;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a551a;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a5523;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a5528;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a552e;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a553c;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5554;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a555a;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_100a5573;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5584;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a5596;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a559f;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a55aa;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a55b2;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a55c0;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a55ca;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a55cd;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a55d9;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a55e3;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a55ed;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100a55fa;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a5605;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            goto E_100a5609;
        default:
            break;
    }
    l_a8.f_0 = in_ebp;
    l_ac.f_0 = in_esi;
    l_9d = (uint8_t)1u;
    l_9e = (uint8_t)1u;
    l_9f = (uint8_t)0u;
    t1 = (XI_AT(-176) OnMove_14XiControlActorFv_native(0u, (uintptr_t)self, in_eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
E_100a4eee:;
    l_a0 = (uint8_t)((uint8_t)eax);
    if (((uint8_t)eax) != 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_a8 = in_ebp;
        loc_ac = in_esi;
    }
    else
    {
    E_100a4efa:;
        if (self->f_70 == 0)
        {
            eax = (uintptr_t)self->f_70;
        }
        else
        {
            eax = (uintptr_t)self->f_70;
        E_100a4f01:;
            t3 = ((struct o_1002c990_v208 *)eax)->f_120;
            if (((uint32_t)t3 >> 7u) & 1u)
            {
                eax = t3;
                ecx = (uint32_t)t3 >> 7u;
                goto L_100a4f18;
            }
            eax = t3;
            ecx = (uint32_t)t3 >> 7u;
        E_100a4f11:;
            if (!(((uint32_t)eax >> 8u) & 1u))
            {
                eax = (uint32_t)eax >> 8u;
                goto L_100a4f1d;
            }
            eax = (uint32_t)eax >> 8u;
        L_100a4f18:;
        E_100a4f18:;
            l_9f = (uint8_t)1u;
        }
    L_100a4f1d:;
    E_100a4f1d:;
        l_b0.f_0 = (uintptr_t)(&self->a_13c[72].f_8_4);
        l_b4.f_0 = (uintptr_t)(&l_74);
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_74);
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_74), (struct o_10026eb0_1 *)(&self->a_13c[72].f_8_4), &pnx_callee_eax, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    E_100a4f2e:;
        l_b8.f_0 = (uintptr_t)(&self->a_c0[5]);
        l_bc = (struct o_10056390_t3 *)(&l_9c);
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_9c), (struct o_10026eb0_1 *)(&self->a_c0[5]), &pnx_callee_eax, out_edx);
    E_100a4f3f:;
        if (self->f_70 == 0)
        {
            eax = (uintptr_t)self->f_70;
        }
        else
        {
            eax = (uintptr_t)self->f_70;
        E_100a4f49:;
            t6 = ((struct o_10084640_v0 *)eax)->f_120;
            if (!((((((struct o_10084640_v0 *)eax)->f_128 >> 0xeu) | (t6 >> 0x15u)) | (t6 >> 0x14u)) & 1u))
            {
                eax = t6 >> 0x15u;
            }
            else
            {
                eax = t6 >> 0x15u;
            E_100a4f69:;
                l_9e = (uint8_t)0u;
            }
        }
    E_100a4f6e:;
        *out_eax = eax;
        *out_edx = (uintptr_t)self->f_0;
        t7 = self->f_0;
        t8 = XI_CALL_AT(-172, (uintptr_t)t7->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    E_100a4f78:;
        if (eax != 0)
        {
            goto L_100a4fb4;
        }
    E_100a4f7c:;
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t10 = self->f_0;
        t11 = XI_CALL_AT(-172, (uintptr_t)t10->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    E_100a4f86:;
        if (eax != 0)
        {
            goto L_100a4fb4;
        }
    E_100a4f8a:;
        *out_eax = eax;
        *out_edx = (uintptr_t)self->f_0;
        t13 = self->f_0;
        t14 = XI_CALL_AT(-172, (uintptr_t)t13->f_360, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    E_100a4f94:;
        if (eax != 0)
        {
            goto L_100a4fb4;
        }
    E_100a4f98:;
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t16 = self->f_0;
        t17 = XI_CALL_AT(-172, (uintptr_t)t16->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    E_100a4fa2:;
        if (eax != 0)
        {
            goto L_100a4fb4;
        }
    E_100a4fa6:;
        *out_eax = eax;
        *out_edx = (uintptr_t)self->f_0;
        t19 = self->f_0;
        t20 = XI_CALL_AT(-172, (uintptr_t)t19->f_378, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    E_100a4fb0:;
        if (eax == 0)
        {
            goto L_100a4fb9;
        }
    L_100a4fb4:;
    E_100a4fb4:;
        l_9d = (uint8_t)0u;
    L_100a4fb9:;
    E_100a4fb9:;
        *out_eax = (uintptr_t)self->f_0;
        t22 = self->f_0;
        t23 = XI_CALL_AT(-172, (uintptr_t)t22->a_0[3].f_30_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        eax = t23;
    E_100a4fc3:;
        if (((uint8_t)eax) != 0u)
        {
        E_100a4fc7:;
            *(uint32_t *)&self->f_f4 = 0u;
        }
    E_100a4fd1:;
        l_b0.f_0 = in_ebx;
        l_b4.f_0 = in_edi;
        l_b8.f_0 = (uintptr_t)(&l_74);
        l_bc = (struct o_10056390_t3 *)(&l_9c);
        l_c0.f_0 = (uintptr_t)(&l_80);
        *out_eax = (uintptr_t)(&l_80);
        *out_edx = (uintptr_t)(&l_9c);
        {
            pnx_callee_eax = (*out_eax);
            t24 = (vec3_sub(&l_80, (struct o_10003890_v392 *)(&l_9c), (struct o_10003890_v392 *)(&l_74), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t25 = (uint32_t)(*out_edx);
        eax = t24;
        edx = t25;
    E_100a4fe7:;
        d26 = (double)((struct o_10005a40_v6653 *)&l_80.f_8)->f_0;
        d27 = (double)((struct o_10005a40_v6653 *)&l_80.f_4)->f_0;
        l_c4.f_0 = (uintptr_t)(&self->a_13c[72].f_8_4);
        l_c8.f_0 = (uintptr_t)(((void *)&l_68.p_50));
        d28 = (double)l_80.f_0;
        l_a1 = (uint8_t)0u;
        d29 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * d26) + xi_fr(pnx_fcw, d27 * d27)) + xi_fr(pnx_fcw, d28 * d28)));
        l_90.f_0 = (float)((float)d29);
        *out_eax = eax;
        *out_edx = edx;
        t30 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(((void *)&l_68.p_50)), (struct o_10026eb0_1 *)(&self->a_13c[72].f_8_4), &pnx_callee_eax, out_edx);
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
        if (l_9d == 0u)
        {
            ebx = (uint32_t)in_ebx & 0xffffff00u;
            goto L_100a53fd;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | l_9d;
        if (self->a_13c[74].f_4_1 == 0u)
        {
            goto L_100a505b;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | self->a_13c[74].f_4_1;
        d32 = xi_fr(pnx_fcw, sqrt((double)l_90.f_0));
        if ((xi_fsw(d32, (double)g_1032df48, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            goto L_100a505b;
        }
        eax = xi_fsw(d32, (double)g_1032df48, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        *out_eax = (uint32_t)eax;
        *out_edx = (uintptr_t)self->f_0;
        t33 = self->f_0;
        t34 = XI_CALL_AT(-180, (uintptr_t)t33->f_3f0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
        if (((uint8_t)eax) != 1u)
        {
            ebx = (uint32_t)in_ebx & 0xffffff00u;
            goto L_100a53fd;
        }
    L_100a505b:;
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t36 = self->f_0;
        t37 = XI_CALL_AT(-180, (uintptr_t)t36->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
        if (((uint8_t)eax) != 0u)
        {
            goto L_100a50f1;
        }
        if (self->f_102_1 != 0u)
        {
            goto L_100a50f1;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_102_1;
        if (self->a_13c[74].f_5_1 != 0u)
        {
            goto L_100a50b8;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | self->a_13c[74].f_5_1;
        d39 = (double)self->f_bc;
        if ((xi_fsw(d39, (double)g_10329cec, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            goto L_100a50b8;
        }
        eax = xi_fsw(d39, (double)g_10329cec, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        *out_eax = (uint32_t)eax;
        *out_edx = (uintptr_t)self->f_0;
        t40 = self->f_0;
        t41 = XI_CALL_AT(-180, (uintptr_t)t40->f_3f0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
        if (((uint8_t)eax) != 0u)
        {
            goto L_100a50b8;
        }
        if (l_9f != 0u)
        {
            goto L_100a50b8;
        }
        self->a_13c[74].f_4_1 = (uint8_t)1u;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    L_100a53fd:;
    E_100a53fd:;
        t118 = (uint32_t)self->a_13c[75].f_4_4 + 1u;
        self->a_13c[75].f_4_4 = t118;
        if (((int32_t)t118) <= 120)
        {
            eax = t118;
            ecx = t118;
        }
        else
        {
        E_100a5415:;
            l_b8.f_0 = 0u;
            l_bc = ((struct o_10056390_t3 *)&l_68.a_44[0]);
            l_c0.f_0 = (uintptr_t)(&l_9c);
            *out_eax = (uintptr_t)(((struct o_10056390_t3 *)&l_68.a_44[0]));
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t119 = ((XI_AT(-196) VCalibrate2_fn_101814d0((struct o_101814d0_0 *)g_10631f24, (struct o_10056390_t3 *)(&l_9c), ((struct o_10056390_t3 *)&l_68.a_44[0]), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t120 = (*out_edx);
            eax = t119;
            edx = t120;
        E_100a542f:;
            if (((uint8_t)eax) == 1u)
            {
            E_100a5437:;
                l_b8.f_0 = (uintptr_t)(&l_68);
                *out_edx = (uintptr_t)(&l_68);
                {
                    *out_ecx = g_10631f24;
                    VCalibrate2_fn_10181a60((*out_eax), out_ecx, out_edx, (struct o_10181a60_3 *)(&l_68));
                }
                t121 = (*out_edx);
                edx = t121;
            E_100a5447:;
                l_b8.f_0 = (uintptr_t)(&l_68);
                VCalibrate2_fn_10181aa0(g_10631f24, (struct o_10181aa0_1 *)(&l_68));
            E_100a5457:;
                l_b8.f_0 = (uintptr_t)(((struct x_CEnv *)&l_68.p_8));
                XI_CALL_AT(-180, (uintptr_t)self->f_0->f_20c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(((struct x_CEnv *)&l_68.p_8)));
            E_100a5466:;
                t122 = l_68.f_0;
                l_b8.f_0 = t122;
                XI_CALL_AT(-180, (uintptr_t)self->f_0->f_214, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t122);
            E_100a5475:;
                t123 = *(uintptr_t *)((unsigned char *)&l_68 + XI_BY(0x4, 0x8));
                l_b8.f_0 = t123;
                *out_eax = t123;
                *out_edx = (uintptr_t)self->f_0;
                t124 = self->f_0;
                t125 = XI_CALL_AT(-180, (uintptr_t)t124->f_21c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t123);
                t126 = (*out_edx);
                eax = t125;
                edx = t126;
            E_100a5484:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t127 = (XiActor_SetDepth((struct o_10083240_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t128 = (*out_edx);
                eax = t127;
                edx = t128;
            E_100a548b:;
                if (eax == 0)
                {
                E_100a548f:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t129 = (XiActor_GetEnvironmentAreaId((struct o_10083290_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t130 = (*out_edx);
                    eax = t129;
                    edx = t130;
                E_100a5496:;
                    if (eax == 0)
                    {
                        loc_34 = *(uintptr_t *)((unsigned char *)&l_68 + XI_BY(0x34, 0x3c));
                    }
                    else
                    {
                    E_100a549a:;
                        *out_eax = eax;
                        {
                            pnx_callee_eax = (*out_eax);
                            t131 = (XiActor_GetEnvironmentAreaId((struct o_10083290_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                        }
                        eax = t131;
                    E_100a54a1:;
                        *(uintptr_t *)((unsigned char *)&l_68 + XI_BY(0x34, 0x3c)) = eax;
                        loc_34 = eax;
                    }
                E_100a54a8:;
                    l_b8.f_0 = loc_34;
                    XI_CALL_AT(-180, (uintptr_t)self->f_0->a_0[3].f_1c_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)loc_34);
                }
            E_100a54ba:;
                l_b8.f_0 = (uintptr_t)(((struct o_n23099 *)&l_68.p_24));
                *out_eax = (uintptr_t)(((struct o_n23099 *)&l_68.p_24));
                *out_edx = (uintptr_t)self->f_0;
                t132 = self->f_0;
                t133 = XI_CALL_AT(-180, (uintptr_t)t132->f_228, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n23099 *)&l_68.p_24)));
                t134 = (*out_ecx);
                t135 = (*out_edx);
                eax = t133;
                ecx = t134;
                edx = t135;
            E_100a54c9:;
                t136 = ((uint32_t)ecx & 0xffffff00u) | (((struct o_100013c0_t3 *)&l_68.p_18)->f_0 != 0u);
                l_b8.f_0 = t136;
                t137 = XiControlActor_SetGroundNormal((struct o_10023700_16 *)self, t136);
                eax = t137;
            E_100a54da:;
                *out_eax = eax;
                *out_edx = (uintptr_t)self->f_0;
                t138 = self->f_0;
                t139 = XI_CALL_AT(-180, (uintptr_t)t138->f_3fc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t140 = (*out_edx);
                eax = t139;
                edx = t140;
            E_100a54e4:;
                if (((uint8_t)eax) != 0u)
                {
                E_100a54e8:;
                    {
                        *out_edx = edx;
                        (XI_AT(-184) XiCollisionActor_CorrectNormal((struct o_100a4d10_0 *)self, (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                    }
                    t141 = (*out_edx);
                    edx = t141;
                }
            }
        E_100a54ef:;
            t142 = self->f_0;
            self->a_13c[75].f_4_4 = 0u;
            *out_eax = (uintptr_t)t142;
            *out_edx = edx;
            t143 = XI_CALL_AT(-180, (uintptr_t)t142->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t144 = (*out_ecx);
            t145 = (*out_edx);
            eax = t143;
            ecx = t144;
            edx = t145;
        E_100a5503:;
            if (((uint8_t)eax) != 0u)
            {
            E_100a5507:;
                *out_eax = eax;
                *out_edx = edx;
                t146 = g_10631f24;
                {
                    *out_ecx = t146;
                    t147 = VCalibrate2_fn_10181a80((*out_eax), out_ecx, out_edx);
                }
                t148 = (*out_ecx);
                t149 = (*out_edx);
                eax = t147;
                ecx = t148;
                edx = t149;
            }
        }
    L_100a5512:;
    E_100a5512:;
        if (l_9e != 0u)
        {
            ebx = ((uint32_t)ebx & 0xffffff00u) | l_9e;
        E_100a5523:;
            l_b8.f_0 = (uintptr_t)(&l_9c);
            ecx = (uintptr_t)(&l_9c);
            loc_b8 = (uintptr_t)(&l_9c);
        }
        else
        {
            ebx = ((uint32_t)ebx & 0xffffff00u) | l_9e;
        E_100a551a:;
            l_b8.f_0 = (uintptr_t)(&self->a_c0[5]);
            eax = (uintptr_t)(&self->a_c0[5]);
            loc_b8 = (uintptr_t)(&self->a_c0[5]);
        }
    E_100a5528:;
        l_bc = (struct o_10056390_t3 *)(&self->a_13c[72].f_8_4);
        *out_eax = eax;
        *out_ecx = ecx;
        t150 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_13c[72].f_8_4), (struct o_10026eb0_1 *)loc_b8, &pnx_callee_eax, out_edx);
        t151 = (*out_ecx);
        eax = t150;
        ecx = t151;
    E_100a552e:;
        l_b8.f_0 = (uintptr_t)(&self->a_13c[72].f_8_4);
        l_bc = (struct o_10056390_t3 *)(&l_9c);
        *out_edx = (uintptr_t)(&l_9c);
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_9c), (struct o_10026eb0_1 *)(&self->a_13c[72].f_8_4), &pnx_callee_eax, out_edx);
        t152 = (*out_edx);
        edx = t152;
    E_100a553c:;
        l_b8.f_0 = (uintptr_t)(&l_9c);
        l_bc = (struct o_10056390_t3 *)(&l_74);
        *out_eax = (uintptr_t)(&l_9c);
        *out_edx = edx;
        t153 = g_10631f24;
        {
            *out_ecx = t153;
            t154 = (XI_AT(-192) LiftRectHitCk_thunk((*out_eax), out_ecx, out_edx, (struct o_10056390_t3 *)(&l_74), (struct o_10056390_t3 *)(&l_9c)));
        }
        t155 = (*out_ecx);
        t156 = (*out_edx);
        eax = t154;
        ecx = t155;
        edx = t156;
    E_100a5554:;
        if (eax == 0)
        {
            goto L_100a559f;
        }
        edi = eax;
    E_100a555a:;
        l_b8.f_0 = (uintptr_t)(&g_1035bb7c);
        d157 = (double)((float)((double)((struct o_100a4ed0_v974 *)edi)->f_dc));
        *(&l_9c.f_4) = (float)((float)d157);
        *out_edx = (uintptr_t)self->f_0;
        t158 = self->f_0;
        XI_CALL_AT(-180, (uintptr_t)t158->f_20c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&g_1035bb7c));
        t159 = (*out_edx);
        edx = t159;
    E_100a5573:;
        t160 = ((struct o_100a4ed0_v978 *)edi)->f_ec;
        l_b8.f_0 = t160;
        *out_eax = (uintptr_t)self->f_0;
        t161 = self->f_0;
        t162 = XI_CALL_AT(-180, (uintptr_t)t161->f_214, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t160);
        t163 = (*out_ecx);
        eax = t162;
        ecx = t163;
    E_100a5584:;
        self->a_13c[74].f_4_1 = (uint8_t)1u;
        l_b8.f_0 = (uintptr_t)(&l_9c);
        l_bc = (struct o_10056390_t3 *)(&self->a_13c[72].f_8_4);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_9c);
        t164 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_13c[72].f_8_4), (struct o_10026eb0_1 *)(&l_9c), &pnx_callee_eax, out_edx);
        t165 = (*out_edx);
        eax = t164;
        edx = t165;
    E_100a5596:;
        self->a_13c[74].f_6_1 = (uint8_t)1u;
    L_100a55ca:;
    E_100a55ca:;
    L_100a55cd:;
    E_100a55cd:;
        if (self->f_103_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_103_1;
            ebx = l_b0.f_0;
            edi = l_b4.f_0;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_103_1;
            ebx = l_b0.f_0;
            edi = l_b4.f_0;
        E_100a55d9:;
            if (self->f_104_1 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_104_1;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_104_1;
            E_100a55e3:;
                l_b0.f_0 = (uintptr_t)(&self->a_13c[72].f_8_4);
                l_b4.f_0 = (uintptr_t)(&self->a_4[12]);
                *out_eax = eax;
                *out_ecx = (uintptr_t)(&self->a_4[12]);
                t168 = fn_10026e90((struct o_10026e90_0 *)(&self->a_4[12]), (struct o_10026e90_1 *)(&self->a_13c[72].f_8_4), out_edx);
                t169 = (*out_ecx);
                eax = t168;
                ecx = t169;
            E_100a55ed:;
                l_b8.f_0 = (uintptr_t)(&self->a_13c[72].f_8_4);
                l_bc = (struct o_10056390_t3 *)(&self->a_c0[1]);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&self->a_c0[1]);
                t170 = fn_10026e90((struct o_10026e90_0 *)(&self->a_c0[1]), (struct o_10026e90_1 *)(&self->a_13c[72].f_8_4), out_edx);
                t171 = (*out_edx);
                eax = t170;
                edx = t171;
            E_100a55fa:;
                l_b0.f_0 = (uintptr_t)(&self->a_13c[72].f_8_4);
                *out_eax = eax;
                t172 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)self, (uintptr_t)(&self->a_13c[72].f_8_4), out_edx);
                eax = t172;
            }
        }
    E_100a5605:;
        eax = ((uint32_t)eax & 0xffffff00u) | l_a0;
        loc_a8 = l_a8.f_0;
        loc_ac = l_ac.f_0;
    }
E_100a5609:;
    *out_ebx = ebx;
    *out_esi = loc_ac;
    *out_edi = edi;
    *out_ebp = loc_a8;
    return eax;
L_100a50b8:;
    l_b8.f_0 = 0u;
    *out_eax = (uintptr_t)self->f_0;
    t43 = self->f_0;
    t44 = XI_CALL_AT(-180, (uintptr_t)t43->f_3f4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    eax = t44;
    l_b8.f_0 = 1u;
    l_bc = (struct o_10056390_t3 *)(&l_9c);
    l_c0.f_0 = (uintptr_t)(&l_9c);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t45 = ((XI_AT(-196) VCalibrate2_fn_101814d0((struct o_101814d0_0 *)g_10631f24, (struct o_10056390_t3 *)(&l_9c), (struct o_10056390_t3 *)(&l_9c), 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    eax = t45;
    self->a_13c[74].f_4_1 = (uint8_t)((uint8_t)eax);
    if (((uint8_t)eax) == 0u)
    {
        l_a1 = (uint8_t)1u;
    }
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
L_100a5173:;
E_100a5173:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t61 = self->f_0;
    t62 = XI_CALL_AT(-180, (uintptr_t)t61->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_100a517d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100a5308;
    }
E_100a5185:;
    l_b8.f_0 = (uintptr_t)(&l_9c);
    l_bc = (struct o_10056390_t3 *)(&l_74);
    *out_eax = (uintptr_t)(&l_9c);
    *out_ecx = (uintptr_t)(&l_74);
    *out_edx = edx;
    t65 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_74), (struct o_10026eb0_1 *)(&l_9c), &pnx_callee_eax, out_edx);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_100a5194:;
    *out_ecx = ecx;
    CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t68 = (*out_ecx);
    d69 = xi_fpop(pnx_st, pnx_top);
    ecx = t68;
    x0 = d69;
E_100a5199:;
    d70 = xi_fr(pnx_fcw, x0 * ((double)g_1032df44));
    l_c0.f_0 = (uintptr_t)(&l_9c);
    l_c4.f_0 = (uintptr_t)(((void *)&l_68.p_38));
    l_90.f_0 = (float)((float)((double)((float)d70)));
    *out_eax = (uintptr_t)(((void *)&l_68.p_38));
    t71 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(((void *)&l_68.p_38)), (struct o_10026eb0_1 *)(&l_9c), &pnx_callee_eax, out_edx);
    eax = t71;
E_100a51b5:;
    l_c8.f_0 = (uintptr_t)(((void *)&l_68.p_50));
    l_cc.f_0 = (uintptr_t)(((void *)&l_68.p_5c));
    ((struct o_100013c0_t3 *)&l_68.p_3c)->f_0 = 0u;
    *out_edx = (uintptr_t)(((void *)&l_68.p_5c));
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(((void *)&l_68.p_5c)), (struct o_10026eb0_1 *)(((void *)&l_68.p_50)), &pnx_callee_eax, out_edx);
    t72 = (*out_edx);
    edx = t72;
E_100a51d5:;
    l_d0.f_0 = (uintptr_t)(((void *)&l_68.p_5c));
    l_d4.f_0 = (uintptr_t)(((void *)&l_68.p_38));
    ((struct o_100013c0_t3 *)&l_68.p_60)->f_0 = 0u;
    *out_eax = (uintptr_t)(((void *)&l_68.p_5c));
    {
        pnx_callee_eax = (*out_eax);
        t73 = ((XI_AT(-216) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uintptr_t)(((void *)&l_68.p_38)), (uintptr_t)(((void *)&l_68.p_5c)), &pnx_callee_eax, out_ecx, out_edx, pnx_st, pnx_top)), (uint32_t)pnx_callee_eax);
    }
    d74 = xi_fpop(pnx_st, pnx_top);
    eax = t73;
    x0 = d74;
E_100a51f5:;
    if ((xi_fsw(x0, (double)g_10329a18, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_10329a18, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100a521c;
    }
    eax = xi_fsw(x0, (double)g_10329a18, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
E_100a5207:;
    d75 = (double)l_90.f_0;
    if ((xi_fsw(d75, x0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d75, x0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100a521c;
    }
    eax = xi_fsw(d75, x0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
E_100a5216:;
    l_90.f_0 = (float)((float)((double)((float)x0)));
    loc_90_f = (double)((float)x0);
L_100a521e:;
E_100a521e:;
    d76 = xi_fr(pnx_fcw, loc_90_f + ((double)self->f_f4));
    self->f_f4 = (float)((float)d76);
    if ((xi_fsw(d76, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d76, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d76, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100a523d:;
        *(uint32_t *)&self->f_f4 = 0x3f800000u;
    }
E_100a5247:;
    if (self->a_13c[75].f_8_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_13c[75].f_8_1;
    E_100a5251:;
        d77 = (double)self->f_f4;
        d78 = (double)g_1032df40;
        self->a_13c[75].f_8_1 = (uint8_t)1u;
        if ((xi_fsw(d77, d78, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
        E_100a526d:;
            *(uint32_t *)&self->f_f4 = 0x3ecccccdu;
        }
    }
E_100a5277:;
    d79 = xi_fr(pnx_fcw, ((double)(*(&l_9c.f_4))) + ((double)self->f_f4));
    l_b8.f_0 = (uintptr_t)(&l_8c);
    l_bc = (struct o_10056390_t3 *)(&l_9c);
    self->a_13c[74].f_4_1 = (uint8_t)0u;
    *(&l_9c.f_4) = (float)((float)((double)((float)d79)));
    l_c0.f_0 = (uintptr_t)(&l_74);
    *out_eax = (uintptr_t)(&l_9c);
    t80 = (XI_AT(-196) VCalibrate2_fn_10181a10((struct o_10177cd0_1 *)g_10631f24, (struct o_10056390_t3 *)(&l_74), l_bc, l_b8.f_0, (*out_ebx), (*out_edi), (*out_esi), in_fswx, out_edx));
    eax = t80;
E_100a52a6:;
    if (eax != 0)
    {
    E_100a52aa:;
        self->a_13c[74].f_4_1 = (uint8_t)1u;
    }
E_100a52b1:;
    l_b8.f_0 = (uintptr_t)(&l_8c);
    l_bc = (struct o_10056390_t3 *)(&l_9c);
    *out_eax = (uintptr_t)(&l_9c);
    {
        pnx_callee_eax = (*out_eax);
        t81 = (VCalibrate2_fn_10178020((struct o_10038a20_0 *)(&l_9c), (struct o_10096c90_v1268 *)(&l_8c), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t81;
E_100a52c6:;
    l_b8.f_0 = (uintptr_t)(&l_8c);
    l_bc = (struct o_10056390_t3 *)(&l_9c);
    *out_edx = (uintptr_t)(&l_9c);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_9c), (struct o_10026eb0_1 *)(&l_8c), &pnx_callee_eax, out_edx);
    t82 = (*out_edx);
    edx = t82;
E_100a52d5:;
    l_b8.f_0 = 0u;
    l_bc = ((struct o_10056390_t3 *)&l_68.a_44[0]);
    l_c0.f_0 = (uintptr_t)(&l_9c);
    *out_eax = (uintptr_t)(((struct o_10056390_t3 *)&l_68.a_44[0]));
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t83 = ((XI_AT(-196) VCalibrate2_fn_101814d0((struct o_101814d0_0 *)g_10631f24, (struct o_10056390_t3 *)(&l_9c), ((struct o_10056390_t3 *)&l_68.a_44[0]), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t84 = (*out_edx);
    eax = t83;
    edx = t84;
E_100a52f2:;
    if (((uint8_t)eax) == 0u)
    {
    E_100a52f6:;
        l_a1 = (uint8_t)1u;
    }
E_100a52fb:;
    *out_eax = eax;
    *out_edx = edx;
    t85 = g_10631f24;
    {
        *out_ecx = t85;
        t86 = VCalibrate2_fn_10181a80((*out_eax), out_ecx, out_edx);
    }
    t87 = (*out_ecx);
    t88 = (*out_edx);
    eax = t86;
    ecx = t87;
    edx = t88;
E_100a5306:;
L_100a532f:;
E_100a532f:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
L_100a5331:;
E_100a5331:;
    if (l_a1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_a1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_a1;
    E_100a533d:;
        l_b8.f_0 = (uintptr_t)(&l_68);
        *out_eax = eax;
        {
            *out_ecx = g_10631f24;
            t93 = VCalibrate2_fn_10181a60((*out_eax), out_ecx, out_edx, (struct o_10181a60_3 *)(&l_68));
        }
        eax = t93;
    E_100a534d:;
        l_b8.f_0 = (uintptr_t)(&l_68);
        *out_edx = (uintptr_t)(&l_68);
        VCalibrate2_fn_10181aa0(g_10631f24, (struct o_10181aa0_1 *)(&l_68));
        t94 = (*out_edx);
        edx = t94;
    E_100a535d:;
        l_b8.f_0 = (uintptr_t)(((struct x_CEnv *)&l_68.p_8));
        XI_CALL_AT(-180, (uintptr_t)self->f_0->f_20c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(((struct x_CEnv *)&l_68.p_8)));
    E_100a536c:;
        t95 = l_68.f_0;
        l_b8.f_0 = t95;
        XI_CALL_AT(-180, (uintptr_t)self->f_0->f_214, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t95);
    E_100a537b:;
        t96 = *(uintptr_t *)((unsigned char *)&l_68 + XI_BY(0x4, 0x8));
        l_b8.f_0 = t96;
        *out_eax = t96;
        *out_edx = (uintptr_t)self->f_0;
        t97 = self->f_0;
        t98 = XI_CALL_AT(-180, (uintptr_t)t97->f_21c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t96);
        t99 = (*out_edx);
        eax = t98;
        edx = t99;
    E_100a538a:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t100 = (XiActor_SetDepth((struct o_10083240_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t101 = (*out_edx);
        eax = t100;
        edx = t101;
    E_100a5391:;
        if (eax == 0)
        {
        E_100a5395:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t102 = (XiActor_GetEnvironmentAreaId((struct o_10083290_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t103 = (*out_edx);
            eax = t102;
            edx = t103;
        E_100a539c:;
            if (eax == 0)
            {
                loc_34 = *(uintptr_t *)((unsigned char *)&l_68 + XI_BY(0x34, 0x3c));
            }
            else
            {
            E_100a53a0:;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t104 = (XiActor_GetEnvironmentAreaId((struct o_10083290_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                }
                eax = t104;
            E_100a53a7:;
                *(uintptr_t *)((unsigned char *)&l_68 + XI_BY(0x34, 0x3c)) = eax;
                loc_34 = eax;
            }
        E_100a53ae:;
            l_b8.f_0 = loc_34;
            XI_CALL_AT(-180, (uintptr_t)self->f_0->a_0[3].f_1c_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)loc_34);
        }
    E_100a53c0:;
        l_b8.f_0 = (uintptr_t)(((struct o_n23099 *)&l_68.p_24));
        *out_eax = (uintptr_t)(((struct o_n23099 *)&l_68.p_24));
        *out_edx = (uintptr_t)self->f_0;
        t105 = self->f_0;
        t106 = XI_CALL_AT(-180, (uintptr_t)t105->f_228, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n23099 *)&l_68.p_24)));
        t107 = (*out_ecx);
        t108 = (*out_edx);
        eax = t106;
        ecx = t107;
        edx = t108;
    E_100a53cf:;
        t109 = ((uint32_t)ecx & 0xffffff00u) | (((struct o_100013c0_t3 *)&l_68.p_18)->f_0 != 0u);
        l_b8.f_0 = t109;
        t110 = XiControlActor_SetGroundNormal((struct o_10023700_16 *)self, t109);
        eax = t110;
    E_100a53e0:;
        *out_eax = eax;
        *out_edx = (uintptr_t)self->f_0;
        t111 = self->f_0;
        t112 = XI_CALL_AT(-180, (uintptr_t)t111->f_3fc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t113 = (*out_ecx);
        t114 = (*out_edx);
        eax = t112;
        ecx = t113;
        edx = t114;
    E_100a53ea:;
        if (((uint8_t)eax) != 0u)
        {
        E_100a53ee:;
            *out_eax = eax;
            {
                *out_edx = edx;
                t115 = (XI_AT(-184) XiCollisionActor_CorrectNormal((struct o_100a4d10_0 *)self, (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t116 = (*out_ecx);
            t117 = (*out_edx);
            eax = t115;
            ecx = t116;
            edx = t117;
        }
    }
E_100a53f5:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_100a5512;
    }
    goto L_100a53fd;
L_100a50f1:;
    l_b8.f_0 = 0u;
    XI_CALL_AT(-180, (uintptr_t)self->f_0->f_3f4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    l_b8.f_0 = (uintptr_t)(&l_8c);
    l_bc = (struct o_10056390_t3 *)(&l_9c);
    l_c0.f_0 = (uintptr_t)(&l_74);
    *out_eax = (uintptr_t)(&l_74);
    t46 = g_10631f24;
    t47 = (XI_AT(-196) VCalibrate2_fn_10181a10((struct o_10177cd0_1 *)t46, (struct o_10056390_t3 *)(&l_74), (struct o_10056390_t3 *)(&l_9c), (uintptr_t)(&l_8c), (*out_ebx), (*out_edi), (*out_esi), in_fswx, out_edx));
    t48 = (*out_ecx);
    eax = t47;
    ecx = t48;
    t49 = l_8c.f_0;
    l_b8.f_0 = t49;
    self->a_13c[74].f_4_1 = (uint8_t)(((uint32_t)eax) != 0u);
    *out_eax = (uint32_t)eax;
    *out_ecx = ((uint32_t)ecx & 0xffffff00u) | (((uint32_t)eax) != 0u);
    *out_edx = t49;
    {
        l_b4.f_0 = l_b4.f_0;
        t50 = (uint32_t)Occlusion_IsFloatClassAccepted_1006ca20(l_b8.f_0, out_ecx, out_edx);
    }
    t51 = (uint32_t)(*out_ecx);
    t52 = (*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_100a53fd;
    }
    t53 = *(&l_8c.f_4);
    l_b8.f_0 = t53;
    *out_eax = t53;
    *out_edx = edx;
    {
        l_b4.f_0 = l_b4.f_0;
        t54 = (uint32_t)Occlusion_IsFloatClassAccepted_1006ca20(t53, out_ecx, out_edx);
    }
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_100a53fd;
    }
    t56 = l_84.f_0;
    l_b8.f_0 = t56;
    *out_eax = (uint32_t)eax;
    *out_ecx = t56;
    *out_edx = edx;
    {
        l_b4.f_0 = l_b4.f_0;
        t57 = (uint32_t)Occlusion_IsFloatClassAccepted_1006ca20(t56, out_ecx, out_edx);
    }
    t58 = (*out_ecx);
    t59 = (*out_edx);
    eax = t57;
    ecx = t58;
    edx = t59;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_100a53fd;
    }
    l_b8.f_0 = (uintptr_t)(&l_8c);
    l_bc = (struct o_10056390_t3 *)(&l_9c);
    *out_eax = (uintptr_t)(&l_9c);
    t60 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_9c), (struct o_10026eb0_1 *)(&l_8c), &pnx_callee_eax, out_edx);
    eax = t60;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    goto L_100a5173;
L_100a521c:;
E_100a521c:;
    loc_90_f = (double)l_90.f_0;
    goto L_100a521e;
L_100a5308:;
E_100a5308:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_100a5331;
    }
E_100a530c:;
    l_b8.f_0 = 0u;
    l_bc = ((struct o_10056390_t3 *)&l_68.a_44[0]);
    l_c0.f_0 = (uintptr_t)(&l_9c);
    *out_eax = (uintptr_t)(&l_9c);
    *out_edx = (uintptr_t)(((struct o_10056390_t3 *)&l_68.a_44[0]));
    t89 = g_10631f24;
    {
        pnx_callee_eax = (*out_eax);
        t90 = ((XI_AT(-196) VCalibrate2_fn_101814d0((struct o_101814d0_0 *)t89, (struct o_10056390_t3 *)(&l_9c), ((struct o_10056390_t3 *)&l_68.a_44[0]), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t91 = (*out_ecx);
    t92 = (*out_edx);
    eax = t90;
    ecx = t91;
    edx = t92;
E_100a5326:;
    if (((uint8_t)eax) == 0u)
    {
    E_100a532a:;
        l_a1 = (uint8_t)1u;
    }
    goto L_100a532f;
L_100a559f:;
E_100a559f:;
    self->a_13c[74].f_6_1 = (uint8_t)0u;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_100a55cd;
    }
E_100a55aa:;
    if (l_a1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_a1;
        goto L_100a55cd;
    }
E_100a55b2:;
    l_b8.f_0 = (uintptr_t)(((void *)&l_68.p_50));
    l_bc = (struct o_10056390_t3 *)(&self->a_13c[72].f_8_4);
    *out_eax = (uintptr_t)(((void *)&l_68.p_50));
    *out_edx = edx;
    t166 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_13c[72].f_8_4), (struct o_10026eb0_1 *)(((void *)&l_68.p_50)), &pnx_callee_eax, out_edx);
    t167 = (*out_edx);
    eax = t166;
    edx = t167;
E_100a55c0:;
    *(uint32_t *)&self->f_f4 = 0u;
    goto L_100a55ca;
    return 0u;
}

#undef l_68
#undef l_74
#undef l_80
#undef l_84
#undef l_8c
#undef l_90
#undef l_9c
#undef l_9d
#undef l_9e
#undef l_9f
#undef l_a0
#undef l_a1
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiCollisionActor_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a11) CXiCollisionActor_OnMove(((a0) == 0x100a4eeeu ? 1u : (a0) == 0x100a4efau ? 2u : (a0) == 0x100a4f01u ? 3u : (a0) == 0x100a4f11u ? 4u : (a0) == 0x100a4f18u ? 5u : (a0) == 0x100a4f1du ? 6u : (a0) == 0x100a4f2eu ? 7u : (a0) == 0x100a4f3fu ? 8u : (a0) == 0x100a4f49u ? 9u : (a0) == 0x100a4f69u ? 10u : (a0) == 0x100a4f6eu ? 11u : (a0) == 0x100a4f78u ? 12u : (a0) == 0x100a4f7cu ? 13u : (a0) == 0x100a4f86u ? 14u : (a0) == 0x100a4f8au ? 15u : (a0) == 0x100a4f94u ? 16u : (a0) == 0x100a4f98u ? 17u : (a0) == 0x100a4fa2u ? 18u : (a0) == 0x100a4fa6u ? 19u : (a0) == 0x100a4fb0u ? 20u : (a0) == 0x100a4fb4u ? 21u : (a0) == 0x100a4fb9u ? 22u : (a0) == 0x100a4fc3u ? 23u : (a0) == 0x100a4fc7u ? 24u : (a0) == 0x100a4fd1u ? 25u : (a0) == 0x100a4fe7u ? 26u : (a0) == 0x100a5173u ? 27u : (a0) == 0x100a517du ? 28u : (a0) == 0x100a5185u ? 29u : (a0) == 0x100a5194u ? 30u : (a0) == 0x100a5199u ? 31u : (a0) == 0x100a51b5u ? 32u : (a0) == 0x100a51d5u ? 33u : (a0) == 0x100a51f5u ? 34u : (a0) == 0x100a5207u ? 35u : (a0) == 0x100a5216u ? 36u : (a0) == 0x100a521cu ? 37u : (a0) == 0x100a521eu ? 38u : (a0) == 0x100a523du ? 39u : (a0) == 0x100a5247u ? 40u : (a0) == 0x100a5251u ? 41u : (a0) == 0x100a526du ? 42u : (a0) == 0x100a5277u ? 43u : (a0) == 0x100a52a6u ? 44u : (a0) == 0x100a52aau ? 45u : (a0) == 0x100a52b1u ? 46u : (a0) == 0x100a52c6u ? 47u : (a0) == 0x100a52d5u ? 48u : (a0) == 0x100a52f2u ? 49u : (a0) == 0x100a52f6u ? 50u : (a0) == 0x100a52fbu ? 51u : (a0) == 0x100a5306u ? 52u : (a0) == 0x100a5308u ? 53u : (a0) == 0x100a530cu ? 54u : (a0) == 0x100a5326u ? 55u : (a0) == 0x100a532au ? 56u : (a0) == 0x100a532fu ? 57u : (a0) == 0x100a5331u ? 58u : (a0) == 0x100a533du ? 59u : (a0) == 0x100a534du ? 60u : (a0) == 0x100a535du ? 61u : (a0) == 0x100a536cu ? 62u : (a0) == 0x100a537bu ? 63u : (a0) == 0x100a538au ? 64u : (a0) == 0x100a5391u ? 65u : (a0) == 0x100a5395u ? 66u : (a0) == 0x100a539cu ? 67u : (a0) == 0x100a53a0u ? 68u : (a0) == 0x100a53a7u ? 69u : (a0) == 0x100a53aeu ? 70u : (a0) == 0x100a53c0u ? 71u : (a0) == 0x100a53cfu ? 72u : (a0) == 0x100a53e0u ? 73u : (a0) == 0x100a53eau ? 74u : (a0) == 0x100a53eeu ? 75u : (a0) == 0x100a53f5u ? 76u : (a0) == 0x100a53fdu ? 77u : (a0) == 0x100a5415u ? 78u : (a0) == 0x100a542fu ? 79u : (a0) == 0x100a5437u ? 80u : (a0) == 0x100a5447u ? 81u : (a0) == 0x100a5457u ? 82u : (a0) == 0x100a5466u ? 83u : (a0) == 0x100a5475u ? 84u : (a0) == 0x100a5484u ? 85u : (a0) == 0x100a548bu ? 86u : (a0) == 0x100a548fu ? 87u : (a0) == 0x100a5496u ? 88u : (a0) == 0x100a549au ? 89u : (a0) == 0x100a54a1u ? 90u : (a0) == 0x100a54a8u ? 91u : (a0) == 0x100a54bau ? 92u : (a0) == 0x100a54c9u ? 93u : (a0) == 0x100a54dau ? 94u : (a0) == 0x100a54e4u ? 95u : (a0) == 0x100a54e8u ? 96u : (a0) == 0x100a54efu ? 97u : (a0) == 0x100a5503u ? 98u : (a0) == 0x100a5507u ? 99u : (a0) == 0x100a5512u ? 100u : (a0) == 0x100a551au ? 101u : (a0) == 0x100a5523u ? 102u : (a0) == 0x100a5528u ? 103u : (a0) == 0x100a552eu ? 104u : (a0) == 0x100a553cu ? 105u : (a0) == 0x100a5554u ? 106u : (a0) == 0x100a555au ? 107u : (a0) == 0x100a5573u ? 108u : (a0) == 0x100a5584u ? 109u : (a0) == 0x100a5596u ? 110u : (a0) == 0x100a559fu ? 111u : (a0) == 0x100a55aau ? 112u : (a0) == 0x100a55b2u ? 113u : (a0) == 0x100a55c0u ? 114u : (a0) == 0x100a55cau ? 115u : (a0) == 0x100a55cdu ? 116u : (a0) == 0x100a55d9u ? 117u : (a0) == 0x100a55e3u ? 118u : (a0) == 0x100a55edu ? 119u : (a0) == 0x100a55fau ? 120u : (a0) == 0x100a5605u ? 121u : (a0) == 0x100a5609u ? 122u : 0u), (struct o_100a4ed0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100a4ed0_1 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
