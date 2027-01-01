/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008b460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "XiControlActor_SetAutoRunning_100a6070.h"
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
#include "fn_10312031_10312031.h"
#include "gcZoneCharID_100fc510.h"
#include "ntGameTimeGet_101039e0.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t XiAtelBuff_CheckReadMotion(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uint32_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
    uint32_t t21;
    uint32_t t210;
    uint32_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uint32_t t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t218;
    uint32_t t219;
    uint32_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
    uint32_t t225;
    uint32_t t226;
    uint32_t t227;
    uint32_t t228;
    uint32_t t229;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uint32_t t232;
    uint32_t t233;
    uint32_t t234;
    uint32_t t235;
    uint32_t t236;
    uint32_t t237;
    uint32_t t238;
    uint32_t t239;
    uint32_t t24;
    uint32_t t240;
    uint32_t t241;
    uint32_t t242;
    uint32_t t243;
    uint32_t t244;
    uint32_t t245;
    uint32_t t246;
    uint32_t t247;
    uint32_t t248;
    uint32_t t249;
    uint32_t t25;
    uint32_t t250;
    uint32_t t251;
    uint32_t t252;
    uint32_t t253;
    uint32_t t254;
    uint32_t t255;
    uint32_t t256;
    uint32_t t257;
    uint32_t t258;
    uint32_t t259;
    uint32_t t26;
    uint32_t t260;
    uint32_t t261;
    uint32_t t262;
    uint32_t t263;
    uint32_t t264;
    uint32_t t265;
    uint32_t t266;
    uint32_t t267;
    uint32_t t268;
    uint32_t t269;
    uint32_t t27;
    uint32_t t270;
    uint32_t t271;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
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
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
    case 0x1008b47bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_1008b47b;
    case 0x1008b47fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_1008b47f;
    case 0x1008b48bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_1008b48b;
    case 0x1008b49bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_1008b49b;
    case 0x1008b4a6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_1008b4a6;
    case 0x1008b4b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b4b1;
    case 0x1008b4b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008b4b5;
    case 0x1008b4c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_1008b4c4;
    case 0x1008b4deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b4de;
    case 0x1008b4e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b4e7;
    case 0x1008b4ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b4eb;
    case 0x1008b4f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b4f4;
    case 0x1008b4fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008b4fb;
    case 0x1008b502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b502;
    case 0x1008b514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b514;
    case 0x1008b526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b526;
    case 0x1008b534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b534;
    case 0x1008b543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b543;
    case 0x1008b54cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b54c;
    case 0x1008b558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b558;
    case 0x1008b55du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b55d;
    case 0x1008b565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008b565;
    case 0x1008b574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b574;
    case 0x1008b581u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b581;
    case 0x1008b58au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b58a;
    case 0x1008b5a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b5a3;
    case 0x1008b5bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008b5bd;
    case 0x1008b5ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b5cc;
    case 0x1008b5d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b5d7;
    case 0x1008b5dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b5df;
    case 0x1008b5e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b5e7;
    case 0x1008b5efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b5ef;
    case 0x1008b5f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b5f7;
    case 0x1008b600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b600;
    case 0x1008b60eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b60e;
    case 0x1008b612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b612;
    case 0x1008b616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b616;
    case 0x1008b626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b626;
    case 0x1008b62au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b62a;
    case 0x1008b62eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b62e;
    case 0x1008b632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b632;
    case 0x1008b63eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b63e;
    case 0x1008b64eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b64e;
    case 0x1008b65du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b65d;
    case 0x1008b66cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1008b66c;
    case 0x1008b678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b678;
    case 0x1008b688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b688;
    case 0x1008b694u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b694;
    case 0x1008b6c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b6c5;
    case 0x1008b6d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008b6d1;
    case 0x1008b6d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008b6d5;
    case 0x1008b6ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008b6eb;
    case 0x1008b6f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008b6f8;
    case 0x1008b708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008b708;
    case 0x1008b70du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b70d;
    case 0x1008b70fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008b70f;
    case 0x1008b714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b714;
    case 0x1008b722u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b722;
    case 0x1008b738u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b738;
    case 0x1008b743u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b743;
    case 0x1008b747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b747;
    case 0x1008b756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b756;
    case 0x1008b763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b763;
    case 0x1008b77au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008b77a;
    case 0x1008b789u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b789;
    case 0x1008b79au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b79a;
    case 0x1008b7a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b7a8;
    case 0x1008b7beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b7be;
    case 0x1008b7cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b7cd;
    case 0x1008b7d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b7d6;
    case 0x1008b7e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b7e7;
    case 0x1008b7f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b7f1;
    case 0x1008b7f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b7f7;
    case 0x1008b80cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b80c;
    case 0x1008b817u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b817;
    case 0x1008b822u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b822;
    case 0x1008b827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b827;
    case 0x1008b83du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b83d;
    case 0x1008b853u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b853;
    case 0x1008b85eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b85e;
    case 0x1008b866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b866;
    case 0x1008b87bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b87b;
    case 0x1008b88au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b88a;
    case 0x1008b897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b897;
    case 0x1008b8acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b8ac;
    case 0x1008b8ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b8cc;
    case 0x1008b8d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b8d8;
    case 0x1008b8eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b8ee;
    case 0x1008b8f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b8f9;
    case 0x1008b8fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b8fd;
    case 0x1008b911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b911;
    case 0x1008b915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b915;
    case 0x1008b928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008b928;
    case 0x1008b937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b937;
    case 0x1008b942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b942;
    case 0x1008b946u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b946;
    case 0x1008b95bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b95b;
    case 0x1008b96au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b96a;
    case 0x1008b977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b977;
    case 0x1008b98cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b98c;
    case 0x1008b9acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b9ac;
    case 0x1008b9b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b9b8;
    case 0x1008b9bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008b9bf;
    case 0x1008b9ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b9ce;
    case 0x1008b9d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b9d6;
    case 0x1008b9e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b9e2;
    case 0x1008b9efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b9ef;
    case 0x1008b9feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008b9fe;
    case 0x1008ba05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba05;
    case 0x1008ba1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba1d;
    case 0x1008ba2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba2e;
    case 0x1008ba33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba33;
    case 0x1008ba37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba37;
    case 0x1008ba41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba41;
    case 0x1008ba4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba4f;
    case 0x1008ba57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba57;
    case 0x1008ba65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba65;
    case 0x1008ba6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba6d;
    case 0x1008ba77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba77;
    case 0x1008ba80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba80;
    case 0x1008ba8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba8e;
    case 0x1008ba96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008ba96;
    case 0x1008baa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008baa4;
    case 0x1008baacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008baac;
    case 0x1008bab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bab6;
    case 0x1008babau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008baba;
    case 0x1008babeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008babe;
    case 0x1008bac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bac3;
    case 0x1008bacdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bacd;
    case 0x1008bad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bad9;
    case 0x1008baefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008baef;
    case 0x1008baf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008baf7;
    case 0x1008baffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008baff;
    case 0x1008bb07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bb07;
    case 0x1008bb0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bb0c;
    case 0x1008bb16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bb16;
    case 0x1008bb1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bb1e;
    case 0x1008bb2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bb2a;
    case 0x1008bb2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008bb2e;
    case 0x1008bb3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bb3b;
    case 0x1008bb43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bb43;
    case 0x1008bb53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bb53;
    case 0x1008bb68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bb68;
    case 0x1008bb83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bb83;
    case 0x1008bb94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bb94;
    case 0x1008bba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bba0;
    case 0x1008bbb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bbb3;
    case 0x1008bbbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bbba;
    case 0x1008bbd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bbd0;
    case 0x1008bbeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bbea;
    case 0x1008bbeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008bbee;
    case 0x1008bbfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bbfd;
    case 0x1008bc0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bc0a;
    case 0x1008bc16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bc16;
    case 0x1008bc1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bc1e;
    case 0x1008bc2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bc2a;
    case 0x1008bc40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bc40;
    case 0x1008bc4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bc4e;
    case 0x1008bc56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bc56;
    case 0x1008bc5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bc5e;
    case 0x1008bc6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bc6e;
    case 0x1008bc7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bc7d;
    case 0x1008bc8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bc8f;
    case 0x1008bcc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bcc7;
    case 0x1008bccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bccf;
    case 0x1008bcddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bcdd;
    case 0x1008bce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bce1;
    case 0x1008bcedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008bced;
    case 0x1008bcfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bcfc;
    case 0x1008bd01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bd01;
    case 0x1008bd17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bd17;
    case 0x1008bd1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bd1c;
    case 0x1008bd25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bd25;
    case 0x1008bd3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bd3b;
    case 0x1008bd46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bd46;
    case 0x1008bd4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bd4a;
    case 0x1008bd5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bd5e;
    case 0x1008bd62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bd62;
    case 0x1008bd6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bd6f;
    case 0x1008bd84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bd84;
    case 0x1008bd8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008bd8b;
    case 0x1008bd9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bd9a;
    case 0x1008bda9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bda9;
    case 0x1008bdb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bdb2;
    case 0x1008bdc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bdc7;
    case 0x1008bdddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bddd;
    case 0x1008bde8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bde8;
    case 0x1008bdecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bdec;
    case 0x1008be10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008be10;
    case 0x1008be17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008be17;
    case 0x1008be26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008be26;
    case 0x1008be31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008be31;
    case 0x1008be35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008be35;
    case 0x1008be54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008be54;
    case 0x1008be73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008be73;
    case 0x1008be7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008be7a;
    case 0x1008be89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008be89;
    case 0x1008be9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008be9e;
    case 0x1008bebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008beba;
    case 0x1008bebeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bebe;
    case 0x1008bec7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bec7;
    case 0x1008bed4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bed4;
    case 0x1008bee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bee2;
    case 0x1008bef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bef0;
    case 0x1008befcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008befc;
    case 0x1008bf00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bf00;
    case 0x1008bf0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bf0e;
    case 0x1008bf12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008bf12;
    case 0x1008bf1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bf1f;
    case 0x1008bf2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bf2c;
    case 0x1008bf3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bf3a;
    case 0x1008bf48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bf48;
    case 0x1008bf4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bf4f;
    case 0x1008bf5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bf5c;
    case 0x1008bf64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bf64;
    case 0x1008bf80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bf80;
    case 0x1008bf8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bf8b;
    case 0x1008bfa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bfa7;
    case 0x1008bfcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008bfcd;
    case 0x1008bfd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bfd8;
    case 0x1008bfdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008bfdc;
    case 0x1008c003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c003;
    case 0x1008c00eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c00e;
    case 0x1008c015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008c015;
    case 0x1008c024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c024;
    case 0x1008c028u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c028;
    case 0x1008c02fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c02f;
    case 0x1008c03au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c03a;
    case 0x1008c042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c042;
    case 0x1008c065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c065;
    case 0x1008c069u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c069;
    case 0x1008c075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c075;
    case 0x1008c079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c079;
    case 0x1008c087u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c087;
    case 0x1008c08bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c08b;
    case 0x1008c0a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c0a1;
    case 0x1008c0b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c0b1;
    case 0x1008c0b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c0b6;
    case 0x1008c0c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c0c2;
    case 0x1008c0e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c0e5;
    case 0x1008c0ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c0ec;
    case 0x1008c0f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c0f7;
    case 0x1008c103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c103;
    case 0x1008c114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c114;
    case 0x1008c11au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c11a;
    case 0x1008c121u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008c121;
    case 0x1008c130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c130;
    case 0x1008c13bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c13b;
    case 0x1008c13fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c13f;
    case 0x1008c146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c146;
    case 0x1008c15bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c15b;
    case 0x1008c162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008c162;
    case 0x1008c171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c171;
    case 0x1008c17eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c17e;
    case 0x1008c193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c193;
    case 0x1008c19au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c19a;
    case 0x1008c1b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c1b0;
    case 0x1008c1bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c1bd;
    case 0x1008c1f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c1f5;
    case 0x1008c200u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c200;
    case 0x1008c204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c204;
    case 0x1008c20bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c20b;
    case 0x1008c212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c212;
    case 0x1008c216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c216;
    case 0x1008c226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c226;
    case 0x1008c232u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c232;
    case 0x1008c237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c237;
    case 0x1008c24cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c24c;
    case 0x1008c25cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c25c;
    case 0x1008c263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008c263;
    case 0x1008c272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c272;
    case 0x1008c27eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c27e;
    case 0x1008c28au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c28a;
    case 0x1008c28eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008c28e;
    case 0x1008c29bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c29b;
    case 0x1008c2a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c2a3;
    case 0x1008c2a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c2a8;
    case 0x1008c2b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c2b0;
    case 0x1008c2b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c2b5;
    case 0x1008c2bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c2bc;
    case 0x1008c2c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c2c0;
    case 0x1008c2d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c2d0;
    case 0x1008c2d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c2d7;
    case 0x1008c2dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c2db;
    case 0x1008c2ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c2dd;
    case 0x1008c2f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c2f7;
    case 0x1008c307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c307;
    case 0x1008c30bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c30b;
    case 0x1008c31bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c31b;
    case 0x1008c325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c325;
    case 0x1008c329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c329;
    case 0x1008c33au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c33a;
    case 0x1008c346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c346;
    case 0x1008c354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008c354;
    case 0x1008c36au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c36a;
    case 0x1008c376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c376;
    case 0x1008c382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c382;
    case 0x1008c391u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1008c391;
    case 0x1008c39cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1008c39c;
    case 0x1008c39fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_1008c39f;
    default: break;
    }

    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 6u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
        goto L_1008b47f;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_1008b47b: ;
    if ((uint8_t)eax != 7u) goto L_1008b49b;
L_1008b47f: ;
    E_1008b47f: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    if ((t1 & 0x200u) == 0u)
    {
        loc_8c = in_ebx;
        loc_90 = in_ebp;
        loc_94 = in_esi;
        loc_98 = in_edi;
        goto L_1008c39f;
    }
    E_1008b48b: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
    if ((t2 & 0x20000000u) == 0u)
    {
        loc_8c = in_ebx;
        loc_90 = in_ebp;
        loc_94 = in_esi;
        loc_98 = in_edi;
        goto L_1008c39f;
    }
L_1008b49b: ;
    E_1008b49b: ;
    if (arg_0x4 != 0u)
    {
        edx = in_edx;
        loc_8c = in_ebx;
        loc_90 = in_ebp;
        loc_94 = in_esi;
        loc_98 = in_edi;
        goto L_1008b4c4;
    }
    eax = arg_0x4;
    E_1008b4a6: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = XiActor_IsLockedStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (*out_edx), out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    E_1008b4b1: ;
    if (eax == 0u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008b4c4;
    }
    E_1008b4b5: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008b4c4: ;
    E_1008b4c4: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu));
    t7 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), t5);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    ebx = (t6 >> 0x16u & 0xffffff00u) | (t6 >> 0x16u & 1u);
    E_1008b4de: ;
    xi_st8(pnx_sp0 + (-134), (uint8_t)((uint8_t)eax));
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_ecx = ecx; t10 = (Acter_IsEvent((pnx_sp0_src - 0x9cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    E_1008b4e7: ;
    if ((uint8_t)eax == 0u)
    {
    E_1008b4f4: ;
        t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t13));
        edx = t13;
        loc_9c = t13;
    }
    else
    {
    E_1008b4eb: ;
        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t12));
        loc_9c = t12;
    }
    E_1008b4fb: ;
    *out_eax = eax;
    *out_edx = edx;
    t14 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), loc_9c);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    E_1008b502: ;
    xi_st8(pnx_sp0 + (-133), (uint8_t)((uint8_t)eax));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = edx;
    t17 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), t16);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    E_1008b514: ;
    xi_st8(pnx_sp0 + (-135), (uint8_t)((uint8_t)eax));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) != 4u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
        goto L_1008b5cc;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_1008b526: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu)) != 0u) goto L_1008b5cc;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu));
    E_1008b534: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) < 10)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_1008b543: ;
    if ((int32_t)eax > 17)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008b54c: ;
    if (eax == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu)))
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008b558: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t20 = (ntGameTimeGet((pnx_sp0_src - 0x9cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    E_1008b55d: ;
    if (eax >= xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x184u))) goto L_1008b574;
    E_1008b565: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008b574: ;
    E_1008b574: ;
    t22 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    if ((uint8_t)t22 != 4u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008b581: ;
    *out_edx = edx;
    XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-132))));
    t23 = (*out_edx);
    edx = t23;
    E_1008b58a: ;
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x180u)) * 0x3cu;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t24));
    XiDateTime_SetTickRealFrame(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-132))), t24, (*out_eax), (*out_edx), out_edx);
    E_1008b5a3: ;
    t25 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu)) - 0xau;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t26));
    *out_eax = t26;
    t27 = XiLiftActor_SetLiftSchedule(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), t26, t25, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, &pnx_callee_edi, out_edx);
    eax = t27;
    E_1008b5bd: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return (eax & 0xffffff00u) | 1u;
L_1008b5cc: ;
    E_1008b5cc: ;
    t28 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x210u));
    if ((uint16_t)t28 != 0u) goto L_1008b5f7;
    E_1008b5d7: ;
    if ((uint8_t)eax == 2u) goto L_1008bc40;
    E_1008b5df: ;
    if ((uint8_t)eax == 3u) goto L_1008bc40;
    E_1008b5e7: ;
    if ((uint8_t)eax == 4u) goto L_1008bc40;
    E_1008b5ef: ;
    if ((uint8_t)eax == 5u) goto L_1008bc40;
L_1008b5f7: ;
    E_1008b5f7: ;
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
    if ((t29 & 0xff000000u) == 0u) goto L_1008b63e;
    E_1008b600: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0x1eu & 1u)) goto L_1008b616;
    E_1008b60e: ;
    if ((uint8_t)eax == 0u) goto L_1008b63e;
    E_1008b612: ;
    if ((uint8_t)eax == 1u) goto L_1008b63e;
L_1008b616: ;
    E_1008b616: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    if (!(t30 >> 0xdu & 1u))
    {
        ecx = t30;
        edx = t30 >> 0xdu;
        goto L_1008b62a;
    }
    ecx = t30;
    edx = t30 >> 0xdu;
    E_1008b626: ;
    if ((uint8_t)eax == 1u) goto L_1008b63e;
L_1008b62a: ;
    E_1008b62a: ;
    if ((uint8_t)eax == 6u) goto L_1008b63e;
    E_1008b62e: ;
    if ((uint8_t)eax == 8u) goto L_1008b63e;
    E_1008b632: ;
    if (!(ecx >> 2u & 1u)) goto L_1008bc40;
L_1008b63e: ;
    E_1008b63e: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu)) > 0x11u) goto L_1008bc40;
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu));
    E_1008b64e: ;
    switch (ecx)
    {
    case 0: edx = 0u; goto L_1008b65d;
    case 1: edx = 1u; goto L_1008b738;
    case 2: goto L_1008b789;
    case 3: goto L_1008b7be;
    case 5: edx = 4u; goto L_1008b8ee;
    case 6: edx = 5u; goto L_1008b937;
    case 14: edx = 6u; goto L_1008b9ce;
    case 15: edx = 7u; goto L_1008baef;
    case 16: goto L_1008bbd0;
    case 17: edx = 9u; goto L_1008b853;
    case 4: case 7: case 8: case 9: case 10: case 11: case 12: case 13: edx = 10u; goto L_1008bc40;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1008b65d: ;
    E_1008b65d: ;
    t127 = xi_ld8(pnx_sp0 + (-135));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bdu), (uint8_t)(0u));
    if ((uint8_t)t127 == 0u)
    {
        eax = (eax & 0xffffff00u) | t127;
        goto L_1008b6c5;
    }
    eax = (eax & 0xffffff00u) | t127;
    E_1008b66c: ;
    t128 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    if ((t128 & 0x200u) == 0u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008b678: ;
    t129 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
    if ((t129 & 0x20000000u) == 0u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008b688: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    t130 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper(XI_CAST(struct XiSkeletonActor *, t130), 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, out_edx);
    t131 = (*out_ecx);
    ecx = t131;
    E_1008b694: ;
    t132 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t133 = xi_ld32(pnx_sp0 + (-152));
    xi_st8(XI_PTR(unsigned char *, t132 + 0xb2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t132 + 0xb2u)) | 0x40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0xeu));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = t133;
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return t132 & 0xffffff00u;
L_1008b6c5: ;
    E_1008b6c5: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0xffu));
    *out_eax = eax;
    *out_edx = edx;
    t134 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), 0xffu);
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
    E_1008b6d1: ;
    if ((uint8_t)eax == 0u) goto L_1008b6eb;
    E_1008b6d5: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0xeu));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008b6eb: ;
    E_1008b6eb: ;
    t136 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    if (t136 != 1u) goto L_1008bc40;
    E_1008b6f8: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x8b5u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x8b5u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    E_1008b70f: ;
        XiSkeletonActor_ReadAtkMotionRes(XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t138 = (*out_edx);
        edx = t138;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x8b5u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    E_1008b708: ;
        (XiSkeletonActor_ReadAtkMotionRes_2Sword(XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t137 = (*out_edx);
        edx = t137;
    E_1008b70d: ;
    }
    E_1008b714: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t139 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t140 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t139 + 0x160u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 0u);
    eax = t140;
    E_1008b722: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008b738: ;
    E_1008b738: ;
    t121 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
    E_1008b743: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008b747: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        t123 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t124 = XiSkeletonActor_XiSkeletonActor_GetBattleOutSchResId(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t125 = (*out_edx);
        eax = t124;
        edx = t125;
        edi = t123;
    E_1008b756: ;
        xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
        *out_eax = eax;
        t126 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, edi + 0x298u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 3u, eax, xi_ld32(pnx_sp0 + (-160)), xi_ld32(pnx_sp0 + (-156)));
        eax = t126;
    E_1008b763: ;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x7d8u), (uint32_t)(0x20202020u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(2u));
    }
    E_1008b77a: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008b789: ;
    E_1008b789: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t117 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t117 + 0x31cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 2u, 1u, 0u);
    t118 = (*out_edx);
    edx = t118;
    E_1008b79a: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t119 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t120 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t119 + 0x164u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 0u);
    eax = t120;
    E_1008b7a8: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(3u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008b7be: ;
    E_1008b7be: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_1008b7cd: ;
    if (eax == 3u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008b7d6: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
    {
        edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    }
    else
    {
        edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    E_1008b7e7: ;
        if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    E_1008b7f1: ;
            xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
            *out_edx = edx;
            CTkInputCtrl_FreeNotice(XI_CAST(unsigned char *, ecx), 0u, (*out_edx), (pnx_sp0_src - 0xa0u), out_ecx, out_edx);
            t113 = (*out_edx);
            edx = t113;
        }
    }
    E_1008b7f7: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x67746e62u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    *out_edx = edx;
    t114 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t115 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t114 + 0x298u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 3u, 0x67746e62u, 0u, 0u);
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
    E_1008b80c: ;
    (CXiActor_RequestModelParts(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    E_1008b817: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) == 0x21u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        goto L_1008b83d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_1008b822: ;
    if (eax == 7u) goto L_1008b83d;
    E_1008b827: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0x11u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008b83d: ;
    E_1008b83d: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(6u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008b853: ;
    E_1008b853: ;
    t98 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t98;
    E_1008b85e: ;
    if ((uint8_t)eax == 0u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008b866: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x74626c6bu));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t99 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t100 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t99 + 0x298u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 3u, 0x74626c6bu, 0u, 0u);
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
    E_1008b87b: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t102 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t103 = XiSkeletonActor_GetBattleInSchResId(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
    edi = t102;
    E_1008b88a: ;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0xa0u), xi_ld32(XI_PTR(unsigned char *, edi + 0x298u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 1u, eax);
    t105 = (*out_edx);
    edx = t105;
    E_1008b897: ;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    t106 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t106));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x74617768u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t106));
    t107 = xi_ld32(XI_PTR(unsigned char *, t106));
    t108 = pnx_gcall_at((pnx_sp0_src - 0xa0u), xi_ld32(XI_PTR(unsigned char *, t107 + 0x298u)), 0x12u, 0u, t106, 0u, 3u, 0x74617768u, t106, 0u);
    eax = t108;
    E_1008b8ac: ;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x7d8u), (uint32_t)(0x20202020u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t109 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t110 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t109 + 0x31cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 4u, xi_ld32(pnx_sp0 + (-168)), xi_ld32(pnx_sp0 + (-164)), xi_ld32(pnx_sp0 + (-160)), xi_ld32(pnx_sp0 + (-156)));
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
    E_1008b8cc: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-156), (uint32_t)(0u)); t112 = XiSkeletonActor_XiSkeletonActor_any_part_shown(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t112;
    E_1008b8d8: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(5u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return (eax & 0xffffff00u) | 1u;
L_1008b8ee: ;
    E_1008b8ee: ;
    t91 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
    E_1008b8f9: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008b8fd: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x746f6177u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        *out_edx = edx;
        t93 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t94 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t93 + 0x2a0u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 2u, 0x746f6177u, 0u);
        t95 = (*out_edx);
        eax = t94;
        edx = t95;
    E_1008b911: ;
        if ((uint8_t)eax == 0u)
        {
    E_1008b915: ;
            xi_st32(pnx_sp0 + (-156), (uint32_t)(1u));
            t96 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)((uint8_t)eax));
            *out_eax = eax;
            t97 = CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, t96), xi_ld32(pnx_sp0 + (-156)), (*out_eax), (*out_edx), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, out_edx);
            eax = t97;
        }
    }
    E_1008b928: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008b937: ;
    E_1008b937: ;
    t76 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t76;
    E_1008b942: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008b946: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x74626c6bu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t77 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t78 = pnx_gcall_at((pnx_sp0_src - 0x90u), xi_ld32(XI_PTR(unsigned char *, t77 + 0x298u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 5u, 0x74626c6bu, 0u, 0u, xi_ld32(pnx_sp0 + (-152)), xi_ld32(pnx_sp0 + (-148)));
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
    E_1008b95b: ;
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        t80 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t81 = XiSkeletonActor_GetBattleInSchResId(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t82 = (*out_edx);
        eax = t81;
        edx = t82;
        edi = t80;
    E_1008b96a: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, edi + 0x298u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 1u, eax);
        t83 = (*out_edx);
        edx = t83;
    E_1008b977: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        t84 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t84));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x74617768u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t84));
        t85 = xi_ld32(XI_PTR(unsigned char *, t84));
        t86 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t85 + 0x298u)), 0x12u, 0u, t84, 0u, 3u, 0x74617768u, t84, 0u);
        eax = t86;
    E_1008b98c: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x7d8u), (uint32_t)(0x20202020u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t87 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t88 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t87 + 0x31cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 2u, xi_ld32(pnx_sp0 + (-160)), xi_ld32(pnx_sp0 + (-156)));
        t89 = (*out_edx);
        eax = t88;
        edx = t89;
    E_1008b9ac: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-156), (uint32_t)(0u)); t90 = XiSkeletonActor_XiSkeletonActor_any_part_shown(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        eax = t90;
    E_1008b9b8: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(7u));
    }
    E_1008b9bf: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008b9ce: ;
    E_1008b9ce: ;
    if (xi_ld8(pnx_sp0 + (-135)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-135));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-135));
    E_1008b9d6: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        *out_edx = edx;
        XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, out_edx);
        t55 = (*out_edx);
        edx = t55;
    E_1008b9e2: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu)) < 0x97u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu));
    E_1008b9fe: ;
            if (eax < 0x96u)
            {
    E_1008ba1d: ;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu), (uint32_t)(eax + 1u));
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u)) == 0u)
                {
                    eax = eax + 1u;
                }
                else
                {
                    eax = eax + 1u;
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    E_1008ba2e: ;
                    t59 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, ecx), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    t60 = (*out_edx);
                    eax = t59;
                    edx = t60;
    E_1008ba33: ;
                    if ((uint8_t)eax != 0u)
                    {
    E_1008ba37: ;
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu), (uint32_t)(0x96u));
                    }
                }
            }
            else
            {
    E_1008ba05: ;
                t58 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                xi_st32(XI_PTR(unsigned char *, t58 + 0x59cu), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu), (uint32_t)(0x97u));
                eax = t58;
            }
        }
        else
        {
    E_1008b9ef: ;
            t56 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0xb2u));
            t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
            xi_st8(XI_PTR(unsigned char *, t57 + 0xb2u), (uint8_t)(t56 & 0xbfu));
            eax = t57;
        }
    }
    E_1008ba41: ;
    t61 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t61));
    *out_eax = eax;
    t62 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), t61);
    eax = t62;
    E_1008ba4f: ;
    if ((uint8_t)eax != 0u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008ba57: ;
    t63 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t63));
    *out_eax = eax;
    *out_edx = t63;
    t64 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), t63);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
    E_1008ba65: ;
    if ((uint8_t)eax != 0u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008ba6d: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        goto L_1008baac;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008ba77: ;
    if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
        goto L_1008baac;
    }
    E_1008ba80: ;
    t67 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t67));
    *out_eax = t67;
    *out_edx = edx;
    t68 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), t67);
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
    E_1008ba8e: ;
    if ((uint8_t)eax != 0u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008ba96: ;
    t70 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t70));
    *out_eax = t70;
    *out_edx = edx;
    t71 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), t70);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
    E_1008baa4: ;
    if ((uint8_t)eax != 0u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
L_1008baac: ;
    E_1008baac: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 3u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_1008bab6: ;
        if ((uint8_t)eax != 4u)
        {
    E_1008baba: ;
            if ((uint8_t)eax != 5u)
            {
    E_1008babe: ;
                *out_eax = eax;
                t74 = gcZoneCharID(out_edx);
                eax = t74;
    E_1008bac3: ;
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) == xi_ld32(XI_PTR(unsigned char *, eax + 4u)))
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    E_1008bacd: ;
                    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
                    *out_ebx = ebx;
                    t75 = pnx_gcall_at((pnx_sp0_src - 0x98u), 0x100a6070u, 0x7u, eax, (*out_ecx), (*out_edx), 1u, 0u);
                    eax = t75;
                }
            }
        }
    }
    E_1008bad9: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0xfu));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008baef: ;
    E_1008baef: ;
    if ((uint8_t)eax == 3u) goto L_1008bbba;
    E_1008baf7: ;
    if ((uint8_t)eax == 4u) goto L_1008bbba;
    E_1008baff: ;
    if ((uint8_t)eax == 5u) goto L_1008bbba;
    E_1008bb07: ;
    *out_eax = eax;
    t39 = gcZoneCharID(out_edx);
    eax = t39;
    E_1008bb0c: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) != xi_ld32(XI_PTR(unsigned char *, eax + 4u)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
        goto L_1008bb3b;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
    E_1008bb16: ;
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    if (t40 == 0u) goto L_1008bb3b;
    E_1008bb1e: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    *out_eax = eax;
    t41 = XiSkeletonActor_IsIdleMotion(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (pnx_sp0_src - 0xa0u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    E_1008bb2a: ;
    if ((uint8_t)eax != 0u) goto L_1008bb3b;
    E_1008bb2e: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax;
L_1008bb3b: ;
    E_1008bb3b: ;
    if (xi_ld8(pnx_sp0 + (-135)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-135));
    }
    else
    {
    E_1008bb43: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x808080u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t43 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
        t44 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t43 + 0x30u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 1u, 0x808080u);
        eax = t44;
    }
    E_1008bb53: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    t45 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x66666f63u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t45));
    t46 = xi_ld32(XI_PTR(unsigned char *, t45));
    pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t46 + 0x298u)), 0x12u, 0u, t45, 0u, 3u, 0x66666f63u, t45, 0u);
    t47 = (*out_edx);
    edx = t47;
    E_1008bb68: ;
    t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t48 + 0x7d8u), (uint32_t)(0x20202020u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u)) != 0u)
    {
        eax = t48;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    E_1008bb83: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x66666f63u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
        t49 = xi_ld32(XI_PTR(unsigned char *, edi));
        pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t49 + 0x298u)), 0x12u, 0u, edi, 0u, 3u, 0x66666f63u, edi, 0u);
        t50 = (*out_edx);
        edx = t50;
    E_1008bb94: ;
        xi_st32(XI_PTR(unsigned char *, edi + 0x7d8u), (uint32_t)(0x20202020u));
        xi_st32(XI_PTR(unsigned char *, edi + 0x768u), (uint32_t)(0u));
    }
    E_1008bba0: ;
    t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t51 + 0x768u), (uint32_t)(0u));
    *out_eax = t51;
    t52 = XiAtelBuff_MotionSetChg(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x9cu), out_ecx, out_edx);
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
    E_1008bbb3: ;
    *out_eax = eax;
    t54 = XiAtelBuff_MotionSetReset(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x9cu));
    eax = t54;
L_1008bbba: ;
    E_1008bbba: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0x10u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008bbd0: ;
    E_1008bbd0: ;
    t32 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x66666f63u));
    *out_eax = t32;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t33 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t34 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t33 + 0x2a0u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 2u, 0x66666f63u, t32);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
    E_1008bbea: ;
    if ((uint8_t)eax != 1u) goto L_1008bbfd;
    E_1008bbee: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008bbfd: ;
    E_1008bbfd: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(7u));
    *out_eax = eax;
    *out_edx = edx;
    t36 = CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 7u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, out_edx);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    E_1008bc0a: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0xffu));
    *out_eax = eax;
    t38 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), 0xffu);
    eax = t38;
    E_1008bc16: ;
    if ((uint8_t)eax != 0u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008bc1e: ;
    if (xi_ld8(pnx_sp0 + (-135)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-135));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-135));
    E_1008bc2a: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return (eax & 0xffffff00u) | 1u;
L_1008bc40: ;
    E_1008bc40: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 3u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_1008bc4e: ;
    if ((uint8_t)eax == 4u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008bc56: ;
    if ((uint8_t)eax == 5u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008bc5e: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu)) > 0x1au)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu));
    E_1008bc6e: ;
    switch (eax)
    {
    case 0: ecx = 0u; goto L_1008bc7d;
    case 7: goto L_1008bd3b;
    case 8: goto L_1008bd9a;
    case 9: goto L_1008bddd;
    case 10: goto L_1008be26;
    case 11: goto L_1008be89;
    case 12: goto L_1008bfcd;
    case 13: goto L_1008c024;
    case 20: goto L_1008c130;
    case 21: goto L_1008c171;
    case 22: ecx = 10u; goto L_1008c1b0;
    case 23: goto L_1008c1f5;
    case 24: ecx = 12u; goto L_1008c272;
    case 25: ecx = 13u; goto L_1008c29b;
    case 26: goto L_1008c36a;
    case 1: case 2: case 3: case 4: case 5: case 6: case 14: case 15: case 16: case 17: case 18: case 19: loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto L_1008c39f;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1008bc7d: ;
    E_1008bc7d: ;
    t266 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bdu), (uint8_t)(0u));
    if (t266 != 0x30u)
    {
        eax = t266;
        goto L_1008bcc7;
    }
    eax = t266;
    E_1008bc8f: ;
    t267 = (XI_GLOBAL(uint16_t, 0x1035b8dau));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0xcu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint16_t)((uint16_t)t267));
    t268 = (XI_GLOBAL(uint16_t, 0x10485f7au));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1beu), (uint16_t)((uint16_t)t268));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bdu), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return ((eax & 0xffff0000u) | t268) & 0xffffff00u;
L_1008bcc7: ;
    E_1008bcc7: ;
    if (xi_ld8(pnx_sp0 + (-134)) == 0u) goto L_1008bcfc;
    E_1008bccf: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0x17u));
    *out_edx = edx;
    { pnx_callee_eax = eax; t269 = (XiAtelBuff_fn_1008e130(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t270 = (*out_edx);
    eax = t269;
    edx = t270;
    E_1008bcdd: ;
    if ((uint8_t)eax == 0u)
    {
    E_1008bce1: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        *out_eax = eax;
        t271 = XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, out_edx);
        eax = t271;
    }
    E_1008bced: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008bcfc: ;
    E_1008bcfc: ;
    if (eax != 0x2fu) goto L_1008bd17;
    E_1008bd01: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0x14u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008bd17: ;
    E_1008bd17: ;
    if (eax == 0x21u) goto L_1008bd25;
    E_1008bd1c: ;
    if (eax != 7u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
L_1008bd25: ;
    E_1008bd25: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(7u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008bd3b: ;
    E_1008bd3b: ;
    t257 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t257;
    E_1008bd46: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008bd4a: ;
        t258 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t258));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x746f6177u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t258));
        t259 = xi_ld32(XI_PTR(unsigned char *, t258));
        t260 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t259 + 0x2a0u)), 0x12u, 0u, t258, 0u, 2u, 0x746f6177u, t258);
        t261 = (*out_edx);
        eax = t260;
        edx = t261;
    E_1008bd5e: ;
        if ((uint8_t)eax == 0u)
        {
    E_1008bd62: ;
            xi_st32(pnx_sp0 + (-156), (uint32_t)(1u));
            *out_edx = edx;
            CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 1u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, out_edx);
            t262 = (*out_edx);
            edx = t262;
    E_1008bd6f: ;
            xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
            t263 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t263));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0x30736572u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, t263));
            t264 = xi_ld32(XI_PTR(unsigned char *, t263));
            t265 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t264 + 0x298u)), 0x12u, 0u, t263, 0u, 3u, 0x30736572u, t263, 0u);
            eax = t265;
    E_1008bd84: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(8u));
        }
    }
    E_1008bd8b: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008bd9a: ;
    E_1008bd9a: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) == 0x21u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_1008bda9: ;
    if (eax == 7u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008bdb2: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    t255 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t255));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x32736572u));
    *out_eax = eax;
    t256 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t255)) + 0x298u)), 0x12u, 0u, t255, 0u, 3u, 0x32736572u, t255, 0u);
    eax = t256;
    E_1008bdc7: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008bddd: ;
    E_1008bddd: ;
    t250 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t250;
    E_1008bde8: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008bdec: ;
        t251 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) | 4u;
        t252 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u));
        t253 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(t251));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t252));
        *out_eax = t252;
        { pnx_callee_esi = (*out_esi); t254 = XiSkeletonActor_ReadEMotionRes_i(t253, t252, (*out_eax), out_ecx, out_edx, &pnx_callee_esi); }
        eax = t254;
    E_1008be10: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0xau));
    }
    E_1008be17: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008be26: ;
    E_1008be26: ;
    t247 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t247;
    E_1008be31: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008be35: ;
        t248 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) & 0xfffffffbu;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(t248));
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0xf8u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0xf8u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0xf8u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    E_1008be54: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u), (uint32_t)(0x746f6d65u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0x746f6d65u));
            *out_eax = eax;
            t249 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x298u)), 0x12u, 0u, ecx, 0u, 3u, 0x746f6d65u, ecx, 0u);
            eax = t249;
        }
    E_1008be73: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0xbu));
    }
    E_1008be7a: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008be89: ;
    E_1008be89: ;
    t221 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu), (uint32_t)(t221));
    if ((uint8_t)ebx == 0u) goto L_1008bf4f;
    E_1008be9e: ;
    t222 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t222));
    t223 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t223));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    *out_edx = t223;
    t224 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t225 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t224 + 0x2a0u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 2u, t223, t222);
    t226 = (*out_edx);
    eax = t225;
    edx = t226;
    E_1008beba: ;
    if ((uint8_t)eax != 1u) goto L_1008bf1f;
    E_1008bebe: ;
    t227 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu));
    if (t227 >= 4u)
    {
    E_1008bec7: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        t228 = (XiSkeletonActor_HideWeapon(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 0u, 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t229 = (*out_edx);
        eax = t228;
        edx = t229;
    E_1008bed4: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
        t230 = (XiSkeletonActor_HideWeapon(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 1u, 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t231 = (*out_edx);
        eax = t230;
        edx = t231;
    E_1008bee2: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(4u));
        *out_eax = eax;
        *out_edx = edx;
        t232 = (XiSkeletonActor_HideWeapon(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 4u, 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t233 = (*out_edx);
        eax = t232;
        edx = t233;
    }
    E_1008bef0: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0xffu));
    *out_eax = eax;
    *out_edx = edx;
    t234 = XiAtelBuff_CheckReadMotion_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xffu);
    t235 = (*out_edx);
    eax = t234;
    edx = t235;
    E_1008befc: ;
    if ((uint8_t)eax != 0u) goto L_1008bf1f;
    E_1008bf00: ;
    t236 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t236));
    *out_eax = t236;
    *out_edx = edx;
    t237 = XiAtelBuff_CheckReadMotion_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t236);
    t238 = (*out_edx);
    eax = t237;
    edx = t238;
    E_1008bf0e: ;
    if ((uint8_t)eax != 0u) goto L_1008bf1f;
    E_1008bf12: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax;
L_1008bf1f: ;
    E_1008bf1f: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t239 = (XiSkeletonActor_ShowWeapon(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 0u, 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t240 = (*out_edx);
    eax = t239;
    edx = t240;
    E_1008bf2c: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t241 = (XiSkeletonActor_ShowWeapon(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 1u, 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t242 = (*out_edx);
    eax = t241;
    edx = t242;
    E_1008bf3a: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    t243 = (XiSkeletonActor_ShowWeapon(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 4u, 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t244 = (*out_edx);
    eax = t243;
    edx = t244;
    E_1008bf48: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bdu), (uint8_t)(0u));
L_1008bf4f: ;
    E_1008bf4f: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(3u));
    *out_eax = eax;
    t245 = CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 3u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, out_edx);
    eax = t245;
    E_1008bf5c: ;
    if (xi_ld8(pnx_sp0 + (-134)) == 0u) goto L_1008bf80;
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-134));
    E_1008bf64: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return (eax & 0xffffff00u) | 1u;
L_1008bf80: ;
    E_1008bf80: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) != 0x30u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        goto L_1008bfa7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_1008bf8b: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0x16u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return (eax & 0xffffff00u) | 1u;
L_1008bfa7: ;
    E_1008bfa7: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu), (uint32_t)(0u));
    t246 = xi_ld32(pnx_sp0 + (-152));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)((eax != 0x2fu) - 1u & 0x15u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = t246;
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return 1u;
L_1008bfcd: ;
    E_1008bfcd: ;
    t215 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t216 = (*out_edx);
    eax = t215;
    edx = t216;
    E_1008bfd8: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008bfdc: ;
        t217 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u)) >> 3u;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t217));
        t218 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) | 4u;
        t219 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(t218));
        *out_eax = eax;
        { pnx_callee_esi = (*out_esi); t220 = XiSkeletonActor_ReadEMotionRes_i(t219, xi_ld32(pnx_sp0 + (-156)), (*out_eax), out_ecx, out_edx, &pnx_callee_esi); }
        eax = t220;
    E_1008c003: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0xdu));
        if ((uint8_t)ebx != 0u)
        {
    E_1008c00e: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bdu), (uint8_t)(1u));
        }
    }
    E_1008c015: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008c024: ;
    E_1008c024: ;
    if ((uint8_t)ebx != 0u)
    {
    E_1008c028: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bdu), (uint8_t)(1u));
    }
    E_1008c02f: ;
    t197 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t197;
    E_1008c03a: ;
    if ((uint8_t)eax == 0u) goto L_1008c121;
    E_1008c042: ;
    t198 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) & 0xfffffffbu;
    t199 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(t198));
    if (xi_ld8(XI_PTR(unsigned char *, t199 + 0xf8u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t199 + 0xf8u));
        goto L_1008c11a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t199 + 0xf8u));
    edx = t199;
    E_1008c065: ;
    if ((uint8_t)ebx == 0u) goto L_1008c0a1;
    E_1008c069: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0xffu));
    *out_eax = eax;
    *out_edx = edx;
    t200 = XiAtelBuff_CheckReadMotion_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xffu);
    t201 = (*out_edx);
    eax = t200;
    edx = t201;
    E_1008c075: ;
    if ((uint8_t)eax != 0u) goto L_1008c08b;
    E_1008c079: ;
    t202 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t202));
    *out_eax = t202;
    *out_edx = edx;
    t203 = XiAtelBuff_CheckReadMotion_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t202);
    t204 = (*out_edx);
    eax = t203;
    edx = t204;
    E_1008c087: ;
    if ((uint8_t)eax == 0u) goto L_1008c0a1;
L_1008c08b: ;
    E_1008c08b: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0xbu));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008c0a1: ;
    E_1008c0a1: ;
    if ((int32_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u)) & 0x80000007u) >= 0)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u)) & 0x80000007u;
    }
    else
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u)) & 0x80000007u;
    E_1008c0b1: ;
        eax = (eax - 1u | 0xfffffff8u) + 1u;
    }
    E_1008c0b6: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t205 = (XiSkeletonActor_GetEmotionSchResId(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t205;
    E_1008c0c2: ;
    t206 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1beu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t206));
    t207 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(t207));
    *out_ecx = t207;
    *out_edx = t206;
    { pnx_callee_eax = eax; t208 = (spell_id_is_valid(xi_ld32(pnx_sp0 + (-156)), &pnx_callee_eax), pnx_callee_eax); }
    t209 = (*out_ecx);
    t210 = (*out_edx);
    ecx = t209;
    edx = t210;
    edi = eax;
    eax = t208;
    E_1008c0e5: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008c0ec: ;
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edx * 4u)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edx * 4u));
    E_1008c0f7: ;
            t211 = xi_ld32(XI_PTR(unsigned char *, edx + 0xa0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(t211));
        }
    }
    E_1008c103: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    t212 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t212));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(edi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
    t213 = xi_ld32(XI_PTR(unsigned char *, ecx));
    t214 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t213 + 0x298u)), 0x12u, 0u, ecx, 0u, 3u, edi, t212, 0u);
    eax = t214;
    E_1008c114: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu), (uint32_t)(0u));
L_1008c11a: ;
    E_1008c11a: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0xbu));
L_1008c121: ;
    E_1008c121: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008c130: ;
    E_1008c130: ;
    t191 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t192 = (*out_edx);
    eax = t191;
    edx = t192;
    E_1008c13b: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008c13f: ;
        XiAtelBuff_MotionSetChg(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x9cu), out_ecx, out_edx);
        t193 = (*out_edx);
        edx = t193;
    E_1008c146: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        t194 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t194));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x30746973u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t194));
        t195 = xi_ld32(XI_PTR(unsigned char *, t194));
        t196 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t195 + 0x298u)), 0x12u, 0u, t194, 0u, 3u, 0x30746973u, t194, 0u);
        eax = t196;
    E_1008c15b: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0x15u));
    }
    E_1008c162: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008c171: ;
    E_1008c171: ;
    t185 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    if (t185 == 0x2fu)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008c17e: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    t186 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t186));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x32746973u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t186));
    t187 = xi_ld32(XI_PTR(unsigned char *, t186));
    t188 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t187 + 0x298u)), 0x12u, 0u, t186, 0u, 3u, 0x32746973u, t186, 0u);
    t189 = (*out_edx);
    eax = t188;
    edx = t189;
L_1008c193: ;
    E_1008c193: ;
    *out_eax = eax;
    t190 = XiAtelBuff_MotionSetChg(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x9cu), out_ecx, out_edx);
    eax = t190;
    E_1008c19a: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008c1b0: ;
    E_1008c1b0: ;
    t182 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    if (t182 == 0x30u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008c1bd: ;
    t183 = (XI_GLOBAL(uint16_t, 0x1035b8deu));
    t184 = xi_ld32(pnx_sp0 + (-152));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint16_t)((uint16_t)t183));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1beu), (uint16_t)((XI_GLOBAL(uint16_t, 0x10485f7au))));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0xcu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bdu), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = t184;
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return ((eax & 0xffff0000u) | t183) & 0xffffff00u;
L_1008c1f5: ;
    E_1008c1f5: ;
    t168 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), eax, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t169 = (*out_edx);
    eax = t168;
    edx = t169;
    E_1008c200: ;
    if ((uint8_t)eax != 0u)
    {
    E_1008c204: ;
        *out_eax = eax;
        t170 = XiAtelBuff_MotionSetChg(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x9cu), out_ecx, out_edx);
        t171 = (*out_edx);
        eax = t170;
        edx = t171;
    E_1008c20b: ;
        *out_edx = edx;
        { pnx_callee_eax = eax; t172 = (XiAtelBuff_fn_1008e130(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
        t173 = (*out_ecx);
        t174 = (*out_edx);
        eax = t172;
        ecx = t173;
        edx = t174;
    E_1008c212: ;
        if ((uint8_t)eax != 0u) goto L_1008c232;
    E_1008c216: ;
        t175 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu));
        if (t175 >> 0x1eu & 1u)
        {
            edx = t175 >> 0x1eu;
            goto L_1008c232;
        }
        eax = t175;
        edx = t175 >> 0x1eu;
    E_1008c226: ;
        xi_st8(pnx_sp0 + (-132), (uint8_t)(0u));
        if (eax >> 0x1fu == 0u) goto L_1008c237;
L_1008c232: ;
    E_1008c232: ;
        xi_st8(pnx_sp0 + (-132), (uint8_t)(1u));
L_1008c237: ;
    E_1008c237: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        t176 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t176));
        t177 = xi_ld32(pnx_sp0 + (-132));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t177));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        t178 = xi_ld32(XI_PTR(unsigned char *, t176));
        t179 = XiAtelBuff_CheckReadMotion_inner_step(0u, t177);
        t180 = (*out_edx);
        eax = t179;
        edx = t180;
        edi = t178;
    E_1008c24c: ;
        xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
        *out_eax = eax;
        t181 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, edi + 0x298u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 3u, eax, xi_ld32(pnx_sp0 + (-160)), xi_ld32(pnx_sp0 + (-156)));
        eax = t181;
    E_1008c25c: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0x18u));
    }
    E_1008c263: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008c272: ;
    E_1008c272: ;
    if (xi_ld8(pnx_sp0 + (-133)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-133));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-133));
    E_1008c27e: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0x19u));
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_ecx = ecx; t147 = (Acter_IsEvent((pnx_sp0_src - 0x9cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t148 = (*out_edx);
    eax = t147;
    edx = t148;
    E_1008c28a: ;
    if ((uint8_t)eax != 0u) goto L_1008c2b5;
    E_1008c28e: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax;
L_1008c29b: ;
    E_1008c29b: ;
    if (xi_ld8(pnx_sp0 + (-133)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-133));
        goto L_1008c2b5;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-133));
    E_1008c2a3: ;
    { pnx_callee_eax = eax; *out_ecx = ecx; t142 = (Acter_IsEvent((pnx_sp0_src - 0x9cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t142;
    E_1008c2a8: ;
    if ((uint8_t)eax != 0u)
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_1008c39f;
    }
    E_1008c2b0: ;
L_1008c376: ;
    E_1008c376: ;
    t143 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    if (t143 != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
    {
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
    }
    else
    {
        ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    E_1008c382: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x1035bb04u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        { xi_st32(pnx_sp0 + (-152), (uint32_t)(xi_ld32(pnx_sp0 + (-152)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x1035bb04u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t144 = (*out_ecx);
        t145 = (*out_edx);
        ecx = t144;
        edx = t145;
    E_1008c391: ;
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        t146 = pnx_gcall_at((pnx_sp0_src - 0xa0u), 0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u);
        eax = t146;
    E_1008c39c: ;
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
    }
L_1008c39f: ;
    E_1008c39f: ;
    *out_ebx = loc_8c;
    *out_esi = loc_94;
    *out_edi = loc_98;
    *out_ebp = loc_90;
    return (eax & 0xffffff00u) | 1u;
L_1008c2b5: ;
    E_1008c2b5: ;
    { pnx_callee_eax = eax; t149 = (XiAtelBuff_fn_1008e130(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t150 = (*out_ecx);
    eax = t149;
    ecx = t150;
    E_1008c2bc: ;
    if ((uint8_t)eax != 0u) goto L_1008c2db;
    E_1008c2c0: ;
    t151 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu));
    if (t151 >> 0x1eu & 1u)
    {
        ecx = t151 >> 0x1eu;
        goto L_1008c2db;
    }
    eax = t151;
    ecx = t151 >> 0x1eu;
    E_1008c2d0: ;
    if (eax >> 0x1fu != 0u) goto L_1008c2db;
    E_1008c2d7: ;
    ebx = ebx & 0xffffff00u;
L_1008c2dd: ;
    E_1008c2dd: ;
    t152 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st8(pnx_sp0 + (-132), (uint8_t)((uint8_t)ebx));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t152));
    t153 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t153));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
    t154 = xi_ld32(XI_PTR(unsigned char *, t152));
    t155 = XiAtelBuff_CheckReadMotion_inner_step(1u, t153);
    t156 = (*out_edx);
    eax = t155;
    edx = t156;
    edi = t154;
    E_1008c2f7: ;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t157 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, edi + 0x298u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 3u, eax, xi_ld32(pnx_sp0 + (-160)), xi_ld32(pnx_sp0 + (-156)));
    t158 = (*out_edx);
    eax = t157;
    edx = t158;
    E_1008c307: ;
    if ((uint8_t)ebx == 0u)
    {
    E_1008c30b: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x768u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
            edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x768u));
    E_1008c31b: ;
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
            t159 = xi_ld32(XI_PTR(unsigned char *, edi));
            t160 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t159 + 0x36cu)), 0x12u, 0u, edi, 0u, 0u);
            t161 = (*out_edx);
            eax = t160;
            edx = t161;
    E_1008c325: ;
            if (eax != 0u)
            {
    E_1008c329: ;
                xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-160), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-164), (uint32_t)(0x32696863u));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
                *out_edx = edx;
                t162 = xi_ld32(XI_PTR(unsigned char *, edi));
                t163 = pnx_gcall_at((pnx_sp0_src - 0x98u), xi_ld32(XI_PTR(unsigned char *, t162 + 0x298u)), 0x12u, 0u, edi, 0u, 3u, 0x32696863u, edi, 0u);
                t164 = (*out_edx);
                eax = t163;
                edx = t164;
            }
        }
    E_1008c33a: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        t165 = XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa0u), &pnx_callee_eax, out_edx);
        t166 = (*out_edx);
        eax = t165;
        edx = t166;
    E_1008c346: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
        *out_eax = eax;
        t167 = (XiSkeletonActor_HideWeapon(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 2u, 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        eax = t167;
    }
    E_1008c354: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0x1au));
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_ebp = xi_ld32(pnx_sp0 + (-144));
    return eax & 0xffffff00u;
L_1008c2db: ;
    E_1008c2db: ;
    ebx = (ebx & 0xffffff00u) | 1u;
    goto L_1008c2dd;
L_1008c36a: ;
    E_1008c36a: ;
    if (xi_ld8(pnx_sp0 + (-134)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-134));
        goto L_1008c193;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-134));
    goto L_1008c376;
    return 0u;
}
