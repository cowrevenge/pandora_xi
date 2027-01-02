/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b460 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelBuff_CheckReadMotion_1008b460.h"
#include "Acter_IsEvent_10087060.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CXiActor_RequestModelParts_100d14c0.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "XiActor_IsLockedStatus_10083320.h"
#include "XiAtelBuff_CheckReadMotion_inner_step_1008c450.h"
#include "XiAtelBuff_CheckReadMotion_shared_step_10095820.h"
#include "XiAtelBuff_MotionSetChg_1008a1a0.h"
#include "XiAtelBuff_MotionSetReset_1008a2f0.h"
#include "XiAtelBuff_fn_1008e130_1008e130.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "XiDateTime_SetTickRealFrame_1018bbe0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiLiftActor_SetLiftSchedule_100c3d50.h"
#include "XiSkeletonActor_GetBattleInSchResId_100d2ef0.h"
#include "XiSkeletonActor_GetEmotionSchResId_100d2f10.h"
#include "XiSkeletonActor_HideWeapon_100d60e0.h"
#include "XiSkeletonActor_IsIdleMotion_100d65b0.h"
#include "XiSkeletonActor_ReadAtkMotionRes_100d16c0.h"
#include "XiSkeletonActor_ReadAtkMotionRes_2Sword_100d1970.h"
#include "XiSkeletonActor_ReadEMotionRes_i_100d1c30.h"
#include "XiSkeletonActor_ShowWeapon_100d5f10.h"
#include "XiSkeletonActor_XiSkeletonActor_GetBattleOutSchResId_100d2ed0.h"
#include "XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper_100d60c0.h"
#include "XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper_100d5ef0.h"
#include "XiSkeletonActor_XiSkeletonActor_any_part_shown_100cf160.h"
#include "gcZoneCharID_100fc510.h"
#include "ntGameTimeGet_101039e0.h"
#include "spell_id_is_valid_10086fc0.h"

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
uintptr_t XiAtelBuff_CheckReadMotion(uint32_t pnx_entry, struct o_1008b460_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1008b460_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-140)))
#define l_87 (*(uint8_t *)(uintptr_t)(xi_my + (-135)))
#define l_86 (*(uint8_t *)(uintptr_t)(xi_my + (-134)))
#define l_85 (*(uint8_t *)(uintptr_t)(xi_my + (-133)))
#define l_84 (*(struct o_n22008 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_100013c0_t3 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6146 l_9c;
    struct o_10005a40_v6146 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6146 l_8c;
    uint8_t l_87;
    uint8_t l_86;
    uint8_t l_85;
    struct o_n22008 l_84;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_8c;
    uintptr_t loc_90;
    uintptr_t loc_94;
    uintptr_t loc_98;
    uintptr_t loc_9c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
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
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uint32_t t127;
    uintptr_t t128;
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
    uintptr_t t14;
    uintptr_t t140;
    uint32_t t141;
    uintptr_t t142;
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
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    struct o_1008b060_v22 *t162;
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
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uint32_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uint32_t t22;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uintptr_t t23;
    uintptr_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t240;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t243;
    uintptr_t t244;
    uintptr_t t245;
    uintptr_t t246;
    uintptr_t t247;
    uintptr_t t248;
    uintptr_t t249;
    uintptr_t t25;
    uintptr_t t250;
    uintptr_t t251;
    uintptr_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uintptr_t t256;
    uintptr_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uintptr_t t266;
    uint32_t t267;
    uint32_t t268;
    uintptr_t t269;
    uintptr_t t27;
    uintptr_t t270;
    uintptr_t t271;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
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
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    struct o_1008b060_v22 *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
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
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_98.f_0;
            in_esi = l_94.f_0;
            in_ebp = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebp = l_90.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_98.f_0;
            *out_esi = l_94.f_0;
            goto E_1008b47b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_98.f_0;
            in_esi = l_94.f_0;
            in_ebp = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebp = l_90.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_98.f_0;
            *out_esi = l_94.f_0;
            goto E_1008b47f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_98.f_0;
            in_esi = l_94.f_0;
            in_ebp = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebp = l_90.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_98.f_0;
            *out_esi = l_94.f_0;
            goto E_1008b48b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_98.f_0;
            in_esi = l_94.f_0;
            in_ebp = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebp = l_90.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_98.f_0;
            *out_esi = l_94.f_0;
            goto E_1008b49b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_98.f_0;
            in_esi = l_94.f_0;
            in_ebp = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebp = l_90.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_98.f_0;
            *out_esi = l_94.f_0;
            goto E_1008b4a6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b4b1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008b4b5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            goto E_1008b4c4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b4de;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b4e7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b4eb;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b4f4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_9c = l_9c.f_0;
            goto E_1008b4fb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b502;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b514;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b526;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b534;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b543;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b54c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b558;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b55d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008b565;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b574;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b581;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b58a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b5a3;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008b5bd;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b5cc;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b5d7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b5df;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b5e7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b5ef;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b5f7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b600;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b60e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b612;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b616;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b626;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b62a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b62e;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b632;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b63e;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b64e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b65d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1008b66c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b678;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b688;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b694;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b6c5;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008b6d1;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008b6d5;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008b6eb;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008b6f8;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008b708;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b70d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008b70f;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b714;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b722;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b738;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b743;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b747;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b756;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b763;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008b77a;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b789;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b79a;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b7a8;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b7be;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b7cd;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b7d6;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b7e7;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b7f1;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b7f7;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b80c;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b817;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b822;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b827;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b83d;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b853;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b85e;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b866;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b87b;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b88a;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b897;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b8ac;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b8cc;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b8d8;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b8ee;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b8f9;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b8fd;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b911;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b915;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008b928;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b937;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b942;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b946;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b95b;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b96a;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b977;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b98c;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b9ac;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b9b8;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008b9bf;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b9ce;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b9d6;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b9e2;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b9ef;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008b9fe;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba05;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba1d;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba2e;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba33;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba37;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba41;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba4f;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba57;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba65;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba6d;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba77;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba80;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba8e;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008ba96;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008baa4;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008baac;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bab6;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008baba;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008babe;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bac3;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bacd;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bad9;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008baef;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008baf7;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008baff;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bb07;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bb0c;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bb16;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bb1e;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bb2a;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008bb2e;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bb3b;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bb43;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bb53;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bb68;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bb83;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bb94;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bba0;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bbb3;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bbba;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bbd0;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bbea;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008bbee;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bbfd;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bc0a;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bc16;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bc1e;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bc2a;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bc40;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bc4e;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bc56;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bc5e;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bc6e;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bc7d;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bc8f;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bcc7;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bccf;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bcdd;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bce1;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008bced;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bcfc;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bd01;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bd17;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bd1c;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bd25;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bd3b;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bd46;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bd4a;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bd5e;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bd62;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bd6f;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bd84;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008bd8b;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bd9a;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bda9;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bdb2;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bdc7;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bddd;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bde8;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bdec;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008be10;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008be17;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008be26;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008be31;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008be35;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008be54;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008be73;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008be7a;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008be89;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008be9e;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008beba;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bebe;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bec7;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bed4;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bee2;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bef0;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008befc;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bf00;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bf0e;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008bf12;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bf1f;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bf2c;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bf3a;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bf48;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bf4f;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bf5c;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bf64;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bf80;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bf8b;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bfa7;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008bfcd;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bfd8;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008bfdc;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c003;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c00e;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008c015;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c024;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c028;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c02f;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c03a;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c042;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c065;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c069;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c075;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c079;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c087;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c08b;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c0a1;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c0b1;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c0b6;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c0c2;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c0e5;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c0ec;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c0f7;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c103;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c114;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c11a;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008c121;
        case 247:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c130;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c13b;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c13f;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c146;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c15b;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008c162;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c171;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c17e;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c193;
        case 256:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c19a;
        case 257:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c1b0;
        case 258:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c1bd;
        case 259:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c1f5;
        case 260:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c200;
        case 261:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c204;
        case 262:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c20b;
        case 263:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c212;
        case 264:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c216;
        case 265:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c226;
        case 266:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c232;
        case 267:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c237;
        case 268:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c24c;
        case 269:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c25c;
        case 270:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008c263;
        case 271:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c272;
        case 272:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c27e;
        case 273:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c28a;
        case 274:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008c28e;
        case 275:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c29b;
        case 276:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c2a3;
        case 277:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c2a8;
        case 278:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c2b0;
        case 279:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c2b5;
        case 280:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c2bc;
        case 281:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c2c0;
        case 282:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c2d0;
        case 283:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c2d7;
        case 284:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c2db;
        case 285:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c2dd;
        case 286:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c2f7;
        case 287:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c307;
        case 288:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c30b;
        case 289:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c31b;
        case 290:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c325;
        case 291:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c329;
        case 292:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c33a;
        case 293:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c346;
        case 294:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008c354;
        case 295:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c36a;
        case 296:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c376;
        case 297:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c382;
        case 298:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            goto E_1008c391;
        case 299:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1008c39c;
        case 300:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            goto E_1008c39f;
        default:
            break;
    }
    l_8c.f_0 = in_ebx;
    l_90.f_0 = in_ebp;
    l_94.f_0 = in_esi;
    l_98.f_0 = in_edi;
    if (self->f_ee == 6u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_ee;
        goto L_1008b47f;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_ee;
E_1008b47b:;
    if (((uint8_t)eax) != 7u)
    {
        goto L_1008b49b;
    }
L_1008b47f:;
E_1008b47f:;
    t1 = self->f_120_4;
    if (((uint32_t)t1 & 0x200u) == 0u)
    {
        loc_8c = in_ebx;
        loc_90 = in_ebp;
        loc_94 = in_esi;
        loc_98 = in_edi;
        goto L_1008c39f;
    }
E_1008b48b:;
    t2 = self->f_128;
    if (((uint32_t)t2 & 0x20000000u) == 0u)
    {
        loc_8c = in_ebx;
        loc_90 = in_ebp;
        loc_94 = in_esi;
        loc_98 = in_edi;
        goto L_1008c39f;
    }
L_1008b49b:;
E_1008b49b:;
    if (arg_0x4 != 0)
    {
        edx = in_edx;
        loc_8c = in_ebx;
        loc_90 = in_ebp;
        loc_94 = in_esi;
        loc_98 = in_edi;
        goto L_1008b4c4;
    }
    eax = arg_0x4;
E_1008b4a6:;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = XiActor_IsLockedStatus((struct o_10057010_2 *)self->f_a0, (*out_edx), out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1008b4b1:;
    if (eax == 0)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008b4c4;
    }
E_1008b4b5:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008b4c4:;
E_1008b4c4:;
    t5 = self->f_170;
    l_9c.f_0 = t5;
    *out_eax = t5;
    *out_edx = edx;
    t6 = self->f_12c;
    t7 = XiAtelBuff_fn_10095790((struct o_10084350_v0 *)self, t5);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    ebx = (((uint32_t)t6 >> 0x16u) & 0xffffff00u) | (((uint32_t)t6 >> 0x16u) & 1u);
E_1008b4de:;
    l_86 = (uint8_t)((uint8_t)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t10 = (Acter_IsEvent(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1008b4e7:;
    if (((uint8_t)eax) == 0u)
    {
    E_1008b4f4:;
        t13 = self->f_16c;
        l_9c.f_0 = t13;
        edx = t13;
        loc_9c = t13;
    }
    else
    {
    E_1008b4eb:;
        t12 = self->f_170;
        l_9c.f_0 = t12;
        loc_9c = t12;
    }
E_1008b4fb:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = XiAtelBuff_fn_10095790((struct o_10084350_v0 *)self, loc_9c);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_1008b502:;
    l_85 = (uint8_t)((uint8_t)eax);
    t16 = self->f_170;
    l_9c.f_0 = t16;
    *out_eax = t16;
    *out_edx = edx;
    t17 = CalcMove_fn_100956a0((struct o_10084350_v0 *)self, t16);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_1008b514:;
    l_87 = (uint8_t)((uint8_t)eax);
    if (self->f_ee != 4u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
        goto L_1008b5cc;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
E_1008b526:;
    if (self->f_1bc != 0u)
    {
        goto L_1008b5cc;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | self->f_1bc;
E_1008b534:;
    if (((int32_t)self->f_170) < 10)
    {
        eax = self->f_170;
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
    eax = self->f_170;
E_1008b543:;
    if (((int32_t)eax) > 17)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008b54c:;
    if (eax == self->f_16c)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008b558:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-156) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1008b55d:;
    if ((uint32_t)eax >= (uint32_t)self->f_184)
    {
        goto L_1008b574;
    }
E_1008b565:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008b574:;
E_1008b574:;
    t22 = self->f_ee;
    if (((uint8_t)t22) != 4u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008b581:;
    *out_edx = edx;
    XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_84));
    t23 = (*out_edx);
    edx = t23;
E_1008b58a:;
    t24 = (uint32_t)self->f_180 * 0x3cu;
    l_9c.f_0 = t24;
    XiDateTime_SetTickRealFrame((uintptr_t *)(&l_84), t24, (*out_eax), (*out_edx), out_edx);
E_1008b5a3:;
    t25 = l_84.f_0_4;
    l_9c.f_0 = t25;
    t26 = (uint32_t)self->f_16c - 0xau;
    l_a0.f_0 = t26;
    *out_eax = t26;
    t27 = (XI_AT(-164) XiLiftActor_SetLiftSchedule((struct o_100c3d50_0 *)self->f_a0, t26, t25, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx));
    eax = t27;
E_1008b5bd:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008b5cc:;
E_1008b5cc:;
    t28 = self->f_210_2;
    if (((uint16_t)t28) != 0u)
    {
        goto L_1008b5f7;
    }
E_1008b5d7:;
    if (((uint8_t)eax) == 2u)
    {
        goto L_1008bc40;
    }
E_1008b5df:;
    if (((uint8_t)eax) == 3u)
    {
        goto L_1008bc40;
    }
E_1008b5e7:;
    if (((uint8_t)eax) == 4u)
    {
        goto L_1008bc40;
    }
E_1008b5ef:;
    if (((uint8_t)eax) == 5u)
    {
        goto L_1008bc40;
    }
L_1008b5f7:;
E_1008b5f7:;
    t29 = self->f_78;
    if (((uint32_t)t29 & 0xff000000u) == 0u)
    {
        goto L_1008b63e;
    }
E_1008b600:;
    if (!(((uint32_t)self->f_12c >> 0x1eu) & 1u))
    {
        goto L_1008b616;
    }
E_1008b60e:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1008b63e;
    }
E_1008b612:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_1008b63e;
    }
L_1008b616:;
E_1008b616:;
    t30 = self->f_120_4;
    if (!(((uint32_t)t30 >> 0xdu) & 1u))
    {
        ecx = t30;
        edx = (uint32_t)t30 >> 0xdu;
        goto L_1008b62a;
    }
    ecx = t30;
    edx = (uint32_t)t30 >> 0xdu;
E_1008b626:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_1008b63e;
    }
L_1008b62a:;
E_1008b62a:;
    if (((uint8_t)eax) == 6u)
    {
        goto L_1008b63e;
    }
E_1008b62e:;
    if (((uint8_t)eax) == 8u)
    {
        goto L_1008b63e;
    }
E_1008b632:;
    if (!(((uint32_t)ecx >> 2u) & 1u))
    {
        goto L_1008bc40;
    }
L_1008b63e:;
E_1008b63e:;
    if (((uint32_t)((int8_t)self->f_1bc)) > 0x11u)
    {
        goto L_1008bc40;
    }
    ecx = (uint32_t)((int8_t)self->f_1bc);
E_1008b64e:;
    switch ((uint32_t)ecx)
    {
        case 0:
            edx = 0u;
            goto L_1008b65d;
        case 1:
            edx = 1u;
            goto L_1008b738;
        case 2:
            goto L_1008b789;
        case 3:
            goto L_1008b7be;
        case 5:
            edx = 4u;
            goto L_1008b8ee;
        case 6:
            edx = 5u;
            goto L_1008b937;
        case 14:
            edx = 6u;
            goto L_1008b9ce;
        case 15:
            edx = 7u;
            goto L_1008baef;
        case 16:
            goto L_1008bbd0;
        case 17:
            edx = 9u;
            goto L_1008b853;
        case 4:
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
            edx = 10u;
            goto L_1008bc40;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1008b65d:;
E_1008b65d:;
    t127 = l_87;
    self->f_1bd = (uint8_t)0u;
    if (((uint8_t)t127) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t127;
        goto L_1008b6c5;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t127;
E_1008b66c:;
    t128 = self->f_120_4;
    if (((uint32_t)t128 & 0x200u) == 0u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008b678:;
    t129 = self->f_128;
    if (((uint32_t)t129 & 0x20000000u) == 0u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008b688:;
    l_9c.f_0 = 0u;
    t130 = self->f_a0;
    (XI_AT(-160) XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper((void *)t130, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t131 = (*out_ecx);
    ecx = t131;
E_1008b694:;
    t132 = self->f_a0;
    t133 = l_98.f_0;
    ((struct o_1008b460_v1881 *)t132)->f_b2_1 = (uint8_t)(((struct o_1008b460_v1881 *)t132)->f_b2_1 | 0x40u);
    self->f_1cc = 0u;
    self->f_1bc = (uint8_t)0xeu;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = t133;
    *out_ebp = l_90.f_0;
    return (uint32_t)t132 & 0xffffff00u;
L_1008b6c5:;
E_1008b6c5:;
    l_9c.f_0 = 0xffu;
    *out_eax = eax;
    *out_edx = edx;
    t134 = CalcMove_fn_10095680((struct o_10084350_v0 *)self, 0xffu);
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
E_1008b6d1:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1008b6eb;
    }
E_1008b6d5:;
    self->f_1bc = (uint8_t)0xeu;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008b6eb:;
E_1008b6eb:;
    t136 = self->f_170;
    if (t136 != 1u)
    {
        goto L_1008bc40;
    }
E_1008b6f8:;
    if (((struct o_1008b460_v1881 *)self->f_a0)->f_8b5_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008b460_v1881 *)self->f_a0)->f_8b5_1;
        ecx = self->f_a0;
    E_1008b70f:;
        (XI_AT(-156) XiSkeletonActor_ReadAtkMotionRes((struct o_100d16c0_0 *)((struct o_1008b460_v1901 *)ecx), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t138 = (*out_edx);
        edx = t138;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008b460_v1881 *)self->f_a0)->f_8b5_1;
        ecx = self->f_a0;
    E_1008b708:;
        ((XI_AT(-156) XiSkeletonActor_ReadAtkMotionRes_2Sword((struct o_100d16c0_0 *)((struct o_1008b460_v1901 *)ecx), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t137 = (*out_edx);
        edx = t137;
    E_1008b70d:;
    }
E_1008b714:;
    *out_eax = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t139 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t140 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t139)->f_160, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 0u);
    eax = t140;
E_1008b722:;
    self->f_1bc = (uint8_t)1u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008b738:;
E_1008b738:;
    t121 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
E_1008b743:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008b747:;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t123 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
        t124 = XiSkeletonActor_XiSkeletonActor_GetBattleOutSchResId((struct o_100d2ed0_0 *)self->f_a0);
        t125 = (*out_edx);
        eax = t124;
        edx = t125;
        edi = t123;
    E_1008b756:;
        l_a4.f_0 = eax;
        *out_eax = eax;
        t126 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b060_v22 *)edi)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)l_a0.f_0, (uintptr_t)l_9c.f_0);
        eax = t126;
    E_1008b763:;
        *(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
        self->f_1bc = (uint8_t)2u;
    }
E_1008b77a:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008b789:;
E_1008b789:;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 1u;
    *out_edx = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t117 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t117)->f_31c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 2u, (uintptr_t)1u, (uintptr_t)0u);
    t118 = (*out_edx);
    edx = t118;
E_1008b79a:;
    *out_eax = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t119 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t120 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t119)->f_164, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 0u);
    eax = t120;
E_1008b7a8:;
    self->f_1bc = (uint8_t)3u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008b7be:;
E_1008b7be:;
    if (self->f_170 == 1u)
    {
        eax = self->f_170;
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
    eax = self->f_170;
E_1008b7cd:;
    if (eax == 3u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008b7d6:;
    if (self->a_0[0].f_74_2 != ((uint32_t)((int16_t)g_10485f7a.f_0_2)))
    {
        edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    }
    else
    {
        edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    E_1008b7e7:;
        if (g_1057876c != 0)
        {
            ecx = g_1057876c;
        E_1008b7f1:;
            l_9c.f_0 = 0u;
            *out_edx = edx;
            (XI_AT(-160) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)((struct o_1008b460_v1968 *)ecx), 0u, (*out_edx), out_ecx, out_edx));
            t113 = (*out_edx);
            edx = t113;
        }
    }
E_1008b7f7:;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 0u;
    l_a4.f_0 = 0x67746e62u;
    *out_eax = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    *out_edx = edx;
    t114 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t115 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t114)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 3u, (uintptr_t)0x67746e62u, (uintptr_t)0u, (uintptr_t)0u);
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
E_1008b80c:;
    ((XI_AT(-156) CXiActor_RequestModelParts((struct o_100d14c0_0 *)self->f_a0, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
E_1008b817:;
    if (self->f_170 == 0x21u)
    {
        eax = self->f_170;
        goto L_1008b83d;
    }
    eax = self->f_170;
E_1008b822:;
    if (eax == 7u)
    {
        goto L_1008b83d;
    }
E_1008b827:;
    self->f_1bc = (uint8_t)0x11u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008b83d:;
E_1008b83d:;
    self->f_1bc = (uint8_t)6u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008b853:;
E_1008b853:;
    t98 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t98;
E_1008b85e:;
    if (((uint8_t)eax) == 0u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008b866:;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 0u;
    l_a4.f_0 = 0x74626c6bu;
    *out_eax = eax;
    *out_edx = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t99 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t100 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t99)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 3u, (uintptr_t)0x74626c6bu, (uintptr_t)0u, (uintptr_t)0u);
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
E_1008b87b:;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t102 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t103 = XiSkeletonActor_GetBattleInSchResId((struct o_100d2ed0_0 *)self->f_a0);
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
    edi = t102;
E_1008b88a:;
    l_a4.f_0 = eax;
    *out_edx = edx;
    XI_CALL_AT(-160, (uintptr_t)((struct o_1008b060_v22 *)edi)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t105 = (*out_edx);
    edx = t105;
E_1008b897:;
    l_a4.f_0 = 0u;
    t106 = self->f_a0;
    l_a8.f_0 = t106;
    l_ac.f_0 = 0x74617768u;
    *out_eax = ((struct o_1008b460_v1881 *)t106)->f_0;
    t107 = ((struct o_1008b460_v1881 *)t106)->f_0;
    t108 = XI_CALL_AT(-160, (uintptr_t)((struct o_1008b460_v1933 *)t107)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t106, (uintptr_t)0u, 3u, (uintptr_t)0x74617768u, (uintptr_t)t106, (uintptr_t)0u);
    eax = t108;
E_1008b8ac:;
    l_a4.f_0 = 0u;
    l_a8.f_0 = 0u;
    *(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
    *out_eax = eax;
    *out_edx = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t109 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t110 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t109)->f_31c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 4u, (uintptr_t)l_a8.f_0, (uintptr_t)l_a4.f_0, (uintptr_t)l_a0.f_0, (uintptr_t)l_9c.f_0);
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
E_1008b8cc:;
    l_9c.f_0 = 0u;
    *out_eax = eax;
    {
        l_9c.f_0 = 0u;
        t112 = (XI_AT(-160) XiSkeletonActor_XiSkeletonActor_any_part_shown((void *)self->f_a0, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t112;
E_1008b8d8:;
    self->f_1bc = (uint8_t)5u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008b8ee:;
E_1008b8ee:;
    t91 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
E_1008b8f9:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008b8fd:;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 0x746f6177u;
        *out_eax = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
        *out_edx = edx;
        t93 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
        t94 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t93)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 2u, (uintptr_t)0x746f6177u, (uintptr_t)0u);
        t95 = (*out_edx);
        eax = t94;
        edx = t95;
    E_1008b911:;
        if (((uint8_t)eax) == 0u)
        {
        E_1008b915:;
            l_9c.f_0 = 1u;
            t96 = self->f_a0;
            self->f_1bc = (uint8_t)((uint8_t)eax);
            *out_eax = eax;
            t97 = (XI_AT(-160) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)t96, l_9c.f_0, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            eax = t97;
        }
    }
E_1008b928:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008b937:;
E_1008b937:;
    t76 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t76;
E_1008b942:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008b946:;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 0u;
        l_a4.f_0 = 0x74626c6bu;
        *out_eax = eax;
        *out_edx = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
        t77 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
        t78 = XI_CALL_AT(-144, (uintptr_t)((struct o_1008b460_v1933 *)t77)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 5u, (uintptr_t)0x74626c6bu, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)l_98.f_0, (uintptr_t)l_94.f_0);
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
    E_1008b95b:;
        l_94.f_0 = 0u;
        l_98.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t80 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
        t81 = XiSkeletonActor_GetBattleInSchResId((struct o_100d2ed0_0 *)self->f_a0);
        t82 = (*out_edx);
        eax = t81;
        edx = t82;
        edi = t80;
    E_1008b96a:;
        l_9c.f_0 = eax;
        *out_edx = edx;
        XI_CALL_AT(-152, (uintptr_t)((struct o_1008b060_v22 *)edi)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t83 = (*out_edx);
        edx = t83;
    E_1008b977:;
        l_9c.f_0 = 0u;
        t84 = self->f_a0;
        l_a0.f_0 = t84;
        l_a4.f_0 = 0x74617768u;
        *out_eax = ((struct o_1008b460_v1881 *)t84)->f_0;
        t85 = ((struct o_1008b460_v1881 *)t84)->f_0;
        t86 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t85)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t84, (uintptr_t)0u, 3u, (uintptr_t)0x74617768u, (uintptr_t)t84, (uintptr_t)0u);
        eax = t86;
    E_1008b98c:;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 0u;
        *(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
        *out_eax = eax;
        *out_edx = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
        t87 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
        t88 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t87)->f_31c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 2u, (uintptr_t)l_a0.f_0, (uintptr_t)l_9c.f_0);
        t89 = (*out_edx);
        eax = t88;
        edx = t89;
    E_1008b9ac:;
        l_9c.f_0 = 0u;
        *out_eax = eax;
        {
            l_9c.f_0 = 0u;
            t90 = (XI_AT(-160) XiSkeletonActor_XiSkeletonActor_any_part_shown((void *)self->f_a0, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t90;
    E_1008b9b8:;
        self->f_1bc = (uint8_t)7u;
    }
E_1008b9bf:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008b9ce:;
E_1008b9ce:;
    if (l_87 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_87;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_87;
    E_1008b9d6:;
        l_9c.f_0 = 0u;
        *out_edx = edx;
        (XI_AT(-160) XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper((void *)self->f_a0, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        t55 = (*out_edx);
        edx = t55;
    E_1008b9e2:;
        if ((uint32_t)self->f_1cc < 0x97u)
        {
            eax = self->f_1cc;
        E_1008b9fe:;
            if ((uint32_t)eax < 0x96u)
            {
            E_1008ba1d:;
                self->f_1cc = (uint32_t)((uint32_t)eax + 1u);
                if (self->f_a4 == 0)
                {
                    eax = (uint32_t)eax + 1u;
                }
                else
                {
                    eax = (uint32_t)eax + 1u;
                    ecx = self->f_a4;
                E_1008ba2e:;
                    t59 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)ecx, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t60 = (*out_edx);
                    eax = t59;
                    edx = t60;
                E_1008ba33:;
                    if (((uint8_t)eax) != 0u)
                    {
                    E_1008ba37:;
                        self->f_1cc = 0x96u;
                    }
                }
            }
            else
            {
            E_1008ba05:;
                t58 = self->f_a0;
                ((struct o_1008b460_v1881 *)t58)->a_13c[70].f_0_4 = 0u;
                self->f_1cc = 0x97u;
                eax = t58;
            }
        }
        else
        {
        E_1008b9ef:;
            t56 = ((struct o_1008b460_v1881 *)self->f_a0)->f_b2_1;
            t57 = self->f_a0;
            ((struct o_1008b460_v1881 *)t57)->f_b2_1 = (uint8_t)(t56 & 0xbfu);
            eax = t57;
        }
    }
E_1008ba41:;
    t61 = self->f_16c;
    l_9c.f_0 = t61;
    *out_eax = eax;
    t62 = CalcMove_fn_10095680((struct o_10084350_v0 *)self, t61);
    eax = t62;
E_1008ba4f:;
    if (((uint8_t)eax) != 0u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008ba57:;
    t63 = self->f_16c;
    l_9c.f_0 = t63;
    *out_eax = eax;
    *out_edx = t63;
    t64 = CalcMove_fn_100956a0((struct o_10084350_v0 *)self, t63);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
E_1008ba65:;
    if (((uint8_t)eax) != 0u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008ba6d:;
    if (((int8_t)self->f_120_1) >= 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_120_1;
        goto L_1008baac;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_120_1;
E_1008ba77:;
    if (g_104807f5 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104807f5;
        goto L_1008baac;
    }
E_1008ba80:;
    t67 = self->f_174;
    l_9c.f_0 = t67;
    *out_eax = t67;
    *out_edx = edx;
    t68 = CalcMove_fn_10095680((struct o_10084350_v0 *)self, t67);
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_1008ba8e:;
    if (((uint8_t)eax) != 0u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008ba96:;
    t70 = self->f_174;
    l_9c.f_0 = t70;
    *out_eax = t70;
    *out_edx = edx;
    t71 = CalcMove_fn_100956a0((struct o_10084350_v0 *)self, t70);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
E_1008baa4:;
    if (((uint8_t)eax) != 0u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
L_1008baac:;
E_1008baac:;
    if (self->f_ee == 3u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
    E_1008bab6:;
        if (((uint8_t)eax) != 4u)
        {
        E_1008baba:;
            if (((uint8_t)eax) != 5u)
            {
            E_1008babe:;
                *out_eax = eax;
                t74 = gcZoneCharID(out_edx);
                eax = t74;
            E_1008bac3:;
                if (self->f_78 == ((struct o_1000d400_0 *)eax)->f_4)
                {
                    edx = ((struct o_1000d400_0 *)eax)->f_4;
                E_1008bacd:;
                    l_9c.f_0 = 0u;
                    *out_ebx = ebx;
                    t75 = XI_CALL_AT(-152, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)0u);
                    eax = t75;
                }
            }
        }
    }
E_1008bad9:;
    self->f_1bc = (uint8_t)0xfu;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008baef:;
E_1008baef:;
    if (((uint8_t)eax) == 3u)
    {
        goto L_1008bbba;
    }
E_1008baf7:;
    if (((uint8_t)eax) == 4u)
    {
        goto L_1008bbba;
    }
E_1008baff:;
    if (((uint8_t)eax) == 5u)
    {
        goto L_1008bbba;
    }
E_1008bb07:;
    *out_eax = eax;
    t39 = gcZoneCharID(out_edx);
    eax = t39;
E_1008bb0c:;
    if (self->f_78 != ((struct o_1000d400_0 *)eax)->f_4)
    {
        edx = self->f_78;
        goto L_1008bb3b;
    }
    edx = self->f_78;
E_1008bb16:;
    t40 = self->f_a4;
    if (t40 == 0)
    {
        goto L_1008bb3b;
    }
E_1008bb1e:;
    l_9c.f_0 = 0u;
    *out_eax = eax;
    t41 = (XI_AT(-160) XiSkeletonActor_IsIdleMotion((struct o_100d65b0_0 *)self->f_a0, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_1008bb2a:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008bb3b;
    }
E_1008bb2e:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return eax;
L_1008bb3b:;
E_1008bb3b:;
    if (l_87 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_87;
    }
    else
    {
    E_1008bb43:;
        l_9c.f_0 = 0x808080u;
        *out_eax = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
        t43 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
        t44 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t43)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 1u, (uintptr_t)0x808080u);
        eax = t44;
    }
E_1008bb53:;
    l_9c.f_0 = 0u;
    t45 = self->f_a0;
    l_a0.f_0 = t45;
    l_a4.f_0 = 0x66666f63u;
    *out_edx = ((struct o_1008b460_v1881 *)t45)->f_0;
    t46 = ((struct o_1008b460_v1881 *)t45)->f_0;
    XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t46)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 3u, (uintptr_t)0x66666f63u, (uintptr_t)t45, (uintptr_t)0u);
    t47 = (*out_edx);
    edx = t47;
E_1008bb68:;
    t48 = self->f_a0;
    *(uintptr_t *)((unsigned char *)t48 + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
    if (self->f_a4 != 0)
    {
        eax = t48;
        edi = self->f_a4;
    E_1008bb83:;
        l_9c.f_0 = 0u;
        l_a0.f_0 = (uintptr_t)((struct o_1008b060_v22 **)edi);
        l_a4.f_0 = 0x66666f63u;
        *out_edx = (uintptr_t)(*((struct o_1008b060_v22 **)edi));
        t49 = *((struct o_1008b060_v22 **)edi);
        XI_CALL_AT(-152, (uintptr_t)t49->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008b060_v22 **)edi), (uintptr_t)0u, 3u, (uintptr_t)0x66666f63u, (uintptr_t)((struct o_1008b060_v22 **)edi), (uintptr_t)0u);
        t50 = (*out_edx);
        edx = t50;
    E_1008bb94:;
        ((struct o_1008b460_v2252 *)edi)->f_7d8 = 0x20202020u;
        ((struct o_1008b460_v2252 *)edi)->f_768 = 0u;
    }
E_1008bba0:;
    t51 = self->f_a0;
    ((struct o_1008b460_v1881 *)t51)->f_768 = 0u;
    *out_eax = t51;
    t52 = XiAtelBuff_MotionSetChg((struct o_1008a1a0_0 *)self, edx, out_ecx, out_edx);
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_1008bbb3:;
    *out_eax = eax;
    t54 = XiAtelBuff_MotionSetReset((struct o_1008a2f0_0 *)self, edx);
    eax = t54;
L_1008bbba:;
E_1008bbba:;
    self->f_1bc = (uint8_t)0x10u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008bbd0:;
E_1008bbd0:;
    t32 = self->f_a4;
    l_9c.f_0 = t32;
    l_a0.f_0 = 0x66666f63u;
    *out_eax = t32;
    *out_edx = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t33 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t34 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t33)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 2u, (uintptr_t)0x66666f63u, (uintptr_t)t32);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_1008bbea:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_1008bbfd;
    }
E_1008bbee:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008bbfd:;
E_1008bbfd:;
    l_9c.f_0 = 7u;
    *out_eax = eax;
    *out_edx = edx;
    t36 = (XI_AT(-160) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)self->f_a0, 7u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_1008bc0a:;
    l_9c.f_0 = 0xffu;
    *out_eax = eax;
    t38 = CalcMove_fn_10095680((struct o_10084350_v0 *)self, 0xffu);
    eax = t38;
E_1008bc16:;
    if (((uint8_t)eax) != 0u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008bc1e:;
    if (l_87 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_87;
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_87;
E_1008bc2a:;
    self->f_1bc = (uint8_t)0u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008bc40:;
E_1008bc40:;
    if (self->f_ee == 3u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
E_1008bc4e:;
    if (((uint8_t)eax) == 4u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008bc56:;
    if (((uint8_t)eax) == 5u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008bc5e:;
    if (((uint32_t)((int8_t)self->f_1bc)) > 0x1au)
    {
        eax = (uint32_t)((int8_t)self->f_1bc);
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
    eax = (uint32_t)((int8_t)self->f_1bc);
E_1008bc6e:;
    switch ((uint32_t)eax)
    {
        case 0:
            ecx = 0u;
            goto L_1008bc7d;
        case 7:
            goto L_1008bd3b;
        case 8:
            goto L_1008bd9a;
        case 9:
            goto L_1008bddd;
        case 10:
            goto L_1008be26;
        case 11:
            goto L_1008be89;
        case 12:
            goto L_1008bfcd;
        case 13:
            goto L_1008c024;
        case 20:
            goto L_1008c130;
        case 21:
            goto L_1008c171;
        case 22:
            ecx = 10u;
            goto L_1008c1b0;
        case 23:
            goto L_1008c1f5;
        case 24:
            ecx = 12u;
            goto L_1008c272;
        case 25:
            ecx = 13u;
            goto L_1008c29b;
        case 26:
            goto L_1008c36a;
        case 1:
            ;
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
            loc_8c = l_8c.f_0;
            loc_90 = l_90.f_0;
            loc_94 = l_94.f_0;
            loc_98 = l_98.f_0;
            goto L_1008c39f;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1008bc7d:;
E_1008bc7d:;
    t266 = self->f_170;
    self->f_1bd = (uint8_t)0u;
    if (t266 != 0x30u)
    {
        eax = t266;
        goto L_1008bcc7;
    }
    eax = t266;
E_1008bc8f:;
    t267 = g_1035b8da;
    self->f_1bc = (uint8_t)0xcu;
    self->f_1c0 = (uint16_t)((uint16_t)t267);
    t268 = g_10485f7a.f_0_2;
    self->f_1be = (uint16_t)((uint16_t)t268);
    self->f_1bd = (uint8_t)1u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (((uint32_t)eax & 0xffff0000u) | t268) & 0xffffff00u;
L_1008bcc7:;
E_1008bcc7:;
    if (l_86 == 0u)
    {
        goto L_1008bcfc;
    }
E_1008bccf:;
    self->f_1bc = (uint8_t)0x17u;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t269 = (XiAtelBuff_fn_1008e130((struct o_1008e130_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t270 = (*out_edx);
    eax = t269;
    edx = t270;
E_1008bcdd:;
    if (((uint8_t)eax) == 0u)
    {
    E_1008bce1:;
        l_9c.f_0 = 0u;
        *out_eax = eax;
        t271 = (XI_AT(-160) XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper((void *)self->f_a0, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        eax = t271;
    }
E_1008bced:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008bcfc:;
E_1008bcfc:;
    if (eax != 0x2fu)
    {
        goto L_1008bd17;
    }
E_1008bd01:;
    self->f_1bc = (uint8_t)0x14u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008bd17:;
E_1008bd17:;
    if (eax == 0x21u)
    {
        goto L_1008bd25;
    }
E_1008bd1c:;
    if (eax != 7u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
L_1008bd25:;
E_1008bd25:;
    self->f_1bc = (uint8_t)7u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008bd3b:;
E_1008bd3b:;
    t257 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t257;
E_1008bd46:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008bd4a:;
        t258 = self->f_a0;
        l_9c.f_0 = t258;
        l_a0.f_0 = 0x746f6177u;
        *out_eax = eax;
        *out_edx = ((struct o_1008b460_v1881 *)t258)->f_0;
        t259 = ((struct o_1008b460_v1881 *)t258)->f_0;
        t260 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t259)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t258, (uintptr_t)0u, 2u, (uintptr_t)0x746f6177u, (uintptr_t)t258);
        t261 = (*out_edx);
        eax = t260;
        edx = t261;
    E_1008bd5e:;
        if (((uint8_t)eax) == 0u)
        {
        E_1008bd62:;
            l_9c.f_0 = 1u;
            *out_edx = edx;
            (XI_AT(-160) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)self->f_a0, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            t262 = (*out_edx);
            edx = t262;
        E_1008bd6f:;
            l_9c.f_0 = 0u;
            t263 = self->f_a0;
            l_a0.f_0 = t263;
            l_a4.f_0 = 0x30736572u;
            *out_eax = ((struct o_1008b460_v1881 *)t263)->f_0;
            t264 = ((struct o_1008b460_v1881 *)t263)->f_0;
            t265 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t264)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t263, (uintptr_t)0u, 3u, (uintptr_t)0x30736572u, (uintptr_t)t263, (uintptr_t)0u);
            eax = t265;
        E_1008bd84:;
            self->f_1bc = (uint8_t)8u;
        }
    }
E_1008bd8b:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008bd9a:;
E_1008bd9a:;
    if (self->f_170 == 0x21u)
    {
        eax = self->f_170;
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
    eax = self->f_170;
E_1008bda9:;
    if (eax == 7u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008bdb2:;
    l_9c.f_0 = 0u;
    t255 = self->f_a0;
    l_a0.f_0 = t255;
    l_a4.f_0 = 0x32736572u;
    *out_eax = eax;
    t256 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)((struct o_1008b460_v1881 *)t255)->f_0)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t255, (uintptr_t)0u, 3u, (uintptr_t)0x32736572u, (uintptr_t)t255, (uintptr_t)0u);
    eax = t256;
E_1008bdc7:;
    self->f_1bc = (uint8_t)0u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008bddd:;
E_1008bddd:;
    t250 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t250;
E_1008bde8:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008bdec:;
        t251 = (uint32_t)self->f_128 | 4u;
        t252 = self->f_1c0;
        t253 = self->f_a0;
        self->f_128 = t251;
        l_9c.f_0 = t252;
        *out_eax = t252;
        {
            pnx_callee_esi = (*out_esi);
            t254 = XiSkeletonActor_ReadEMotionRes_i((struct o_100d1c30_0 *)t253, t252, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
        }
        eax = t254;
    E_1008be10:;
        self->f_1bc = (uint8_t)0xau;
    }
E_1008be17:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008be26:;
E_1008be26:;
    t247 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t247;
E_1008be31:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008be35:;
        t248 = (uint32_t)self->f_128 & 0xfffffffbu;
        self->f_128 = t248;
        if (((struct o_1008b460_v1881 *)self->f_a0)->f_f8_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008b460_v1881 *)self->f_a0)->f_f8_1;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008b460_v1881 *)self->f_a0)->f_f8_1;
            ecx = self->f_a0;
        E_1008be54:;
            self->f_1c4 = 0x746f6d65u;
            self->f_1c8 = (uintptr_t)((struct o_1008b060_v22 **)ecx);
            l_9c.f_0 = 0u;
            l_a0.f_0 = (uintptr_t)((struct o_1008b060_v22 **)ecx);
            l_a4.f_0 = 0x746f6d65u;
            *out_eax = eax;
            t249 = XI_CALL_AT(-152, (uintptr_t)(*((struct o_1008b060_v22 **)ecx))->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008b060_v22 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)0x746f6d65u, (uintptr_t)((struct o_1008b060_v22 **)ecx), (uintptr_t)0u);
            eax = t249;
        }
    E_1008be73:;
        self->f_1bc = (uint8_t)0xbu;
    }
E_1008be7a:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008be89:;
E_1008be89:;
    t221 = (uint32_t)self->f_1cc + 1u;
    self->f_1cc = t221;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1008bf4f;
    }
E_1008be9e:;
    t222 = self->f_1c8;
    l_9c.f_0 = t222;
    t223 = self->f_1c4;
    l_a0.f_0 = t223;
    *out_eax = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    *out_edx = t223;
    t224 = ((struct o_1008b460_v1881 *)self->f_a0)->f_0;
    t225 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t224)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 2u, (uintptr_t)t223, (uintptr_t)t222);
    t226 = (*out_edx);
    eax = t225;
    edx = t226;
E_1008beba:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_1008bf1f;
    }
E_1008bebe:;
    t227 = self->f_1cc;
    if ((uint32_t)t227 >= 4u)
    {
    E_1008bec7:;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t228 = ((XI_AT(-164) XiSkeletonActor_HideWeapon((struct o_100cb390_0 *)self->f_a0, 0u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t229 = (*out_edx);
        eax = t228;
        edx = t229;
    E_1008bed4:;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 1u;
        *out_eax = eax;
        *out_edx = edx;
        t230 = ((XI_AT(-164) XiSkeletonActor_HideWeapon((struct o_100cb390_0 *)self->f_a0, 1u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t231 = (*out_edx);
        eax = t230;
        edx = t231;
    E_1008bee2:;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 4u;
        *out_eax = eax;
        *out_edx = edx;
        t232 = ((XI_AT(-164) XiSkeletonActor_HideWeapon((struct o_100cb390_0 *)self->f_a0, 4u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t233 = (*out_edx);
        eax = t232;
        edx = t233;
    }
E_1008bef0:;
    l_9c.f_0 = 0xffu;
    *out_eax = eax;
    *out_edx = edx;
    t234 = XiAtelBuff_CheckReadMotion_shared_step((struct o_10084350_v0 *)self, 0xffu);
    t235 = (*out_edx);
    eax = t234;
    edx = t235;
E_1008befc:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008bf1f;
    }
E_1008bf00:;
    t236 = self->f_16c;
    l_9c.f_0 = t236;
    *out_eax = t236;
    *out_edx = edx;
    t237 = XiAtelBuff_CheckReadMotion_shared_step((struct o_10084350_v0 *)self, t236);
    t238 = (*out_edx);
    eax = t237;
    edx = t238;
E_1008bf0e:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008bf1f;
    }
E_1008bf12:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return eax;
L_1008bf1f:;
E_1008bf1f:;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t239 = ((XI_AT(-164) XiSkeletonActor_ShowWeapon((struct o_100d5f10_0 *)self->f_a0, 0u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t240 = (*out_edx);
    eax = t239;
    edx = t240;
E_1008bf2c:;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t241 = ((XI_AT(-164) XiSkeletonActor_ShowWeapon((struct o_100d5f10_0 *)self->f_a0, 1u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t242 = (*out_edx);
    eax = t241;
    edx = t242;
E_1008bf3a:;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    t243 = ((XI_AT(-164) XiSkeletonActor_ShowWeapon((struct o_100d5f10_0 *)self->f_a0, 4u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t244 = (*out_edx);
    eax = t243;
    edx = t244;
E_1008bf48:;
    self->f_1bd = (uint8_t)0u;
L_1008bf4f:;
E_1008bf4f:;
    l_9c.f_0 = 3u;
    *out_eax = eax;
    t245 = (XI_AT(-160) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)self->f_a0, 3u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    eax = t245;
E_1008bf5c:;
    if (l_86 == 0u)
    {
        goto L_1008bf80;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_86;
E_1008bf64:;
    self->f_1bc = (uint8_t)0x18u;
    self->f_1cc = 0u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008bf80:;
E_1008bf80:;
    if (self->f_170 != 0x30u)
    {
        eax = self->f_170;
        goto L_1008bfa7;
    }
    eax = self->f_170;
E_1008bf8b:;
    self->f_1bc = (uint8_t)0x16u;
    self->f_1cc = 0u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008bfa7:;
E_1008bfa7:;
    self->f_1cc = 0u;
    t246 = l_98.f_0;
    self->f_1bc = (uint8_t)(((eax != 0x2fu) - 1u) & 0x15u);
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = t246;
    *out_ebp = l_90.f_0;
    return 1u;
L_1008bfcd:;
E_1008bfcd:;
    t215 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t216 = (*out_edx);
    eax = t215;
    edx = t216;
E_1008bfd8:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008bfdc:;
        t217 = self->f_1c0 >> 3u;
        l_9c.f_0 = t217;
        t218 = (uint32_t)self->f_128 | 4u;
        t219 = self->f_a0;
        self->f_128 = t218;
        *out_eax = eax;
        {
            pnx_callee_esi = (*out_esi);
            t220 = XiSkeletonActor_ReadEMotionRes_i((struct o_100d1c30_0 *)t219, l_9c.f_0, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
        }
        eax = t220;
    E_1008c003:;
        self->f_1bc = (uint8_t)0xdu;
        if (((uint8_t)ebx) != 0u)
        {
        E_1008c00e:;
            self->f_1bd = (uint8_t)1u;
        }
    }
E_1008c015:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008c024:;
E_1008c024:;
    if (((uint8_t)ebx) != 0u)
    {
    E_1008c028:;
        self->f_1bd = (uint8_t)1u;
    }
E_1008c02f:;
    t197 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t197;
E_1008c03a:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1008c121;
    }
E_1008c042:;
    t198 = (uint32_t)self->f_128 & 0xfffffffbu;
    t199 = self->f_a0;
    self->f_128 = t198;
    if (((struct o_1008b460_v1881 *)t199)->f_f8_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008b460_v1881 *)t199)->f_f8_1;
        goto L_1008c11a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008b460_v1881 *)t199)->f_f8_1;
    edx = t199;
E_1008c065:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1008c0a1;
    }
E_1008c069:;
    l_9c.f_0 = 0xffu;
    *out_eax = eax;
    *out_edx = edx;
    t200 = XiAtelBuff_CheckReadMotion_shared_step((struct o_10084350_v0 *)self, 0xffu);
    t201 = (*out_edx);
    eax = t200;
    edx = t201;
E_1008c075:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008c08b;
    }
E_1008c079:;
    t202 = self->f_16c;
    l_9c.f_0 = t202;
    *out_eax = t202;
    *out_edx = edx;
    t203 = XiAtelBuff_CheckReadMotion_shared_step((struct o_10084350_v0 *)self, t202);
    t204 = (*out_edx);
    eax = t203;
    edx = t204;
E_1008c087:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1008c0a1;
    }
L_1008c08b:;
E_1008c08b:;
    self->f_1bc = (uint8_t)0xbu;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008c0a1:;
E_1008c0a1:;
    if (((int32_t)(self->f_1c0 & 0x80000007u)) >= 0)
    {
        eax = self->f_1c0 & 0x80000007u;
    }
    else
    {
        eax = self->f_1c0 & 0x80000007u;
    E_1008c0b1:;
        eax = (((uint32_t)eax - 1u) | 0xfffffff8u) + 1u;
    }
E_1008c0b6:;
    l_9c.f_0 = eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t205 = (XiSkeletonActor_GetEmotionSchResId(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t205;
E_1008c0c2:;
    t206 = self->f_1be;
    l_9c.f_0 = t206;
    t207 = self->f_a0;
    self->f_1c4 = eax;
    self->f_1c8 = t207;
    *out_ecx = t207;
    *out_edx = t206;
    {
        pnx_callee_eax = eax;
        t208 = (spell_id_is_valid(l_9c.f_0, &pnx_callee_eax), pnx_callee_eax);
    }
    t209 = (*out_ecx);
    t210 = (*out_edx);
    ecx = t209;
    edx = t210;
    edi = eax;
    eax = t208;
E_1008c0e5:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008c0ec:;
        if (g_10480af0.a_0[(int32_t)((uint32_t)edx)] != 0)
        {
            edx = g_10480af0.a_0[(int32_t)((uint32_t)edx)];
        E_1008c0f7:;
            t211 = ((struct o_1008b460_v2590 *)edx)->f_a0;
            self->f_1c8 = t211;
        }
    }
E_1008c103:;
    l_9c.f_0 = 0u;
    t212 = self->f_1c8;
    l_a0.f_0 = t212;
    l_a4.f_0 = edi;
    *out_eax = *((uintptr_t *)ecx);
    t213 = *((uintptr_t *)ecx);
    t214 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b060_v22 *)t213)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)t212, (uintptr_t)0u);
    eax = t214;
E_1008c114:;
    self->f_1cc = 0u;
L_1008c11a:;
E_1008c11a:;
    self->f_1bc = (uint8_t)0xbu;
L_1008c121:;
E_1008c121:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008c130:;
E_1008c130:;
    t191 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t192 = (*out_edx);
    eax = t191;
    edx = t192;
E_1008c13b:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008c13f:;
        XiAtelBuff_MotionSetChg((struct o_1008a1a0_0 *)self, edx, out_ecx, out_edx);
        t193 = (*out_edx);
        edx = t193;
    E_1008c146:;
        l_9c.f_0 = 0u;
        t194 = self->f_a0;
        l_a0.f_0 = t194;
        l_a4.f_0 = 0x30746973u;
        *out_eax = ((struct o_1008b460_v1881 *)t194)->f_0;
        t195 = ((struct o_1008b460_v1881 *)t194)->f_0;
        t196 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t195)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t194, (uintptr_t)0u, 3u, (uintptr_t)0x30746973u, (uintptr_t)t194, (uintptr_t)0u);
        eax = t196;
    E_1008c15b:;
        self->f_1bc = (uint8_t)0x15u;
    }
E_1008c162:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008c171:;
E_1008c171:;
    t185 = self->f_170;
    if (t185 == 0x2fu)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008c17e:;
    l_9c.f_0 = 0u;
    t186 = self->f_a0;
    l_a0.f_0 = t186;
    l_a4.f_0 = 0x32746973u;
    *out_eax = eax;
    *out_edx = ((struct o_1008b460_v1881 *)t186)->f_0;
    t187 = ((struct o_1008b460_v1881 *)t186)->f_0;
    t188 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v1933 *)t187)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t186, (uintptr_t)0u, 3u, (uintptr_t)0x32746973u, (uintptr_t)t186, (uintptr_t)0u);
    t189 = (*out_edx);
    eax = t188;
    edx = t189;
L_1008c193:;
E_1008c193:;
    *out_eax = eax;
    t190 = XiAtelBuff_MotionSetChg((struct o_1008a1a0_0 *)self, edx, out_ecx, out_edx);
    eax = t190;
E_1008c19a:;
    self->f_1bc = (uint8_t)0u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008c1b0:;
E_1008c1b0:;
    t182 = self->f_170;
    if (t182 == 0x30u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008c1bd:;
    t183 = g_1035b8de;
    t184 = l_98.f_0;
    self->f_1c0 = (uint16_t)((uint16_t)t183);
    self->f_1be = (uint16_t)g_10485f7a.f_0_2;
    self->f_1bc = (uint8_t)0xcu;
    self->f_1bd = (uint8_t)1u;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = t184;
    *out_ebp = l_90.f_0;
    return (((uint32_t)eax & 0xffff0000u) | t183) & 0xffffff00u;
L_1008c1f5:;
E_1008c1f5:;
    t168 = (XI_AT(-156) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self->f_a0, eax, (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t169 = (*out_edx);
    eax = t168;
    edx = t169;
E_1008c200:;
    if (((uint8_t)eax) != 0u)
    {
    E_1008c204:;
        *out_eax = eax;
        t170 = XiAtelBuff_MotionSetChg((struct o_1008a1a0_0 *)self, edx, out_ecx, out_edx);
        t171 = (*out_edx);
        eax = t170;
        edx = t171;
    E_1008c20b:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t172 = (XiAtelBuff_fn_1008e130((struct o_1008e130_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t173 = (*out_ecx);
        t174 = (*out_edx);
        eax = t172;
        ecx = t173;
        edx = t174;
    E_1008c212:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_1008c232;
        }
    E_1008c216:;
        t175 = self->f_12c;
        if (((uint32_t)t175 >> 0x1eu) & 1u)
        {
            edx = (uint32_t)t175 >> 0x1eu;
            goto L_1008c232;
        }
        eax = t175;
        edx = (uint32_t)t175 >> 0x1eu;
    E_1008c226:;
        l_84.f_0_1 = (uint8_t)0u;
        if (((uint32_t)eax >> 0x1fu) == 0u)
        {
            goto L_1008c237;
        }
    L_1008c232:;
    E_1008c232:;
        l_84.f_0_1 = (uint8_t)1u;
    L_1008c237:;
    E_1008c237:;
        l_9c.f_0 = 0u;
        t176 = self->f_a0;
        l_a0.f_0 = t176;
        t177 = l_84.f_0_4;
        l_a4.f_0 = t177;
        l_a8.f_0 = 0u;
        t178 = ((struct o_1008b460_v1881 *)t176)->f_0;
        t179 = XiAtelBuff_CheckReadMotion_inner_step(0u, t177);
        t180 = (*out_edx);
        eax = t179;
        edx = t180;
        edi = t178;
    E_1008c24c:;
        l_a4.f_0 = eax;
        *out_eax = eax;
        t181 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b060_v22 *)edi)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)l_a0.f_0, (uintptr_t)l_9c.f_0);
        eax = t181;
    E_1008c25c:;
        self->f_1bc = (uint8_t)0x18u;
    }
E_1008c263:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008c272:;
E_1008c272:;
    if (l_85 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_85;
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_85;
E_1008c27e:;
    self->f_1bc = (uint8_t)0x19u;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t147 = (Acter_IsEvent(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t148 = (*out_edx);
    eax = t147;
    edx = t148;
E_1008c28a:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008c2b5;
    }
E_1008c28e:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return eax;
L_1008c29b:;
E_1008c29b:;
    if (l_85 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_85;
        goto L_1008c2b5;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_85;
E_1008c2a3:;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t142 = (Acter_IsEvent(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t142;
E_1008c2a8:;
    if (((uint8_t)eax) != 0u)
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        goto L_1008c39f;
    }
E_1008c2b0:;
L_1008c376:;
E_1008c376:;
    t143 = self->a_0[0].f_74_4;
    if (t143 != (uint32_t)((int16_t)g_10485f7a.f_0_2))
    {
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
    }
    else
    {
        ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    E_1008c382:;
        l_9c.f_0 = (uintptr_t)(&g_1035bb04);
        l_a0.f_0 = (uintptr_t)(&l_80);
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_80);
        {
            l_98.f_0 = l_98.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-164, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_1035bb04), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_1035bb04)));
        }
        t144 = (*out_ecx);
        t145 = (*out_edx);
        ecx = t144;
        edx = t145;
    E_1008c391:;
        l_a4.f_0 = 0u;
        l_a8.f_0 = (uintptr_t)(&l_80);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_80);
        t146 = XI_CALL_AT(-160, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_80), (uintptr_t)0u);
        eax = t146;
    E_1008c39c:;
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
    }
L_1008c39f:;
E_1008c39f:;
    *out_ebx = loc_8c;
    *out_esi = loc_94;
    *out_edi = loc_98;
    *out_ebp = loc_90;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008c2b5:;
E_1008c2b5:;
    {
        pnx_callee_eax = eax;
        t149 = (XiAtelBuff_fn_1008e130((struct o_1008e130_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t150 = (*out_ecx);
    eax = t149;
    ecx = t150;
E_1008c2bc:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008c2db;
    }
E_1008c2c0:;
    t151 = self->f_12c;
    if (((uint32_t)t151 >> 0x1eu) & 1u)
    {
        ecx = (uint32_t)t151 >> 0x1eu;
        goto L_1008c2db;
    }
    eax = t151;
    ecx = (uint32_t)t151 >> 0x1eu;
E_1008c2d0:;
    if (((uint32_t)eax >> 0x1fu) != 0u)
    {
        goto L_1008c2db;
    }
E_1008c2d7:;
    ebx = (uint32_t)ebx & 0xffffff00u;
L_1008c2dd:;
E_1008c2dd:;
    t152 = self->f_a0;
    l_84.f_0_1 = (uint8_t)((uint8_t)ebx);
    l_9c.f_0 = 0u;
    l_a0.f_0 = t152;
    t153 = l_84.f_0_4;
    l_a4.f_0 = t153;
    l_a8.f_0 = 1u;
    t154 = ((struct o_1008b460_v1881 *)t152)->f_0;
    t155 = XiAtelBuff_CheckReadMotion_inner_step(1u, t153);
    t156 = (*out_edx);
    eax = t155;
    edx = t156;
    edi = t154;
E_1008c2f7:;
    l_a4.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t157 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b060_v22 *)edi)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)l_a0.f_0, (uintptr_t)l_9c.f_0);
    t158 = (*out_edx);
    eax = t157;
    edx = t158;
E_1008c307:;
    if (((uint8_t)ebx) == 0u)
    {
    E_1008c30b:;
        if (((struct o_1008b460_v1881 *)self->f_a0)->f_768 == 0)
        {
            eax = self->f_a0;
        }
        else
        {
            eax = self->f_a0;
            edi = ((struct o_1008b460_v1881 *)self->f_a0)->f_768;
        E_1008c31b:;
            *out_eax = eax;
            *out_edx = *((uintptr_t *)edi);
            t159 = *((uintptr_t *)edi);
            t160 = XI_CALL_AT(-152, (uintptr_t)((struct o_1008b460_v2780 *)t159)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
            t161 = (*out_edx);
            eax = t160;
            edx = t161;
        E_1008c325:;
            if (eax != 0)
            {
            E_1008c329:;
                l_9c.f_0 = 0u;
                l_a0.f_0 = (uintptr_t)((struct o_1008b060_v22 **)edi);
                l_a4.f_0 = 0x32696863u;
                *out_eax = (uintptr_t)(*((struct o_1008b060_v22 **)edi));
                *out_edx = edx;
                t162 = *((struct o_1008b060_v22 **)edi);
                t163 = XI_CALL_AT(-152, (uintptr_t)t162->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008b060_v22 **)edi), (uintptr_t)0u, 3u, (uintptr_t)0x32696863u, (uintptr_t)((struct o_1008b060_v22 **)edi), (uintptr_t)0u);
                t164 = (*out_edx);
                eax = t163;
                edx = t164;
            }
        }
    E_1008c33a:;
        l_9c.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t165 = (XI_AT(-160) XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper((void *)self->f_a0, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        t166 = (*out_edx);
        eax = t165;
        edx = t166;
    E_1008c346:;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 2u;
        *out_eax = eax;
        t167 = ((XI_AT(-164) XiSkeletonActor_HideWeapon((struct o_100cb390_0 *)self->f_a0, 2u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        eax = t167;
    }
E_1008c354:;
    self->f_1bc = (uint8_t)0x1au;
    *out_ebx = l_8c.f_0;
    *out_esi = l_94.f_0;
    *out_edi = l_98.f_0;
    *out_ebp = l_90.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1008c2db:;
E_1008c2db:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
    goto L_1008c2dd;
L_1008c36a:;
E_1008c36a:;
    if (l_86 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_86;
        goto L_1008c193;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_86;
    goto L_1008c376;
    return 0u;
}

#undef fn_10312031
#undef l_80
#undef l_84
#undef l_85
#undef l_86
#undef l_87
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_CheckReadMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) XiAtelBuff_CheckReadMotion(((a0) == 0x1008b47bu ? 1u : (a0) == 0x1008b47fu ? 2u : (a0) == 0x1008b48bu ? 3u : (a0) == 0x1008b49bu ? 4u : (a0) == 0x1008b4a6u ? 5u : (a0) == 0x1008b4b1u ? 6u : (a0) == 0x1008b4b5u ? 7u : (a0) == 0x1008b4c4u ? 8u : (a0) == 0x1008b4deu ? 9u : (a0) == 0x1008b4e7u ? 10u : (a0) == 0x1008b4ebu ? 11u : (a0) == 0x1008b4f4u ? 12u : (a0) == 0x1008b4fbu ? 13u : (a0) == 0x1008b502u ? 14u : (a0) == 0x1008b514u ? 15u : (a0) == 0x1008b526u ? 16u : (a0) == 0x1008b534u ? 17u : (a0) == 0x1008b543u ? 18u : (a0) == 0x1008b54cu ? 19u : (a0) == 0x1008b558u ? 20u : (a0) == 0x1008b55du ? 21u : (a0) == 0x1008b565u ? 22u : (a0) == 0x1008b574u ? 23u : (a0) == 0x1008b581u ? 24u : (a0) == 0x1008b58au ? 25u : (a0) == 0x1008b5a3u ? 26u : (a0) == 0x1008b5bdu ? 27u : (a0) == 0x1008b5ccu ? 28u : (a0) == 0x1008b5d7u ? 29u : (a0) == 0x1008b5dfu ? 30u : (a0) == 0x1008b5e7u ? 31u : (a0) == 0x1008b5efu ? 32u : (a0) == 0x1008b5f7u ? 33u : (a0) == 0x1008b600u ? 34u : (a0) == 0x1008b60eu ? 35u : (a0) == 0x1008b612u ? 36u : (a0) == 0x1008b616u ? 37u : (a0) == 0x1008b626u ? 38u : (a0) == 0x1008b62au ? 39u : (a0) == 0x1008b62eu ? 40u : (a0) == 0x1008b632u ? 41u : (a0) == 0x1008b63eu ? 42u : (a0) == 0x1008b64eu ? 43u : (a0) == 0x1008b65du ? 44u : (a0) == 0x1008b66cu ? 45u : (a0) == 0x1008b678u ? 46u : (a0) == 0x1008b688u ? 47u : (a0) == 0x1008b694u ? 48u : (a0) == 0x1008b6c5u ? 49u : (a0) == 0x1008b6d1u ? 50u : (a0) == 0x1008b6d5u ? 51u : (a0) == 0x1008b6ebu ? 52u : (a0) == 0x1008b6f8u ? 53u : (a0) == 0x1008b708u ? 54u : (a0) == 0x1008b70du ? 55u : (a0) == 0x1008b70fu ? 56u : (a0) == 0x1008b714u ? 57u : (a0) == 0x1008b722u ? 58u : (a0) == 0x1008b738u ? 59u : (a0) == 0x1008b743u ? 60u : (a0) == 0x1008b747u ? 61u : (a0) == 0x1008b756u ? 62u : (a0) == 0x1008b763u ? 63u : (a0) == 0x1008b77au ? 64u : (a0) == 0x1008b789u ? 65u : (a0) == 0x1008b79au ? 66u : (a0) == 0x1008b7a8u ? 67u : (a0) == 0x1008b7beu ? 68u : (a0) == 0x1008b7cdu ? 69u : (a0) == 0x1008b7d6u ? 70u : (a0) == 0x1008b7e7u ? 71u : (a0) == 0x1008b7f1u ? 72u : (a0) == 0x1008b7f7u ? 73u : (a0) == 0x1008b80cu ? 74u : (a0) == 0x1008b817u ? 75u : (a0) == 0x1008b822u ? 76u : (a0) == 0x1008b827u ? 77u : (a0) == 0x1008b83du ? 78u : (a0) == 0x1008b853u ? 79u : (a0) == 0x1008b85eu ? 80u : (a0) == 0x1008b866u ? 81u : (a0) == 0x1008b87bu ? 82u : (a0) == 0x1008b88au ? 83u : (a0) == 0x1008b897u ? 84u : (a0) == 0x1008b8acu ? 85u : (a0) == 0x1008b8ccu ? 86u : (a0) == 0x1008b8d8u ? 87u : (a0) == 0x1008b8eeu ? 88u : (a0) == 0x1008b8f9u ? 89u : (a0) == 0x1008b8fdu ? 90u : (a0) == 0x1008b911u ? 91u : (a0) == 0x1008b915u ? 92u : (a0) == 0x1008b928u ? 93u : (a0) == 0x1008b937u ? 94u : (a0) == 0x1008b942u ? 95u : (a0) == 0x1008b946u ? 96u : (a0) == 0x1008b95bu ? 97u : (a0) == 0x1008b96au ? 98u : (a0) == 0x1008b977u ? 99u : (a0) == 0x1008b98cu ? 100u : (a0) == 0x1008b9acu ? 101u : (a0) == 0x1008b9b8u ? 102u : (a0) == 0x1008b9bfu ? 103u : (a0) == 0x1008b9ceu ? 104u : (a0) == 0x1008b9d6u ? 105u : (a0) == 0x1008b9e2u ? 106u : (a0) == 0x1008b9efu ? 107u : (a0) == 0x1008b9feu ? 108u : (a0) == 0x1008ba05u ? 109u : (a0) == 0x1008ba1du ? 110u : (a0) == 0x1008ba2eu ? 111u : (a0) == 0x1008ba33u ? 112u : (a0) == 0x1008ba37u ? 113u : (a0) == 0x1008ba41u ? 114u : (a0) == 0x1008ba4fu ? 115u : (a0) == 0x1008ba57u ? 116u : (a0) == 0x1008ba65u ? 117u : (a0) == 0x1008ba6du ? 118u : (a0) == 0x1008ba77u ? 119u : (a0) == 0x1008ba80u ? 120u : (a0) == 0x1008ba8eu ? 121u : (a0) == 0x1008ba96u ? 122u : (a0) == 0x1008baa4u ? 123u : (a0) == 0x1008baacu ? 124u : (a0) == 0x1008bab6u ? 125u : (a0) == 0x1008babau ? 126u : (a0) == 0x1008babeu ? 127u : (a0) == 0x1008bac3u ? 128u : (a0) == 0x1008bacdu ? 129u : (a0) == 0x1008bad9u ? 130u : (a0) == 0x1008baefu ? 131u : (a0) == 0x1008baf7u ? 132u : (a0) == 0x1008baffu ? 133u : (a0) == 0x1008bb07u ? 134u : (a0) == 0x1008bb0cu ? 135u : (a0) == 0x1008bb16u ? 136u : (a0) == 0x1008bb1eu ? 137u : (a0) == 0x1008bb2au ? 138u : (a0) == 0x1008bb2eu ? 139u : (a0) == 0x1008bb3bu ? 140u : (a0) == 0x1008bb43u ? 141u : (a0) == 0x1008bb53u ? 142u : (a0) == 0x1008bb68u ? 143u : (a0) == 0x1008bb83u ? 144u : (a0) == 0x1008bb94u ? 145u : (a0) == 0x1008bba0u ? 146u : (a0) == 0x1008bbb3u ? 147u : (a0) == 0x1008bbbau ? 148u : (a0) == 0x1008bbd0u ? 149u : (a0) == 0x1008bbeau ? 150u : (a0) == 0x1008bbeeu ? 151u : (a0) == 0x1008bbfdu ? 152u : (a0) == 0x1008bc0au ? 153u : (a0) == 0x1008bc16u ? 154u : (a0) == 0x1008bc1eu ? 155u : (a0) == 0x1008bc2au ? 156u : (a0) == 0x1008bc40u ? 157u : (a0) == 0x1008bc4eu ? 158u : (a0) == 0x1008bc56u ? 159u : (a0) == 0x1008bc5eu ? 160u : (a0) == 0x1008bc6eu ? 161u : (a0) == 0x1008bc7du ? 162u : (a0) == 0x1008bc8fu ? 163u : (a0) == 0x1008bcc7u ? 164u : (a0) == 0x1008bccfu ? 165u : (a0) == 0x1008bcddu ? 166u : (a0) == 0x1008bce1u ? 167u : (a0) == 0x1008bcedu ? 168u : (a0) == 0x1008bcfcu ? 169u : (a0) == 0x1008bd01u ? 170u : (a0) == 0x1008bd17u ? 171u : (a0) == 0x1008bd1cu ? 172u : (a0) == 0x1008bd25u ? 173u : (a0) == 0x1008bd3bu ? 174u : (a0) == 0x1008bd46u ? 175u : (a0) == 0x1008bd4au ? 176u : (a0) == 0x1008bd5eu ? 177u : (a0) == 0x1008bd62u ? 178u : (a0) == 0x1008bd6fu ? 179u : (a0) == 0x1008bd84u ? 180u : (a0) == 0x1008bd8bu ? 181u : (a0) == 0x1008bd9au ? 182u : (a0) == 0x1008bda9u ? 183u : (a0) == 0x1008bdb2u ? 184u : (a0) == 0x1008bdc7u ? 185u : (a0) == 0x1008bdddu ? 186u : (a0) == 0x1008bde8u ? 187u : (a0) == 0x1008bdecu ? 188u : (a0) == 0x1008be10u ? 189u : (a0) == 0x1008be17u ? 190u : (a0) == 0x1008be26u ? 191u : (a0) == 0x1008be31u ? 192u : (a0) == 0x1008be35u ? 193u : (a0) == 0x1008be54u ? 194u : (a0) == 0x1008be73u ? 195u : (a0) == 0x1008be7au ? 196u : (a0) == 0x1008be89u ? 197u : (a0) == 0x1008be9eu ? 198u : (a0) == 0x1008bebau ? 199u : (a0) == 0x1008bebeu ? 200u : (a0) == 0x1008bec7u ? 201u : (a0) == 0x1008bed4u ? 202u : (a0) == 0x1008bee2u ? 203u : (a0) == 0x1008bef0u ? 204u : (a0) == 0x1008befcu ? 205u : (a0) == 0x1008bf00u ? 206u : (a0) == 0x1008bf0eu ? 207u : (a0) == 0x1008bf12u ? 208u : (a0) == 0x1008bf1fu ? 209u : (a0) == 0x1008bf2cu ? 210u : (a0) == 0x1008bf3au ? 211u : (a0) == 0x1008bf48u ? 212u : (a0) == 0x1008bf4fu ? 213u : (a0) == 0x1008bf5cu ? 214u : (a0) == 0x1008bf64u ? 215u : (a0) == 0x1008bf80u ? 216u : (a0) == 0x1008bf8bu ? 217u : (a0) == 0x1008bfa7u ? 218u : (a0) == 0x1008bfcdu ? 219u : (a0) == 0x1008bfd8u ? 220u : (a0) == 0x1008bfdcu ? 221u : (a0) == 0x1008c003u ? 222u : (a0) == 0x1008c00eu ? 223u : (a0) == 0x1008c015u ? 224u : (a0) == 0x1008c024u ? 225u : (a0) == 0x1008c028u ? 226u : (a0) == 0x1008c02fu ? 227u : (a0) == 0x1008c03au ? 228u : (a0) == 0x1008c042u ? 229u : (a0) == 0x1008c065u ? 230u : (a0) == 0x1008c069u ? 231u : (a0) == 0x1008c075u ? 232u : (a0) == 0x1008c079u ? 233u : (a0) == 0x1008c087u ? 234u : (a0) == 0x1008c08bu ? 235u : (a0) == 0x1008c0a1u ? 236u : (a0) == 0x1008c0b1u ? 237u : (a0) == 0x1008c0b6u ? 238u : (a0) == 0x1008c0c2u ? 239u : (a0) == 0x1008c0e5u ? 240u : (a0) == 0x1008c0ecu ? 241u : (a0) == 0x1008c0f7u ? 242u : (a0) == 0x1008c103u ? 243u : (a0) == 0x1008c114u ? 244u : (a0) == 0x1008c11au ? 245u : (a0) == 0x1008c121u ? 246u : (a0) == 0x1008c130u ? 247u : (a0) == 0x1008c13bu ? 248u : (a0) == 0x1008c13fu ? 249u : (a0) == 0x1008c146u ? 250u : (a0) == 0x1008c15bu ? 251u : (a0) == 0x1008c162u ? 252u : (a0) == 0x1008c171u ? 253u : (a0) == 0x1008c17eu ? 254u : (a0) == 0x1008c193u ? 255u : (a0) == 0x1008c19au ? 256u : (a0) == 0x1008c1b0u ? 257u : (a0) == 0x1008c1bdu ? 258u : (a0) == 0x1008c1f5u ? 259u : (a0) == 0x1008c200u ? 260u : (a0) == 0x1008c204u ? 261u : (a0) == 0x1008c20bu ? 262u : (a0) == 0x1008c212u ? 263u : (a0) == 0x1008c216u ? 264u : (a0) == 0x1008c226u ? 265u : (a0) == 0x1008c232u ? 266u : (a0) == 0x1008c237u ? 267u : (a0) == 0x1008c24cu ? 268u : (a0) == 0x1008c25cu ? 269u : (a0) == 0x1008c263u ? 270u : (a0) == 0x1008c272u ? 271u : (a0) == 0x1008c27eu ? 272u : (a0) == 0x1008c28au ? 273u : (a0) == 0x1008c28eu ? 274u : (a0) == 0x1008c29bu ? 275u : (a0) == 0x1008c2a3u ? 276u : (a0) == 0x1008c2a8u ? 277u : (a0) == 0x1008c2b0u ? 278u : (a0) == 0x1008c2b5u ? 279u : (a0) == 0x1008c2bcu ? 280u : (a0) == 0x1008c2c0u ? 281u : (a0) == 0x1008c2d0u ? 282u : (a0) == 0x1008c2d7u ? 283u : (a0) == 0x1008c2dbu ? 284u : (a0) == 0x1008c2ddu ? 285u : (a0) == 0x1008c2f7u ? 286u : (a0) == 0x1008c307u ? 287u : (a0) == 0x1008c30bu ? 288u : (a0) == 0x1008c31bu ? 289u : (a0) == 0x1008c325u ? 290u : (a0) == 0x1008c329u ? 291u : (a0) == 0x1008c33au ? 292u : (a0) == 0x1008c346u ? 293u : (a0) == 0x1008c354u ? 294u : (a0) == 0x1008c36au ? 295u : (a0) == 0x1008c376u ? 296u : (a0) == 0x1008c382u ? 297u : (a0) == 0x1008c391u ? 298u : (a0) == 0x1008c39cu ? 299u : (a0) == 0x1008c39fu ? 300u : 0u), (struct o_1008b460_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1008b460_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
