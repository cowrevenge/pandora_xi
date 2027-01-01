/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008cd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CalcMove_10XiAtelBuffFv_native_1008cd90.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "CalcMove_10XiAtelBuffFv_inner_step_1008d910.h"
#include "CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5_1008af60.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "VCalibrate2_fn_10177cd0_10177cd0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "XiControlActor_UpdateCamera_100a5e10.h"
#include "fn_10026e90_10026e90.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "gcZoneCharID_100fc510.h"

void CalcMove_10XiAtelBuffFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d111;
    double d115;
    double d117;
    double d118;
    double d122;
    double d123;
    double d127;
    double d128;
    double d132;
    double d133;
    double d14;
    double d140;
    double d154;
    double d155;
    double d156;
    double d162;
    double d163;
    double d164;
    double d170;
    double d171;
    double d172;
    double d176;
    double d179;
    double d180;
    double d181;
    double d182;
    double d183;
    double d184;
    double d188;
    double d189;
    double d193;
    double d194;
    double d198;
    double d199;
    double d203;
    double d204;
    double d208;
    double d209;
    double d213;
    double d214;
    double d218;
    double d224;
    double d225;
    double d226;
    double d234;
    double d235;
    double d236;
    double d30;
    double d31;
    double d40;
    double d50;
    double d51;
    double d52;
    double d60;
    double d61;
    double d62;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_34_f;
    double loc_38_f;
    uint32_t loc_3c;
    double loc_3c_f;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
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
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t116;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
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
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t177;
    uint32_t t178;
    uint32_t t18;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t21;
    uint32_t t210;
    uint32_t t211;
    uint32_t t212;
    uint32_t t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t219;
    uint32_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t227;
    uint32_t t228;
    uint32_t t229;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uint32_t t232;
    uint32_t t233;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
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
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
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
    case 0x1008cdbbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cdbb;
    case 0x1008cdceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cdce;
    case 0x1008cdd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cdd2;
    case 0x1008cdd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cdd7;
    case 0x1008cddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cddc;
    case 0x1008cde5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cde5;
    case 0x1008cde9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cde9;
    case 0x1008cdf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cdf2;
    case 0x1008ce3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ce3f;
    case 0x1008ce48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ce48;
    case 0x1008ce56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ce56;
    case 0x1008ce6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ce6b;
    case 0x1008ce75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ce75;
    case 0x1008ce7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ce7e;
    case 0x1008ce87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ce87;
    case 0x1008ce91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ce91;
    case 0x1008ce9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ce9a;
    case 0x1008cea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cea2;
    case 0x1008cea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cea9;
    case 0x1008ceb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ceb8;
    case 0x1008cebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cebc;
    case 0x1008cec5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cec5;
    case 0x1008cecdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cecd;
    case 0x1008cedau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008ceda;
    case 0x1008cf31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008cf31;
    case 0x1008cf42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008cf42;
    case 0x1008cf47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008cf47;
    case 0x1008cf56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008cf56;
    case 0x1008cf62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1008cf62;
    case 0x1008cf6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008cf6b;
    case 0x1008cf74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008cf74;
    case 0x1008cf7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008cf7b;
    case 0x1008cf8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008cf8a;
    case 0x1008cfc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008cfc3;
    case 0x1008cfcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008cfcd;
    case 0x1008cfd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008cfd8;
    case 0x1008cfe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008cfe8;
    case 0x1008cff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008cff1;
    case 0x1008cff9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008cff9;
    case 0x1008d00du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1008d00d;
    case 0x1008d026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d026;
    case 0x1008d079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d079;
    case 0x1008d084u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d084;
    case 0x1008d08du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d08d;
    case 0x1008d095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d095;
    case 0x1008d0a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1008d0a9;
    case 0x1008d0c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d0c3;
    case 0x1008d116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d116;
    case 0x1008d124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d124;
    case 0x1008d12cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d12c;
    case 0x1008d13au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d13a;
    case 0x1008d144u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d144;
    case 0x1008d188u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d188;
    case 0x1008d1a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d1a2;
    case 0x1008d1b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d1b7;
    case 0x1008d1c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d1c5;
    case 0x1008d209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d209;
    case 0x1008d215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d215;
    case 0x1008d21du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d21d;
    case 0x1008d22bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d22b;
    case 0x1008d282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d282;
    case 0x1008d295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d295;
    case 0x1008d2bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d2bd;
    case 0x1008d2cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d2ca;
    case 0x1008d2d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d2d2;
    case 0x1008d2f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d2f9;
    case 0x1008d30au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d30a;
    case 0x1008d313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d313;
    case 0x1008d332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d332;
    case 0x1008d340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d340;
    case 0x1008d359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d359;
    case 0x1008d3adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d3ad;
    case 0x1008d3beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d3be;
    case 0x1008d3e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d3e3;
    case 0x1008d41eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d41e;
    case 0x1008d428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d428;
    case 0x1008d433u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d433;
    case 0x1008d43eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d43e;
    case 0x1008d499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d499;
    case 0x1008d4a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008d4a4;
    case 0x1008d4f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008d4f9;
    case 0x1008d51fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d51f;
    case 0x1008d529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d529;
    case 0x1008d52du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d52d;
    case 0x1008d531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d531;
    case 0x1008d535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d535;
    case 0x1008d539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d539;
    case 0x1008d54fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d54f;
    case 0x1008d57eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d57e;
    case 0x1008d58au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d58a;
    case 0x1008d593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d593;
    case 0x1008d5b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d5b2;
    case 0x1008d5c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d5c2;
    case 0x1008d684u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d684;
    case 0x1008d69cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d69c;
    case 0x1008d6a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d6a6;
    case 0x1008d6b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d6b1;
    case 0x1008d6bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d6ba;
    case 0x1008d717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d717;
    case 0x1008d720u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008d720;
    case 0x1008d77au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1008d77a;
    case 0x1008d77du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d77d;
    case 0x1008d787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d787;
    case 0x1008d78fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d78f;
    case 0x1008d79au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d79a;
    case 0x1008d7e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d7e6;
    case 0x1008d7f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d7f5;
    case 0x1008d802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d802;
    case 0x1008d836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d836;
    case 0x1008d840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d840;
    case 0x1008d844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d844;
    case 0x1008d848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d848;
    case 0x1008d84cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d84c;
    case 0x1008d850u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d850;
    case 0x1008d854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d854;
    case 0x1008d8b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d8b9;
    case 0x1008d8fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1008d8fc;
    default: break;
    }

    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) & 0xfffffffdu;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (uint32_t)(t1));
    if ((t2 & 0x200u) == 0u)
    {
        eax = t2;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = t1;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
    }
    else
    {
        eax = t2;
        edx = t1;
    E_1008cdbb: ;
        if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) & 0xff000000u) == 0u)
        {
            ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_1008ceb8: ;
            if ((uint8_t)ecx == 0u) goto L_1008cec5;
    E_1008cebc: ;
            if ((uint8_t)ecx != 6u)
            {
                loc_40 = in_ebx;
                loc_44 = in_ebp;
                loc_48 = in_esi;
                loc_4c = in_edi;
                goto L_1008cf6b;
            }
L_1008cec5: ;
    E_1008cec5: ;
            if ((int8_t)eax >= 0) goto L_1008cf62;
    E_1008cecd: ;
            if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u)
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
                goto L_1008cf62;
            }
    E_1008ceda: ;
            t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x154u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t19));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
            *out_edx = t19;
            t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
            t21 = pnx_gcall_at((pnx_sp0_src - 0x4cu), xi_ld32(XI_PTR(unsigned char *, t20 + 0x1c0u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 0u);
            t22 = (*out_edx);
            t23 = xi_ld32(XI_PTR(unsigned char *, t21 + 4u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t23));
            t24 = xi_ld32(pnx_sp0 + (-60));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t24));
            t25 = CalcMove_10XiAtelBuffFv_inner_step(XI_CAST(unsigned char *, (*out_ecx)), t24, t23, (*out_edx), (pnx_sp0_src - 0x58u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
            t26 = (t25 & 1u) * 2u;
            t27 = t26 ^ (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) & 0xfffffffdu);
            t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu));
            t29 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (uint32_t)(t27));
            if ((int16_t)t29 > 0)
            {
                eax = t26;
                ecx = t28 & 0xfffffffdu;
                edx = t27;
                loc_40 = in_ebx;
                loc_44 = in_ebp;
                loc_48 = in_esi;
                loc_4c = in_edi;
            }
            else
            {
                eax = t26;
                ecx = t28 & 0xfffffffdu;
                edx = t27;
                edi = t24;
    E_1008cf31: ;
                d30 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u));
                d31 = (double)xi_ldf32(pnx_sp0 + (-60));
                if (d30 == d31)
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, d31, (*pnx_top), 0u, in_fswx);
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, d31, (*pnx_top), 0u, in_fswx);
    E_1008cf42: ;
                    if ((edx & 8u) == 0u)
                    {
    E_1008cf47: ;
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
                        t32 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u));
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(t32));
                        *out_edx = t32;
                        CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), t32, edi, (*out_edx), (pnx_sp0_src - 0x58u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                        t33 = (*out_ecx);
                        t34 = (*out_edx);
                        ecx = t33;
                        edx = t34;
                    }
    E_1008cf56: ;
                    t35 = xi_ld32(pnx_sp0 + (-60));
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u), (uint32_t)(t35));
                    eax = t35;
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                }
            }
        }
        else
        {
            ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_1008cdce: ;
            if ((uint8_t)ecx == 0u) goto L_1008cde5;
    E_1008cdd2: ;
            if ((uint8_t)ecx == 1u) goto L_1008cde5;
    E_1008cdd7: ;
            if ((uint8_t)ecx == 2u) goto L_1008cde5;
    E_1008cddc: ;
            if ((uint8_t)ecx != 8u)
            {
                loc_40 = in_ebx;
                loc_44 = in_ebp;
                loc_48 = in_esi;
                loc_4c = in_edi;
                goto L_1008cf6b;
            }
L_1008cde5: ;
    E_1008cde5: ;
            if ((int8_t)eax >= 0) goto L_1008ce3f;
    E_1008cde9: ;
            if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u)
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
                goto L_1008ce3f;
            }
    E_1008cdf2: ;
            t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x154u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t3));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
            *out_edx = t3;
            t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
            t5 = pnx_gcall_at((pnx_sp0_src - 0x4cu), xi_ld32(XI_PTR(unsigned char *, t4 + 0x1c0u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 0u);
            t6 = (*out_edx);
            t7 = xi_ld32(XI_PTR(unsigned char *, t5 + 4u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t7));
            t8 = xi_ld32(pnx_sp0 + (-60));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t8));
            *out_edx = t6;
            t9 = CalcMove_10XiAtelBuffFv_inner_step(XI_CAST(unsigned char *, (*out_ecx)), t8, t7, (*out_edx), (pnx_sp0_src - 0x58u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
            t10 = (*out_edx);
            t11 = (t9 & 1u) * 2u ^ (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) & 0xfffffffdu);
            t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (uint32_t)(t11));
            eax = t11;
            ecx = t12 & 0xfffffffdu;
            edx = t10;
            edi = t8;
            loc_3c = xi_ld32(pnx_sp0 + (-60));
L_1008ce48: ;
    E_1008ce48: ;
            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u)) > 0)
            {
                loc_40 = in_ebx;
                loc_44 = in_ebp;
                loc_48 = in_esi;
                loc_4c = in_edi;
            }
            else
            {
    E_1008ce56: ;
                d14 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u));
                if (d14 == cow_bits2f(loc_3c))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, cow_bits2f(loc_3c), (*pnx_top), 0u, in_fswx);
                    loc_40 = in_ebx;
                    loc_44 = in_ebp;
                    loc_48 = in_esi;
                    loc_4c = in_edi;
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, cow_bits2f(loc_3c), (*pnx_top), 0u, in_fswx);
    E_1008ce6b: ;
                    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >= 0)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
                        goto L_1008ce91;
                    }
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008ce75: ;
                    if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
                        goto L_1008ce91;
                    }
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
    E_1008ce7e: ;
                    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) & 8u) != 0u) goto L_1008cea9;
    E_1008ce87: ;
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
                    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(t15));
                    eax = t15;
                    loc_50 = edi;
                    loc_54 = t15;
L_1008cea2: ;
    E_1008cea2: ;
                    *out_eax = eax;
                    t17 = CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5(XI_CAST(struct CalcMove *, (uint32_t)(uintptr_t)(self)), loc_54, loc_50, (*out_edx), (pnx_sp0_src - 0x58u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                    t18 = (*out_ecx);
                    eax = t17;
                    ecx = t18;
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
L_1008cea9: ;
    E_1008cea9: ;
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u), (uint32_t)(loc_3c));
                    edx = loc_3c;
                    loc_40 = in_ebx;
                    loc_44 = in_ebp;
                    loc_48 = in_esi;
                    loc_4c = in_edi;
                }
            }
        }
    }
L_1008cf6b: ;
    E_1008cf6b: ;
    if ((XI_GLOBAL(uint8_t, 0x10480aedu)) != 0u)
    {
    E_1008cf74: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
    E_1008cf7b: ;
            *out_eax = eax;
            *out_ecx = ecx;
            t37 = gcZoneCharID(out_edx);
            t38 = (*out_ecx);
            if (xi_ld32(XI_PTR(unsigned char *, t37 + 4u)) == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)))
            {
                ecx = t38;
                edx = xi_ld32(XI_PTR(unsigned char *, t37 + 4u));
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, t37 + 4u));
    E_1008cf8a: ;
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x24u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                *out_eax = (uint32_t)(uintptr_t)(self) + 0x24u;
                t39 = fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)(self) + 0x24u, out_edx);
                d40 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f000000u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x80808080u));
                xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d40));
                xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                t41 = (XI_GLOBAL(uint32_t, 0x10631f24u));
                VCalibrate2_fn_10177cd0(0u, XI_CAST(struct VCalibrate2 *, t41), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x80808080u, 0x3f000000u, (*out_esi), (pnx_sp0_src - 0x5cu));
                t42 = (*out_ecx);
                t43 = (*out_edx);
                ecx = t42;
                edx = t43;
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
        }
    }
    E_1008cfc3: ;
    if ((int8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008cfcd: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(eax & 0xffdfffffu));
    }
    E_1008cfd8: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) == 0x1au)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        goto L_1008cff1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_1008cfe8: ;
    if (eax != 0x1bu) goto L_1008d079;
L_1008cff1: ;
    E_1008cff1: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0x200u) != 0u)
    {
    E_1008cff9: ;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x1032fd4cu));
        *out_eax = eax;
        t44 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 0x1032fd4cu, edx, &pnx_callee_eax, out_edx);
        t45 = (*out_edx);
        if ((uint8_t)t44 == 0u)
        {
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
        else
        {
            edx = t45;
    E_1008d00d: ;
            t46 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x624u;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t46));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
            VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), t46, &pnx_callee_eax, out_edx);
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
    }
    E_1008d026: ;
    t47 = xi_ld32(pnx_sp0 + (-48));
    t48 = xi_ld32(pnx_sp0 + (-44));
    t49 = xi_ld32(pnx_sp0 + (-40));
    d50 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) - (double)(XI_GLOBAL(float, 0x10485a18u)));
    XI_GLOBAL(uint32_t, 0x10485a18u) = (uint32_t)(t47);
    XI_GLOBAL(float, 0x10485a08u) = (float)((float)d50);
    d51 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) - (double)(XI_GLOBAL(float, 0x10485a1cu)));
    XI_GLOBAL(uint32_t, 0x10485a1cu) = (uint32_t)(t48);
    XI_GLOBAL(float, 0x10485a0cu) = (float)((float)d51);
    d52 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)(XI_GLOBAL(float, 0x10485a20u)));
    XI_GLOBAL(uint32_t, 0x10485a20u) = (uint32_t)(t49);
    XI_GLOBAL(float, 0x10485a10u) = (float)((float)d52);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) | 0x200000u));
    ecx = t49;
    edx = t47;
L_1008d079: ;
    E_1008d079: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) == 0x1du)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        goto L_1008d08d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    E_1008d084: ;
    if (eax != 0x1eu) goto L_1008d116;
L_1008d08d: ;
    E_1008d08d: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0x200u) != 0u)
    {
    E_1008d095: ;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x1032fd4cu));
        *out_eax = eax;
        t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        t54 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t53), 0x1032fd4cu, edx, &pnx_callee_eax, out_edx);
        t55 = (*out_ecx);
        if ((uint8_t)t54 == 0u)
        {
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
        else
        {
            ecx = t55;
    E_1008d0a9: ;
            t56 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x624u;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t56));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
            VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), t56, &pnx_callee_eax, out_edx);
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
    }
    E_1008d0c3: ;
    t57 = xi_ld32(pnx_sp0 + (-48));
    t58 = xi_ld32(pnx_sp0 + (-40));
    t59 = xi_ld32(pnx_sp0 + (-44));
    d60 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) - (double)(XI_GLOBAL(float, 0x104859f8u)));
    XI_GLOBAL(uint32_t, 0x104859f8u) = (uint32_t)(t57);
    XI_GLOBAL(float, 0x104859e8u) = (float)((float)d60);
    d61 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) - (double)(XI_GLOBAL(float, 0x104859fcu)));
    XI_GLOBAL(uint32_t, 0x104859fcu) = (uint32_t)(t59);
    XI_GLOBAL(float, 0x104859ecu) = (float)((float)d61);
    d62 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)(XI_GLOBAL(float, 0x10485a00u)));
    XI_GLOBAL(uint32_t, 0x10485a00u) = (uint32_t)(t58);
    XI_GLOBAL(float, 0x104859f0u) = (float)((float)d62);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) | 0x200000u));
    ecx = t57;
    edx = t59;
L_1008d116: ;
    E_1008d116: ;
    if ((int8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        goto L_1008d209;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008d124: ;
    if ((eax & 0x200u) == 0u) goto L_1008d8fc;
    E_1008d12c: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) == 0u) goto L_1008d8fc;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    E_1008d13a: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x264u)) == 0u)
    {
    E_1008d144: ;
        t63 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u));
        t64 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0x260u)) + 0x140u), (uint32_t)(t63));
        t65 = xi_ld32(XI_PTR(unsigned char *, t64 + 0x38u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0x260u)) + 0x144u), (uint32_t)(t65));
        t66 = xi_ld32(XI_PTR(unsigned char *, t64 + 0x3cu));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0x260u)) + 0x148u), (uint32_t)(t66));
        t67 = xi_ld32(XI_PTR(unsigned char *, t64 + 0x40u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0x260u)) + 0x14cu), (uint32_t)(t67));
    }
    E_1008d188: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x25cu)) == xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u))) goto L_1008d8fc;
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    E_1008d1a2: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi + 2u)) * 4u)) == 0u) goto L_1008d8fc;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi + 2u)) * 4u));
    E_1008d1b7: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u)) == 0u) goto L_1008d8fc;
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u));
    E_1008d1c5: ;
    t68 = xi_ld32(XI_PTR(unsigned char *, eax + 0x34u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x260u)) + 0x140u), (uint32_t)(t68));
    t69 = xi_ld32(XI_PTR(unsigned char *, eax + 0x38u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x260u)) + 0x144u), (uint32_t)(t69));
    t70 = xi_ld32(XI_PTR(unsigned char *, eax + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x260u)) + 0x148u), (uint32_t)(t70));
    t71 = xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x260u)) + 0x14cu), (uint32_t)(t71));
    *out_ebx = loc_40;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    *out_ebp = loc_44;
    return;
L_1008ce3f: ;
    E_1008ce3f: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t13));
    edx = t13;
    edi = t13;
    loc_3c = t13;
    goto L_1008ce48;
L_1008ce91: ;
    E_1008ce91: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) & 4u) != 0u) goto L_1008cea9;
    E_1008ce9a: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t16));
    loc_50 = edi;
    loc_54 = t16;
    goto L_1008cea2;
L_1008cf62: ;
    E_1008cf62: ;
    t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u), (uint32_t)(t36));
    ecx = t36;
    loc_40 = in_ebx;
    loc_44 = in_ebp;
    loc_48 = in_esi;
    loc_4c = in_edi;
    goto L_1008cf6b;
L_1008d209: ;
    E_1008d209: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)) & 0x200u) != 0u)
    {
    E_1008d215: ;
        if ((eax & 0x200u) != 0u)
        {
    E_1008d21d: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0xdu & 1u)
            {
    E_1008d295: ;
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                *out_eax = eax;
                *out_edx = edx;
                t88 = CTkInputCtrl_FreeNotice(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), 0u, (*out_edx), (pnx_sp0_src - 0x54u), out_ecx, out_edx);
                t89 = (*out_edx);
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                t90 = XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x1047d600u), 0u, (*out_edx), out_edx);
                t91 = (*out_ecx);
                t92 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t92));
                *out_ebx = 0x200000u;
                *out_ecx = t91;
                *out_edx = t92;
                { pnx_callee_eax = (*out_eax); t93 = (XiControlActor_UpdateCamera(0u, t92, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                t94 = (*out_ecx);
                t95 = (*out_edx);
                eax = t93;
                ecx = t94;
                edx = t95;
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
            else
            {
    E_1008d22b: ;
                t72 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u));
                t73 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t72));
                t74 = xi_ld32(XI_PTR(unsigned char *, t73 + 0x38u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t74));
                t75 = xi_ld32(XI_PTR(unsigned char *, t73 + 0x3cu));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t75));
                t76 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u));
                t77 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t76));
                t78 = xi_ld32(XI_PTR(unsigned char *, t77 + 0x38u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t78));
                t79 = xi_ld32(XI_PTR(unsigned char *, t77 + 0x3cu));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t79));
                t80 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u));
                t81 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t80));
                t82 = xi_ld32(XI_PTR(unsigned char *, t81 + 0x48u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t82));
                t83 = xi_ld32(XI_PTR(unsigned char *, t81 + 0x4cu));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t83));
                if ((XI_GLOBAL(uint8_t, 0x10358188u)) == 0u)
                {
                    eax = (t83 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10358188u));
                    ecx = t80;
                    edx = t82;
                }
                else
                {
                    eax = (t83 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10358188u));
                    edx = t82;
    E_1008d282: ;
                    t84 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(t84));
                    *out_eax = eax;
                    *out_edx = edx;
                    t85 = XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x1047d600u), t84, (*out_edx), out_edx);
                    t86 = (*out_ecx);
                    t87 = (*out_edx);
                    eax = t85;
                    ecx = t86;
                    edx = t87;
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                }
            }
        }
    }
    E_1008d2bd: ;
    if ((XI_GLOBAL(uint8_t, 0x104808fau)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fau));
        goto L_1008d58a;
    }
    E_1008d2ca: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0x200u) == 0u)
    {
    E_1008d2f9: ;
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        *out_ecx = ecx;
        *out_edx = edx;
        t102 = fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)(self) + 4u, out_edx);
        t103 = (*out_ecx);
        t104 = (*out_edx);
        eax = t102;
        ecx = t103;
        edx = t104;
    }
    else
    {
    E_1008d2d2: ;
        t96 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t96));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_eax = t96;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        t97 = fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t96, out_edx);
        t98 = (*out_ecx);
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
        *out_ecx = t98;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        t99 = fn_10026e90((uint32_t)(uintptr_t)(self) + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), out_edx);
        t100 = (*out_ecx);
        t101 = (*out_edx);
        eax = t99;
        ecx = t100;
        edx = t101;
    }
    E_1008d30a: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x126u)) & 1u)
    {
    E_1008d313: ;
        t105 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u));
        t106 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u), (uint16_t)((uint16_t)t106));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u), (uint32_t)(t105 & 0xfffeffffu));
        eax = t105 & 0xfffeffffu;
        ecx = (ecx & 0xffff0000u) | t106;
    }
    E_1008d332: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u)) <= 0)
    {
    E_1008d3e3: ;
        t145 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t145));
        t146 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t146));
        t147 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t147));
        t148 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t148));
        t149 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t149));
        t150 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t150));
        t151 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u), (uint16_t)(0u));
        t152 = (t151 & 0xffff00ffu) | (t151 >> 8u & 0x7fu) << 8u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u), (uint32_t)(t152));
        edx = t148;
    }
    else
    {
    E_1008d340: ;
        t107 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t107));
        *out_ecx = ecx;
        *out_edx = edx;
        t108 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t109 = (*out_ecx);
        t110 = (*out_edx);
        d111 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t109;
        *out_edx = t110;
        xi_fpush(pnx_st, pnx_top, d111);
        t112 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t113 = (*out_ecx);
        t114 = (*out_edx);
        if ((int32_t)t107 <= (int32_t)t112)
        {
    E_1008d3ad: ;
            t134 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t134));
            t135 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t135));
            t136 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t136));
            eax = t135;
            ecx = t136;
            edx = t134;
        }
        else
        {
            eax = t112;
            ecx = t113;
            edx = t114;
    E_1008d359: ;
            d115 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - (double)xi_ldf32(pnx_sp0 + (-32))) / (double)(int32_t)xi_ld32(pnx_sp0 + (-52)));
            t116 = xi_ld32(pnx_sp0 + (-52));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (float)((float)d115));
            d117 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) - (double)xi_ldf32(pnx_sp0 + (-28))) / (double)(int32_t)t116);
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (float)((float)d117));
            d118 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) - (double)xi_ldf32(pnx_sp0 + (-24))) / (double)(int32_t)t116);
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (float)((float)d118));
            *out_ecx = ecx;
            *out_edx = edx;
            t119 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t120 = (*out_ecx);
            t121 = (*out_edx);
            d122 = xi_fpop(pnx_st, pnx_top);
            d123 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d122 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (float)((float)d123));
            *out_ecx = t120;
            *out_edx = t121;
            t124 = CTkInputCtrl_fn_10014cf0(t119, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t125 = (*out_ecx);
            t126 = (*out_edx);
            d127 = xi_fpop(pnx_st, pnx_top);
            d128 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d127 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (float)((float)d128));
            *out_ecx = t125;
            *out_edx = t126;
            t129 = CTkInputCtrl_fn_10014cf0(t124, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t130 = (*out_ecx);
            t131 = (*out_edx);
            d132 = xi_fpop(pnx_st, pnx_top);
            d133 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d132 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (float)((float)d133));
            eax = t129;
            ecx = t130;
            edx = t131;
        }
    E_1008d3be: ;
        *out_ecx = ecx;
        *out_edx = edx;
        t137 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t138 = (*out_ecx);
        t139 = (*out_edx);
        d140 = xi_fpop(pnx_st, pnx_top);
        xi_fpush(pnx_st, pnx_top, d140);
        t141 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u)) - (uint16_t)t141)));
        t142 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t142));
        t143 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t143));
        t144 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t144));
        edx = t142;
    }
    E_1008d41e: ;
    if ((int8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008d428: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(eax & 0xffdfffffu));
    }
    E_1008d433: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) != 0x1cu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        goto L_1008d499;
    }
    E_1008d43e: ;
    t153 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    d154 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10485a08u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (float)((float)d154));
    d155 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10485a0cu)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (float)((float)d155));
    d156 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10485a10u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t153 | 0x200000u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (float)((float)d156));
    { pnx_callee_eax = (*out_eax); XiAtelBuff_CopyAllPos(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t157 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t157));
    t158 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t158));
    t159 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t159));
    t160 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t160));
    t161 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t161));
    eax = t161;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
L_1008d77a: ;
    E_1008d77a: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(ecx));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
L_1008d77d: ;
    E_1008d77d: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 2u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
        goto L_1008d78f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_1008d787: ;
    if ((uint8_t)eax != 7u) goto L_1008d8fc;
L_1008d78f: ;
    E_1008d78f: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0x308u)
    {
    E_1008d79a: ;
        t242 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        XI_GLOBAL(uint32_t, 0x10482f88u) = (uint32_t)(t242);
        t243 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        XI_GLOBAL(uint32_t, 0x10482f8cu) = (uint32_t)(t243);
        t244 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        XI_GLOBAL(uint32_t, 0x10482f90u) = (uint32_t)(t244);
        t245 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
        XI_GLOBAL(uint32_t, 0x10482f94u) = (uint32_t)(t245);
        t246 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        XI_GLOBAL(uint32_t, 0x10480990u) = (uint32_t)(t246);
        t247 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        XI_GLOBAL(uint32_t, 0x10480994u) = (uint32_t)(t247);
        t248 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        XI_GLOBAL(uint32_t, 0x10480998u) = (uint32_t)(t248);
        t249 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        XI_GLOBAL(uint32_t, 0x1048099cu) = (uint32_t)(t249);
        XI_GLOBAL(uint8_t, 0x10480a91u) = (uint8_t)(1u);
        eax = t249;
    }
    E_1008d7e6: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0x309u)
    {
    E_1008d7f5: ;
        if ((XI_GLOBAL(uint8_t, 0x10480a91u)) != 0u)
        {
    E_1008d802: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10482f88u))));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10482f8cu))));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)((XI_GLOBAL(uint32_t, 0x10482f90u))));
            t250 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
            t251 = (XI_GLOBAL(uint32_t, 0x10482f94u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(t251));
            if ((t250 >> 8u & 2u) != 0u)
            {
                eax = t250;
                ecx = t251;
    E_1008d836: ;
                if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
                    goto L_1008d854;
                }
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_1008d840: ;
                if ((uint8_t)eax == 1u) goto L_1008d854;
    E_1008d844: ;
                if ((uint8_t)eax == 2u) goto L_1008d854;
    E_1008d848: ;
                if ((uint8_t)eax == 6u) goto L_1008d854;
    E_1008d84c: ;
                if ((uint8_t)eax == 7u) goto L_1008d854;
    E_1008d850: ;
                if ((uint8_t)eax != 8u) goto L_1008d8b9;
L_1008d854: ;
    E_1008d854: ;
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
                t252 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t252));
                *out_ecx = ecx;
                *out_edx = t252;
                fn_10026e90(t252, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
                t253 = (*out_ecx);
                t254 = (*out_edx);
                xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
                t255 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x5fcu;
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t255));
                *out_eax = t255;
                *out_edx = t254;
                t256 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                t257 = fn_10026e90(t255, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
                t258 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, t256 + 0x608u), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
                t259 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x5c4u;
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t259));
                *out_edx = t258;
                t260 = fn_10026e90(t259, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
                t261 = (*out_edx);
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
                t262 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                t263 = CXiControlActor_SetVec4(XI_CAST(unsigned char *, t262), (uint32_t)(uintptr_t)(self) + 4u, out_edx);
                t264 = (*out_ecx);
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
                t265 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0xc4u;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t265));
                fn_10026e90(t265, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
L_1008d8b9: ;
    E_1008d8b9: ;
            t266 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t266));
            t267 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t267));
            t268 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t268));
            t269 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t269));
            t270 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t270));
            t271 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t271));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10480990u))));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10480994u))));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x10480998u))));
            XI_GLOBAL(uint8_t, 0x10480a91u) = (uint8_t)(0u);
        }
    }
L_1008d8fc: ;
    E_1008d8fc: ;
    *out_ebx = loc_40;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    *out_ebp = loc_44;
    return;
L_1008d499: ;
    E_1008d499: ;
    if (eax != 0x1fu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        goto L_1008d4f9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008d4a4: ;
    d162 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x104859e8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (float)((float)d162));
    d163 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x104859ecu)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (float)((float)d163));
    d164 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x104859f0u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(eax | 0x200000u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (float)((float)d164));
    { pnx_callee_eax = (*out_eax); XiAtelBuff_CopyAllPos(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t165 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t165));
    t166 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t166));
    t167 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t167));
    t168 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t168));
    t169 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t169));
    eax = t169;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    goto L_1008d77a;
L_1008d4f9: ;
    E_1008d4f9: ;
    d170 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - (double)xi_ldf32(pnx_sp0 + (-32)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d170));
    d171 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) - (double)xi_ldf32(pnx_sp0 + (-28)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d171));
    d172 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) - (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d172));
    if ((eax >> 8u & 2u) == 0u)
    {
        loc_34_f = (double)(float)d170;
        loc_38_f = (double)(float)d171;
        loc_3c_f = (double)(float)d172;
        goto L_1008d54f;
    }
    loc_34_f = (double)(float)d170;
    loc_38_f = (double)(float)d171;
    loc_3c_f = (double)(float)d172;
    E_1008d51f: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
        goto L_1008d539;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_1008d529: ;
    if ((uint8_t)eax == 1u) goto L_1008d539;
    E_1008d52d: ;
    if ((uint8_t)eax == 2u) goto L_1008d539;
    E_1008d531: ;
    if ((uint8_t)eax == 6u) goto L_1008d539;
    E_1008d535: ;
    if ((uint8_t)eax != 8u) goto L_1008d54f;
L_1008d539: ;
    E_1008d539: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t173 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))));
    t174 = pnx_gcall_at((pnx_sp0_src - 0x4cu), xi_ld32(XI_PTR(unsigned char *, t173 + 0x19cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 0u);
    t175 = (*out_edx);
    if ((uint8_t)t174 != 0u)
    {
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        goto L_1008d8fc;
    }
    eax = t174;
    edx = t175;
    loc_34_f = (double)xi_ldf32(pnx_sp0 + (-52));
    loc_38_f = (double)xi_ldf32(pnx_sp0 + (-56));
    loc_3c_f = (double)xi_ldf32(pnx_sp0 + (-60));
L_1008d54f: ;
    E_1008d54f: ;
    d176 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_3c_f * loc_3c_f) + xi_fr(pnx_fcw, loc_38_f * loc_38_f)) + xi_fr(pnx_fcw, loc_34_f * loc_34_f));
    if ((xi_fsw(d176, (double)(XI_GLOBAL(float, 0x1032d6b8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d176, (double)(XI_GLOBAL(float, 0x1032d6b8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
    }
    else
    {
        eax = xi_fsw(d176, (double)(XI_GLOBAL(float, 0x1032d6b8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1008d57e: ;
        *out_eax = eax;
        t177 = XiAtelBuff_CopyAllSPos(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x50u), out_ecx, out_edx);
        eax = t177;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
    }
    goto L_1008d77d;
L_1008d58a: ;
    E_1008d58a: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x126u)) & 1u)
    {
    E_1008d593: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u))));
        t178 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u)) & 0xfffeffffu;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u), (uint32_t)(t178));
        eax = t178;
    }
    E_1008d5b2: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u)) <= 0)
    {
    E_1008d684: ;
        t221 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u), (uint16_t)(0u));
        t222 = (t221 & 0xffff00ffu) | (t221 >> 8u & 0x7fu) << 8u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u), (uint32_t)(t222));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u));
    E_1008d5c2: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)eax));
        d179 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))) / (double)(int32_t)(uint32_t)(int16_t)eax);
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (float)((float)d179));
        d180 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))) / (double)(int32_t)(uint32_t)(int16_t)eax);
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (float)((float)d180));
        d181 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))) / (double)(int32_t)(uint32_t)(int16_t)eax);
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (float)((float)d181));
        d182 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))) * (double)(XI_GLOBAL(float, 0x1032a9f0u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (float)((float)d182));
        d183 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))) * (double)(XI_GLOBAL(float, 0x1032a9f0u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (float)((float)d183));
        d184 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu))) * (double)(XI_GLOBAL(float, 0x1032a9f0u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (float)((float)d184));
        *out_ecx = (uint32_t)(int16_t)eax;
        *out_edx = edx;
        t185 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t186 = (*out_ecx);
        t187 = (*out_edx);
        d188 = xi_fpop(pnx_st, pnx_top);
        d189 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d188 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (float)((float)d189));
        *out_ecx = t186;
        *out_edx = t187;
        t190 = CTkInputCtrl_fn_10014cf0(t185, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t191 = (*out_ecx);
        t192 = (*out_edx);
        d193 = xi_fpop(pnx_st, pnx_top);
        d194 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d193 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (float)((float)d194));
        *out_ecx = t191;
        *out_edx = t192;
        t195 = CTkInputCtrl_fn_10014cf0(t190, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t196 = (*out_ecx);
        t197 = (*out_edx);
        d198 = xi_fpop(pnx_st, pnx_top);
        d199 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d198 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (float)((float)d199));
        *out_ecx = t196;
        *out_edx = t197;
        t200 = CTkInputCtrl_fn_10014cf0(t195, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t201 = (*out_ecx);
        t202 = (*out_edx);
        d203 = xi_fpop(pnx_st, pnx_top);
        d204 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d203 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (float)((float)d204));
        *out_ecx = t201;
        *out_edx = t202;
        t205 = CTkInputCtrl_fn_10014cf0(t200, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t206 = (*out_ecx);
        t207 = (*out_edx);
        d208 = xi_fpop(pnx_st, pnx_top);
        d209 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d208 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (float)((float)d209));
        *out_ecx = t206;
        *out_edx = t207;
        t210 = CTkInputCtrl_fn_10014cf0(t205, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t211 = (*out_ecx);
        t212 = (*out_edx);
        d213 = xi_fpop(pnx_st, pnx_top);
        d214 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d213 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (float)((float)d214));
        *out_ecx = t211;
        *out_edx = t212;
        t215 = CTkInputCtrl_fn_10014cf0(t210, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t216 = (*out_ecx);
        t217 = (*out_edx);
        d218 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t217;
        xi_fpush(pnx_st, pnx_top, d218);
        t219 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t220 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u)) - (uint16_t)t219)));
        edx = t220;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
    }
    E_1008d69c: ;
    if ((int8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008d6a6: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(eax & 0xffdfffffu));
        eax = eax & 0xffdfffffu;
    }
    E_1008d6b1: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) == 0x1cu)
    {
    E_1008d6ba: ;
        t223 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        d224 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10485a08u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (float)((float)d224));
        d225 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10485a0cu)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (float)((float)d225));
        d226 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10485a10u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t223 | 0x200000u));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (float)((float)d226));
        { pnx_callee_eax = (*out_eax); XiAtelBuff_CopyAllPos(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t227 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t227));
        t228 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t228));
        t229 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t229));
        t230 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t230));
        t231 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t231));
        t232 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t232));
        eax = t231;
        edx = t230;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
    }
    E_1008d717: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) != 0x1fu) goto L_1008d77d;
    E_1008d720: ;
    t233 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    d234 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x104859e8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (float)((float)d234));
    d235 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x104859ecu)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (float)((float)d235));
    d236 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x104859f0u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t233 | 0x200000u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (float)((float)d236));
    { pnx_callee_eax = (*out_eax); XiAtelBuff_CopyAllPos(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t237 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t237));
    t238 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t238));
    t239 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t239));
    t240 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t240));
    t241 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t241));
    eax = t241;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    goto L_1008d77a;
    return;
}
