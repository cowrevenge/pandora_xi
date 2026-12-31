/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002dc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelDt_SkinAndDrawV2_1002dc10.h"
#include "CYyTexMng_FindByNameInResource_1003af10.h"
#include "EnvMap_BeginPass_10025c40.h"
#include "EnvMap_EndPass_10025f70.h"
#include "KO_MapLocation_DrawBGModelMIME_1000cc00.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader_1002f1c0.h"
#include "KzOSM_fn_1002f130_1002f130.h"
#include "KzOSM_fn_1002f1a0_1002f1a0.h"
#include "Model_BeginOffscreenPass_10033800.h"
#include "Model_EndOffscreenPassBindTextures_10033a70.h"
#include "Model_SkinVerticesCpu_1002f1d0.h"
#include "ProjTex_BeginPass_10025330.h"
#include "ProjTex_EndPass_100255c0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CYyModelDt_SkinAndDrawV2(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg6, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x94u;
double d102;
    double d111;
    double d130;
    double d131;
    double d85;
    double d86;
    double d87;
    double d88;
    double d93;
    double d97;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_38;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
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
    uint32_t t272;
    uint32_t t273;
    uint32_t t274;
    uint32_t t275;
    uint32_t t276;
    uint32_t t277;
    uint32_t t278;
    uint32_t t279;
    uint32_t t28;
    uint32_t t280;
    uint32_t t281;
    uint32_t t282;
    uint32_t t283;
    uint32_t t284;
    uint32_t t285;
    uint32_t t286;
    uint32_t t287;
    uint32_t t288;
    uint32_t t289;
    uint32_t t29;
    uint32_t t290;
    uint32_t t291;
    uint32_t t292;
    uint32_t t293;
    uint32_t t294;
    uint32_t t295;
    uint32_t t296;
    uint32_t t297;
    uint32_t t298;
    uint32_t t299;
    uint32_t t3;
    uint32_t t30;
    uint32_t t300;
    uint32_t t301;
    uint32_t t302;
    uint32_t t303;
    uint32_t t304;
    uint32_t t305;
    uint32_t t306;
    uint32_t t307;
    uint32_t t308;
    uint32_t t309;
    uint32_t t31;
    uint32_t t310;
    uint32_t t311;
    uint32_t t312;
    uint32_t t313;
    uint32_t t314;
    uint32_t t315;
    uint32_t t316;
    uint32_t t317;
    uint32_t t318;
    uint32_t t319;
    uint32_t t32;
    uint32_t t320;
    uint32_t t321;
    uint32_t t322;
    uint32_t t323;
    uint32_t t324;
    uint32_t t325;
    uint32_t t326;
    uint32_t t327;
    uint32_t t328;
    uint32_t t329;
    uint32_t t33;
    uint32_t t330;
    uint32_t t331;
    uint32_t t332;
    uint32_t t333;
    uint32_t t334;
    uint32_t t335;
    uint32_t t336;
    uint32_t t337;
    uint32_t t338;
    uint32_t t339;
    uint32_t t34;
    uint32_t t340;
    uint32_t t341;
    uint32_t t342;
    uint32_t t343;
    uint32_t t344;
    uint32_t t345;
    uint32_t t346;
    uint32_t t347;
    uint32_t t348;
    uint32_t t349;
    uint32_t t35;
    uint32_t t350;
    uint32_t t351;
    uint32_t t352;
    uint32_t t353;
    uint32_t t354;
    uint32_t t355;
    uint32_t t356;
    uint32_t t357;
    uint32_t t358;
    uint32_t t359;
    uint32_t t36;
    uint32_t t360;
    uint32_t t361;
    uint32_t t362;
    uint32_t t363;
    uint32_t t364;
    uint32_t t365;
    uint32_t t366;
    uint32_t t367;
    uint32_t t368;
    uint32_t t369;
    uint32_t t37;
    uint32_t t370;
    uint32_t t371;
    uint32_t t372;
    uint32_t t373;
    uint32_t t374;
    uint32_t t375;
    uint32_t t376;
    uint32_t t377;
    uint32_t t378;
    uint32_t t379;
    uint32_t t38;
    uint32_t t380;
    uint32_t t381;
    uint32_t t382;
    uint32_t t383;
    uint32_t t384;
    uint32_t t385;
    uint32_t t386;
    uint32_t t387;
    uint32_t t388;
    uint32_t t389;
    uint32_t t39;
    uint32_t t390;
    uint32_t t391;
    uint32_t t392;
    uint32_t t393;
    uint32_t t394;
    uint32_t t395;
    uint32_t t396;
    uint32_t t397;
    uint32_t t398;
    uint32_t t399;
    uint32_t t4;
    uint32_t t40;
    uint32_t t400;
    uint32_t t401;
    uint32_t t402;
    uint32_t t403;
    uint32_t t404;
    uint32_t t405;
    uint32_t t406;
    uint32_t t407;
    uint32_t t408;
    uint32_t t409;
    uint32_t t41;
    uint32_t t410;
    uint32_t t411;
    uint32_t t412;
    uint32_t t413;
    uint32_t t414;
    uint32_t t415;
    uint32_t t416;
    uint32_t t417;
    uint32_t t418;
    uint32_t t419;
    uint32_t t42;
    uint32_t t420;
    uint32_t t421;
    uint32_t t422;
    uint32_t t423;
    uint32_t t424;
    uint32_t t425;
    uint32_t t426;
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
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t98;
    uint32_t t99;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1002dc24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); goto E_1002dc24;
    case 0x1002dca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; in_esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); goto E_1002dca7;
    case 0x1002dcb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; in_esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); goto E_1002dcb2;
    case 0x1002dcbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; in_esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); goto E_1002dcbb;
    case 0x1002dcccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1002dccc;
    case 0x1002dcd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1002dcd7;
    case 0x1002dce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1002dce2;
    case 0x1002dce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1002dce8;
    case 0x1002dd03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd03;
    case 0x1002dd07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd07;
    case 0x1002dd0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd0f;
    case 0x1002dd11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd11;
    case 0x1002dd1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd1d;
    case 0x1002dd38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd38;
    case 0x1002dd3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd3c;
    case 0x1002dd44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd44;
    case 0x1002dd46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd46;
    case 0x1002dd50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd50;
    case 0x1002dd57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd57;
    case 0x1002dd5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd5e;
    case 0x1002dd64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd64;
    case 0x1002dd7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd7f;
    case 0x1002dd83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd83;
    case 0x1002dd8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd8b;
    case 0x1002dd8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd8d;
    case 0x1002dd99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dd99;
    case 0x1002ddb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002ddb4;
    case 0x1002ddb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002ddb8;
    case 0x1002ddc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002ddc0;
    case 0x1002ddc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ddc2;
    case 0x1002ddc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ddc8;
    case 0x1002ddd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ddd1;
    case 0x1002ddd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ddd5;
    case 0x1002ddd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ddd9;
    case 0x1002dddbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002dddb;
    case 0x1002dde4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002dde4;
    case 0x1002ddecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ddec;
    case 0x1002ddf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ddf0;
    case 0x1002ddf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002ddf2;
    case 0x1002ddf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002ddf9;
    case 0x1002de0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de0a;
    case 0x1002de13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de13;
    case 0x1002de17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de17;
    case 0x1002de1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de1b;
    case 0x1002de1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de1d;
    case 0x1002de26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de26;
    case 0x1002de2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de2a;
    case 0x1002de2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de2e;
    case 0x1002de30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de30;
    case 0x1002de36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de36;
    case 0x1002de3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de3f;
    case 0x1002de43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de43;
    case 0x1002de47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de47;
    case 0x1002de49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de49;
    case 0x1002de52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de52;
    case 0x1002de56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de56;
    case 0x1002de5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002de5a;
    case 0x1002de5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1002de5c;
    case 0x1002dec8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dec8;
    case 0x1002dedeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_1002dede;
    case 0x1002df00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_1002df00;
    case 0x1002df16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_1002df16;
    case 0x1002df2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_1002df2e;
    case 0x1002df46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_1002df46;
    case 0x1002df5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_1002df5e;
    case 0x1002df76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_1002df76;
    case 0x1002df8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_1002df8d;
    case 0x1002dfa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dfa4;
    case 0x1002dfb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dfb9;
    case 0x1002dfc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dfc8;
    case 0x1002dfd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dfd8;
    case 0x1002dfefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002dfef;
    case 0x1002e00au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002e00a;
    case 0x1002e033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002e033;
    case 0x1002e055u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002e055;
    case 0x1002e062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002e062;
    case 0x1002e06fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002e06f;
    case 0x1002e07au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1002e07a;
    case 0x1002e08bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e08b;
    case 0x1002e093u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e093;
    case 0x1002e0a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e0a2;
    case 0x1002e0a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e0a9;
    case 0x1002e0ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e0cc;
    case 0x1002e0d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e0d4;
    case 0x1002e0d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e0d9;
    case 0x1002e0fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e0fc;
    case 0x1002e101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e101;
    case 0x1002e156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e156;
    case 0x1002e15au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e15a;
    case 0x1002e171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e171;
    case 0x1002e18cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e18c;
    case 0x1002e193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e193;
    case 0x1002e198u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e198;
    case 0x1002e1b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e1b5;
    case 0x1002e1bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e1bc;
    case 0x1002e1c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e1c1;
    case 0x1002e1e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e1e6;
    case 0x1002e1edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e1ed;
    case 0x1002e1f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e1f2;
    case 0x1002e204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e204;
    case 0x1002e209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e209;
    case 0x1002e229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e229;
    case 0x1002e234u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e234;
    case 0x1002e241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e241;
    case 0x1002e249u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e249;
    case 0x1002e254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e254;
    case 0x1002e26bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e26b;
    case 0x1002e28au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e28a;
    case 0x1002e2a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e2a2;
    case 0x1002e2bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e2ba;
    case 0x1002e2d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e2d2;
    case 0x1002e2eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e2ea;
    case 0x1002e303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e303;
    case 0x1002e31bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e31b;
    case 0x1002e336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e336;
    case 0x1002e349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e349;
    case 0x1002e353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e353;
    case 0x1002e35eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e35e;
    case 0x1002e36au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e36a;
    case 0x1002e36eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e36e;
    case 0x1002e371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e371;
    case 0x1002e386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e386;
    case 0x1002e39au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e39a;
    case 0x1002e3afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e3af;
    case 0x1002e3bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e3ba;
    case 0x1002e3d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e3d1;
    case 0x1002e3f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e3f0;
    case 0x1002e408u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e408;
    case 0x1002e420u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e420;
    case 0x1002e438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e438;
    case 0x1002e450u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e450;
    case 0x1002e469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e469;
    case 0x1002e481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e481;
    case 0x1002e49cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e49c;
    case 0x1002e4adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e4ad;
    case 0x1002e4b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e4b1;
    case 0x1002e4b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e4b4;
    case 0x1002e4c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e4c9;
    case 0x1002e4ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e4dd;
    case 0x1002e4f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e4f9;
    case 0x1002e511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e511;
    case 0x1002e529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e529;
    case 0x1002e541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e541;
    case 0x1002e558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002e558;
    case 0x1002e56fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e56f;
    case 0x1002e5d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e5d2;
    case 0x1002e5e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e5e6;
    case 0x1002e5feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e5fe;
    case 0x1002e616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e616;
    case 0x1002e61bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e61b;
    case 0x1002e62fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e62f;
    case 0x1002e635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e635;
    case 0x1002e63cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e63c;
    case 0x1002e644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e644;
    case 0x1002e650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e650;
    case 0x1002e654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e654;
    case 0x1002e657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e657;
    case 0x1002e66cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e66c;
    case 0x1002e678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e678;
    case 0x1002e692u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e692;
    case 0x1002e698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e698;
    case 0x1002e6a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e6a1;
    case 0x1002e6aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e6aa;
    case 0x1002e6bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e6bc;
    case 0x1002e6c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e6c8;
    case 0x1002e6d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e6d1;
    case 0x1002e6deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e6de;
    case 0x1002e6ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e6eb;
    case 0x1002e6f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e6f8;
    case 0x1002e703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e703;
    case 0x1002e71eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e71e;
    case 0x1002e74bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e74b;
    case 0x1002e770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e770;
    case 0x1002e77du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e77d;
    case 0x1002e78au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e78a;
    case 0x1002e7b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e7b9;
    case 0x1002e7d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e7d2;
    case 0x1002e7e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e7e4;
    case 0x1002e7f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e7f0;
    case 0x1002e7fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e7fd;
    case 0x1002e817u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e817;
    case 0x1002e81fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e81f;
    case 0x1002e824u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e824;
    case 0x1002e82fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e82f;
    case 0x1002e83cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e83c;
    case 0x1002e849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e849;
    case 0x1002e856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e856;
    case 0x1002e861u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e861;
    case 0x1002e87cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e87c;
    case 0x1002e8adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e8ad;
    case 0x1002e8c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e8c5;
    case 0x1002e8d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e8d2;
    case 0x1002e8dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e8df;
    case 0x1002e90eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e90e;
    case 0x1002e914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e914;
    case 0x1002e928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e928;
    case 0x1002e935u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002e935;
    case 0x1002e94fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e94f;
    case 0x1002e957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e957;
    case 0x1002e95cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e95c;
    case 0x1002e967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e967;
    case 0x1002e974u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e974;
    case 0x1002e981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e981;
    case 0x1002e98eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e98e;
    case 0x1002e999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e999;
    case 0x1002e9b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e9b4;
    case 0x1002e9e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e9e4;
    case 0x1002e9fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002e9fb;
    case 0x1002ea08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ea08;
    case 0x1002ea15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ea15;
    case 0x1002ea46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ea46;
    case 0x1002ea4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ea4c;
    case 0x1002ea60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ea60;
    case 0x1002ea72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ea72;
    case 0x1002ea7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ea7a;
    case 0x1002ea7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ea7f;
    case 0x1002ea8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ea8a;
    case 0x1002ea97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ea97;
    case 0x1002eaa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eaa4;
    case 0x1002eab1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eab1;
    case 0x1002eabcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eabc;
    case 0x1002ead6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ead6;
    case 0x1002eb07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eb07;
    case 0x1002eb1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eb1f;
    case 0x1002eb2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eb2c;
    case 0x1002eb39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eb39;
    case 0x1002eb68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eb68;
    case 0x1002eb70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eb70;
    case 0x1002eb74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eb74;
    case 0x1002eb85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eb85;
    case 0x1002eb94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eb94;
    case 0x1002eb98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002eb98;
    case 0x1002eba7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002eba7;
    case 0x1002ebb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ebb7;
    case 0x1002ebc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ebc4;
    case 0x1002ebcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ebcf;
    case 0x1002ebdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ebde;
    case 0x1002ebe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ebe6;
    case 0x1002ebefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ebef;
    case 0x1002ebfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ebfc;
    case 0x1002ec09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ec09;
    case 0x1002ec16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ec16;
    case 0x1002ec21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ec21;
    case 0x1002ec3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ec3c;
    case 0x1002ec68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ec68;
    case 0x1002ec8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ec8d;
    case 0x1002ec9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ec9a;
    case 0x1002eca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eca7;
    case 0x1002ecd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ecd8;
    case 0x1002ecf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ecf3;
    case 0x1002ecfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ecfb;
    case 0x1002ed08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ed08;
    case 0x1002ed22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ed22;
    case 0x1002ed2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ed2a;
    case 0x1002ed2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ed2f;
    case 0x1002ed3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ed3a;
    case 0x1002ed47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ed47;
    case 0x1002ed54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ed54;
    case 0x1002ed61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ed61;
    case 0x1002ed6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ed6c;
    case 0x1002ed87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ed87;
    case 0x1002edb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002edb7;
    case 0x1002edceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002edce;
    case 0x1002eddbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eddb;
    case 0x1002ede8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ede8;
    case 0x1002ee19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ee19;
    case 0x1002ee1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ee1f;
    case 0x1002ee33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ee33;
    case 0x1002ee40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ee40;
    case 0x1002ee5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ee5a;
    case 0x1002ee62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ee62;
    case 0x1002ee67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ee67;
    case 0x1002ee72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ee72;
    case 0x1002ee7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ee7f;
    case 0x1002ee8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ee8c;
    case 0x1002ee99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ee99;
    case 0x1002eea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eea4;
    case 0x1002eebeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eebe;
    case 0x1002eeefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002eeef;
    case 0x1002ef07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ef07;
    case 0x1002ef14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ef14;
    case 0x1002ef21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ef21;
    case 0x1002ef50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ef50;
    case 0x1002ef56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ef56;
    case 0x1002ef6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002ef6a;
    case 0x1002ef7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ef7c;
    case 0x1002ef84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ef84;
    case 0x1002ef89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ef89;
    case 0x1002ef94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002ef94;
    case 0x1002efa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002efa1;
    case 0x1002efaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002efae;
    case 0x1002efbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002efbb;
    case 0x1002efc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002efc6;
    case 0x1002efe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002efe1;
    case 0x1002f011u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002f011;
    case 0x1002f028u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002f028;
    case 0x1002f035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002f035;
    case 0x1002f042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002f042;
    case 0x1002f073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002f073;
    case 0x1002f07bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002f07b;
    case 0x1002f07fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002f07f;
    case 0x1002f090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002f090;
    case 0x1002f092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1002f092;
    case 0x1002f096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002f096;
    case 0x1002f0b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002f0b2;
    case 0x1002f0b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002f0b8;
    case 0x1002f0c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002f0c9;
    default: break;
    }
E_1002dc10:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    (KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader(0u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    edx = t1;
E_1002dc24:
    t2 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x10457550u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1045ec20u)));
;
    t3 = xi_ld8(XI_PTR(unsigned char *, t2) + (2337));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-77), (uint8_t)((uint8_t)t3));
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(0u));
    t4 = xi_ld32(self + (54));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
    t5 = xi_ld32(self + (66));
    XI_GLOBAL(uint16_t, 0x1045b618u) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t5) + (0)));
;
    t6 = xi_ld32(self + (66));
    xi_st8(pnx_sp0 + (-78), (uint8_t)(0u));
    XI_GLOBAL(uint16_t, 0x1045b61au) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t6) + (2)));
;
    t7 = xi_ld32(self + (72));
    t8 = xi_ld32(self + (94));
    XI_GLOBAL(uint32_t, 0x1045b620u) = (uint32_t)(t7);
;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t9 = t7 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0)) * 4u;
    XI_GLOBAL(uint32_t, 0x1045b61cu) = (uint32_t)(t9);
;
    if (xi_ld32(XI_PTR(unsigned char *, t8) + (64)) == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1002f0c9;
    }
    ebp = t8;
    loc_48 = t4;
E_1002dca7:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (76)) == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1002f0c9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
E_1002dcb2:
    if ((XI_GLOBAL(uint8_t, 0x10457460u)) != 0u) goto L_1002dccc;
E_1002dcbb:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (184)) == 1u)
    {
        esi = in_esi;
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
    loc_44 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_4c = 0u;
        goto L_1002de5c;
    }
L_1002dccc: ;
E_1002dccc:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (68)) == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1002f0c9;
    }
E_1002dcd7:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (72)) == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1002f0c9;
    }
E_1002dce2:
    esi = ebp + 0x8eu;
    loc_54 = in_ebx;
    loc_58 = in_ebp;
    loc_5c = in_esi;
    loc_60 = in_edi;
    loc_44 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_4c = 0u;
L_1002dce8: ;
E_1002dce8:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x2000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
    t10 = xi_ld32(XI_PTR(unsigned char *, ebp) + (88)) * 0xcu;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (68))) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (68))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t11), 0u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(esi), 0x2000u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_1002dd03:
    if (eax == 0u) goto L_1002dd11;
E_1002dd07:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* kernel32.dll!Sleep */
E_1002dd0f:
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    goto L_1002dce8;
L_1002dd11: ;
E_1002dd11:
    xi_st32(XI_PTR(unsigned char *, ebp) + (146), (uint32_t)(0u));
    esi = ebp + 0x92u;
L_1002dd1d: ;
E_1002dd1d:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x2000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
    t16 = xi_ld32(XI_PTR(unsigned char *, ebp) + (88)) * 0xcu;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    t17 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t17));
    *out_eax = t17;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (72))) + (0));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (72))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t17), 0u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(esi), 0x2000u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1002dd38:
    if (eax == 0u) goto L_1002dd46;
E_1002dd3c:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* kernel32.dll!Sleep */
E_1002dd44:
    goto L_1002dd1d;
L_1002dd46: ;
E_1002dd46:
    if (!(xi_ld8(self + (52)) & 1u)) goto L_1002ddf2;
E_1002dd50:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (80)) == 0u) goto L_1002ddc2;
E_1002dd57:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (84)) == 0u) goto L_1002ddc2;
E_1002dd5e:
    esi = ebp + 0x96u;
L_1002dd64: ;
E_1002dd64:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x2000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
    t22 = xi_ld32(XI_PTR(unsigned char *, ebp) + (88)) * 0xcu;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    t23 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t23));
    *out_eax = t23;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (80))) + (0));
    t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (80))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t25 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t23), 0u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(esi), 0x2000u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_1002dd7f:
    if (eax == 0u) goto L_1002dd8d;
E_1002dd83:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* kernel32.dll!Sleep */
E_1002dd8b:
    goto L_1002dd64;
L_1002dd8d: ;
E_1002dd8d:
    xi_st32(XI_PTR(unsigned char *, ebp) + (154), (uint32_t)(0u));
    esi = ebp + 0x9au;
L_1002dd99: ;
E_1002dd99:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x2000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
    t28 = xi_ld32(XI_PTR(unsigned char *, ebp) + (88)) * 0xcu;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    t29 = xi_ld32(XI_PTR(unsigned char *, ebp) + (84));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t29));
    *out_eax = t29;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (84))) + (0));
    t30 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (84))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t31 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t28), (uint32_t)(uintptr_t)(t29), 0u, (uint32_t)(uintptr_t)(t28), (uint32_t)(uintptr_t)(esi), 0x2000u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_1002ddb4:
    if (eax == 0u) goto L_1002ddf2;
E_1002ddb8:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* kernel32.dll!Sleep */
E_1002ddc0:
    goto L_1002dd99;
L_1002ddc2: ;
E_1002ddc2:
    esi = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_1002ddc8: ;
E_1002ddc8:
    t34 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t34));
    *out_eax = t34;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t34) + (0));
    t35 = xi_ld32(XI_PTR(unsigned char *, t34) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t36 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t34));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_1002ddd1:
    if (eax == 0u) goto L_1002dddb;
E_1002ddd5:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    t39 = (*out_ecx);
    ecx = t39;
E_1002ddd9:
    goto L_1002ddc8;
L_1002dddb: ;
E_1002dddb:
    t40 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t40));
    *out_eax = t40;
    *out_edx = edx;
    t41 = xi_ld32(XI_PTR(unsigned char *, t40) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t42 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(t40));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_1002dde4:
    if (eax == 0u)
    {
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        goto L_1002f0c9;
    }
E_1002ddec:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    t45 = (*out_edx);
    edx = t45;
E_1002ddf0:
    goto L_1002dddb;
L_1002ddf2: ;
E_1002ddf2:
    *out_ebp = ebp;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    (Model_SkinVerticesCpu(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), ebp, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
E_1002ddf9:
    t46 = (XI_GLOBAL(uint32_t, 0x103290f8u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (184), (uint8_t)(1u));
    edx = arg2;
    esi = t46;
L_1002de0a: ;
E_1002de0a:
    t47 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t47));
    *out_eax = t47;
    *out_edx = edx;
    t48 = xi_ld32(XI_PTR(unsigned char *, t47) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t49 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t48), (uint32_t)(uintptr_t)(t47));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_1002de13:
    if (eax == 0u) goto L_1002de1d;
E_1002de17:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    t52 = (*out_edx);
    edx = t52;
E_1002de1b:
    goto L_1002de0a;
L_1002de1d: ;
E_1002de1d:
    t53 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t53));
    *out_eax = t53;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t53) + (0));
    t54 = xi_ld32(XI_PTR(unsigned char *, t53) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t55 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t53));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_1002de26:
    if (eax == 0u) goto L_1002de30;
E_1002de2a:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    t58 = (*out_ecx);
    ecx = t58;
E_1002de2e:
    goto L_1002de1d;
L_1002de30: ;
E_1002de30:
    if (!(xi_ld8(self + (52)) & 1u))
    {
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        goto L_1002de5c;
    }
L_1002de36: ;
E_1002de36:
    t59 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t59));
    *out_eax = t59;
    *out_edx = edx;
    t60 = xi_ld32(XI_PTR(unsigned char *, t59) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t61 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t60), (uint32_t)(uintptr_t)(t59));
    t62 = (*out_ecx);
    t63 = (*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
E_1002de3f:
    if (eax == 0u) goto L_1002de49;
E_1002de43:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    t64 = (*out_edx);
    edx = t64;
E_1002de47:
    goto L_1002de36;
L_1002de49: ;
E_1002de49:
    t65 = xi_ld32(XI_PTR(unsigned char *, ebp) + (84));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t65));
    *out_eax = t65;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t65) + (0));
    t66 = xi_ld32(XI_PTR(unsigned char *, t65) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t67 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t66) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t65));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_1002de52:
    if (eax == 0u)
    {
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        goto L_1002de5c;
    }
E_1002de56:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    t70 = (*out_ecx);
    ecx = t70;
E_1002de5a:
    goto L_1002de49;
L_1002de5c: ;
E_1002de5c:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t71 = (((XI_GLOBAL(uint32_t, 0x103515bcu)) >> 7u & 0xfffffffeu) * ((XI_GLOBAL(uint32_t, 0x104574acu)) >> 8u) & 0xff00u) | (((((XI_GLOBAL(uint32_t, 0x104574acu)) >> 8u & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x103515beu))) * ((esi & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104574aeu))) & 0x7f80u) | 0xffc00000u) << 9u | (uint8_t)((XI_GLOBAL(uint32_t, 0x103515bcu)) * (XI_GLOBAL(uint32_t, 0x104574acu)) >> 7u);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3cu));
    t72 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t72));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t72) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t72) + (0))), (uint32_t)(uintptr_t)(t72), 0x3cu, (uint32_t)(uintptr_t)(t71));
    ebx = t71;
E_1002dec8:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    t73 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t73));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t73) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t73) + (0))), (uint32_t)(uintptr_t)(t73), 0u, 0u);
E_1002dede:
    t74 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1045b648u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1045b64cu) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    t75 = xi_ld32(XI_PTR(unsigned char *, t74) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t75));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t75) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t75) + (0))), (uint32_t)(uintptr_t)(t75), 0u, 2u, 0u);
E_1002df00:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    t76 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t76));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t76) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t76) + (0))), (uint32_t)(uintptr_t)(t76), 0u, 5u, 0u);
E_1002df16:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t77 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t77));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t77) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t77) + (0))), (uint32_t)(uintptr_t)(t77), 1u, 1u, 5u);
E_1002df2e:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t78 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t78));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t78) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t78) + (0))), (uint32_t)(uintptr_t)(t78), 1u, 3u, 3u);
E_1002df46:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t79 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t79));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t79) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t79) + (0))), (uint32_t)(uintptr_t)(t79), 1u, 4u, 6u);
E_1002df5e:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t80 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t80));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t80), 1u, 6u, 3u);
E_1002df76:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t81 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t81));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t81) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t81) + (0))), (uint32_t)(uintptr_t)(t81), 1u, 0x18u, 0u);
E_1002df8d:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t82 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t82));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t82) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t82) + (0))), (uint32_t)(uintptr_t)(t82), 1u, 0xbu, 0u);
E_1002dfa4:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (51)) - 2u > 0x30u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (51)) - 2u;
        edx = xi_ld32(pnx_sp0 + (-68));
        goto L_1002e07a;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (51)) - 2u;
    edx = xi_ld32(pnx_sp0 + (-68));
E_1002dfb9:
    switch (eax)
    {
    case 0: goto L_1002dfc8;
    case 1: goto L_1002dfd8;
    case 2: goto L_1002dfef;
    case 3: goto L_1002e00a;
    case 4: goto L_1002e033;
    case 16: goto L_1002e055;
    case 32: goto L_1002e062;
    case 48: goto L_1002e06f;
    case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: goto L_1002e07a;
    default: XI_TRAP(0x02dfc1u, "switch");
    }
    return;
L_1002dfc8: ;
E_1002dfc8:
    xi_st8(XI_PTR(unsigned char *, arg2) + (169), (uint8_t)(1u));
    edx = arg2;
L_1002e07a: ;
E_1002e07a:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-72))) + (0)) == 0xffffu)
    {
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        goto L_1002f0c9;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-72))) + (0));
    esi = xi_ld32(pnx_sp0 + (-72));
    edi = 0u;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
L_1002e08b: ;
E_1002e08b:
    if ((int8_t)(eax >> 8u) >= 0)
    {
E_1002e678:
        if ((int32_t)(uint16_t)eax > 17235)
        {
            eax = (uint16_t)eax;
            ecx = loc_48;
            esi = xi_ld16(XI_PTR(unsigned char *, loc_48) + (2));
            goto L_1002ebc4;
        }
        ecx = loc_48;
        esi = xi_ld16(XI_PTR(unsigned char *, loc_48) + (2));
        zf = (uint16_t)eax == 0x4353u;
        eax = (uint16_t)eax;
E_1002e692:
        if (zf) goto L_1002ebb7;
E_1002e698:
        if (eax == 0x43u) goto L_1002eba7;
E_1002e6a1:
        if (eax != 0x54u) goto L_1002f0b8;
E_1002e6aa:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi * 3u));
        if (xi_ld8(XI_PTR(unsigned char *, ebp) + (104)) == 0u)
        {
            eax = (esi * 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (104));
            loc_38 = esi * 3u;
        }
        else
        {
            eax = (esi * 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (104));
            loc_38 = esi * 3u;
E_1002e6bc:
            if (xi_ld8(pnx_sp0 + (-78)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-78));
E_1002e6c8:
                t170 = xi_ld32(XI_PTR(unsigned char *, ebp) + (100));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t170));
                *out_eax = eax;
                *out_ecx = t170;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t171 = (KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader(t170, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t172 = (*out_ecx);
                eax = t171;
                ecx = t172;
E_1002e6d1:
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
                t173 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t173));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                *out_ecx = ecx;
                *out_edx = t173;
                pnx_esp = pnx_sp0_src - 0x64u;
                (KzOSM_fn_1002f130(0u, t173, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t174 = (*out_ecx);
                t175 = (*out_edx);
                ecx = t174;
                edx = t175;
E_1002e6de:
                xi_st32(pnx_sp0 + (-116), (uint32_t)(0xcu));
                t176 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t176));
                xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
                *out_eax = t176;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x70u;
                t177 = (KzOSM_fn_1002f130(1u, t176, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t178 = (*out_edx);
                eax = t177;
                edx = t178;
E_1002e6eb:
                xi_st32(pnx_sp0 + (-128), (uint32_t)(8u));
                t179 = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
                xi_st32(pnx_sp0 + (-132), (uint32_t)(t179));
                xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
                *out_eax = eax;
                *out_ecx = t179;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x7cu;
                t180 = (KzOSM_fn_1002f130(2u, t179, 8u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t181 = (*out_ecx);
                t182 = (*out_edx);
                eax = t180;
                ecx = t181;
                edx = t182;
E_1002e6f8:
                xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-148), (uint32_t)(3u));
                pnx_esp = pnx_sp0_src - 0x88u;
                (KzOSM_fn_1002f130(3u, 0u, 0u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002e703:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
                t183 = xi_ld32(XI_PTR(unsigned char *, ebp) + (64));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t183));
                t184 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t184));
                *out_edx = t183;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t184), (uint32_t)(uintptr_t)(t183), 0u);
                t185 = (*out_edx);
                edx = t185;
E_1002e71e:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
                t186 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t186));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
                *out_ebx = ebx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, esi, 4u, 0u, t186, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
E_1002e74b:
                t187 = esi + (XI_GLOBAL(uint32_t, 0x104574a8u));
                t188 = (XI_GLOBAL(uint32_t, 0x10456908u));
                XI_GLOBAL(uint32_t, 0x104574a8u) = (uint32_t)(t187);
;
                t189 = xi_ld32(pnx_sp0 + (-68));
                XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(t188 + 1u);
;
                if (!(xi_ld8(XI_PTR(unsigned char *, t189) + (52)) & 1u))
                {
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                }
                else
                {
                    ecx = t188 + 1u;
                    edx = t189;
E_1002e770:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                    t190 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t190));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                    *out_eax = t190;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    t191 = (KzOSM_fn_1002f130(0u, t190, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t192 = (*out_edx);
                    eax = t191;
                    edx = t192;
E_1002e77d:
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                    t193 = xi_ld32(XI_PTR(unsigned char *, ebp) + (84));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(t193));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                    pnx_esp = pnx_sp0_src - 0x6cu;
                    (KzOSM_fn_1002f130(1u, t193, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002e78a:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
                    t194 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t194));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
                    *out_ebx = ebx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, esi, 4u, 0u, t194, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
E_1002e7b9:
                    t195 = esi + (XI_GLOBAL(uint32_t, 0x104574a8u));
                    t196 = (XI_GLOBAL(uint32_t, 0x10456908u));
                    XI_GLOBAL(uint32_t, 0x104574a8u) = (uint32_t)(t195);
;
                    XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(t196 + 1u);
;
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                }
            }
E_1002e7d2:
            t197 = esi * 0x1eu + loc_48 + 4u;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t197));
            eax = t197;
            edx = loc_48;
            loc_48 = t197;
        }
E_1002e7e4:
        if (xi_ld8(pnx_sp0 + (-78)) != 0u) goto L_1002eb98;
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-78));
E_1002e7f0:
        if ((XI_GLOBAL(uint8_t, 0x104570fcu)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104570fcu));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104570fcu));
E_1002e7fd:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10457158u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1045b648u));
            *out_eax = eax;
            *out_ecx = arg2 + 0x8cu;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            t198 = EnvMap_BeginPass(0x1045b648u, ebx, 0x10457158u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t199 = (*out_ecx);
            t200 = (*out_edx);
            eax = t198;
            ecx = t199;
            edx = t200;
E_1002e817:
            if ((uint8_t)eax == 0u)
            {
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
            else
            {
E_1002e81f:
                *out_eax = eax;
                *out_ecx = ecx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t201 = KzOSM_fn_1002f1a0((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax));
                t202 = (*out_ecx);
                eax = t201;
                ecx = t202;
E_1002e824:
                if (xi_ld8(XI_PTR(unsigned char *, ebp) + (104)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (104));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (104));
E_1002e82f:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                    t203 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t203));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                    *out_ecx = ecx;
                    *out_edx = t203;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    (KzOSM_fn_1002f130(0u, t203, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t204 = (*out_ecx);
                    t205 = (*out_edx);
                    ecx = t204;
                    edx = t205;
E_1002e83c:
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                    t206 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(t206));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                    *out_eax = t206;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x6cu;
                    t207 = (KzOSM_fn_1002f130(1u, t206, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t208 = (*out_edx);
                    eax = t207;
                    edx = t208;
E_1002e849:
                    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
                    t209 = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
                    xi_st32(pnx_sp0 + (-128), (uint32_t)(t209));
                    xi_st32(pnx_sp0 + (-132), (uint32_t)(2u));
                    *out_eax = eax;
                    *out_ecx = t209;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x78u;
                    t210 = (KzOSM_fn_1002f130(2u, t209, 8u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t211 = (*out_ecx);
                    t212 = (*out_edx);
                    eax = t210;
                    ecx = t211;
                    edx = t212;
E_1002e856:
                    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
                    pnx_esp = pnx_sp0_src - 0x84u;
                    (KzOSM_fn_1002f130(3u, 0u, 0u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002e861:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
                    t213 = xi_ld32(XI_PTR(unsigned char *, ebp) + (64));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t213));
                    t214 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t214));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t214), (uint32_t)(uintptr_t)(t213), 0u);
E_1002e87c:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                    t215 = xi_ld32(pnx_sp0 + (-76));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t215));
                    t216 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t216));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
                    *out_ebx = ebx;
                    *out_eax = t216;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    t217 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t215, esi, 4u, 0u, t216, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                    eax = t217;
                    edi = t215;
E_1002e8ad:
                    t218 = (XI_GLOBAL(uint32_t, 0x10456908u)) + 1u;
                    t219 = xi_ld32(pnx_sp0 + (-68));
                    XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(t218);
;
                    if (!(xi_ld8(XI_PTR(unsigned char *, t219) + (52)) & 1u))
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t219) + (52));
                    }
                    else
                    {
                        ecx = t218;
                        edx = t219;
E_1002e8c5:
                        xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                        t220 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(t220));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                        *out_eax = t220;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                        t221 = (KzOSM_fn_1002f130(0u, t220, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t222 = (*out_edx);
                        eax = t221;
                        edx = t222;
E_1002e8d2:
                        xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                        t223 = xi_ld32(XI_PTR(unsigned char *, ebp) + (84));
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(t223));
                        xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                        pnx_esp = pnx_sp0_src - 0x6cu;
                        (KzOSM_fn_1002f130(1u, t223, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002e8df:
                        xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
                        t224 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(t224));
                        xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
                        *out_ebx = ebx;
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
                        t225 = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                        t226 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, esi, 4u, 0u, t224, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                        eax = t226;
E_1002e90e:
                        XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456908u)) + 1u);
;
                    }
                }
E_1002e914:
                t227 = xi_ld32(pnx_sp0 + (-64));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t227));
                *out_eax = eax;
                *out_edx = arg2;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t228 = EnvMap_EndPass(0u, t227, edi, edx, esi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t229 = (*out_edx);
                eax = t228;
                edx = t229;
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
        }
E_1002e928:
        if ((XI_GLOBAL(uint8_t, 0x104572b0u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104572b0u));
        }
        else
        {
E_1002e935:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x104574f8u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1045b648u));
            *out_eax = arg2;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            t230 = ProjTex_BeginPass(XI_CAST(unsigned char *, arg2 + 0x90u), 0x1045b648u, ebx, 0x104574f8u, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t231 = (*out_ecx);
            t232 = (*out_edx);
            eax = t230;
            ecx = t231;
            edx = t232;
E_1002e94f:
            if ((uint8_t)eax == 0u)
            {
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
            else
            {
E_1002e957:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t233 = KzOSM_fn_1002f1a0((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax));
                t234 = (*out_edx);
                eax = t233;
                edx = t234;
E_1002e95c:
                if (xi_ld8(XI_PTR(unsigned char *, ebp) + (104)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (104));
E_1002e967:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                    t235 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t235));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                    *out_eax = eax;
                    *out_ecx = t235;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    t236 = (KzOSM_fn_1002f130(0u, t235, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t237 = (*out_ecx);
                    eax = t236;
                    ecx = t237;
E_1002e974:
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                    t238 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(t238));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                    *out_ecx = ecx;
                    *out_edx = t238;
                    pnx_esp = pnx_sp0_src - 0x6cu;
                    (KzOSM_fn_1002f130(1u, t238, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t239 = (*out_ecx);
                    t240 = (*out_edx);
                    ecx = t239;
                    edx = t240;
E_1002e981:
                    xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
                    t241 = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
                    xi_st32(pnx_sp0 + (-128), (uint32_t)(t241));
                    xi_st32(pnx_sp0 + (-132), (uint32_t)(2u));
                    *out_eax = t241;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x78u;
                    t242 = (KzOSM_fn_1002f130(2u, t241, 8u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t243 = (*out_ecx);
                    t244 = (*out_edx);
                    eax = t242;
                    ecx = t243;
                    edx = t244;
E_1002e98e:
                    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
                    pnx_esp = pnx_sp0_src - 0x84u;
                    (KzOSM_fn_1002f130(3u, 0u, 0u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002e999:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
                    t245 = xi_ld32(XI_PTR(unsigned char *, ebp) + (64));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t245));
                    t246 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t246));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t245), (uint32_t)(uintptr_t)(t246), (uint32_t)(uintptr_t)(t245), 0u);
E_1002e9b4:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                    t247 = xi_ld32(pnx_sp0 + (-76));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t247));
                    t248 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t248));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
                    *out_ebx = ebx;
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
                    *out_edx = t248;
                    t249 = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    t250 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t247, esi, 4u, 0u, t248, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                    t251 = (*out_edx);
                    eax = t250;
                    edx = t251;
                    edi = t247;
E_1002e9e4:
                    t252 = (XI_GLOBAL(uint32_t, 0x10456908u)) + 1u;
                    XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(t252);
;
                    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (52)) & 1u)
                    {
                        ecx = xi_ld32(pnx_sp0 + (-68));
E_1002e9fb:
                        xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                        t253 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(t253));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                        *out_ecx = ecx;
                        *out_edx = t253;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                        (KzOSM_fn_1002f130(0u, t253, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t254 = (*out_ecx);
                        t255 = (*out_edx);
                        ecx = t254;
                        edx = t255;
E_1002ea08:
                        xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                        t256 = xi_ld32(XI_PTR(unsigned char *, ebp) + (84));
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(t256));
                        xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                        pnx_esp = pnx_sp0_src - 0x6cu;
                        (KzOSM_fn_1002f130(1u, t256, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002ea15:
                        xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
                        t257 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(t257));
                        xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
                        *out_ebx = ebx;
                        *out_edx = (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                        t258 = (XI_GLOBAL(uint32_t, 0x1045b618u));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                        KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, esi, 4u, 0u, t257, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                        t259 = (*out_edx);
                        edx = t259;
E_1002ea46:
                        XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456908u)) + 1u);
;
                    }
                }
E_1002ea4c:
                t260 = xi_ld32(pnx_sp0 + (-64));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t260));
                *out_eax = t260;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t261 = ProjTex_EndPass(0u, XI_CAST(unsigned char *, arg2 + 0x90u), t260, edi, edx, esi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                eax = t261;
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
        }
E_1002ea60:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1045b648u));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = arg2;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
        t262 = Model_BeginOffscreenPass(XI_CAST(unsigned char *, arg2 + 0x48u), 0x1045b648u, ebx, edx, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t263 = (*out_ecx);
        t264 = (*out_edx);
        eax = t262;
        ecx = t263;
        edx = t264;
E_1002ea72:
        if ((uint8_t)eax == 0u) goto L_1002eb94;
E_1002ea7a:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
        t265 = KzOSM_fn_1002f1a0((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax));
        t266 = (*out_ecx);
        t267 = (*out_edx);
        eax = t265;
        ecx = t266;
        edx = t267;
E_1002ea7f:
        if (xi_ld8(XI_PTR(unsigned char *, ebp) + (104)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (104));
E_1002eb70:
            edi = xi_ld32(pnx_sp0 + (-76));
        }
        else
        {
E_1002ea8a:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
            t268 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t268));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            *out_eax = t268;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            t269 = (KzOSM_fn_1002f130(0u, t268, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t270 = (*out_edx);
            eax = t269;
            edx = t270;
E_1002ea97:
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
            t271 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t271));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
            *out_eax = eax;
            *out_ecx = t271;
            pnx_esp = pnx_sp0_src - 0x6cu;
            t272 = (KzOSM_fn_1002f130(1u, t271, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t273 = (*out_ecx);
            eax = t272;
            ecx = t273;
E_1002eaa4:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
            t274 = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t274));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(2u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t274;
            pnx_esp = pnx_sp0_src - 0x78u;
            t275 = (KzOSM_fn_1002f130(2u, t274, 8u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t276 = (*out_ecx);
            t277 = (*out_edx);
            eax = t275;
            ecx = t276;
            edx = t277;
E_1002eab1:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
            pnx_esp = pnx_sp0_src - 0x84u;
            (KzOSM_fn_1002f130(3u, 0u, 0u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002eabc:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
            t278 = xi_ld32(XI_PTR(unsigned char *, ebp) + (64));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t278));
            t279 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t279));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t279), (uint32_t)(uintptr_t)(t278), 0u);
E_1002ead6:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
            t280 = xi_ld32(pnx_sp0 + (-76));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t280));
            t281 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t281));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
            *out_ebx = ebx;
            *out_eax = t281;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            t282 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t280, esi, 4u, 0u, t281, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
            eax = t282;
            edi = t280;
E_1002eb07:
            t283 = (XI_GLOBAL(uint32_t, 0x10456908u)) + 1u;
            t284 = xi_ld32(pnx_sp0 + (-68));
            XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(t283);
;
            if (!(xi_ld8(XI_PTR(unsigned char *, t284) + (52)) & 1u))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t284) + (52));
            }
            else
            {
                ecx = t283;
                edx = t284;
E_1002eb1f:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                t285 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t285));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                *out_eax = t285;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t286 = (KzOSM_fn_1002f130(0u, t285, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t287 = (*out_edx);
                eax = t286;
                edx = t287;
E_1002eb2c:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                t288 = xi_ld32(XI_PTR(unsigned char *, ebp) + (84));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t288));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                pnx_esp = pnx_sp0_src - 0x6cu;
                (KzOSM_fn_1002f130(1u, t288, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002eb39:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
                t289 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t289));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
                *out_ebx = ebx;
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
                t290 = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t291 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, esi, 4u, 0u, t289, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                eax = t291;
E_1002eb68:
                XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456908u)) + 1u);
;
            }
        }
E_1002eb74:
        t292 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t292));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
        Model_EndOffscreenPassBindTextures(0u, XI_CAST(unsigned char *, arg2 + 0x48u), t292, eax, esi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t293 = (*out_edx);
        edx = t293;
E_1002eb85:
        t294 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) + t294));
        eax = t294;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
L_1002f0b2: ;
E_1002f0b2:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(eax + edi));
        loc_4c = eax + edi;
        edi = eax + edi;
    }
    else
    {
E_1002e093:
        if ((eax >> 4u & 0xfu) == 0u)
        {
E_1002e5e6:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            t159 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(t159));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t159) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t159) + (0))), (uint32_t)(uintptr_t)(t159), 0u, 2u, 2u);
E_1002e5fe:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            t160 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(t160));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t161 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t160) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t160) + (0))), (uint32_t)(uintptr_t)(t160), 0u, 5u, 2u);
            t162 = (*out_edx);
            edx = t162;
E_1002e616:
            if (!(xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 1u))
            {
E_1002e61b:
                t163 = xi_ld32(pnx_sp0 + (-68));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t163));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(esi + 2u));
                *out_eax = esi + 2u;
                *out_edx = t163;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t164 = CYyTexMng_FindByNameInResource(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), esi + 2u, t163, ebp, ebx, edi, esi, ebp, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t165 = (*out_edx);
                eax = t164;
                edx = t165;
E_1002e62f:
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)) | 1u));
                xi_st32(XI_PTR(unsigned char *, esi) + (2), (uint32_t)(eax));
            }
E_1002e635:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (2)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (2));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (2));
E_1002e63c:
                if (eax != (XI_GLOBAL(uint32_t, 0x1045b648u)))
                {
E_1002e644:
                    XI_GLOBAL(uint32_t, 0x1045b648u) = (uint32_t)(eax);
;
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
                    {
E_1002e654:
                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
E_1002e650:
                        eax = ecx;
                    }
E_1002e657:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                    t166 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t166));
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, t166) + (0));
                    t167 = xi_ld32(XI_PTR(unsigned char *, t166) + (0));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    t168 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t167) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t166), (uint32_t)(uintptr_t)(t166), 0u, (uint32_t)(uintptr_t)(eax));
                    t169 = (*out_edx);
                    eax = t168;
                    edx = t169;
                }
            }
E_1002e66c:
            xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0x12u));
            loc_48 = esi + 0x12u;
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
        else
        {
            eax = eax >> 4u & 0xfu;
E_1002e0a2:
            if (eax != 1u)
            {
                eax = eax - 1u;
            }
            else
            {
E_1002e0a9:
                esi = loc_48 + 2u;
                edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
                ecx = 0xbu;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                if (xi_ld8(XI_PTR(unsigned char *, ebp) + (105)) == 0u)
                {
                    eax = xi_ld32(pnx_sp0 + (-32)) >> 8u & 0xfu;
                }
                else
                {
                    eax = xi_ld32(pnx_sp0 + (-32)) >> 8u & 0xfu;
E_1002e0cc:
                    if (xi_ld16(pnx_sp0 + (-16)) != 0u)
                    {
E_1002e0d4:
                        eax = 8u;
                    }
                }
E_1002e0d9:
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
                t84 = xi_ld8(XI_PTR(unsigned char *, arg2 + eax + 0xa8u));
                xi_st8(pnx_sp0 + (-78), (uint8_t)(t84 != 0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x104572b8u));
                eax = 0x104572b8u;
                ecx = arg2;
                edx = (edx & 0xffffff00u) | t84;
                loc_40 = 0u;
                loc_38 = 0x104572b8u;
L_1002e0fc: ;
E_1002e0fc:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                {
E_1002e101:
                    d85 = (double)xi_ldf32(pnx_sp0 + (-28));
                    esi = loc_38;
                    edi = 0x10457568u;
                    ecx = 0x1au;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    d86 = xi_fr(pnx_fcw, d85 * (double)(XI_GLOBAL(float, 0x1045756cu)));
                    XI_GLOBAL(float, 0x1045756cu) = (float)d86;
;
                    d87 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)(XI_GLOBAL(float, 0x10457570u)));
                    XI_GLOBAL(float, 0x10457570u) = (float)d87;
;
                    d88 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)(XI_GLOBAL(float, 0x10457574u)));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10457568u));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_40));
                    t89 = (XI_GLOBAL(uint32_t, 0x1045666cu));
                    XI_GLOBAL(float, 0x10457574u) = (float)d88;
;
                    *out_edx = loc_40;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, t89), loc_40, 0x10457568u, in_df, ebp, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
                    t90 = (*out_ecx);
                    t91 = (*out_edx);
                    ecx = t90;
                    edx = t91;
E_1002e156:
                    eax = xi_ld32(pnx_sp0 + (-56));
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                }
E_1002e15a:
                xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40 + 1u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(eax + 0x68u));
                if ((int32_t)(eax + 0x68u) < (int32_t)0x10457458u)
                {
                    loc_40 = loc_40 + 1u;
                    loc_38 = eax + 0x68u;
                    eax = eax + 0x68u;
                    goto L_1002e0fc;
                }
                eax = eax + 0x68u;
E_1002e171:
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint8_t, 0x104571dau))));
                *out_edx = edx;
                t92 = (XI_GLOBAL(uint8_t, 0x104571dau));
                d93 = xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint8_t, 0x104571dau)) * (double)xi_ldf32(pnx_sp0 + (-28)));
                xi_fpush(pnx_st, pnx_top, d93);
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t94 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t95 = (*out_edx);
                eax = t94;
                edx = t95;
E_1002e18c:
                if (eax > 0xffu)
                {
E_1002e193:
                    eax = 0xffu;
                }
E_1002e198:
                xi_st8(pnx_sp0 + (-58), (uint8_t)((uint8_t)eax));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint8_t, 0x104571d9u))));
                *out_ecx = (XI_GLOBAL(uint8_t, 0x104571d9u));
                *out_edx = edx;
                t96 = (XI_GLOBAL(uint8_t, 0x104571d9u));
                d97 = xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint8_t, 0x104571d9u)) * (double)xi_ldf32(pnx_sp0 + (-28)));
                xi_fpush(pnx_st, pnx_top, d97);
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t98 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t99 = (*out_ecx);
                t100 = (*out_edx);
                eax = t98;
                ecx = t99;
                edx = t100;
E_1002e1b5:
                if (eax > 0xffu)
                {
E_1002e1bc:
                    eax = 0xffu;
                }
E_1002e1c1:
                xi_st8(pnx_sp0 + (-59), (uint8_t)((uint8_t)eax));
                t101 = (uint8_t)(XI_GLOBAL(uint32_t, 0x104571d8u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t101));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                d102 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t101, 0u) * (double)xi_ldf32(pnx_sp0 + (-28)));
                xi_fpush(pnx_st, pnx_top, d102);
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t103 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                eax = t103;
E_1002e1e6:
                if (eax > 0xffu)
                {
E_1002e1ed:
                    eax = 0xffu;
                }
E_1002e1f2:
                xi_st8(pnx_sp0 + (-60), (uint8_t)((uint8_t)eax));
                if ((XI_GLOBAL(uint8_t, 0x104571dbu)) <= 0xffu)
                {
                    eax = (XI_GLOBAL(uint8_t, 0x104571dbu));
                }
                else
                {
E_1002e204:
                    eax = 0xffu;
                }
E_1002e209:
                t104 = (XI_GLOBAL(uint32_t, 0x1045666cu));
                xi_st8(pnx_sp0 + (-57), (uint8_t)((uint8_t)eax));
                t105 = xi_ld32(pnx_sp0 + (-60));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t105));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0x8bu));
                t106 = xi_ld32(XI_PTR(unsigned char *, t104) + (12));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t106));
                *out_eax = t106;
                *out_edx = t105;
                t107 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t104) + (12))) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t108 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t107) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t107), (uint32_t)(uintptr_t)(t106), 0x8bu, (uint32_t)(uintptr_t)(t105));
                t109 = (*out_ecx);
                t110 = (*out_edx);
                eax = t108;
                ecx = t109;
                edx = t110;
E_1002e229:
                if (xi_ld16(pnx_sp0 + (-30)) == 0u) goto L_1002e39a;
E_1002e234:
                if ((XI_GLOBAL(uint32_t, 0x1045745cu)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1045745cu));
                    goto L_1002e39a;
                }
                eax = (XI_GLOBAL(uint32_t, 0x1045745cu));
E_1002e241:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1002e39a;
E_1002e249:
                if (xi_ld8(pnx_sp0 + (-77)) != 1u) goto L_1002e39a;
E_1002e254:
                d111 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(2u));
                *out_edx = edx;
                xi_fpush(pnx_st, pnx_top, d111);
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t112 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t113 = (*out_edx);
                eax = t112;
                edx = t113;
E_1002e26b:
                t114 = (ebx & 0xffffffu) | eax << 0x18u;
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t114));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3cu));
                t115 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t115));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t115) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t115) + (0))), (uint32_t)(uintptr_t)(t115), 0x3cu, (uint32_t)(uintptr_t)(t114));
                ebx = t114;
E_1002e28a:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0x12u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
                t116 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(t116));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t116) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t116) + (0))), (uint32_t)(uintptr_t)(t116), 1u, 1u, 0x12u);
E_1002e2a2:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
                t117 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(t117));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t117) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t117) + (0))), (uint32_t)(uintptr_t)(t117), 1u, 3u, 2u);
E_1002e2ba:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(7u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
                t118 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(t118));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t118) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t118) + (0))), (uint32_t)(uintptr_t)(t118), 1u, 4u, 7u);
E_1002e2d2:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(6u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
                t119 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(t119));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t119) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t119) + (0))), (uint32_t)(uintptr_t)(t119), 1u, 6u, 2u);
E_1002e2ea:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10457108u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0x11u));
                t120 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t120));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t120) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t120) + (0))), (uint32_t)(uintptr_t)(t120), 0x11u, 0x10457108u);
E_1002e303:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0x18u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
                t121 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(t121));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t121) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t121) + (0))), (uint32_t)(uintptr_t)(t121), 1u, 0x18u, 3u);
E_1002e31b:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10001u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0xbu));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
                t122 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(t122));
                *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                t123 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t122) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t122) + (0))), (uint32_t)(uintptr_t)(t122), 1u, 0xbu, 0x10001u);
                t124 = (*out_edx);
                edx = t124;
E_1002e336:
                t125 = (XI_GLOBAL(uint32_t, 0x1045745cu));
                XI_GLOBAL(uint32_t, 0x1045b64cu) = (uint32_t)(0u);
;
                if (t125 == 0u) goto L_1002e5d2;
                eax = t125;
E_1002e349:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1002e5d2;
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1002e353:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (48)) == 0u) goto L_1002e5d2;
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
E_1002e35e:
                XI_GLOBAL(uint32_t, 0x1045b64cu) = (uint32_t)(eax);
;
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
                {
E_1002e36e:
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
E_1002e36a:
                    eax = ecx;
                }
E_1002e371:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
                t126 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t126));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t126) + (0));
                t127 = xi_ld32(XI_PTR(unsigned char *, t126) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t127) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t126), (uint32_t)(uintptr_t)(t126), 1u, (uint32_t)(uintptr_t)(eax));
                t128 = (*out_edx);
                edx = t128;
E_1002e386:
                t129 = xi_ld32(pnx_sp0 + (-72)) + 0x2eu;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t129));
                eax = t129;
                edi = xi_ld32(pnx_sp0 + (-76));
                loc_48 = t129;
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
        }
    }
L_1002f0b8: ;
E_1002f0b8:
    if (xi_ld16(XI_PTR(unsigned char *, loc_48) + (0)) != 0xffffu)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_48) + (0));
        esi = loc_48;
        goto L_1002e08b;
    }
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
L_1002f0c9: ;
E_1002f0c9:
    *out_ebx = loc_54;
    *out_esi = loc_5c;
    *out_edi = loc_60;
    *out_ebp = loc_58;
    return;
L_1002dfd8: ;
E_1002dfd8:
    xi_st8(XI_PTR(unsigned char *, arg2) + (169), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (170), (uint8_t)(1u));
    eax = arg2;
    goto L_1002e07a;
L_1002dfef: ;
E_1002dfef:
    xi_st8(XI_PTR(unsigned char *, arg2) + (169), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (170), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (171), (uint8_t)(1u));
    eax = arg2;
    goto L_1002e07a;
L_1002e00a: ;
E_1002e00a:
    xi_st8(XI_PTR(unsigned char *, arg2) + (169), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (170), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (171), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (176), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (172), (uint8_t)(1u));
    eax = arg2;
    goto L_1002e07a;
L_1002e033: ;
E_1002e033:
    xi_st8(XI_PTR(unsigned char *, arg2) + (169), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (170), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (171), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (176), (uint8_t)(1u));
    eax = arg2;
    goto L_1002e07a;
L_1002e055: ;
E_1002e055:
    xi_st8(XI_PTR(unsigned char *, arg2) + (173), (uint8_t)(1u));
    eax = arg2;
    goto L_1002e07a;
L_1002e062: ;
E_1002e062:
    xi_st8(XI_PTR(unsigned char *, arg2) + (175), (uint8_t)(1u));
    goto L_1002e07a;
L_1002e06f: ;
E_1002e06f:
    xi_st8(XI_PTR(unsigned char *, arg2) + (174), (uint8_t)(1u));
    edx = arg2;
    goto L_1002e07a;
L_1002e39a: ;
E_1002e39a:
    d130 = (double)xi_ldf32(pnx_sp0 + (-4));
    if (d130 == (XI_GLOBAL(double, 0x1032a108u))) goto L_1002e4dd;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d130, (XI_GLOBAL(double, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
E_1002e3af:
    if (xi_ld8(pnx_sp0 + (-77)) != 1u) goto L_1002e4dd;
E_1002e3ba:
    d131 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d131);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t132 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t133 = (*out_edx);
    eax = t132;
    edx = t133;
E_1002e3d1:
    t134 = (ebx & 0xffffffu) | eax << 0x18u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t134));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3cu));
    t135 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t135));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t135) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t135) + (0))), (uint32_t)(uintptr_t)(t135), 0x3cu, (uint32_t)(uintptr_t)(t134));
    ebx = t134;
E_1002e3f0:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t136 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t136));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t136) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t136) + (0))), (uint32_t)(uintptr_t)(t136), 1u, 1u, 0x12u);
E_1002e408:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t137 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t137));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t137) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t137) + (0))), (uint32_t)(uintptr_t)(t137), 1u, 3u, 2u);
E_1002e420:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t138 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t138));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t138) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t138) + (0))), (uint32_t)(uintptr_t)(t138), 1u, 4u, 7u);
E_1002e438:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t139 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t139));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t139) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t139) + (0))), (uint32_t)(uintptr_t)(t139), 1u, 6u, 2u);
E_1002e450:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10457198u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x11u));
    t140 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t140));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t140) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t140) + (0))), (uint32_t)(uintptr_t)(t140), 0x11u, 0x10457198u);
E_1002e469:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t141 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t141));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t141) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t141) + (0))), (uint32_t)(uintptr_t)(t141), 1u, 0x18u, 3u);
E_1002e481:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x30001u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t142 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t142));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t142) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t142) + (0))), (uint32_t)(uintptr_t)(t142), 1u, 0xbu, 0x30001u);
E_1002e49c:
    t143 = (XI_GLOBAL(uint32_t, 0x104570f4u));
    XI_GLOBAL(uint32_t, 0x1045b64cu) = (uint32_t)(t143);
;
    if (xi_ld32(XI_PTR(unsigned char *, t143) + (64)) == 0u)
    {
        eax = t143;
E_1002e4b1:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t143) + (64));
E_1002e4ad:
        eax = ecx;
    }
E_1002e4b4:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    t144 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t144));
    *out_edx = t144;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t144) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t144) + (0))), (uint32_t)(uintptr_t)(t144), 1u, (uint32_t)(uintptr_t)(eax));
    t145 = (*out_edx);
    edx = t145;
E_1002e4c9:
    t146 = xi_ld32(pnx_sp0 + (-72)) + 0x2eu;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t146));
    eax = t146;
    edi = xi_ld32(pnx_sp0 + (-76));
    loc_48 = t146;
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    goto L_1002f0b8;
L_1002e4dd: ;
E_1002e4dd:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t147 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t147));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t147) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t147) + (0))), (uint32_t)(uintptr_t)(t147), 1u, 1u, 5u);
E_1002e4f9:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t148 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t148));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t148) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t148) + (0))), (uint32_t)(uintptr_t)(t148), 1u, 3u, 3u);
E_1002e511:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t149 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t149));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t149) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t149) + (0))), (uint32_t)(uintptr_t)(t149), 1u, 4u, 6u);
E_1002e529:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t150 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t150));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t150) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t150) + (0))), (uint32_t)(uintptr_t)(t150), 1u, 6u, 3u);
E_1002e541:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t151 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t151));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t151) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t151) + (0))), (uint32_t)(uintptr_t)(t151), 1u, 0x18u, 0u);
E_1002e558:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    t152 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t152));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t152) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t152) + (0))), (uint32_t)(uintptr_t)(t152), 1u, 0xbu, 0u);
E_1002e56f:
    t153 = xi_ld32(pnx_sp0 + (-44));
    t154 = ((t153 >> 7u & 0xfffffffeu) * ((XI_GLOBAL(uint32_t, 0x104574acu)) >> 8u) & 0xff00u) | ((t153 >> 7u & 0xfffffe00u) * (XI_GLOBAL(uint16_t, 0x104574aeu)) & 0xff0000u) | (uint8_t)(t153 * (XI_GLOBAL(uint32_t, 0x104574acu)) >> 7u) | 0x80000000u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t154));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3cu));
    t155 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t155));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t156 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t156) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t156) + (12))) + (0))), (uint32_t)(uintptr_t)(t155), 0x3cu, (uint32_t)(uintptr_t)(t154));
    t157 = (*out_edx);
    edx = t157;
    ebx = t154;
L_1002e5d2: ;
E_1002e5d2:
    t158 = xi_ld32(pnx_sp0 + (-72)) + 0x2eu;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t158));
    eax = t158;
    edi = xi_ld32(pnx_sp0 + (-76));
    loc_48 = t158;
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    goto L_1002f0b8;
L_1002eb94: ;
E_1002eb94:
    edi = xi_ld32(pnx_sp0 + (-76));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
L_1002eb98: ;
E_1002eb98:
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(loc_38 + xi_ld32(XI_PTR(unsigned char *, arg5) + (0))));
    eax = loc_38;
    goto L_1002f0b2;
L_1002eba7: ;
E_1002eba7:
    t295 = ecx + esi * 0xau + 4u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t295));
    eax = esi * 5u;
    loc_48 = t295;
    goto L_1002f0b8;
L_1002ebb7: ;
E_1002ebb7:
    t296 = ecx + esi * 2u + 0xcu;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t296));
    edx = t296;
    loc_48 = t296;
    goto L_1002f0b8;
L_1002ebc4: ;
E_1002ebc4:
    if (eax != 0x5453u) goto L_1002f0b8;
E_1002ebcf:
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (104)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-78));
        goto L_1002ecf3;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-78));
E_1002ebde:
    if ((uint8_t)eax != 0u) goto L_1002f096;
E_1002ebe6:
    t297 = xi_ld32(XI_PTR(unsigned char *, ebp) + (100));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t297));
    *out_eax = t297;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t298 = (KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader(t297, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t299 = (*out_edx);
    eax = t298;
    edx = t299;
E_1002ebef:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    t300 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t300));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = t300;
    pnx_esp = pnx_sp0_src - 0x64u;
    t301 = (KzOSM_fn_1002f130(0u, t300, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t302 = (*out_ecx);
    eax = t301;
    ecx = t302;
E_1002ebfc:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0xcu));
    t303 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t303));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    *out_ecx = ecx;
    *out_edx = t303;
    pnx_esp = pnx_sp0_src - 0x70u;
    (KzOSM_fn_1002f130(1u, t303, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t304 = (*out_ecx);
    t305 = (*out_edx);
    ecx = t304;
    edx = t305;
E_1002ec09:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(8u));
    t306 = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t306));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
    *out_eax = t306;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x7cu;
    t307 = (KzOSM_fn_1002f130(2u, t306, 8u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t308 = (*out_ecx);
    t309 = (*out_edx);
    eax = t307;
    ecx = t308;
    edx = t309;
E_1002ec16:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(3u));
    pnx_esp = pnx_sp0_src - 0x88u;
    (KzOSM_fn_1002f130(3u, 0u, 0u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002ec21:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    t310 = xi_ld32(XI_PTR(unsigned char *, ebp) + (64));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t310));
    t311 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t311));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t310), (uint32_t)(uintptr_t)(t311), (uint32_t)(uintptr_t)(t310), 0u);
E_1002ec3c:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
    t312 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t312));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
    *out_ebx = ebx;
    *out_eax = (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
    t313 = (XI_GLOBAL(uint32_t, 0x1045b618u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t314 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, esi, 5u, 0u, t312, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t314;
E_1002ec68:
    t315 = (XI_GLOBAL(uint32_t, 0x10456908u)) + 1u;
    t316 = (XI_GLOBAL(uint32_t, 0x104574a8u));
    XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(t315);
;
    t317 = xi_ld32(pnx_sp0 + (-68));
    XI_GLOBAL(uint32_t, 0x104574a8u) = (uint32_t)(esi + t316);
;
    if (!(xi_ld8(XI_PTR(unsigned char *, t317) + (52)) & 1u))
    {
        edx = esi + t316;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
    }
    else
    {
        ecx = t317;
E_1002ec8d:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
        t318 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t318));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
        *out_ecx = ecx;
        *out_edx = t318;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
        (KzOSM_fn_1002f130(0u, t318, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t319 = (*out_ecx);
        t320 = (*out_edx);
        ecx = t319;
        edx = t320;
E_1002ec9a:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
        t321 = xi_ld32(XI_PTR(unsigned char *, ebp) + (84));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t321));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
        *out_eax = t321;
        pnx_esp = pnx_sp0_src - 0x6cu;
        t322 = (KzOSM_fn_1002f130(1u, t321, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t322;
E_1002eca7:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
        t323 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(t323));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
        *out_ebx = ebx;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
        t324 = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
        KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, esi, 5u, 0u, t323, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
        t325 = (*out_edx);
        edx = t325;
E_1002ecd8:
        t326 = esi + (XI_GLOBAL(uint32_t, 0x104574a8u));
        t327 = (XI_GLOBAL(uint32_t, 0x10456908u));
        XI_GLOBAL(uint32_t, 0x104574a8u) = (uint32_t)(t326);
;
        XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(t327 + 1u);
;
        eax = t327 + 1u;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
    }
L_1002ecfb: ;
E_1002ecfb:
    if ((XI_GLOBAL(uint8_t, 0x104570fcu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104570fcu));
    }
    else
    {
E_1002ed08:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10457158u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1045b648u));
        *out_eax = arg2;
        *out_ecx = arg2 + 0x8cu;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
        t328 = EnvMap_BeginPass(0x1045b648u, ebx, 0x10457158u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t329 = (*out_ecx);
        t330 = (*out_edx);
        eax = t328;
        ecx = t329;
        edx = t330;
E_1002ed22:
        if ((uint8_t)eax == 0u)
        {
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
        else
        {
E_1002ed2a:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            t331 = KzOSM_fn_1002f1a0((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax));
            t332 = (*out_edx);
            eax = t331;
            edx = t332;
E_1002ed2f:
            if (xi_ld8(XI_PTR(unsigned char *, ebp) + (104)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (104));
E_1002ed3a:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                t333 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t333));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                *out_eax = eax;
                *out_ecx = t333;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t334 = (KzOSM_fn_1002f130(0u, t333, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t335 = (*out_ecx);
                eax = t334;
                ecx = t335;
E_1002ed47:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                t336 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t336));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                *out_ecx = ecx;
                *out_edx = t336;
                pnx_esp = pnx_sp0_src - 0x6cu;
                (KzOSM_fn_1002f130(1u, t336, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t337 = (*out_ecx);
                t338 = (*out_edx);
                ecx = t337;
                edx = t338;
E_1002ed54:
                xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
                t339 = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
                xi_st32(pnx_sp0 + (-128), (uint32_t)(t339));
                xi_st32(pnx_sp0 + (-132), (uint32_t)(2u));
                *out_eax = t339;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x78u;
                t340 = (KzOSM_fn_1002f130(2u, t339, 8u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t341 = (*out_ecx);
                t342 = (*out_edx);
                eax = t340;
                ecx = t341;
                edx = t342;
E_1002ed61:
                xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
                pnx_esp = pnx_sp0_src - 0x84u;
                (KzOSM_fn_1002f130(3u, 0u, 0u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002ed6c:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
                t343 = xi_ld32(XI_PTR(unsigned char *, ebp) + (64));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t343));
                t344 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t344));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t343), (uint32_t)(uintptr_t)(t344), (uint32_t)(uintptr_t)(t343), 0u);
E_1002ed87:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                t345 = xi_ld32(pnx_sp0 + (-76));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t345));
                t346 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t346));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
                *out_ebx = ebx;
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
                *out_edx = t346;
                t347 = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t348 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t345, esi, 5u, 0u, t346, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                t349 = (*out_edx);
                eax = t348;
                edx = t349;
                edi = t345;
E_1002edb7:
                t350 = (XI_GLOBAL(uint32_t, 0x10456908u)) + 1u;
                XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(t350);
;
                if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (52)) & 1u)
                {
                    ecx = xi_ld32(pnx_sp0 + (-68));
E_1002edce:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                    t351 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t351));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                    *out_ecx = ecx;
                    *out_edx = t351;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    (KzOSM_fn_1002f130(0u, t351, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t352 = (*out_ecx);
                    t353 = (*out_edx);
                    ecx = t352;
                    edx = t353;
E_1002eddb:
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                    t354 = xi_ld32(XI_PTR(unsigned char *, ebp) + (84));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(t354));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                    pnx_esp = pnx_sp0_src - 0x6cu;
                    (KzOSM_fn_1002f130(1u, t354, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002ede8:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
                    t355 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t355));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
                    *out_ebx = ebx;
                    *out_edx = (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                    t356 = (XI_GLOBAL(uint32_t, 0x1045b618u));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, esi, 5u, 0u, t355, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                    t357 = (*out_edx);
                    edx = t357;
E_1002ee19:
                    XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456908u)) + 1u);
;
                }
            }
E_1002ee1f:
            t358 = xi_ld32(pnx_sp0 + (-64));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t358));
            *out_eax = t358;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            t359 = EnvMap_EndPass(0u, t358, edi, edx, esi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t360 = (*out_edx);
            eax = t359;
            edx = t360;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
    }
E_1002ee33:
    if ((XI_GLOBAL(uint8_t, 0x104572b0u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104572b0u));
E_1002ee40:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x104574f8u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1045b648u));
        *out_eax = eax;
        *out_edx = arg2;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
        t361 = ProjTex_BeginPass(XI_CAST(unsigned char *, arg2 + 0x90u), 0x1045b648u, ebx, 0x104574f8u, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t362 = (*out_ecx);
        t363 = (*out_edx);
        eax = t361;
        ecx = t362;
        edx = t363;
E_1002ee5a:
        if ((uint8_t)eax == 0u)
        {
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
        else
        {
E_1002ee62:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            t364 = KzOSM_fn_1002f1a0((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax));
            t365 = (*out_ecx);
            t366 = (*out_edx);
            eax = t364;
            ecx = t365;
            edx = t366;
E_1002ee67:
            if (xi_ld8(XI_PTR(unsigned char *, ebp) + (104)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (104));
            }
            else
            {
E_1002ee72:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                t367 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t367));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                *out_eax = t367;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t368 = (KzOSM_fn_1002f130(0u, t367, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t369 = (*out_edx);
                eax = t368;
                edx = t369;
E_1002ee7f:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                t370 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t370));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                *out_eax = eax;
                *out_ecx = t370;
                pnx_esp = pnx_sp0_src - 0x6cu;
                t371 = (KzOSM_fn_1002f130(1u, t370, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t372 = (*out_ecx);
                eax = t371;
                ecx = t372;
E_1002ee8c:
                xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
                t373 = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
                xi_st32(pnx_sp0 + (-128), (uint32_t)(t373));
                xi_st32(pnx_sp0 + (-132), (uint32_t)(2u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = t373;
                pnx_esp = pnx_sp0_src - 0x78u;
                t374 = (KzOSM_fn_1002f130(2u, t373, 8u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t375 = (*out_ecx);
                t376 = (*out_edx);
                eax = t374;
                ecx = t375;
                edx = t376;
E_1002ee99:
                xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
                pnx_esp = pnx_sp0_src - 0x84u;
                (KzOSM_fn_1002f130(3u, 0u, 0u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002eea4:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
                t377 = xi_ld32(XI_PTR(unsigned char *, ebp) + (64));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t377));
                t378 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t378));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t378), (uint32_t)(uintptr_t)(t377), 0u);
E_1002eebe:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                t379 = xi_ld32(pnx_sp0 + (-76));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t379));
                t380 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t380));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
                *out_ebx = ebx;
                *out_eax = t380;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                t381 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t379, esi, 5u, 0u, t380, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                eax = t381;
                edi = t379;
E_1002eeef:
                t382 = (XI_GLOBAL(uint32_t, 0x10456908u)) + 1u;
                t383 = xi_ld32(pnx_sp0 + (-68));
                XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(t382);
;
                if (!(xi_ld8(XI_PTR(unsigned char *, t383) + (52)) & 1u))
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t383) + (52));
                }
                else
                {
                    ecx = t382;
                    edx = t383;
E_1002ef07:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                    t384 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t384));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                    *out_eax = t384;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    t385 = (KzOSM_fn_1002f130(0u, t384, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t386 = (*out_edx);
                    eax = t385;
                    edx = t386;
E_1002ef14:
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                    t387 = xi_ld32(XI_PTR(unsigned char *, ebp) + (84));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(t387));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                    pnx_esp = pnx_sp0_src - 0x6cu;
                    (KzOSM_fn_1002f130(1u, t387, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002ef21:
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
                    t388 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t388));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
                    *out_ebx = ebx;
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
                    t389 = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                    t390 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, esi, 5u, 0u, t388, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                    eax = t390;
E_1002ef50:
                    XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456908u)) + 1u);
;
                }
            }
E_1002ef56:
            t391 = xi_ld32(pnx_sp0 + (-64));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t391));
            *out_edx = arg2;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            ProjTex_EndPass(0u, XI_CAST(unsigned char *, arg2 + 0x90u), t391, edi, edx, esi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t392 = (*out_edx);
            edx = t392;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
        }
    }
E_1002ef6a:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1045b648u));
    *out_ebx = ebx;
    *out_eax = arg2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
    t393 = Model_BeginOffscreenPass(XI_CAST(unsigned char *, arg2 + 0x48u), 0x1045b648u, ebx, edx, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t394 = (*out_ecx);
    t395 = (*out_edx);
    eax = t393;
    ecx = t394;
    edx = t395;
E_1002ef7c:
    if ((uint8_t)eax == 0u)
    {
E_1002f092:
        edi = xi_ld32(pnx_sp0 + (-76));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
    }
    else
    {
E_1002ef84:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
        t396 = KzOSM_fn_1002f1a0((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax));
        t397 = (*out_edx);
        eax = t396;
        edx = t397;
E_1002ef89:
        if (xi_ld8(XI_PTR(unsigned char *, ebp) + (104)) == 0u)
        {
E_1002f07b:
            edi = xi_ld32(pnx_sp0 + (-76));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (104));
E_1002ef94:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
            t398 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t398));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            *out_eax = eax;
            *out_ecx = t398;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            t399 = (KzOSM_fn_1002f130(0u, t398, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t400 = (*out_ecx);
            eax = t399;
            ecx = t400;
E_1002efa1:
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
            t401 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t401));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
            *out_ecx = ecx;
            *out_edx = t401;
            pnx_esp = pnx_sp0_src - 0x6cu;
            (KzOSM_fn_1002f130(1u, t401, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t402 = (*out_ecx);
            t403 = (*out_edx);
            ecx = t402;
            edx = t403;
E_1002efae:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(8u));
            t404 = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t404));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(2u));
            *out_eax = t404;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x78u;
            t405 = (KzOSM_fn_1002f130(2u, t404, 8u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t406 = (*out_ecx);
            t407 = (*out_edx);
            eax = t405;
            ecx = t406;
            edx = t407;
E_1002efbb:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
            pnx_esp = pnx_sp0_src - 0x84u;
            (KzOSM_fn_1002f130(3u, 0u, 0u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002efc6:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
            t408 = xi_ld32(XI_PTR(unsigned char *, ebp) + (64));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t408));
            t409 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t409));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t408), (uint32_t)(uintptr_t)(t409), (uint32_t)(uintptr_t)(t408), 0u);
E_1002efe1:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
            t410 = xi_ld32(pnx_sp0 + (-76));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t410));
            t411 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t411));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
            *out_ebx = ebx;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
            *out_edx = t411;
            t412 = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
            t413 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t410, esi, 5u, 0u, t411, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
            t414 = (*out_edx);
            eax = t413;
            edx = t414;
            edi = t410;
E_1002f011:
            t415 = (XI_GLOBAL(uint32_t, 0x10456908u)) + 1u;
            XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)(t415);
;
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (52)) & 1u)
            {
                ecx = xi_ld32(pnx_sp0 + (-68));
E_1002f028:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
                t416 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t416));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                *out_ecx = ecx;
                *out_edx = t416;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                (KzOSM_fn_1002f130(0u, t416, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t417 = (*out_ecx);
                t418 = (*out_edx);
                ecx = t417;
                edx = t418;
E_1002f035:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
                t419 = xi_ld32(XI_PTR(unsigned char *, ebp) + (84));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t419));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                *out_eax = t419;
                pnx_esp = pnx_sp0_src - 0x6cu;
                t420 = (KzOSM_fn_1002f130(1u, t419, 0xcu, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                eax = t420;
E_1002f042:
                xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
                t421 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (96)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t421));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
                *out_ebx = ebx;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
                t422 = xi_ld32(XI_PTR(unsigned char *, ebp) + (96));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
                KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), edi, esi, 5u, 0u, t421, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                t423 = (*out_edx);
                edx = t423;
E_1002f073:
                XI_GLOBAL(uint32_t, 0x10456908u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456908u)) + 1u);
;
            }
        }
E_1002f07f:
        t424 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t424));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);
        Model_EndOffscreenPassBindTextures(0u, XI_CAST(unsigned char *, arg2 + 0x48u), t424, eax, esi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_1002f090:
        loc_48 = xi_ld32(pnx_sp0 + (-72));
    }
L_1002f096: ;
E_1002f096:
    t425 = esi + xi_ld32(XI_PTR(unsigned char *, arg6) + (0)) + 2u;
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(t425));
    t426 = esi * 0xau + loc_48 + 0x18u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t426));
    eax = esi + 2u;
    edx = t426;
    loc_48 = t426;
    goto L_1002f0b2;
L_1002ecf3: ;
E_1002ecf3:
    if ((uint8_t)eax != 0u) goto L_1002f096;
    goto L_1002ecfb;
}
