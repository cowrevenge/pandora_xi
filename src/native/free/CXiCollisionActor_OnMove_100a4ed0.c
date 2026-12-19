/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiCollisionActor_OnMove_100a4ed0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "LiftRectHitCk_thunk_10181560.h"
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

uint32_t CXiCollisionActor_OnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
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
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_34;
    double loc_90_f;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_b8;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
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
    uint32_t t7;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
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
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a4eeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_100a4eee;
    case 0x100a4efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_100a4efa;
    case 0x100a4f01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_100a4f01;
    case 0x100a4f11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_100a4f11;
    case 0x100a4f18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_100a4f18;
    case 0x100a4f1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_100a4f1d;
    case 0x100a4f2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f2e;
    case 0x100a4f3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f3f;
    case 0x100a4f49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f49;
    case 0x100a4f69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f69;
    case 0x100a4f6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f6e;
    case 0x100a4f78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f78;
    case 0x100a4f7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f7c;
    case 0x100a4f86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f86;
    case 0x100a4f8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f8a;
    case 0x100a4f94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f94;
    case 0x100a4f98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4f98;
    case 0x100a4fa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4fa2;
    case 0x100a4fa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4fa6;
    case 0x100a4fb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4fb0;
    case 0x100a4fb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4fb4;
    case 0x100a4fb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4fb9;
    case 0x100a4fc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4fc3;
    case 0x100a4fc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4fc7;
    case 0x100a4fd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100a4fd1;
    case 0x100a4fe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a4fe7;
    case 0x100a5173u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a5173;
    case 0x100a517du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a517d;
    case 0x100a5185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5185;
    case 0x100a5194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5194;
    case 0x100a5199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a5199;
    case 0x100a51b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a51b5;
    case 0x100a51d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a51d5;
    case 0x100a51f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a51f5;
    case 0x100a5207u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a5207;
    case 0x100a5216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a5216;
    case 0x100a521cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a521c;
    case 0x100a521eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_90_f = xi_ldf32(pnx_sp0 + (-144)); goto E_100a521e;
    case 0x100a523du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a523d;
    case 0x100a5247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5247;
    case 0x100a5251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5251;
    case 0x100a526du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a526d;
    case 0x100a5277u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5277;
    case 0x100a52a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a52a6;
    case 0x100a52aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a52aa;
    case 0x100a52b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a52b1;
    case 0x100a52c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a52c6;
    case 0x100a52d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a52d5;
    case 0x100a52f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a52f2;
    case 0x100a52f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a52f6;
    case 0x100a52fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a52fb;
    case 0x100a5306u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5306;
    case 0x100a5308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5308;
    case 0x100a530cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a530c;
    case 0x100a5326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a5326;
    case 0x100a532au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a532a;
    case 0x100a532fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a532f;
    case 0x100a5331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a5331;
    case 0x100a533du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a533d;
    case 0x100a534du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a534d;
    case 0x100a535du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a535d;
    case 0x100a536cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a536c;
    case 0x100a537bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a537b;
    case 0x100a538au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a538a;
    case 0x100a5391u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5391;
    case 0x100a5395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5395;
    case 0x100a539cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a539c;
    case 0x100a53a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a53a0;
    case 0x100a53a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a53a7;
    case 0x100a53aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100a53ae;
    case 0x100a53c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a53c0;
    case 0x100a53cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a53cf;
    case 0x100a53e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a53e0;
    case 0x100a53eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a53ea;
    case 0x100a53eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a53ee;
    case 0x100a53f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a53f5;
    case 0x100a53fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a53fd;
    case 0x100a5415u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5415;
    case 0x100a542fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a542f;
    case 0x100a5437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a5437;
    case 0x100a5447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5447;
    case 0x100a5457u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5457;
    case 0x100a5466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5466;
    case 0x100a5475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5475;
    case 0x100a5484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5484;
    case 0x100a548bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a548b;
    case 0x100a548fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a548f;
    case 0x100a5496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5496;
    case 0x100a549au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a549a;
    case 0x100a54a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a54a1;
    case 0x100a54a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100a54a8;
    case 0x100a54bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a54ba;
    case 0x100a54c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a54c9;
    case 0x100a54dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a54da;
    case 0x100a54e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a54e4;
    case 0x100a54e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a54e8;
    case 0x100a54efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a54ef;
    case 0x100a5503u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5503;
    case 0x100a5507u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5507;
    case 0x100a5512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a5512;
    case 0x100a551au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a551a;
    case 0x100a5523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a5523;
    case 0x100a5528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a5528;
    case 0x100a552eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a552e;
    case 0x100a553cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a553c;
    case 0x100a5554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5554;
    case 0x100a555au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a555a;
    case 0x100a5573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_100a5573;
    case 0x100a5584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5584;
    case 0x100a5596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5596;
    case 0x100a559fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a559f;
    case 0x100a55aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a55aa;
    case 0x100a55b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a55b2;
    case 0x100a55c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a55c0;
    case 0x100a55cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a55ca;
    case 0x100a55cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a55cd;
    case 0x100a55d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a55d9;
    case 0x100a55e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a55e3;
    case 0x100a55edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a55ed;
    case 0x100a55fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a55fa;
    case 0x100a5605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a5605;
    case 0x100a5609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_100a5609;
    default: break;
    }
E_100a4ed0:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_esi));
    xi_st8(pnx_sp0 + (-157), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-158), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-159), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-172)));

    t1 = (uint32_t)(uintptr_t)(OnMove_14XiControlActorFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, ebx, edi, (*out_edx), in_esi, in_fswx, edi, in_esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
E_100a4eee:
    xi_st8(pnx_sp0 + (-160), (uint8_t)((uint8_t)eax));
    if ((uint8_t)eax != 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_a8 = in_ebp;
        loc_ac = in_esi;
    }
    else
    {
E_100a4efa:
        if (xi_ld32(self + (112)) == 0u)
        {
            eax = xi_ld32(self + (112));
        }
        else
        {
            eax = xi_ld32(self + (112));
E_100a4f01:
            t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
            if (t3 >> 7u & 1u)
            {
                eax = t3;
                ecx = t3 >> 7u;
                goto L_100a4f18;
            }
            eax = t3;
            ecx = t3 >> 7u;
E_100a4f11:
            if (!(eax >> 8u & 1u))
            {
                eax = eax >> 8u;
                goto L_100a4f1d;
            }
            eax = eax >> 8u;
L_100a4f18: ;
E_100a4f18:
            xi_st8(pnx_sp0 + (-159), (uint8_t)(1u));
        }
L_100a4f1d: ;
E_100a4f1d:
        xi_st32(pnx_sp0 + (-176), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))), (uint32_t)(uintptr_t)(self + 0x5c4u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
E_100a4f2e:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd4u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-180)));

        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), (uint32_t)(uintptr_t)(self + 0xd4u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_100a4f3f:
        if (xi_ld32(self + (112)) == 0u)
        {
            eax = xi_ld32(self + (112));
        }
        else
        {
            eax = xi_ld32(self + (112));
E_100a4f49:
            t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
            if (!((xi_ld32(XI_PTR(unsigned char *, eax) + (296)) >> 0xeu | t6 >> 0x15u | t6 >> 0x14u) & 1u))
            {
                eax = t6 >> 0x15u;
            }
            else
            {
                eax = t6 >> 0x15u;
E_100a4f69:
                xi_st8(pnx_sp0 + (-158), (uint8_t)(0u));
            }
        }
E_100a4f6e:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t7 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-172)));

    t8 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
E_100a4f78:
        if (eax != 0u) goto L_100a4fb4;
E_100a4f7c:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t10 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

    t11 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
E_100a4f86:
        if (eax != 0u) goto L_100a4fb4;
E_100a4f8a:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t13 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

    t14 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (864))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
E_100a4f94:
        if (eax != 0u) goto L_100a4fb4;
E_100a4f98:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t16 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

    t17 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
E_100a4fa2:
        if (eax != 0u) goto L_100a4fb4;
E_100a4fa6:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t19 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

    t20 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (888))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
E_100a4fb0:
        if (eax == 0u) goto L_100a4fb9;
L_100a4fb4: ;
E_100a4fb4:
        xi_st8(pnx_sp0 + (-157), (uint8_t)(0u));
L_100a4fb9: ;
E_100a4fb9:
        *out_eax = xi_ld32(self + (0));
        t22 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

    t23 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (408))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        eax = t23;
E_100a4fc3:
        if ((uint8_t)eax != 0u)
        {
E_100a4fc7:
            xi_st32(self + (244), (uint32_t)(0u));
        }
E_100a4fd1:
        xi_st32(pnx_sp0 + (-176), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
        xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-180)));

        t24 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)))), 0u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
E_100a4fe7:
        d26 = (double)xi_ldf32(pnx_sp0 + (-120));
        d27 = (double)xi_ldf32(pnx_sp0 + (-124));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
        xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        d28 = (double)xi_ldf32(pnx_sp0 + (-128));
        xi_st8(pnx_sp0 + (-161), (uint8_t)(0u));
        d29 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * d26) + xi_fr(pnx_fcw, d27 * d27)) + xi_fr(pnx_fcw, d28 * d28));
        xi_stf32(pnx_sp0 + (-144), (float)((float)d29));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-192)));

    t30 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
E_100a501b:
        if (xi_ld8(pnx_sp0 + (-157)) == 0u)
        {
            ebx = in_ebx & 0xffffff00u;
            goto L_100a53fd;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-157));
E_100a502a:
        if (xi_ld8(self + (1504)) == 0u) goto L_100a505b;
        eax = (eax & 0xffffff00u) | xi_ld8(self + (1504));
E_100a5034:
        d32 = xi_fr(pnx_fcw, sqrt((double)xi_ldf32(pnx_sp0 + (-144))));
        if ((xi_fsw(d32, (double)(XI_GLOBAL(float, 0x1032df48u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_100a505b;
        eax = xi_fsw(d32, (double)(XI_GLOBAL(float, 0x1032df48u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100a5049:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t33 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-180)));

    t34 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (1008))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
E_100a5053:
        if ((uint8_t)eax != 1u)
        {
            ebx = in_ebx & 0xffffff00u;
            goto L_100a53fd;
        }
L_100a505b: ;
E_100a505b:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t36 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t37 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
E_100a5065:
        if ((uint8_t)eax != 0u) goto L_100a50f1;
E_100a506d:
        if (xi_ld8(self + (258)) != 0u) goto L_100a50f1;
        eax = (eax & 0xffffff00u) | xi_ld8(self + (258));
E_100a5077:
        if (xi_ld8(self + (1505)) != 0u) goto L_100a50b8;
        eax = (eax & 0xffffff00u) | xi_ld8(self + (1505));
E_100a5081:
        d39 = (double)xi_ldf32(self + (188));
        if ((xi_fsw(d39, (double)(XI_GLOBAL(float, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_100a50b8;
        eax = xi_fsw(d39, (double)(XI_GLOBAL(float, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100a5096:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t40 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t41 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (1008))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
E_100a50a0:
        if ((uint8_t)eax != 0u) goto L_100a50b8;
E_100a50a4:
        if (xi_ld8(pnx_sp0 + (-159)) != 0u) goto L_100a50b8;
E_100a50ac:
        xi_st8(self + (1504), (uint8_t)(1u));
        ebx = in_ebx & 0xffffff00u;
L_100a53fd: ;
E_100a53fd:
        t118 = xi_ld32(self + (1520)) + 1u;
        xi_st32(self + (1520), (uint32_t)(t118));
        if ((int32_t)t118 <= 120)
        {
            eax = t118;
            ecx = t118;
        }
        else
        {
E_100a5415:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

            t119 = (VCalibrate2_fn_101814d0((XI_GLOBAL(uint32_t, 0x10631f24u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), 0u, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t120 = (*out_edx);
            eax = t119;
            edx = t120;
E_100a542f:
            if ((uint8_t)eax == 1u)
            {
E_100a5437:
                xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

                (VCalibrate2_fn_10181a60(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t121 = (*out_edx);
                edx = t121;
E_100a5447:
                xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

                (VCalibrate2_fn_10181aa0(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-104))), 0u);
E_100a5457:
                xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (524))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-96))));
E_100a5466:
                t122 = xi_ld32(pnx_sp0 + (-104));
                xi_st32(pnx_sp0 + (-184), (uint32_t)(t122));
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (532))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t122));
E_100a5475:
                t123 = xi_ld32(pnx_sp0 + (-100));
                xi_st32(pnx_sp0 + (-184), (uint32_t)(t123));
                *out_eax = t123;
                *out_edx = xi_ld32(self + (0));
                t124 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t125 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t124) + (540))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t123)));
                t126 = (*out_edx);
                eax = t125;
                edx = t126;
E_100a5484:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t127 = (uint32_t)(uintptr_t)((XiActor_SetDepth((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
                t128 = (*out_edx);
                eax = t127;
                edx = t128;
E_100a548b:
                if (eax == 0u)
                {
E_100a548f:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t129 = (uint32_t)(uintptr_t)((XiActor_GetEnvironmentAreaId((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
                    t130 = (*out_edx);
                    eax = t129;
                    edx = t130;
E_100a5496:
                    if (eax == 0u)
                    {
                        loc_34 = xi_ld32(pnx_sp0 + (-52));
                    }
                    else
                    {
E_100a549a:
                        *out_eax = eax;
                        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t131 = (uint32_t)(uintptr_t)((XiActor_GetEnvironmentAreaId((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
                        eax = t131;
E_100a54a1:
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                        loc_34 = eax;
                    }
E_100a54a8:
                    xi_st32(pnx_sp0 + (-184), (uint32_t)(loc_34));
                    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (388))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(loc_34));
                }
E_100a54ba:
                xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
                *out_edx = xi_ld32(self + (0));
                t132 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t133 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t132) + (552))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)))));
                t134 = (*out_ecx);
                t135 = (*out_edx);
                eax = t133;
                ecx = t134;
                edx = t135;
E_100a54c9:
                t136 = (ecx & 0xffffff00u) | xi_ld32(pnx_sp0 + (-80)) != 0u;
                xi_st32(pnx_sp0 + (-184), (uint32_t)(t136));
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t137 = (uint32_t)(uintptr_t)((XiControlActor_SetGroundNormal((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t136), 0u));
                eax = t137;
E_100a54da:
                *out_eax = eax;
                *out_edx = xi_ld32(self + (0));
                t138 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t139 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t138) + (1020))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                t140 = (*out_edx);
                eax = t139;
                edx = t140;
E_100a54e4:
                if ((uint8_t)eax != 0u)
                {
E_100a54e8:
                    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

                    (XiCollisionActor_CorrectNormal((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t141 = (*out_edx);
                    edx = t141;
                }
            }
E_100a54ef:
            t142 = xi_ld32(self + (0));
            xi_st32(self + (1520), (uint32_t)(0u));
            *out_eax = t142;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t143 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t142) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t144 = (*out_ecx);
            t145 = (*out_edx);
            eax = t143;
            ecx = t144;
            edx = t145;
E_100a5503:
            if ((uint8_t)eax != 0u)
            {
E_100a5507:
                *out_eax = eax;
                *out_edx = edx;
                t146 = (XI_GLOBAL(uint32_t, 0x10631f24u));
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

                t147 = (VCalibrate2_fn_10181a80(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t148 = (*out_ecx);
                t149 = (*out_edx);
                eax = t147;
                ecx = t148;
                edx = t149;
            }
        }
L_100a5512: ;
E_100a5512:
        if (xi_ld8(pnx_sp0 + (-158)) != 0u)
        {
            ebx = (ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-158));
E_100a5523:
            xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
            loc_b8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
        }
        else
        {
            ebx = (ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-158));
E_100a551a:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd4u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd4u);
    loc_b8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd4u);
        }
E_100a5528:
        xi_st32(pnx_sp0 + (-188), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t150 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u), loc_b8, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
        t151 = (*out_ecx);
        eax = t150;
        ecx = t151;
E_100a552e:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), (uint32_t)(uintptr_t)(self + 0x5c4u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t152 = (*out_edx);
        edx = t152;
E_100a553c:
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
        *out_edx = edx;
        t153 = (XI_GLOBAL(uint32_t, 0x10631f24u));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

        t154 = (LiftRectHitCk_thunk(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t155 = (*out_ecx);
        t156 = (*out_edx);
        eax = t154;
        ecx = t155;
        edx = t156;
E_100a5554:
        if (eax == 0u) goto L_100a559f;
        edi = eax;
E_100a555a:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0x1035bb7cu));
        d157 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edi) + (220));
        xi_stf32(pnx_sp0 + (-152), (float)((float)d157));
        *out_edx = xi_ld32(self + (0));
        t158 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t158) + (524))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1035bb7cu);
        t159 = (*out_edx);
        edx = t159;
E_100a5573:
        t160 = xi_ld32(XI_PTR(unsigned char *, edi) + (236));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t160));
        *out_eax = xi_ld32(self + (0));
        t161 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t162 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t161) + (532))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t160)));
        t163 = (*out_ecx);
        eax = t162;
        ecx = t163;
E_100a5584:
        xi_st8(self + (1504), (uint8_t)(1u));
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t164 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
        t165 = (*out_edx);
        eax = t164;
        edx = t165;
E_100a5596:
        xi_st8(self + (1506), (uint8_t)(1u));
L_100a55ca: ;
E_100a55ca:
L_100a55cd: ;
E_100a55cd:
        if (xi_ld8(self + (259)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (259));
            ebx = xi_ld32(pnx_sp0 + (-176));
            edi = xi_ld32(pnx_sp0 + (-180));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (259));
            ebx = xi_ld32(pnx_sp0 + (-176));
            edi = xi_ld32(pnx_sp0 + (-180));
E_100a55d9:
            if (xi_ld8(self + (260)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (260));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (260));
E_100a55e3:
                xi_st32(pnx_sp0 + (-176), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
                xi_st32(pnx_sp0 + (-180), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u));
                *out_eax = eax;
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-172)));

    t168 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u), (uint32_t *)(uintptr_t)(out_edx)));
                t169 = (*out_ecx);
                eax = t168;
                ecx = t169;
E_100a55ed:
                xi_st32(pnx_sp0 + (-184), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
                xi_st32(pnx_sp0 + (-188), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u);
                xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-180)));

    t170 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u), (uint32_t *)(uintptr_t)(out_edx)));
                t171 = (*out_edx);
                eax = t170;
                edx = t171;
E_100a55fa:
                xi_st32(pnx_sp0 + (-176), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-172)));

    t172 = (uint32_t)(uintptr_t)(CXiControlActor_SetVec4((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u), (uint32_t *)(uintptr_t)(out_edx)));
                eax = t172;
            }
        }
E_100a5605:
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-160));
        loc_a8 = xi_ld32(pnx_sp0 + (-168));
        loc_ac = xi_ld32(pnx_sp0 + (-172));
    }
E_100a5609:
    *out_ebx = ebx;
    *out_esi = loc_ac;
    *out_edi = edi;
    *out_ebp = loc_a8;
    return eax;
L_100a50b8: ;
E_100a50b8:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    t43 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-180)));

    t44 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (1012))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    eax = t44;
E_100a50c4:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t45 = (VCalibrate2_fn_101814d0((XI_GLOBAL(uint32_t, 0x10631f24u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), 1u, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t45;
E_100a50db:
    xi_st8(self + (1504), (uint8_t)((uint8_t)eax));
    if ((uint8_t)eax == 0u)
    {
E_100a50e5:
        xi_st8(pnx_sp0 + (-161), (uint8_t)(1u));
    }
E_100a50ea:
    ebx = (in_ebx & 0xffffff00u) | 1u;
L_100a5173: ;
E_100a5173:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t61 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t62 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_100a517d:
    if ((uint8_t)eax == 0u) goto L_100a5308;
E_100a5185:
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t65 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_100a5194:
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-188)));

    CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t68 = (*out_ecx);
    d69 = xi_fpop(pnx_st, pnx_top);
    ecx = t68;
    x0 = d69;
E_100a5199:
    d70 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032df44u)));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d70));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));

    t71 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t71;
E_100a51b5:
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-196)));

    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t72 = (*out_edx);
    edx = t72;
E_100a51d5:
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-204)));

    t73 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    d74 = xi_fpop(pnx_st, pnx_top);
    eax = t73;
    x0 = d74;
E_100a51f5:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        goto L_100a521c;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100a5207:
    d75 = (double)xi_ldf32(pnx_sp0 + (-144));
    if ((xi_fsw(d75, x0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d75, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
        goto L_100a521c;
    }
    eax = xi_fsw(d75, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100a5216:
    xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)x0));
    loc_90_f = (double)(float)x0;
L_100a521e: ;
E_100a521e:
    d76 = xi_fr(pnx_fcw, loc_90_f + (double)xi_ldf32(self + (244)));
    xi_stf32(self + (244), (float)((float)d76));
    if ((xi_fsw(d76, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d76, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d76, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100a523d:
        xi_st32(self + (244), (uint32_t)(0x3f800000u));
    }
E_100a5247:
    if (xi_ld8(self + (1524)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (1524));
E_100a5251:
        d77 = (double)xi_ldf32(self + (244));
        d78 = (double)(XI_GLOBAL(float, 0x1032df40u));
        xi_st8(self + (1524), (uint8_t)(1u));
        if ((xi_fsw(d77, d78, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
E_100a526d:
            xi_st32(self + (244), (uint32_t)(0x3ecccccdu));
        }
    }
E_100a5277:
    d79 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) + (double)xi_ldf32(self + (244)));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st8(self + (1504), (uint8_t)(0u));
    xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d79));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-180)));

    t80 = VCalibrate2_fn_10181a10(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)), xi_ld32(pnx_sp0 + (-188)), xi_ld32(pnx_sp0 + (-184)), ebx, edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    eax = t80;
E_100a52a6:
    if (eax != 0u)
    {
E_100a52aa:
        xi_st8(self + (1504), (uint8_t)(1u));
    }
E_100a52b1:
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t81 = (VCalibrate2_fn_10178020(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)))), 0u);
    eax = t81;
E_100a52c6:
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), (uint32_t)(uintptr_t)(pnx_sp0 + (-140)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t82 = (*out_edx);
    edx = t82;
E_100a52d5:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t83 = (VCalibrate2_fn_101814d0((XI_GLOBAL(uint32_t, 0x10631f24u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), 0u, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t84 = (*out_edx);
    eax = t83;
    edx = t84;
E_100a52f2:
    if ((uint8_t)eax == 0u)
    {
E_100a52f6:
        xi_st8(pnx_sp0 + (-161), (uint8_t)(1u));
    }
E_100a52fb:
    *out_eax = eax;
    *out_edx = edx;
    t85 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t86 = (VCalibrate2_fn_10181a80(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t87 = (*out_ecx);
    t88 = (*out_edx);
    eax = t86;
    ecx = t87;
    edx = t88;
E_100a5306:
L_100a532f: ;
E_100a532f:
    ebx = (ebx & 0xffffff00u) | 1u;
L_100a5331: ;
E_100a5331:
    if (xi_ld8(pnx_sp0 + (-161)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-161));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-161));
E_100a533d:
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

        t93 = (VCalibrate2_fn_10181a60(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t93;
E_100a534d:
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

        (VCalibrate2_fn_10181aa0(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-104))), 0u);
        t94 = (*out_edx);
        edx = t94;
E_100a535d:
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (524))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-96))));
E_100a536c:
        t95 = xi_ld32(pnx_sp0 + (-104));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t95));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (532))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t95));
E_100a537b:
        t96 = xi_ld32(pnx_sp0 + (-100));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t96));
        *out_eax = t96;
        *out_edx = xi_ld32(self + (0));
        t97 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t98 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t97) + (540))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t96)));
        t99 = (*out_edx);
        eax = t98;
        edx = t99;
E_100a538a:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t100 = (uint32_t)(uintptr_t)((XiActor_SetDepth((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t101 = (*out_edx);
        eax = t100;
        edx = t101;
E_100a5391:
        if (eax == 0u)
        {
E_100a5395:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t102 = (uint32_t)(uintptr_t)((XiActor_GetEnvironmentAreaId((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t103 = (*out_edx);
            eax = t102;
            edx = t103;
E_100a539c:
            if (eax == 0u)
            {
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
            else
            {
E_100a53a0:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t104 = (uint32_t)(uintptr_t)((XiActor_GetEnvironmentAreaId((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
                eax = t104;
E_100a53a7:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                loc_34 = eax;
            }
E_100a53ae:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(loc_34));
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (388))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(loc_34));
        }
E_100a53c0:
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
        *out_edx = xi_ld32(self + (0));
        t105 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t106 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t105) + (552))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)))));
        t107 = (*out_ecx);
        t108 = (*out_edx);
        eax = t106;
        ecx = t107;
        edx = t108;
E_100a53cf:
        t109 = (ecx & 0xffffff00u) | xi_ld32(pnx_sp0 + (-80)) != 0u;
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t109));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t110 = (uint32_t)(uintptr_t)((XiControlActor_SetGroundNormal((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t109), 0u));
        eax = t110;
E_100a53e0:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t111 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t112 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t111) + (1020))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t113 = (*out_ecx);
        t114 = (*out_edx);
        eax = t112;
        ecx = t113;
        edx = t114;
E_100a53ea:
        if ((uint8_t)eax != 0u)
        {
E_100a53ee:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t115 = (uint32_t)(uintptr_t)((XiCollisionActor_CorrectNormal((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
            t116 = (*out_ecx);
            t117 = (*out_edx);
            eax = t115;
            ecx = t116;
            edx = t117;
        }
    }
E_100a53f5:
    if ((uint8_t)ebx != 0u) goto L_100a5512;
    goto L_100a53fd;
L_100a50f1: ;
E_100a50f1:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (1012))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
E_100a50fd:
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
    t46 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t47 = VCalibrate2_fn_10181a10(XI_CAST(struct VCalibrate2 *, t46), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), ebx, edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_ecx);
    eax = t47;
    ecx = t48;
E_100a5117:
    t49 = xi_ld32(pnx_sp0 + (-140));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t49));
    xi_st8(self + (1504), (uint8_t)(eax != 0u));
    *out_eax = eax;
    *out_ecx = (ecx & 0xffffff00u) | eax != 0u;
    *out_edx = t49;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-176)));

    t50 = pnx_gcall(0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
E_100a512c:
    if ((uint8_t)eax == 0u)
    {
        ebx = in_ebx & 0xffffff00u;
        goto L_100a53fd;
    }
E_100a5137:
    t53 = xi_ld32(pnx_sp0 + (-136));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t53));
    *out_eax = t53;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));

    t54 = pnx_gcall(0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t53), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_100a5141:
    if ((uint8_t)eax == 0u)
    {
        ebx = in_ebx & 0xffffff00u;
        goto L_100a53fd;
    }
E_100a514c:
    t56 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t56));
    *out_eax = eax;
    *out_ecx = t56;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));

    t57 = pnx_gcall(0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    eax = t57;
    ecx = t58;
    edx = t59;
E_100a5156:
    if ((uint8_t)eax == 0u)
    {
        ebx = in_ebx & 0xffffff00u;
        goto L_100a53fd;
    }
E_100a5161:
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-180)));

    t60 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t60;
E_100a5170:
    ebx = in_ebx & 0xffffff00u;
    goto L_100a5173;
L_100a521c: ;
E_100a521c:
    loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
    goto L_100a521e;
L_100a5308: ;
E_100a5308:
    if ((uint8_t)ebx != 0u) goto L_100a5331;
E_100a530c:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    t89 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t90 = (VCalibrate2_fn_101814d0(t89, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), 0u, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t91 = (*out_ecx);
    t92 = (*out_edx);
    eax = t90;
    ecx = t91;
    edx = t92;
E_100a5326:
    if ((uint8_t)eax == 0u)
    {
E_100a532a:
        xi_st8(pnx_sp0 + (-161), (uint8_t)(1u));
    }
    goto L_100a532f;
L_100a559f: ;
E_100a559f:
    xi_st8(self + (1506), (uint8_t)(0u));
    if ((uint8_t)ebx == 0u) goto L_100a55cd;
E_100a55aa:
    if (xi_ld8(pnx_sp0 + (-161)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-161));
        goto L_100a55cd;
    }
E_100a55b2:
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));

    t166 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t167 = (*out_edx);
    eax = t166;
    edx = t167;
E_100a55c0:
    xi_st32(self + (244), (uint32_t)(0u));
    goto L_100a55ca;
    return eax;
}
