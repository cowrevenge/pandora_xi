/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002dc10 */
#define XI_TYPED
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
#include "ProjTex_BeginPass_10025330.h"
#include "ProjTex_EndPass_100255c0.h"

/* not converted yet: Model_SkinVerticesCpu */
#ifdef XI_JUDGE32
#include "Model_SkinVerticesCpu_1002f1d0.h"
#ifdef XI_STACK
#define Model_SkinVerticesCpu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (Model_SkinVerticesCpu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27))
#else
#define Model_SkinVerticesCpu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (Model_SkinVerticesCpu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27))
#endif
#else
extern void Model_SkinVerticesCpu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Model_SkinVerticesCpu(sp, ...) (Model_SkinVerticesCpu)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CYyModelDt_SkinAndDrawV2(uint32_t pnx_entry, uintptr_t self, struct o_100013c0_t3 *arg5, struct o_100013c0_t3 *arg6, uintptr_t arg2, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_4e (*(uint8_t *)(uintptr_t)(xi_my + (-78)))
#define l_4d (*(uint8_t *)(uintptr_t)(xi_my + (-77)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_20 (*(struct o_100055a0_v3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6146 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6146 l_54;
    uint8_t l_4e;
    uint8_t l_4d;
    struct o_10005a40_v6146 l_4c;
    uintptr_t l_48;
    uintptr_t l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10008020_v134 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    uint32_t l_2c;
    struct o_100055a0_v3 l_20;
    struct o_10005a40_v6653 l_1c;
    uint16_t l_10;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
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
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_38;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_54;
    uint32_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uint32_t t101;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    struct o_10005a40_v6471 *t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t132;
    uint32_t t133;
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
    struct o_100224d0_v1165 *t143;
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
    uint32_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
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
    uint32_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    struct o_10005a40_v6471 *t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uint32_t t187;
    uint32_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uint32_t t195;
    uint32_t t196;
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
    uint32_t t218;
    uintptr_t t219;
    uintptr_t t22;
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
    struct o_10005a40_v6471 *t24;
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
    uint32_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uintptr_t t256;
    uintptr_t t257;
    uint32_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uint32_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uintptr_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uintptr_t t269;
    uintptr_t t27;
    uintptr_t t270;
    uintptr_t t271;
    uintptr_t t272;
    uintptr_t t273;
    uintptr_t t274;
    uintptr_t t275;
    uintptr_t t276;
    uintptr_t t277;
    uintptr_t t278;
    uintptr_t t279;
    uintptr_t t28;
    uintptr_t t280;
    uintptr_t t281;
    uintptr_t t282;
    uint32_t t283;
    uintptr_t t284;
    uintptr_t t285;
    uintptr_t t286;
    uintptr_t t287;
    uintptr_t t288;
    uintptr_t t289;
    uintptr_t t29;
    uintptr_t t290;
    uintptr_t t291;
    uintptr_t t292;
    uintptr_t t293;
    uintptr_t t294;
    uintptr_t t295;
    uintptr_t t296;
    uintptr_t t297;
    uintptr_t t298;
    uintptr_t t299;
    uint32_t t3;
    struct o_10005a40_v6471 *t30;
    uintptr_t t300;
    uintptr_t t301;
    uintptr_t t302;
    uintptr_t t303;
    uintptr_t t304;
    uintptr_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    uintptr_t t31;
    uintptr_t t310;
    uintptr_t t311;
    uintptr_t t312;
    uint32_t t313;
    uintptr_t t314;
    uint32_t t315;
    uint32_t t316;
    uintptr_t t317;
    uintptr_t t318;
    uintptr_t t319;
    uintptr_t t32;
    uintptr_t t320;
    uintptr_t t321;
    uintptr_t t322;
    uintptr_t t323;
    uintptr_t t324;
    uintptr_t t325;
    uint32_t t326;
    uint32_t t327;
    uintptr_t t328;
    uintptr_t t329;
    uintptr_t t33;
    uintptr_t t330;
    uintptr_t t331;
    uintptr_t t332;
    uintptr_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uintptr_t t336;
    uintptr_t t337;
    uintptr_t t338;
    uintptr_t t339;
    struct o_1002dc10_v2476 *t34;
    uintptr_t t340;
    uintptr_t t341;
    uintptr_t t342;
    uintptr_t t343;
    uintptr_t t344;
    uintptr_t t345;
    uintptr_t t346;
    uintptr_t t347;
    uintptr_t t348;
    uintptr_t t349;
    struct o_1001ad00_v432 *t35;
    uint32_t t350;
    uintptr_t t351;
    uintptr_t t352;
    uintptr_t t353;
    uintptr_t t354;
    uintptr_t t355;
    uint32_t t356;
    uintptr_t t357;
    uintptr_t t358;
    uintptr_t t359;
    uintptr_t t36;
    uintptr_t t360;
    uintptr_t t361;
    uintptr_t t362;
    uintptr_t t363;
    uintptr_t t364;
    uintptr_t t365;
    uintptr_t t366;
    uintptr_t t367;
    uintptr_t t368;
    uintptr_t t369;
    uintptr_t t37;
    uintptr_t t370;
    uintptr_t t371;
    uintptr_t t372;
    uintptr_t t373;
    uintptr_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uintptr_t t377;
    uintptr_t t378;
    uintptr_t t379;
    uintptr_t t38;
    uintptr_t t380;
    uintptr_t t381;
    uint32_t t382;
    uintptr_t t383;
    uintptr_t t384;
    uintptr_t t385;
    uintptr_t t386;
    uintptr_t t387;
    uintptr_t t388;
    uintptr_t t389;
    uintptr_t t39;
    uintptr_t t390;
    uintptr_t t391;
    uintptr_t t392;
    uintptr_t t393;
    uintptr_t t394;
    uintptr_t t395;
    uintptr_t t396;
    uintptr_t t397;
    uintptr_t t398;
    uintptr_t t399;
    uintptr_t t4;
    struct o_1002dc10_v2476 *t40;
    uintptr_t t400;
    uintptr_t t401;
    uintptr_t t402;
    uintptr_t t403;
    uintptr_t t404;
    uintptr_t t405;
    uintptr_t t406;
    uintptr_t t407;
    uintptr_t t408;
    uintptr_t t409;
    struct o_1001ad00_v432 *t41;
    uintptr_t t410;
    uintptr_t t411;
    uintptr_t t412;
    uintptr_t t413;
    uintptr_t t414;
    uint32_t t415;
    uintptr_t t416;
    uintptr_t t417;
    uintptr_t t418;
    uintptr_t t419;
    uintptr_t t42;
    uintptr_t t420;
    uintptr_t t421;
    uintptr_t t422;
    uintptr_t t423;
    uintptr_t t424;
    uint32_t t425;
    uintptr_t t426;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_1002dc10_v2476 *t47;
    struct o_1001ad00_v432 *t48;
    uintptr_t t49;
    struct o_100224d0_v747 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_1002dc10_v2476 *t53;
    struct o_1001ad00_v432 *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_1002dc10_v2476 *t59;
    struct o_100224d0_v747 *t6;
    struct o_1001ad00_v432 *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_1002dc10_v2476 *t65;
    struct o_1001ad00_v432 *t66;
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
    struct o_1002dc10_v2359 *t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t94;
    uint32_t t95;
    uint32_t t96;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_60.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            goto E_1002dc24;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            zf = in_zf;
            in_edi = l_60.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_48 = l_48;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            goto E_1002dca7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            zf = in_zf;
            in_edi = l_60.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_48 = l_48;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            goto E_1002dcb2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            zf = in_zf;
            in_edi = l_60.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_48 = l_48;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            goto E_1002dcbb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_48 = l_48;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1002dccc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_48 = l_48;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1002dcd7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_48 = l_48;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1002dce2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            goto E_1002dce8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd03;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd07;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd0f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd11;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd1d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd38;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd3c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd44;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd46;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd50;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd57;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd5e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd64;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd7f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd83;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd8b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd8d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dd99;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002ddb4;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002ddb8;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002ddc0;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ddc2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ddc8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ddd1;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ddd5;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ddd9;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002dddb;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002dde4;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ddec;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ddf0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002ddf2;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002ddf9;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de0a;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de13;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de17;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de1b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de1d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de26;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de2a;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de2e;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de30;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de36;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de3f;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de43;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de47;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de49;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de52;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de56;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002de5a;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            goto E_1002de5c;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dec8;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_1002dede;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_1002df00;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_1002df16;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_1002df2e;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_1002df46;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_1002df5e;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_1002df76;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_1002df8d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dfa4;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dfb9;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dfc8;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dfd8;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002dfef;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002e00a;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002e033;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002e055;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002e062;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002e06f;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            goto E_1002e07a;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e08b;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e093;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e0a2;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e0a9;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e0cc;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e0d4;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e0d9;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_40 = l_40.f_0;
            loc_38 = l_38.f_0;
            goto E_1002e0fc;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_40 = l_40.f_0;
            loc_38 = l_38.f_0;
            goto E_1002e101;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e156;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_40 = l_40.f_0;
            loc_38 = l_38.f_0;
            goto E_1002e15a;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_40 = l_40.f_0;
            loc_38 = l_38.f_0;
            goto E_1002e171;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e18c;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e193;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e198;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e1b5;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e1bc;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e1c1;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e1e6;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e1ed;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e1f2;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e204;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e209;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e229;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e234;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e241;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e249;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e254;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e26b;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e28a;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e2a2;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e2ba;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e2d2;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e2ea;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e303;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e31b;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e336;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e349;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e353;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e35e;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e36a;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e36e;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e371;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e386;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e39a;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e3af;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e3ba;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e3d1;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e3f0;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e408;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e420;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e438;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e450;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e469;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e481;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e49c;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e4ad;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e4b1;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e4b4;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e4c9;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e4dd;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e4f9;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e511;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e529;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e541;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e558;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e56f;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e5d2;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e5e6;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e5fe;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e616;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e61b;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e62f;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e635;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e63c;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e644;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e650;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e654;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e657;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e66c;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e678;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e692;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e698;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e6a1;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e6aa;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e6bc;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e6c8;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e6d1;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e6de;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e6eb;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e6f8;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e703;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e71e;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e74b;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e770;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e77d;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e78a;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e7b9;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e7d2;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e7e4;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e7f0;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e7fd;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e817;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e81f;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e824;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e82f;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e83c;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e849;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e856;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e861;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e87c;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e8ad;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e8c5;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e8d2;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e8df;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e90e;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e914;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e928;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002e935;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e94f;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e957;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e95c;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e967;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e974;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e981;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e98e;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e999;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e9b4;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e9e4;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002e9fb;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ea08;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ea15;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ea46;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ea4c;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ea60;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ea72;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ea7a;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ea7f;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ea8a;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ea97;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eaa4;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eab1;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eabc;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ead6;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eb07;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eb1f;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eb2c;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eb39;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eb68;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eb70;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eb74;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eb85;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eb94;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002eb98;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002eba7;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ebb7;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ebc4;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ebcf;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ebde;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ebe6;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ebef;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ebfc;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ec09;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ec16;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ec21;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ec3c;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ec68;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ec8d;
        case 247:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ec9a;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eca7;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ecd8;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ecf3;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ecfb;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ed08;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ed22;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ed2a;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ed2f;
        case 256:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ed3a;
        case 257:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ed47;
        case 258:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ed54;
        case 259:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ed61;
        case 260:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ed6c;
        case 261:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ed87;
        case 262:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002edb7;
        case 263:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002edce;
        case 264:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eddb;
        case 265:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ede8;
        case 266:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ee19;
        case 267:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ee1f;
        case 268:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ee33;
        case 269:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ee40;
        case 270:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ee5a;
        case 271:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ee62;
        case 272:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ee67;
        case 273:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ee72;
        case 274:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ee7f;
        case 275:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ee8c;
        case 276:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ee99;
        case 277:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eea4;
        case 278:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eebe;
        case 279:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002eeef;
        case 280:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ef07;
        case 281:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ef14;
        case 282:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ef21;
        case 283:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ef50;
        case 284:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ef56;
        case 285:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002ef6a;
        case 286:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ef7c;
        case 287:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ef84;
        case 288:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ef89;
        case 289:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ef94;
        case 290:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002efa1;
        case 291:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002efae;
        case 292:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002efbb;
        case 293:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002efc6;
        case 294:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002efe1;
        case 295:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002f011;
        case 296:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002f028;
        case 297:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002f035;
        case 298:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002f042;
        case 299:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002f073;
        case 300:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002f07b;
        case 301:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002f07f;
        case 302:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002f090;
        case 303:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002f092;
        case 304:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002f096;
        case 305:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002f0b2;
        case 306:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_38 = l_38.f_0;
            goto E_1002f0b8;
        case 307:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38.f_0;
            goto E_1002f0c9;
        default:
            break;
    }
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_ebp;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    l_64.f_0 = 0u;
    l_44 = self;
    *out_edx = in_edx;
    (XI_AT(-104) KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader(0u, (*out_eax), out_ecx, out_edx));
    t1 = (*out_edx);
    edx = t1;
E_1002dc24:;
    t2 = g_1045666c;
    g_10457550 = g_1045ec20;
    t3 = ((struct o_10002040_t3 *)t2)->f_921_1;
    arg5->f_0 = 0u;
    l_4d = (uint8_t)((uint8_t)t3);
    arg6->f_0 = 0u;
    t4 = ((struct o_1002dc10_1 *)self)->f_36;
    l_48 = t4;
    t5 = ((struct o_1002dc10_1 *)self)->f_42;
    g_1045b618.f_0_2 = (uint16_t)t5->f_0;
    t6 = ((struct o_1002dc10_1 *)self)->f_42;
    l_4e = (uint8_t)0u;
    *((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2)) = (uint16_t)t6->f_2;
    t7 = (uintptr_t)((struct o_1002dc10_1 *)self)->f_48;
    t8 = ((struct o_1002dc10_1 *)self)->f_5e;
    g_1045b620 = (struct o_n23023 *)t7;
    l_4c.f_0 = 0u;
    t9 = (uint32_t)t7 + (((struct o_1002dc10_1 *)self)->f_42->f_0 * 4u);
    g_1045b61c = (struct o_10001520_v178 *)t9;
    if (t8->f_40 == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1002f0c9;
    }
    ebp = (uintptr_t)t8;
    loc_48 = t4;
E_1002dca7:;
    if (((struct o_10005a40_v6773 *)ebp)->f_4c == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1002f0c9;
    }
    eax = ((struct o_10005a40_v6773 *)ebp)->f_4c;
E_1002dcb2:;
    if (g_10457460 != 0u)
    {
        goto L_1002dccc;
    }
E_1002dcbb:;
    if (((struct o_1002dc10_4 *)arg2)->a_a8[16] == 1u)
    {
        esi = in_esi;
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
        loc_44 = self;
        loc_4c = 0u;
        goto L_1002de5c;
    }
L_1002dccc:;
E_1002dccc:;
    if (((struct o_100224d0_v1167 *)ebp)->f_44 == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1002f0c9;
    }
E_1002dcd7:;
    if (((struct o_1002dc10_v2383 *)ebp)->f_48 == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1002f0c9;
    }
E_1002dce2:;
    esi = (uint32_t)ebp + 0x8eu;
    loc_54 = in_ebx;
    loc_58 = in_ebp;
    loc_5c = in_esi;
    loc_60 = in_edi;
    loc_44 = self;
    loc_4c = 0u;
L_1002dce8:;
E_1002dce8:;
    l_64.f_0 = 0x2000u;
    l_68.f_0 = esi;
    t10 = ((struct o_1002dc10_v2394 *)ebp)->f_58 * 0xcu;
    l_6c.f_0 = t10;
    l_70.f_0 = 0u;
    t11 = (uintptr_t)((struct o_1002dc10_v2394 *)ebp)->f_44;
    l_74.f_0 = t11;
    *out_eax = t11;
    *out_edx = (uintptr_t)(*((struct o_1002dc10_v2394 *)ebp)->f_44);
    t12 = *((struct o_1002dc10_v2394 *)ebp)->f_44;
    t13 = XI_CALL_AT(-96, (uintptr_t)t12->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 5u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)esi, (uintptr_t)0x2000u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_1002dd03:;
    if (eax == 0)
    {
        goto L_1002dd11;
    }
E_1002dd07:;
    l_64.f_0 = 0u;
    XI_CALL_AT(-96, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
E_1002dd0f:;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_60 = l_60.f_0;
    loc_44 = l_44;
    loc_48 = l_48;
    loc_4c = l_4c.f_0;
    goto L_1002dce8;
L_1002dd11:;
E_1002dd11:;
    ((struct o_1002dc10_v2412 *)ebp)->f_92 = 0u;
    esi = (uintptr_t)(&((struct o_1002dc10_v2412 *)ebp)->f_92);
L_1002dd1d:;
E_1002dd1d:;
    l_64.f_0 = 0x2000u;
    l_68.f_0 = esi;
    t16 = ((struct o_1002dc10_v2415 *)ebp)->f_58 * 0xcu;
    l_6c.f_0 = t16;
    l_70.f_0 = 0u;
    t17 = (uintptr_t)((struct o_1002dc10_v2415 *)ebp)->f_48;
    l_74.f_0 = t17;
    *out_eax = t17;
    *out_edx = (uintptr_t)(*((struct o_1002dc10_v2415 *)ebp)->f_48);
    t18 = *((struct o_1002dc10_v2415 *)ebp)->f_48;
    t19 = XI_CALL_AT(-96, (uintptr_t)t18->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 5u, (uintptr_t)t17, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)esi, (uintptr_t)0x2000u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1002dd38:;
    if (eax == 0)
    {
        goto L_1002dd46;
    }
E_1002dd3c:;
    l_64.f_0 = 0u;
    XI_CALL_AT(-96, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
E_1002dd44:;
    goto L_1002dd1d;
L_1002dd46:;
E_1002dd46:;
    if (!(((struct o_1002dc10_1 *)self)->f_34 & 1u))
    {
        goto L_1002ddf2;
    }
E_1002dd50:;
    if (((struct o_1002dc10_v2433 *)ebp)->f_50 == 0u)
    {
        goto L_1002ddc2;
    }
E_1002dd57:;
    if (((struct o_1002dc10_v2434 *)ebp)->f_54 == 0u)
    {
        goto L_1002ddc2;
    }
E_1002dd5e:;
    esi = (uint32_t)ebp + 0x96u;
L_1002dd64:;
E_1002dd64:;
    l_64.f_0 = 0x2000u;
    l_68.f_0 = esi;
    t22 = ((struct o_1002dc10_v2437 *)ebp)->f_58 * 0xcu;
    l_6c.f_0 = t22;
    l_70.f_0 = 0u;
    t23 = (uintptr_t)((struct o_1002dc10_v2437 *)ebp)->f_50;
    l_74.f_0 = t23;
    *out_eax = t23;
    *out_edx = (uintptr_t)(*((struct o_1002dc10_v2437 *)ebp)->f_50);
    t24 = *((struct o_1002dc10_v2437 *)ebp)->f_50;
    t25 = XI_CALL_AT(-96, (uintptr_t)t24->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 5u, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)esi, (uintptr_t)0x2000u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_1002dd7f:;
    if (eax == 0)
    {
        goto L_1002dd8d;
    }
E_1002dd83:;
    l_64.f_0 = 0u;
    XI_CALL_AT(-96, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
E_1002dd8b:;
    goto L_1002dd64;
L_1002dd8d:;
E_1002dd8d:;
    ((struct o_1002dc10_v2455 *)ebp)->f_9a = 0u;
    esi = (uintptr_t)(&((struct o_1002dc10_v2455 *)ebp)->f_9a);
L_1002dd99:;
E_1002dd99:;
    l_64.f_0 = 0x2000u;
    l_68.f_0 = esi;
    t28 = ((struct o_1002dc10_v2458 *)ebp)->f_58 * 0xcu;
    l_6c.f_0 = t28;
    l_70.f_0 = 0u;
    t29 = (uintptr_t)((struct o_1002dc10_v2458 *)ebp)->f_54;
    l_74.f_0 = t29;
    *out_eax = t29;
    *out_edx = (uintptr_t)(*((struct o_1002dc10_v2458 *)ebp)->f_54);
    t30 = *((struct o_1002dc10_v2458 *)ebp)->f_54;
    t31 = XI_CALL_AT(-96, (uintptr_t)t30->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t28, (uintptr_t)0u, 5u, (uintptr_t)t29, (uintptr_t)0u, (uintptr_t)t28, (uintptr_t)esi, (uintptr_t)0x2000u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_1002ddb4:;
    if (eax == 0)
    {
        goto L_1002ddf2;
    }
E_1002ddb8:;
    l_64.f_0 = 0u;
    XI_CALL_AT(-96, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
E_1002ddc0:;
    goto L_1002dd99;
L_1002ddc2:;
E_1002ddc2:;
    esi = g_103290f8;
L_1002ddc8:;
E_1002ddc8:;
    t34 = ((struct o_1002dc10_v2475 *)ebp)->f_44;
    l_64.f_0 = (uintptr_t)t34;
    *out_eax = (uintptr_t)t34;
    *out_edx = (uintptr_t)t34->f_0;
    t35 = t34->f_0;
    t36 = XI_CALL_AT(-96, (uintptr_t)t35->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t34);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_1002ddd1:;
    if (eax == 0)
    {
        goto L_1002dddb;
    }
E_1002ddd5:;
    l_64.f_0 = 0u;
    XI_CALL_AT(-96, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t39 = (*out_ecx);
    ecx = t39;
E_1002ddd9:;
    goto L_1002ddc8;
L_1002dddb:;
E_1002dddb:;
    t40 = ((struct o_1002dc10_v2493 *)ebp)->f_48;
    l_64.f_0 = (uintptr_t)t40;
    *out_eax = (uintptr_t)t40;
    *out_edx = edx;
    t41 = t40->f_0;
    t42 = XI_CALL_AT(-96, (uintptr_t)t41->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t41, (uintptr_t)0u, 1u, (uintptr_t)t40);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_1002dde4:;
    if (eax == 0)
    {
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        loc_60 = l_60.f_0;
        goto L_1002f0c9;
    }
E_1002ddec:;
    l_64.f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-96, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t45 = (*out_edx);
    edx = t45;
E_1002ddf0:;
    goto L_1002dddb;
L_1002ddf2:;
E_1002ddf2:;
    *out_ebp = ebp;
    (Model_SkinVerticesCpu(-100, 0x0u, self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
E_1002ddf9:;
    t46 = g_103290f8;
    ((struct o_1002dc10_4 *)arg2)->a_a8[16] = (uint8_t)1u;
    edx = arg2;
    esi = t46;
L_1002de0a:;
E_1002de0a:;
    t47 = ((struct o_1002dc10_v2475 *)ebp)->f_44;
    l_64.f_0 = (uintptr_t)t47;
    *out_eax = (uintptr_t)t47;
    *out_edx = edx;
    t48 = t47->f_0;
    t49 = XI_CALL_AT(-96, (uintptr_t)t48->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t48, (uintptr_t)0u, 1u, (uintptr_t)t47);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_1002de13:;
    if (eax == 0)
    {
        goto L_1002de1d;
    }
E_1002de17:;
    l_64.f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-96, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t52 = (*out_edx);
    edx = t52;
E_1002de1b:;
    goto L_1002de0a;
L_1002de1d:;
E_1002de1d:;
    t53 = ((struct o_1002dc10_v2493 *)ebp)->f_48;
    l_64.f_0 = (uintptr_t)t53;
    *out_eax = (uintptr_t)t53;
    *out_edx = (uintptr_t)t53->f_0;
    t54 = t53->f_0;
    t55 = XI_CALL_AT(-96, (uintptr_t)t54->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t53);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_1002de26:;
    if (eax == 0)
    {
        goto L_1002de30;
    }
E_1002de2a:;
    l_64.f_0 = 0u;
    XI_CALL_AT(-96, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t58 = (*out_ecx);
    ecx = t58;
E_1002de2e:;
    goto L_1002de1d;
L_1002de30:;
E_1002de30:;
    if (!(((struct o_1002dc10_1 *)self)->f_34 & 1u))
    {
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        loc_60 = l_60.f_0;
        loc_44 = l_44;
        loc_48 = l_48;
        loc_4c = l_4c.f_0;
        goto L_1002de5c;
    }
L_1002de36:;
E_1002de36:;
    t59 = ((struct o_1002dc10_v2576 *)ebp)->f_50;
    l_64.f_0 = (uintptr_t)t59;
    *out_eax = (uintptr_t)t59;
    *out_edx = edx;
    t60 = t59->f_0;
    t61 = XI_CALL_AT(-96, (uintptr_t)t60->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t60, (uintptr_t)0u, 1u, (uintptr_t)t59);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
E_1002de3f:;
    if (eax == 0)
    {
        goto L_1002de49;
    }
E_1002de43:;
    l_64.f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-96, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t64 = (*out_edx);
    edx = t64;
E_1002de47:;
    goto L_1002de36;
L_1002de49:;
E_1002de49:;
    t65 = ((struct o_1002dc10_v2595 *)ebp)->f_54;
    l_64.f_0 = (uintptr_t)t65;
    *out_eax = (uintptr_t)t65;
    *out_edx = (uintptr_t)t65->f_0;
    t66 = t65->f_0;
    t67 = XI_CALL_AT(-96, (uintptr_t)t66->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t65);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_1002de52:;
    if (eax == 0)
    {
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        loc_60 = l_60.f_0;
        loc_44 = l_44;
        loc_48 = l_48;
        loc_4c = l_4c.f_0;
        goto L_1002de5c;
    }
E_1002de56:;
    l_64.f_0 = 0u;
    XI_CALL_AT(-96, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t70 = (*out_ecx);
    ecx = t70;
E_1002de5a:;
    goto L_1002de49;
L_1002de5c:;
E_1002de5c:;
    l_40.f_0 = 0u;
    t71 = (((((g_103515bc.f_0 >> 7u) & 0xfffffffeu) * ((uint32_t)g_104574ac.f_0 >> 8u)) & 0xff00u) | ((((((((uint32_t)g_104574ac.f_0 >> 8u) & 0xffff0000u) | (*((uint16_t *)((unsigned char *)&g_103515bc.f_0 + 2)))) * (((uint32_t)esi & 0xffff0000u) | (*((uint16_t *)((unsigned char *)&g_104574ac.f_0 + 2))))) & 0x7f80u) | 0xffc00000u) << 9u)) | ((uint8_t)((g_103515bc.f_0 * (uint32_t)g_104574ac.f_0) >> 7u));
    l_64.f_0 = t71;
    l_68.f_0 = 0x3cu;
    t72 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t72;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t72)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t72)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t72, (uintptr_t)0x3cu, (uintptr_t)t71);
    ebx = t71;
E_1002dec8:;
    l_64.f_0 = 0u;
    l_68.f_0 = 0u;
    t73 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t73;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t73)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t73)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t73, (uintptr_t)0u, (uintptr_t)0u);
E_1002dede:;
    t74 = g_1045666c;
    g_1045b648.f_0 = 0;
    *((uintptr_t *)&g_1045b648.f_4) = 0u;
    l_64.f_0 = 0u;
    l_68.f_0 = 2u;
    l_6c.f_0 = 0u;
    t75 = ((struct o_10002040_t3 *)t74)->f_c;
    l_70.f_0 = t75;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t75)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t75)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t75, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
E_1002df00:;
    l_64.f_0 = 0u;
    l_68.f_0 = 5u;
    l_6c.f_0 = 0u;
    t76 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t76;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t76)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t76)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t76, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
E_1002df16:;
    l_64.f_0 = 5u;
    l_68.f_0 = 1u;
    l_6c.f_0 = 1u;
    t77 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t77;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t77)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t77)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t77, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)5u);
E_1002df2e:;
    l_64.f_0 = 3u;
    l_68.f_0 = 3u;
    l_6c.f_0 = 1u;
    t78 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t78;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t78)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t78)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t78, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)3u);
E_1002df46:;
    l_64.f_0 = 6u;
    l_68.f_0 = 4u;
    l_6c.f_0 = 1u;
    t79 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t79;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t79)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t79)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t79, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)6u);
E_1002df5e:;
    l_64.f_0 = 3u;
    l_68.f_0 = 6u;
    l_6c.f_0 = 1u;
    t80 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t80;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t80, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)3u);
E_1002df76:;
    l_64.f_0 = 0u;
    l_68.f_0 = 0x18u;
    l_6c.f_0 = 1u;
    t81 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t81;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t81)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t81)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t81, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)0u);
E_1002df8d:;
    l_64.f_0 = 0u;
    l_68.f_0 = 0xbu;
    l_6c.f_0 = 1u;
    t82 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t82;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t82)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t82)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t82, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0u);
E_1002dfa4:;
    if ((((struct o_1002dc10_v2759 *)l_44)->f_33 - 2u) > 0x30u)
    {
        eax = ((struct o_1002dc10_v2759 *)l_44)->f_33 - 2u;
        edx = l_44;
        goto L_1002e07a;
    }
    eax = ((struct o_1002dc10_v2759 *)l_44)->f_33 - 2u;
    edx = l_44;
E_1002dfb9:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1002dfc8;
        case 1:
            goto L_1002dfd8;
        case 2:
            goto L_1002dfef;
        case 3:
            goto L_1002e00a;
        case 4:
            goto L_1002e033;
        case 16:
            goto L_1002e055;
        case 32:
            goto L_1002e062;
        case 48:
            goto L_1002e06f;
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
            goto L_1002e07a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1002dfc8:;
E_1002dfc8:;
    ((struct o_1002dc10_4 *)arg2)->a_a8[1] = (uint8_t)1u;
    edx = arg2;
L_1002e07a:;
E_1002e07a:;
    if ((*((uint16_t *)l_48)) == 0xffffu)
    {
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        loc_60 = l_60.f_0;
        goto L_1002f0c9;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)l_48));
    esi = l_48;
    edi = 0u;
    loc_48 = l_48;
    loc_4c = l_4c.f_0;
L_1002e08b:;
E_1002e08b:;
    if (((int8_t)((uint32_t)eax >> 8u)) >= 0)
    {
    E_1002e678:;
        if (((int32_t)((uint16_t)eax)) > 17235)
        {
            eax = (uint16_t)eax;
            ecx = (uintptr_t)((struct o_100224d0_v747 *)loc_48);
            esi = ((struct o_100224d0_v747 *)loc_48)->f_2;
            goto L_1002ebc4;
        }
        ecx = (uintptr_t)((struct o_100224d0_v747 *)loc_48);
        esi = ((struct o_100224d0_v747 *)loc_48)->f_2;
        zf = ((uint16_t)eax) == 0x4353u;
        eax = (uint16_t)eax;
    E_1002e692:;
        if (zf)
        {
            goto L_1002ebb7;
        }
    E_1002e698:;
        if (eax == 0x43u)
        {
            goto L_1002eba7;
        }
    E_1002e6a1:;
        if (eax != 0x54u)
        {
            goto L_1002f0b8;
        }
    E_1002e6aa:;
        l_38.f_0 = (uint32_t)((uint32_t)esi * 3u);
        if (((struct o_1002dc10_v2673 *)ebp)->f_68 == 0u)
        {
            eax = (((uint32_t)esi * 3u) & 0xffffff00u) | ((struct o_1002dc10_v2673 *)ebp)->f_68;
            loc_38 = (uint32_t)esi * 3u;
        }
        else
        {
            eax = (((uint32_t)esi * 3u) & 0xffffff00u) | ((struct o_1002dc10_v2673 *)ebp)->f_68;
            loc_38 = (uint32_t)esi * 3u;
        E_1002e6bc:;
            if (l_4e == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | l_4e;
            E_1002e6c8:;
                t170 = ((struct o_1002dc10_v2673 *)ebp)->f_64;
                l_64.f_0 = t170;
                *out_eax = eax;
                *out_ecx = t170;
                t171 = (XI_AT(-104) KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader((uint32_t)t170, (*out_eax), out_ecx, out_edx));
                t172 = (uint32_t)(*out_ecx);
                eax = t171;
                ecx = t172;
            E_1002e6d1:;
                l_68.f_0 = 0xcu;
                t173 = ((struct o_1002dc10_v2673 *)ebp)->f_44;
                l_6c.f_0 = t173;
                l_70.f_0 = 0u;
                *out_ecx = ecx;
                *out_edx = t173;
                (XI_AT(-116) KzOSM_fn_1002f130(0u, t173, 0xcu, (*out_eax), out_ecx, out_edx));
                t174 = (*out_ecx);
                t175 = (*out_edx);
                ecx = t174;
                edx = t175;
            E_1002e6de:;
                l_74.f_0 = 0xcu;
                t176 = ((struct o_1002dc10_v2673 *)ebp)->f_48;
                l_78.f_0 = t176;
                l_7c.f_0 = 1u;
                *out_eax = t176;
                *out_edx = edx;
                t177 = (XI_AT(-128) KzOSM_fn_1002f130(1u, t176, 0xcu, (*out_eax), out_ecx, out_edx));
                t178 = (*out_edx);
                eax = t177;
                edx = t178;
            E_1002e6eb:;
                l_80.f_0 = 8u;
                t179 = ((struct o_1002dc10_v2673 *)ebp)->f_4c;
                l_84.f_0 = t179;
                l_88.f_0 = 2u;
                *out_eax = eax;
                *out_ecx = t179;
                *out_edx = edx;
                t180 = (XI_AT(-140) KzOSM_fn_1002f130(2u, t179, 8u, (*out_eax), out_ecx, out_edx));
                t181 = (*out_ecx);
                t182 = (*out_edx);
                eax = t180;
                ecx = t181;
                edx = t182;
            E_1002e6f8:;
                l_8c.f_0 = 0u;
                l_90.f_0 = 0u;
                l_94.f_0 = 3u;
                (XI_AT(-152) KzOSM_fn_1002f130(3u, 0u, 0u, (*out_eax), out_ecx, out_edx));
            E_1002e703:;
                l_64.f_0 = 0u;
                t183 = ((struct o_1002dc10_v2673 *)ebp)->f_40;
                l_68.f_0 = t183;
                t184 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_6c.f_0 = t184;
                *out_edx = t183;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t184, (uintptr_t)t183, (uintptr_t)0u);
                t185 = (*out_edx);
                edx = t185;
            E_1002e71e:;
                l_64.f_0 = esi;
                l_68.f_0 = edi;
                t186 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                l_6c.f_0 = t186;
                l_70.f_0 = 0u;
                l_74.f_0 = 4u;
                *out_ebx = ebx;
                (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, edi, esi, 4u, 0u, t186, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            E_1002e74b:;
                t187 = (uint32_t)esi + g_104574a8;
                t188 = g_10456908;
                g_104574a8 = t187;
                t189 = l_44;
                g_10456908 = (uint32_t)(t188 + 1u);
                if (!(((struct o_1002dc10_v2759 *)t189)->f_34 & 1u))
                {
                    loc_38 = l_38.f_0;
                    loc_48 = l_48;
                    loc_4c = l_4c.f_0;
                }
                else
                {
                    ecx = t188 + 1u;
                    edx = t189;
                E_1002e770:;
                    l_64.f_0 = 0xcu;
                    t190 = ((struct o_1002dc10_v2673 *)ebp)->f_50;
                    l_68.f_0 = t190;
                    l_6c.f_0 = 0u;
                    *out_eax = t190;
                    *out_edx = edx;
                    t191 = (XI_AT(-112) KzOSM_fn_1002f130(0u, t190, 0xcu, (*out_eax), out_ecx, out_edx));
                    t192 = (*out_edx);
                    eax = t191;
                    edx = t192;
                E_1002e77d:;
                    l_70.f_0 = 0xcu;
                    t193 = ((struct o_1002dc10_v2673 *)ebp)->f_54;
                    l_74.f_0 = t193;
                    l_78.f_0 = 1u;
                    (XI_AT(-124) KzOSM_fn_1002f130(1u, t193, 0xcu, (*out_eax), out_ecx, out_edx));
                E_1002e78a:;
                    l_64.f_0 = esi;
                    l_68.f_0 = edi;
                    t194 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                    l_6c.f_0 = t194;
                    l_70.f_0 = 0u;
                    l_74.f_0 = 4u;
                    *out_ebx = ebx;
                    (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, edi, esi, 4u, 0u, t194, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                E_1002e7b9:;
                    t195 = (uint32_t)esi + g_104574a8;
                    t196 = g_10456908;
                    g_104574a8 = t195;
                    g_10456908 = (uint32_t)(t196 + 1u);
                    loc_38 = l_38.f_0;
                    loc_48 = l_48;
                    loc_4c = l_4c.f_0;
                }
            }
        E_1002e7d2:;
            t197 = (((uint32_t)esi * 0x1eu) + (uint32_t)loc_48) + 4u;
            l_48 = t197;
            eax = t197;
            edx = loc_48;
            loc_48 = t197;
        }
    E_1002e7e4:;
        if (l_4e != 0u)
        {
            goto L_1002eb98;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | l_4e;
    E_1002e7f0:;
        if (g_104570fc == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_104570fc;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_104570fc;
        E_1002e7fd:;
            l_64.f_0 = (uintptr_t)(&g_10457158);
            l_68.f_0 = ebx;
            l_6c.f_0 = (uintptr_t)(&g_1045b648);
            *out_eax = eax;
            *out_ecx = arg2 + 0x8cu;
            *out_edx = edx;
            t198 = (XI_AT(-112) EnvMap_BeginPass((struct o_10025330_1 *)(&g_1045b648), ebx, (uintptr_t)(&g_10457158), (*out_edx), &pnx_callee_eax, out_edx));
            t199 = (*out_ecx);
            t200 = (*out_edx);
            eax = t198;
            ecx = t199;
            edx = t200;
        E_1002e817:;
            if (((uint8_t)eax) == 0u)
            {
                loc_38 = l_38.f_0;
                loc_48 = l_48;
                loc_4c = l_4c.f_0;
            }
            else
            {
            E_1002e81f:;
                *out_eax = eax;
                *out_ecx = ecx;
                t201 = (XI_AT(-100) KzOSM_fn_1002f1a0(&pnx_callee_eax));
                t202 = (*out_ecx);
                eax = t201;
                ecx = t202;
            E_1002e824:;
                if (((struct o_1002dc10_v2673 *)ebp)->f_68 == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002dc10_v2673 *)ebp)->f_68;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002dc10_v2673 *)ebp)->f_68;
                E_1002e82f:;
                    l_64.f_0 = 0xcu;
                    t203 = ((struct o_1002dc10_v2673 *)ebp)->f_44;
                    l_68.f_0 = t203;
                    l_6c.f_0 = 0u;
                    *out_ecx = ecx;
                    *out_edx = t203;
                    (XI_AT(-112) KzOSM_fn_1002f130(0u, t203, 0xcu, (*out_eax), out_ecx, out_edx));
                    t204 = (*out_ecx);
                    t205 = (*out_edx);
                    ecx = t204;
                    edx = t205;
                E_1002e83c:;
                    l_70.f_0 = 0xcu;
                    t206 = ((struct o_1002dc10_v2673 *)ebp)->f_48;
                    l_74.f_0 = t206;
                    l_78.f_0 = 1u;
                    *out_eax = t206;
                    *out_edx = edx;
                    t207 = (XI_AT(-124) KzOSM_fn_1002f130(1u, t206, 0xcu, (*out_eax), out_ecx, out_edx));
                    t208 = (*out_edx);
                    eax = t207;
                    edx = t208;
                E_1002e849:;
                    l_7c.f_0 = 8u;
                    t209 = ((struct o_1002dc10_v2673 *)ebp)->f_4c;
                    l_80.f_0 = t209;
                    l_84.f_0 = 2u;
                    *out_eax = eax;
                    *out_ecx = t209;
                    *out_edx = edx;
                    t210 = (XI_AT(-136) KzOSM_fn_1002f130(2u, t209, 8u, (*out_eax), out_ecx, out_edx));
                    t211 = (*out_ecx);
                    t212 = (*out_edx);
                    eax = t210;
                    ecx = t211;
                    edx = t212;
                E_1002e856:;
                    l_88.f_0 = 0u;
                    l_8c.f_0 = 0u;
                    l_90.f_0 = 3u;
                    (XI_AT(-148) KzOSM_fn_1002f130(3u, 0u, 0u, (*out_eax), out_ecx, out_edx));
                E_1002e861:;
                    l_64.f_0 = 0u;
                    t213 = ((struct o_1002dc10_v2673 *)ebp)->f_40;
                    l_68.f_0 = t213;
                    t214 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_6c.f_0 = t214;
                    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t214, (uintptr_t)t213, (uintptr_t)0u);
                E_1002e87c:;
                    l_64.f_0 = esi;
                    t215 = l_4c.f_0;
                    l_68.f_0 = t215;
                    t216 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                    l_6c.f_0 = t216;
                    l_70.f_0 = 0u;
                    l_74.f_0 = 4u;
                    *out_ebx = ebx;
                    *out_eax = t216;
                    t217 = (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, t215, esi, 4u, 0u, t216, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                    eax = t217;
                    edi = t215;
                E_1002e8ad:;
                    t218 = g_10456908 + 1u;
                    t219 = l_44;
                    g_10456908 = t218;
                    if (!(((struct o_1002dc10_v2759 *)t219)->f_34 & 1u))
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002dc10_v2759 *)t219)->f_34;
                    }
                    else
                    {
                        ecx = t218;
                        edx = t219;
                    E_1002e8c5:;
                        l_64.f_0 = 0xcu;
                        t220 = ((struct o_1002dc10_v2673 *)ebp)->f_50;
                        l_68.f_0 = t220;
                        l_6c.f_0 = 0u;
                        *out_eax = t220;
                        *out_edx = edx;
                        t221 = (XI_AT(-112) KzOSM_fn_1002f130(0u, t220, 0xcu, (*out_eax), out_ecx, out_edx));
                        t222 = (*out_edx);
                        eax = t221;
                        edx = t222;
                    E_1002e8d2:;
                        l_70.f_0 = 0xcu;
                        t223 = ((struct o_1002dc10_v2673 *)ebp)->f_54;
                        l_74.f_0 = t223;
                        l_78.f_0 = 1u;
                        (XI_AT(-124) KzOSM_fn_1002f130(1u, t223, 0xcu, (*out_eax), out_ecx, out_edx));
                    E_1002e8df:;
                        l_64.f_0 = esi;
                        l_68.f_0 = edi;
                        t224 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                        l_6c.f_0 = t224;
                        l_70.f_0 = 0u;
                        l_74.f_0 = 4u;
                        *out_ebx = ebx;
                        *out_eax = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                        t225 = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                        t226 = (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, edi, esi, 4u, 0u, t224, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                        eax = t226;
                    E_1002e90e:;
                        g_10456908 = (uint32_t)(g_10456908 + 1u);
                    }
                }
            E_1002e914:;
                t227 = l_40.f_0;
                l_64.f_0 = t227;
                *out_eax = eax;
                *out_edx = arg2;
                {
                    pnx_callee_eax = (*out_eax);
                    t228 = (XI_AT(-104) EnvMap_EndPass(0u, t227, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t229 = (*out_edx);
                eax = t228;
                edx = t229;
                loc_38 = l_38.f_0;
                loc_48 = l_48;
                loc_4c = l_4c.f_0;
            }
        }
    E_1002e928:;
        if (g_104572b0 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_104572b0;
        }
        else
        {
        E_1002e935:;
            l_64.f_0 = (uintptr_t)(&g_104574f8);
            l_68.f_0 = ebx;
            l_6c.f_0 = (uintptr_t)(&g_1045b648);
            *out_eax = arg2;
            *out_edx = edx;
            t230 = (XI_AT(-112) ProjTex_BeginPass((struct o_10025330_0 *)(arg2 + 0x90u), (struct o_10025330_1 *)(&g_1045b648), ebx, (uintptr_t)(&g_104574f8), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
            t231 = (*out_ecx);
            t232 = (*out_edx);
            eax = t230;
            ecx = t231;
            edx = t232;
        E_1002e94f:;
            if (((uint8_t)eax) == 0u)
            {
                loc_38 = l_38.f_0;
                loc_48 = l_48;
                loc_4c = l_4c.f_0;
            }
            else
            {
            E_1002e957:;
                *out_eax = eax;
                *out_edx = edx;
                t233 = (XI_AT(-100) KzOSM_fn_1002f1a0(&pnx_callee_eax));
                t234 = (*out_edx);
                eax = t233;
                edx = t234;
            E_1002e95c:;
                if (((struct o_1002dc10_v2673 *)ebp)->f_68 != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002dc10_v2673 *)ebp)->f_68;
                E_1002e967:;
                    l_64.f_0 = 0xcu;
                    t235 = ((struct o_1002dc10_v2673 *)ebp)->f_44;
                    l_68.f_0 = t235;
                    l_6c.f_0 = 0u;
                    *out_eax = eax;
                    *out_ecx = t235;
                    t236 = (XI_AT(-112) KzOSM_fn_1002f130(0u, t235, 0xcu, (*out_eax), out_ecx, out_edx));
                    t237 = (*out_ecx);
                    eax = t236;
                    ecx = t237;
                E_1002e974:;
                    l_70.f_0 = 0xcu;
                    t238 = ((struct o_1002dc10_v2673 *)ebp)->f_48;
                    l_74.f_0 = t238;
                    l_78.f_0 = 1u;
                    *out_ecx = ecx;
                    *out_edx = t238;
                    (XI_AT(-124) KzOSM_fn_1002f130(1u, t238, 0xcu, (*out_eax), out_ecx, out_edx));
                    t239 = (*out_ecx);
                    t240 = (*out_edx);
                    ecx = t239;
                    edx = t240;
                E_1002e981:;
                    l_7c.f_0 = 8u;
                    t241 = ((struct o_1002dc10_v2673 *)ebp)->f_4c;
                    l_80.f_0 = t241;
                    l_84.f_0 = 2u;
                    *out_eax = t241;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t242 = (XI_AT(-136) KzOSM_fn_1002f130(2u, t241, 8u, (*out_eax), out_ecx, out_edx));
                    t243 = (*out_ecx);
                    t244 = (*out_edx);
                    eax = t242;
                    ecx = t243;
                    edx = t244;
                E_1002e98e:;
                    l_88.f_0 = 0u;
                    l_8c.f_0 = 0u;
                    l_90.f_0 = 3u;
                    (XI_AT(-148) KzOSM_fn_1002f130(3u, 0u, 0u, (*out_eax), out_ecx, out_edx));
                E_1002e999:;
                    l_64.f_0 = 0u;
                    t245 = ((struct o_1002dc10_v2673 *)ebp)->f_40;
                    l_68.f_0 = t245;
                    t246 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_6c.f_0 = t246;
                    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)t245, (uintptr_t)0u, 3u, (uintptr_t)t246, (uintptr_t)t245, (uintptr_t)0u);
                E_1002e9b4:;
                    l_64.f_0 = esi;
                    t247 = l_4c.f_0;
                    l_68.f_0 = t247;
                    t248 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                    l_6c.f_0 = t248;
                    l_70.f_0 = 0u;
                    l_74.f_0 = 4u;
                    *out_ebx = ebx;
                    *out_eax = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                    *out_edx = t248;
                    t249 = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                    t250 = (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, t247, esi, 4u, 0u, t248, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                    t251 = (*out_edx);
                    eax = t250;
                    edx = t251;
                    edi = t247;
                E_1002e9e4:;
                    t252 = g_10456908 + 1u;
                    g_10456908 = t252;
                    if (((struct o_1002dc10_v2759 *)l_44)->f_34 & 1u)
                    {
                        ecx = l_44;
                    E_1002e9fb:;
                        l_64.f_0 = 0xcu;
                        t253 = ((struct o_1002dc10_v2673 *)ebp)->f_50;
                        l_68.f_0 = t253;
                        l_6c.f_0 = 0u;
                        *out_ecx = ecx;
                        *out_edx = t253;
                        (XI_AT(-112) KzOSM_fn_1002f130(0u, t253, 0xcu, (*out_eax), out_ecx, out_edx));
                        t254 = (*out_ecx);
                        t255 = (*out_edx);
                        ecx = t254;
                        edx = t255;
                    E_1002ea08:;
                        l_70.f_0 = 0xcu;
                        t256 = ((struct o_1002dc10_v2673 *)ebp)->f_54;
                        l_74.f_0 = t256;
                        l_78.f_0 = 1u;
                        (XI_AT(-124) KzOSM_fn_1002f130(1u, t256, 0xcu, (*out_eax), out_ecx, out_edx));
                    E_1002ea15:;
                        l_64.f_0 = esi;
                        l_68.f_0 = edi;
                        t257 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                        l_6c.f_0 = t257;
                        l_70.f_0 = 0u;
                        l_74.f_0 = 4u;
                        *out_ebx = ebx;
                        *out_edx = (uint16_t)g_1045b618.f_0_4;
                        t258 = g_1045b618.f_0_4;
                        (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, edi, esi, 4u, 0u, t257, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                        t259 = (*out_edx);
                        edx = t259;
                    E_1002ea46:;
                        g_10456908 = (uint32_t)(g_10456908 + 1u);
                    }
                }
            E_1002ea4c:;
                t260 = l_40.f_0;
                l_64.f_0 = t260;
                *out_eax = t260;
                {
                    pnx_callee_eax = (*out_eax);
                    t261 = (XI_AT(-104) ProjTex_EndPass(0u, (struct o_100255c0_1 *)(arg2 + 0x90u), t260, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                eax = t261;
                loc_38 = l_38.f_0;
                loc_48 = l_48;
                loc_4c = l_4c.f_0;
            }
        }
    E_1002ea60:;
        l_64.f_0 = ebx;
        l_68.f_0 = (uintptr_t)(&g_1045b648);
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = arg2;
        t262 = (XI_AT(-108) Model_BeginOffscreenPass((struct o_10033800_0 *)(arg2 + 0x48u), (struct o_10033800_1 *)(&g_1045b648), ebx, (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        t263 = (*out_ecx);
        t264 = (*out_edx);
        eax = t262;
        ecx = t263;
        edx = t264;
    E_1002ea72:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_1002eb94;
        }
    E_1002ea7a:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t265 = (XI_AT(-100) KzOSM_fn_1002f1a0(&pnx_callee_eax));
        t266 = (*out_ecx);
        t267 = (*out_edx);
        eax = t265;
        ecx = t266;
        edx = t267;
    E_1002ea7f:;
        if (((struct o_1002dc10_v2673 *)ebp)->f_68 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002dc10_v2673 *)ebp)->f_68;
        E_1002eb70:;
            edi = l_4c.f_0;
        }
        else
        {
        E_1002ea8a:;
            l_64.f_0 = 0xcu;
            t268 = ((struct o_1002dc10_v2673 *)ebp)->f_44;
            l_68.f_0 = t268;
            l_6c.f_0 = 0u;
            *out_eax = t268;
            *out_edx = edx;
            t269 = (XI_AT(-112) KzOSM_fn_1002f130(0u, t268, 0xcu, (*out_eax), out_ecx, out_edx));
            t270 = (*out_edx);
            eax = t269;
            edx = t270;
        E_1002ea97:;
            l_70.f_0 = 0xcu;
            t271 = ((struct o_1002dc10_v2673 *)ebp)->f_48;
            l_74.f_0 = t271;
            l_78.f_0 = 1u;
            *out_eax = eax;
            *out_ecx = t271;
            t272 = (XI_AT(-124) KzOSM_fn_1002f130(1u, t271, 0xcu, (*out_eax), out_ecx, out_edx));
            t273 = (*out_ecx);
            eax = t272;
            ecx = t273;
        E_1002eaa4:;
            l_7c.f_0 = 8u;
            t274 = ((struct o_1002dc10_v2673 *)ebp)->f_4c;
            l_80.f_0 = t274;
            l_84.f_0 = 2u;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t274;
            t275 = (XI_AT(-136) KzOSM_fn_1002f130(2u, t274, 8u, (*out_eax), out_ecx, out_edx));
            t276 = (*out_ecx);
            t277 = (*out_edx);
            eax = t275;
            ecx = t276;
            edx = t277;
        E_1002eab1:;
            l_88.f_0 = 0u;
            l_8c.f_0 = 0u;
            l_90.f_0 = 3u;
            (XI_AT(-148) KzOSM_fn_1002f130(3u, 0u, 0u, (*out_eax), out_ecx, out_edx));
        E_1002eabc:;
            l_64.f_0 = 0u;
            t278 = ((struct o_1002dc10_v2673 *)ebp)->f_40;
            l_68.f_0 = t278;
            t279 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_6c.f_0 = t279;
            XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t279, (uintptr_t)t278, (uintptr_t)0u);
        E_1002ead6:;
            l_64.f_0 = esi;
            t280 = l_4c.f_0;
            l_68.f_0 = t280;
            t281 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
            l_6c.f_0 = t281;
            l_70.f_0 = 0u;
            l_74.f_0 = 4u;
            *out_ebx = ebx;
            *out_eax = t281;
            t282 = (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, t280, esi, 4u, 0u, t281, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            eax = t282;
            edi = t280;
        E_1002eb07:;
            t283 = g_10456908 + 1u;
            t284 = l_44;
            g_10456908 = t283;
            if (!(((struct o_1002dc10_v2759 *)t284)->f_34 & 1u))
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002dc10_v2759 *)t284)->f_34;
            }
            else
            {
                ecx = t283;
                edx = t284;
            E_1002eb1f:;
                l_64.f_0 = 0xcu;
                t285 = ((struct o_1002dc10_v2673 *)ebp)->f_50;
                l_68.f_0 = t285;
                l_6c.f_0 = 0u;
                *out_eax = t285;
                *out_edx = edx;
                t286 = (XI_AT(-112) KzOSM_fn_1002f130(0u, t285, 0xcu, (*out_eax), out_ecx, out_edx));
                t287 = (*out_edx);
                eax = t286;
                edx = t287;
            E_1002eb2c:;
                l_70.f_0 = 0xcu;
                t288 = ((struct o_1002dc10_v2673 *)ebp)->f_54;
                l_74.f_0 = t288;
                l_78.f_0 = 1u;
                (XI_AT(-124) KzOSM_fn_1002f130(1u, t288, 0xcu, (*out_eax), out_ecx, out_edx));
            E_1002eb39:;
                l_64.f_0 = esi;
                l_68.f_0 = edi;
                t289 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                l_6c.f_0 = t289;
                l_70.f_0 = 0u;
                l_74.f_0 = 4u;
                *out_ebx = ebx;
                *out_eax = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                t290 = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                t291 = (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, edi, esi, 4u, 0u, t289, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                eax = t291;
            E_1002eb68:;
                g_10456908 = (uint32_t)(g_10456908 + 1u);
            }
        }
    E_1002eb74:;
        t292 = l_40.f_0;
        l_64.f_0 = t292;
        {
            *out_edx = arg2;
            (XI_AT(-104) Model_EndOffscreenPassBindTextures(0u, (struct o_1001d350_0 *)(arg2 + 0x48u), t292, (*out_eax), (*out_esi), (struct o_1001d350_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t293 = (*out_edx);
        edx = t293;
    E_1002eb85:;
        t294 = l_38.f_0;
        arg5->f_0 = (uint32_t)(arg5->f_0 + (uint32_t)t294);
        eax = t294;
        loc_48 = l_48;
    L_1002f0b2:;
    E_1002f0b2:;
        l_4c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
        loc_4c = (uint32_t)eax + (uint32_t)edi;
        edi = (uint32_t)eax + (uint32_t)edi;
    }
    else
    {
    E_1002e093:;
        if ((((uint32_t)eax >> 4u) & 0xfu) == 0u)
        {
        E_1002e5e6:;
            l_64.f_0 = 2u;
            l_68.f_0 = 2u;
            l_6c.f_0 = 0u;
            t159 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_70.f_0 = t159;
            XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t159)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t159)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t159, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
        E_1002e5fe:;
            l_64.f_0 = 2u;
            l_68.f_0 = 5u;
            l_6c.f_0 = 0u;
            t160 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_70.f_0 = t160;
            *out_edx = g_1045666c;
            t161 = g_1045666c;
            XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t160)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t160)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t160, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
            t162 = (*out_edx);
            edx = t162;
        E_1002e616:;
            if (!((*((uint8_t *)esi)) & 1u))
            {
            E_1002e61b:;
                t163 = l_44;
                l_64.f_0 = t163;
                l_68.f_0 = (uint32_t)((uint32_t)esi + 2u);
                *out_eax = (uint32_t)esi + 2u;
                *out_edx = t163;
                {
                    pnx_callee_eax = (*out_eax);
                    t164 = (uintptr_t)(XI_AT(-108) CYyTexMng_FindByNameInResource(0u, (void *)g_1047b970, (uint32_t)esi + 2u, (struct o_1003af10_3 *)t163, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t165 = (*out_edx);
                eax = t164;
                edx = t165;
            E_1002e62f:;
                ((struct o_1002dc10_v3300 *)esi)->f_0 = (uint8_t)(((struct o_1002dc10_v3300 *)esi)->f_0 | 1u);
                ((struct o_1002dc10_v3300 *)esi)->f_2 = eax;
            }
        E_1002e635:;
            if (((struct o_100224d0_v1161 *)esi)->f_2 == 0)
            {
                eax = ((struct o_100224d0_v1161 *)esi)->f_2;
            }
            else
            {
                eax = ((struct o_100224d0_v1161 *)esi)->f_2;
            E_1002e63c:;
                if (eax != (uintptr_t)g_1045b648.f_0)
                {
                E_1002e644:;
                    g_1045b648.f_0 = (struct o_100255c0_v195 *)((struct o_100224d0_v1165 *)eax);
                    if (((struct o_100224d0_v1165 *)eax)->f_40 == 0u)
                    {
                    E_1002e654:;
                        eax = ((struct o_100224d0_v1167 *)eax)->f_44;
                    }
                    else
                    {
                        ecx = ((struct o_100224d0_v1165 *)eax)->f_40;
                    E_1002e650:;
                        eax = ecx;
                    }
                E_1002e657:;
                    l_64.f_0 = eax;
                    l_68.f_0 = 0u;
                    t166 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_6c.f_0 = t166;
                    *out_eax = eax;
                    *out_edx = ((struct o_10003890_t3 *)t166)->f_0;
                    t167 = ((struct o_10003890_t3 *)t166)->f_0;
                    t168 = XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)t167)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t166, (uintptr_t)0u, 3u, (uintptr_t)t166, (uintptr_t)0u, (uintptr_t)eax);
                    t169 = (*out_edx);
                    eax = t168;
                    edx = t169;
                }
            }
        E_1002e66c:;
            l_48 = (uint32_t)((uint32_t)esi + 0x12u);
            loc_48 = (uint32_t)esi + 0x12u;
            loc_4c = l_4c.f_0;
        }
        else
        {
            eax = ((uint32_t)eax >> 4u) & 0xfu;
        E_1002e0a2:;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
            }
            else
            {
            E_1002e0a9:;
                esi = (uint32_t)loc_48 + 2u;
                edi = (uintptr_t)(&l_2c);
                ecx = 0xbu;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                if (((struct o_1002dc10_v2673 *)ebp)->f_69 == 0u)
                {
                    eax = (l_20.f_0 >> 8u) & 0xfu;
                }
                else
                {
                    eax = (l_20.f_0 >> 8u) & 0xfu;
                E_1002e0cc:;
                    if (l_10 != 0u)
                    {
                    E_1002e0d4:;
                        eax = 8u;
                    }
                }
            E_1002e0d9:;
                l_40.f_0 = 0u;
                t84 = ((struct o_1002dc10_4 *)arg2)->a_a8[(int32_t)((uint32_t)eax)];
                l_4e = (uint8_t)(t84 != 0u);
                l_38.f_0 = (uintptr_t)(&g_104572b8);
                eax = (uintptr_t)(&g_104572b8);
                ecx = arg2;
                edx = ((uint32_t)edx & 0xffffff00u) | t84;
                loc_40 = 0u;
                loc_38 = (uintptr_t)(&g_104572b8);
            L_1002e0fc:;
            E_1002e0fc:;
                if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                {
                E_1002e101:;
                    d85 = (double)l_1c.f_0;
                    esi = loc_38;
                    edi = (uintptr_t)(&g_10457568);
                    ecx = 0x1au;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    d86 = xi_fr(pnx_fcw, d85 * ((double)(*((float *)&g_10457568.p_4))));
                    *((float *)&g_10457568.p_4) = (float)((float)d86);
                    d87 = xi_fr(pnx_fcw, ((double)l_1c.f_0) * ((double)(*((float *)&g_10457568.p_8))));
                    *((float *)&g_10457568.p_8) = (float)((float)d87);
                    d88 = xi_fr(pnx_fcw, ((double)l_1c.f_0) * ((double)(*((float *)&g_10457568.p_c))));
                    l_64.f_0 = (uintptr_t)(&g_10457568);
                    l_68.f_0 = loc_40;
                    t89 = g_1045666c;
                    *((float *)&g_10457568.p_c) = (float)((float)d88);
                    *out_edx = loc_40;
                    (XI_AT(-108) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)t89, loc_40, (uintptr_t)(&g_10457568), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                    t90 = (*out_ecx);
                    t91 = (*out_edx);
                    ecx = t90;
                    edx = t91;
                E_1002e156:;
                    eax = l_38.f_0;
                    loc_40 = l_40.f_0;
                    loc_48 = l_48;
                    loc_4c = l_4c.f_0;
                }
            E_1002e15a:;
                l_40.f_0 = (uint32_t)((uint32_t)loc_40 + 1u);
                l_38.f_0 = (uint32_t)((uint32_t)eax + 0x68u);
                if (((int32_t)((uint32_t)eax + 0x68u)) < (uintptr_t)(&g_10457458))
                {
                    loc_40 = (uint32_t)loc_40 + 1u;
                    loc_38 = (uint32_t)eax + 0x68u;
                    eax = (uint32_t)eax + 0x68u;
                    goto L_1002e0fc;
                }
                eax = (uint32_t)eax + 0x68u;
            E_1002e171:;
                l_38.f_0 = (uint32_t)(*((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 2)));
                *out_edx = edx;
                t92 = *((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 2));
                d93 = xi_fr(pnx_fcw, ((double)((int32_t)(*((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 2))))) * ((double)l_1c.f_0));
                xi_fpush(pnx_st, pnx_top, d93);
                t94 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t95 = (uint32_t)(*out_edx);
                eax = t94;
                edx = t95;
            E_1002e18c:;
                if ((uint32_t)eax > 0xffu)
                {
                E_1002e193:;
                    eax = 0xffu;
                }
            E_1002e198:;
                *((uint8_t *)((unsigned char *)&l_3c.f_0_4 + 2)) = (uint8_t)((uint8_t)eax);
                l_38.f_0 = (uint32_t)(*((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 1)));
                *out_ecx = *((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 1));
                *out_edx = edx;
                t96 = *((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 1));
                d97 = xi_fr(pnx_fcw, ((double)((int32_t)(*((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 1))))) * ((double)l_1c.f_0));
                xi_fpush(pnx_st, pnx_top, d97);
                t98 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t99 = (*out_ecx);
                t100 = (uint32_t)(*out_edx);
                eax = t98;
                ecx = t99;
                edx = t100;
            E_1002e1b5:;
                if ((uint32_t)eax > 0xffu)
                {
                E_1002e1bc:;
                    eax = 0xffu;
                }
            E_1002e1c1:;
                *((uint8_t *)((unsigned char *)&l_3c.f_0_4 + 1)) = (uint8_t)((uint8_t)eax);
                t101 = (uint8_t)g_104571d8.f_0;
                l_34.f_0 = t101;
                l_30.f_0 = 0u;
                d102 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t101, 0u))) * ((double)l_1c.f_0));
                xi_fpush(pnx_st, pnx_top, d102);
                t103 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                eax = t103;
            E_1002e1e6:;
                if ((uint32_t)eax > 0xffu)
                {
                E_1002e1ed:;
                    eax = 0xffu;
                }
            E_1002e1f2:;
                l_3c.f_0_1 = (uint8_t)((uint8_t)eax);
                if ((*((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 3))) <= 0xffu)
                {
                    eax = *((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 3));
                }
                else
                {
                E_1002e204:;
                    eax = 0xffu;
                }
            E_1002e209:;
                t104 = g_1045666c;
                *((uint8_t *)((unsigned char *)&l_3c.f_0_4 + 3)) = (uint8_t)((uint8_t)eax);
                t105 = l_3c.f_0_4;
                l_64.f_0 = t105;
                l_68.f_0 = 0x8bu;
                t106 = ((struct o_10002040_t3 *)t104)->f_c;
                l_6c.f_0 = t106;
                *out_eax = t106;
                *out_edx = t105;
                t107 = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)t104)->f_c)->f_0;
                t108 = XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)t107)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t107, (uintptr_t)0u, 3u, (uintptr_t)t106, (uintptr_t)0x8bu, (uintptr_t)t105);
                t109 = (*out_ecx);
                t110 = (uint32_t)(*out_edx);
                eax = t108;
                ecx = t109;
                edx = t110;
            E_1002e229:;
                if ((*((uint16_t *)((unsigned char *)&l_20.f_0 + 2))) == 0u)
                {
                    goto L_1002e39a;
                }
            E_1002e234:;
                if (g_1045745c == 0)
                {
                    eax = g_1045745c;
                    goto L_1002e39a;
                }
                eax = g_1045745c;
            E_1002e241:;
                if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
                {
                    goto L_1002e39a;
                }
            E_1002e249:;
                if (l_4d != 1u)
                {
                    goto L_1002e39a;
                }
            E_1002e254:;
                d111 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)g_10329a08));
                l_40.f_0 = 2u;
                *out_edx = edx;
                xi_fpush(pnx_st, pnx_top, d111);
                t112 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t113 = (uint32_t)(*out_edx);
                eax = t112;
                edx = t113;
            E_1002e26b:;
                t114 = ((uint32_t)ebx & 0xffffffu) | ((uint32_t)eax << 0x18u);
                l_64.f_0 = t114;
                l_68.f_0 = 0x3cu;
                t115 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_6c.f_0 = t115;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t115)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t115)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t115, (uintptr_t)0x3cu, (uintptr_t)t114);
                ebx = t114;
            E_1002e28a:;
                l_64.f_0 = 0x12u;
                l_68.f_0 = 1u;
                l_6c.f_0 = 1u;
                t116 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_70.f_0 = t116;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t116)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t116)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t116, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)0x12u);
            E_1002e2a2:;
                l_64.f_0 = 2u;
                l_68.f_0 = 3u;
                l_6c.f_0 = 1u;
                t117 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_70.f_0 = t117;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t117)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t117)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t117, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)2u);
            E_1002e2ba:;
                l_64.f_0 = 7u;
                l_68.f_0 = 4u;
                l_6c.f_0 = 1u;
                t118 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_70.f_0 = t118;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t118)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t118)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t118, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)7u);
            E_1002e2d2:;
                l_64.f_0 = 2u;
                l_68.f_0 = 6u;
                l_6c.f_0 = 1u;
                t119 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_70.f_0 = t119;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t119)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t119)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t119, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)2u);
            E_1002e2ea:;
                l_64.f_0 = (uintptr_t)(&g_10457108);
                l_68.f_0 = 0x11u;
                t120 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_6c.f_0 = t120;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t120)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t120)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t120, (uintptr_t)0x11u, (uintptr_t)(&g_10457108));
            E_1002e303:;
                l_64.f_0 = 3u;
                l_68.f_0 = 0x18u;
                l_6c.f_0 = 1u;
                t121 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_70.f_0 = t121;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t121)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t121)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t121, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)3u);
            E_1002e31b:;
                l_64.f_0 = 0x10001u;
                l_68.f_0 = 0xbu;
                l_6c.f_0 = 1u;
                t122 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_70.f_0 = t122;
                *out_edx = g_1045666c;
                t123 = g_1045666c;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t122)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t122)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t122, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0x10001u);
                t124 = (*out_edx);
                edx = t124;
            E_1002e336:;
                t125 = g_1045745c;
                *((uintptr_t *)&g_1045b648.f_4) = 0u;
                if (t125 == 0)
                {
                    goto L_1002e5d2;
                }
                eax = t125;
            E_1002e349:;
                if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
                {
                    goto L_1002e5d2;
                }
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            E_1002e353:;
                if (((struct o_1001ad00_v432 *)eax)->f_30 == 0u)
                {
                    goto L_1002e5d2;
                }
                eax = ((struct o_1001ad00_v432 *)eax)->f_30;
            E_1002e35e:;
                *((uintptr_t *)&g_1045b648.f_4) = (uintptr_t)((struct o_100224d0_v1165 *)eax);
                if (((struct o_100224d0_v1165 *)eax)->f_40 == 0u)
                {
                E_1002e36e:;
                    eax = ((struct o_100224d0_v1167 *)eax)->f_44;
                }
                else
                {
                    ecx = ((struct o_100224d0_v1165 *)eax)->f_40;
                E_1002e36a:;
                    eax = ecx;
                }
            E_1002e371:;
                l_64.f_0 = eax;
                l_68.f_0 = 1u;
                t126 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_6c.f_0 = t126;
                *out_edx = ((struct o_10003890_t3 *)t126)->f_0;
                t127 = ((struct o_10003890_t3 *)t126)->f_0;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)t127)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t126, (uintptr_t)0u, 3u, (uintptr_t)t126, (uintptr_t)1u, (uintptr_t)eax);
                t128 = (*out_edx);
                edx = t128;
            E_1002e386:;
                t129 = l_48 + 0x2eu;
                l_48 = t129;
                eax = t129;
                edi = l_4c.f_0;
                loc_48 = t129;
                loc_4c = l_4c.f_0;
            }
        }
    }
L_1002f0b8:;
E_1002f0b8:;
    if (((struct o_100224d0_v747 *)loc_48)->f_0 != 0xffffu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100224d0_v747 *)loc_48)->f_0;
        esi = (uintptr_t)((struct o_100224d0_v747 *)loc_48);
        goto L_1002e08b;
    }
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_60 = l_60.f_0;
L_1002f0c9:;
E_1002f0c9:;
    *out_ebx = loc_54;
    *out_esi = loc_5c;
    *out_edi = loc_60;
    *out_ebp = loc_58;
    return;
L_1002dfd8:;
E_1002dfd8:;
    ((struct o_1002dc10_4 *)arg2)->a_a8[1] = (uint8_t)1u;
    ((struct o_1002dc10_4 *)arg2)->a_a8[2] = (uint8_t)1u;
    eax = arg2;
    goto L_1002e07a;
L_1002dfef:;
E_1002dfef:;
    ((struct o_1002dc10_4 *)arg2)->a_a8[1] = (uint8_t)1u;
    ((struct o_1002dc10_4 *)arg2)->a_a8[2] = (uint8_t)1u;
    ((struct o_1002dc10_4 *)arg2)->a_a8[3] = (uint8_t)1u;
    eax = arg2;
    goto L_1002e07a;
L_1002e00a:;
E_1002e00a:;
    ((struct o_1002dc10_4 *)arg2)->a_a8[1] = (uint8_t)1u;
    ((struct o_1002dc10_4 *)arg2)->a_a8[2] = (uint8_t)1u;
    ((struct o_1002dc10_4 *)arg2)->a_a8[3] = (uint8_t)1u;
    ((struct o_1002dc10_4 *)arg2)->a_a8[8] = (uint8_t)1u;
    ((struct o_1002dc10_4 *)arg2)->a_a8[4] = (uint8_t)1u;
    eax = arg2;
    goto L_1002e07a;
L_1002e033:;
E_1002e033:;
    ((struct o_1002dc10_4 *)arg2)->a_a8[1] = (uint8_t)1u;
    ((struct o_1002dc10_4 *)arg2)->a_a8[2] = (uint8_t)1u;
    ((struct o_1002dc10_4 *)arg2)->a_a8[3] = (uint8_t)1u;
    ((struct o_1002dc10_4 *)arg2)->a_a8[8] = (uint8_t)1u;
    eax = arg2;
    goto L_1002e07a;
L_1002e055:;
E_1002e055:;
    ((struct o_1002dc10_4 *)arg2)->a_a8[5] = (uint8_t)1u;
    eax = arg2;
    goto L_1002e07a;
L_1002e062:;
E_1002e062:;
    ((struct o_1002dc10_4 *)arg2)->a_a8[7] = (uint8_t)1u;
    goto L_1002e07a;
L_1002e06f:;
E_1002e06f:;
    ((struct o_1002dc10_4 *)arg2)->a_a8[6] = (uint8_t)1u;
    edx = arg2;
    goto L_1002e07a;
L_1002e39a:;
E_1002e39a:;
    d130 = (double)l_4.f_0;
    if (d130 == g_1032a108)
    {
        goto L_1002e4dd;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d130, g_1032a108, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1002e3af:;
    if (l_4d != 1u)
    {
        goto L_1002e4dd;
    }
E_1002e3ba:;
    d131 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)g_10329a08));
    l_40.f_0 = 1u;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d131);
    t132 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t133 = (uint32_t)(*out_edx);
    eax = t132;
    edx = t133;
E_1002e3d1:;
    t134 = ((uint32_t)ebx & 0xffffffu) | ((uint32_t)eax << 0x18u);
    l_64.f_0 = t134;
    l_68.f_0 = 0x3cu;
    t135 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t135;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t135)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t135)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t135, (uintptr_t)0x3cu, (uintptr_t)t134);
    ebx = t134;
E_1002e3f0:;
    l_64.f_0 = 0x12u;
    l_68.f_0 = 1u;
    l_6c.f_0 = 1u;
    t136 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t136;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t136)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t136)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t136, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)0x12u);
E_1002e408:;
    l_64.f_0 = 2u;
    l_68.f_0 = 3u;
    l_6c.f_0 = 1u;
    t137 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t137;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t137)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t137)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t137, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)2u);
E_1002e420:;
    l_64.f_0 = 7u;
    l_68.f_0 = 4u;
    l_6c.f_0 = 1u;
    t138 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t138;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t138)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t138)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t138, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)7u);
E_1002e438:;
    l_64.f_0 = 2u;
    l_68.f_0 = 6u;
    l_6c.f_0 = 1u;
    t139 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t139;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t139)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t139)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t139, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)2u);
E_1002e450:;
    l_64.f_0 = (uintptr_t)(&g_10457198);
    l_68.f_0 = 0x11u;
    t140 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t140;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t140)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t140)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t140, (uintptr_t)0x11u, (uintptr_t)(&g_10457198));
E_1002e469:;
    l_64.f_0 = 3u;
    l_68.f_0 = 0x18u;
    l_6c.f_0 = 1u;
    t141 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t141;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t141)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t141)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t141, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)3u);
E_1002e481:;
    l_64.f_0 = 0x30001u;
    l_68.f_0 = 0xbu;
    l_6c.f_0 = 1u;
    t142 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t142;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t142)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t142)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t142, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0x30001u);
E_1002e49c:;
    t143 = g_104570f4;
    *((uintptr_t *)&g_1045b648.f_4) = (uintptr_t)t143;
    if (t143->f_40 == 0u)
    {
        eax = (uintptr_t)t143;
    E_1002e4b1:;
        eax = ((struct o_100224d0_v1167 *)eax)->f_44;
    }
    else
    {
        ecx = t143->f_40;
    E_1002e4ad:;
        eax = ecx;
    }
E_1002e4b4:;
    l_64.f_0 = eax;
    l_68.f_0 = 1u;
    t144 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t144;
    *out_edx = t144;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t144)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t144)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t144, (uintptr_t)1u, (uintptr_t)eax);
    t145 = (*out_edx);
    edx = t145;
E_1002e4c9:;
    t146 = l_48 + 0x2eu;
    l_48 = t146;
    eax = t146;
    edi = l_4c.f_0;
    loc_48 = t146;
    loc_4c = l_4c.f_0;
    goto L_1002f0b8;
L_1002e4dd:;
E_1002e4dd:;
    l_64.f_0 = 5u;
    l_68.f_0 = 1u;
    l_6c.f_0 = 1u;
    l_40.f_0 = 0u;
    t147 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t147;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t147)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t147)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t147, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)5u);
E_1002e4f9:;
    l_64.f_0 = 3u;
    l_68.f_0 = 3u;
    l_6c.f_0 = 1u;
    t148 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t148;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t148)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t148)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t148, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)3u);
E_1002e511:;
    l_64.f_0 = 6u;
    l_68.f_0 = 4u;
    l_6c.f_0 = 1u;
    t149 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t149;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t149)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t149)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t149, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)6u);
E_1002e529:;
    l_64.f_0 = 3u;
    l_68.f_0 = 6u;
    l_6c.f_0 = 1u;
    t150 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t150;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t150)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t150)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t150, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)3u);
E_1002e541:;
    l_64.f_0 = 0u;
    l_68.f_0 = 0x18u;
    l_6c.f_0 = 1u;
    t151 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t151;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t151)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t151)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t151, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)0u);
E_1002e558:;
    l_64.f_0 = 0u;
    l_68.f_0 = 0xbu;
    l_6c.f_0 = 1u;
    t152 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_70.f_0 = t152;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t152)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t152)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t152, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0u);
E_1002e56f:;
    t153 = l_2c;
    t154 = ((((((t153 >> 7u) & 0xfffffffeu) * ((uint32_t)g_104574ac.f_0 >> 8u)) & 0xff00u) | ((((t153 >> 7u) & 0xfffffe00u) * (*((uint16_t *)((unsigned char *)&g_104574ac.f_0 + 2)))) & 0xff0000u)) | ((uint8_t)((t153 * (uint32_t)g_104574ac.f_0) >> 7u))) | 0x80000000u;
    l_64.f_0 = t154;
    l_68.f_0 = 0x3cu;
    t155 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t155;
    *out_edx = g_1045666c;
    t156 = g_1045666c;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)t156)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)t156)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t155, (uintptr_t)0x3cu, (uintptr_t)t154);
    t157 = (*out_edx);
    edx = t157;
    ebx = t154;
L_1002e5d2:;
E_1002e5d2:;
    t158 = l_48 + 0x2eu;
    l_48 = t158;
    eax = t158;
    edi = l_4c.f_0;
    loc_48 = t158;
    loc_4c = l_4c.f_0;
    goto L_1002f0b8;
L_1002eb94:;
E_1002eb94:;
    edi = l_4c.f_0;
    loc_38 = l_38.f_0;
    loc_48 = l_48;
L_1002eb98:;
E_1002eb98:;
    arg5->f_0 = (uint32_t)((uint32_t)loc_38 + arg5->f_0);
    eax = loc_38;
    goto L_1002f0b2;
L_1002eba7:;
E_1002eba7:;
    t295 = ((uint32_t)ecx + ((uint32_t)esi * 0xau)) + 4u;
    l_48 = t295;
    eax = (uint32_t)esi * 5u;
    loc_48 = t295;
    goto L_1002f0b8;
L_1002ebb7:;
E_1002ebb7:;
    t296 = ((uint32_t)ecx + ((uint32_t)esi * 2u)) + 0xcu;
    l_48 = t296;
    edx = t296;
    loc_48 = t296;
    goto L_1002f0b8;
L_1002ebc4:;
E_1002ebc4:;
    if (eax != 0x5453u)
    {
        goto L_1002f0b8;
    }
E_1002ebcf:;
    if (((struct o_1002dc10_v2673 *)ebp)->f_68 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_4e;
        goto L_1002ecf3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_4e;
E_1002ebde:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1002f096;
    }
E_1002ebe6:;
    t297 = ((struct o_1002dc10_v2673 *)ebp)->f_64;
    l_64.f_0 = t297;
    *out_eax = t297;
    *out_edx = edx;
    t298 = (XI_AT(-104) KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader((uint32_t)t297, (*out_eax), out_ecx, out_edx));
    t299 = (*out_edx);
    eax = t298;
    edx = t299;
E_1002ebef:;
    l_68.f_0 = 0xcu;
    t300 = ((struct o_1002dc10_v2673 *)ebp)->f_44;
    l_6c.f_0 = t300;
    l_70.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = t300;
    t301 = (XI_AT(-116) KzOSM_fn_1002f130(0u, t300, 0xcu, (*out_eax), out_ecx, out_edx));
    t302 = (*out_ecx);
    eax = t301;
    ecx = t302;
E_1002ebfc:;
    l_74.f_0 = 0xcu;
    t303 = ((struct o_1002dc10_v2673 *)ebp)->f_48;
    l_78.f_0 = t303;
    l_7c.f_0 = 1u;
    *out_ecx = ecx;
    *out_edx = t303;
    (XI_AT(-128) KzOSM_fn_1002f130(1u, t303, 0xcu, (*out_eax), out_ecx, out_edx));
    t304 = (*out_ecx);
    t305 = (*out_edx);
    ecx = t304;
    edx = t305;
E_1002ec09:;
    l_80.f_0 = 8u;
    t306 = ((struct o_1002dc10_v2673 *)ebp)->f_4c;
    l_84.f_0 = t306;
    l_88.f_0 = 2u;
    *out_eax = t306;
    *out_ecx = ecx;
    *out_edx = edx;
    t307 = (XI_AT(-140) KzOSM_fn_1002f130(2u, t306, 8u, (*out_eax), out_ecx, out_edx));
    t308 = (*out_ecx);
    t309 = (*out_edx);
    eax = t307;
    ecx = t308;
    edx = t309;
E_1002ec16:;
    l_8c.f_0 = 0u;
    l_90.f_0 = 0u;
    l_94.f_0 = 3u;
    (XI_AT(-152) KzOSM_fn_1002f130(3u, 0u, 0u, (*out_eax), out_ecx, out_edx));
E_1002ec21:;
    l_64.f_0 = 0u;
    t310 = ((struct o_1002dc10_v2673 *)ebp)->f_40;
    l_68.f_0 = t310;
    t311 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t311;
    XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)t310, (uintptr_t)0u, 3u, (uintptr_t)t311, (uintptr_t)t310, (uintptr_t)0u);
E_1002ec3c:;
    l_64.f_0 = esi;
    l_68.f_0 = edi;
    t312 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
    l_6c.f_0 = t312;
    l_70.f_0 = 0u;
    l_74.f_0 = 5u;
    *out_ebx = ebx;
    *out_eax = (uint16_t)g_1045b618.f_0_4;
    t313 = g_1045b618.f_0_4;
    t314 = (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, edi, esi, 5u, 0u, t312, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    eax = t314;
E_1002ec68:;
    t315 = g_10456908 + 1u;
    t316 = g_104574a8;
    g_10456908 = t315;
    t317 = l_44;
    g_104574a8 = (uint32_t)((uint32_t)esi + t316);
    if (!(((struct o_1002dc10_v2759 *)t317)->f_34 & 1u))
    {
        edx = (uint32_t)esi + t316;
        loc_48 = l_48;
        loc_4c = l_4c.f_0;
    }
    else
    {
        ecx = t317;
    E_1002ec8d:;
        l_64.f_0 = 0xcu;
        t318 = ((struct o_1002dc10_v2673 *)ebp)->f_50;
        l_68.f_0 = t318;
        l_6c.f_0 = 0u;
        *out_ecx = ecx;
        *out_edx = t318;
        (XI_AT(-112) KzOSM_fn_1002f130(0u, t318, 0xcu, (*out_eax), out_ecx, out_edx));
        t319 = (*out_ecx);
        t320 = (*out_edx);
        ecx = t319;
        edx = t320;
    E_1002ec9a:;
        l_70.f_0 = 0xcu;
        t321 = ((struct o_1002dc10_v2673 *)ebp)->f_54;
        l_74.f_0 = t321;
        l_78.f_0 = 1u;
        *out_eax = t321;
        t322 = (XI_AT(-124) KzOSM_fn_1002f130(1u, t321, 0xcu, (*out_eax), out_ecx, out_edx));
        eax = t322;
    E_1002eca7:;
        l_64.f_0 = esi;
        l_68.f_0 = edi;
        t323 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
        l_6c.f_0 = t323;
        l_70.f_0 = 0u;
        l_74.f_0 = 5u;
        *out_ebx = ebx;
        *out_edx = ((struct o_1002dc10_v2673 *)ebp)->f_60;
        t324 = ((struct o_1002dc10_v2673 *)ebp)->f_60;
        (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, edi, esi, 5u, 0u, t323, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t325 = (*out_edx);
        edx = t325;
    E_1002ecd8:;
        t326 = (uint32_t)esi + g_104574a8;
        t327 = g_10456908;
        g_104574a8 = t326;
        g_10456908 = (uint32_t)(t327 + 1u);
        eax = t327 + 1u;
        loc_48 = l_48;
        loc_4c = l_4c.f_0;
    }
L_1002ecfb:;
E_1002ecfb:;
    if (g_104570fc == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104570fc;
    }
    else
    {
    E_1002ed08:;
        l_64.f_0 = (uintptr_t)(&g_10457158);
        l_68.f_0 = ebx;
        l_6c.f_0 = (uintptr_t)(&g_1045b648);
        *out_eax = arg2;
        *out_ecx = arg2 + 0x8cu;
        *out_edx = edx;
        t328 = (XI_AT(-112) EnvMap_BeginPass((struct o_10025330_1 *)(&g_1045b648), ebx, (uintptr_t)(&g_10457158), (*out_edx), &pnx_callee_eax, out_edx));
        t329 = (*out_ecx);
        t330 = (*out_edx);
        eax = t328;
        ecx = t329;
        edx = t330;
    E_1002ed22:;
        if (((uint8_t)eax) == 0u)
        {
            loc_48 = l_48;
            loc_4c = l_4c.f_0;
        }
        else
        {
        E_1002ed2a:;
            *out_eax = eax;
            *out_edx = edx;
            t331 = (XI_AT(-100) KzOSM_fn_1002f1a0(&pnx_callee_eax));
            t332 = (*out_edx);
            eax = t331;
            edx = t332;
        E_1002ed2f:;
            if (((struct o_1002dc10_v2673 *)ebp)->f_68 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002dc10_v2673 *)ebp)->f_68;
            E_1002ed3a:;
                l_64.f_0 = 0xcu;
                t333 = ((struct o_1002dc10_v2673 *)ebp)->f_44;
                l_68.f_0 = t333;
                l_6c.f_0 = 0u;
                *out_eax = eax;
                *out_ecx = t333;
                t334 = (XI_AT(-112) KzOSM_fn_1002f130(0u, t333, 0xcu, (*out_eax), out_ecx, out_edx));
                t335 = (*out_ecx);
                eax = t334;
                ecx = t335;
            E_1002ed47:;
                l_70.f_0 = 0xcu;
                t336 = ((struct o_1002dc10_v2673 *)ebp)->f_48;
                l_74.f_0 = t336;
                l_78.f_0 = 1u;
                *out_ecx = ecx;
                *out_edx = t336;
                (XI_AT(-124) KzOSM_fn_1002f130(1u, t336, 0xcu, (*out_eax), out_ecx, out_edx));
                t337 = (*out_ecx);
                t338 = (*out_edx);
                ecx = t337;
                edx = t338;
            E_1002ed54:;
                l_7c.f_0 = 8u;
                t339 = ((struct o_1002dc10_v2673 *)ebp)->f_4c;
                l_80.f_0 = t339;
                l_84.f_0 = 2u;
                *out_eax = t339;
                *out_ecx = ecx;
                *out_edx = edx;
                t340 = (XI_AT(-136) KzOSM_fn_1002f130(2u, t339, 8u, (*out_eax), out_ecx, out_edx));
                t341 = (*out_ecx);
                t342 = (*out_edx);
                eax = t340;
                ecx = t341;
                edx = t342;
            E_1002ed61:;
                l_88.f_0 = 0u;
                l_8c.f_0 = 0u;
                l_90.f_0 = 3u;
                (XI_AT(-148) KzOSM_fn_1002f130(3u, 0u, 0u, (*out_eax), out_ecx, out_edx));
            E_1002ed6c:;
                l_64.f_0 = 0u;
                t343 = ((struct o_1002dc10_v2673 *)ebp)->f_40;
                l_68.f_0 = t343;
                t344 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_6c.f_0 = t344;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)t343, (uintptr_t)0u, 3u, (uintptr_t)t344, (uintptr_t)t343, (uintptr_t)0u);
            E_1002ed87:;
                l_64.f_0 = esi;
                t345 = l_4c.f_0;
                l_68.f_0 = t345;
                t346 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                l_6c.f_0 = t346;
                l_70.f_0 = 0u;
                l_74.f_0 = 5u;
                *out_ebx = ebx;
                *out_eax = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                *out_edx = t346;
                t347 = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                t348 = (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, t345, esi, 5u, 0u, t346, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                t349 = (*out_edx);
                eax = t348;
                edx = t349;
                edi = t345;
            E_1002edb7:;
                t350 = g_10456908 + 1u;
                g_10456908 = t350;
                if (((struct o_1002dc10_v2759 *)l_44)->f_34 & 1u)
                {
                    ecx = l_44;
                E_1002edce:;
                    l_64.f_0 = 0xcu;
                    t351 = ((struct o_1002dc10_v2673 *)ebp)->f_50;
                    l_68.f_0 = t351;
                    l_6c.f_0 = 0u;
                    *out_ecx = ecx;
                    *out_edx = t351;
                    (XI_AT(-112) KzOSM_fn_1002f130(0u, t351, 0xcu, (*out_eax), out_ecx, out_edx));
                    t352 = (*out_ecx);
                    t353 = (*out_edx);
                    ecx = t352;
                    edx = t353;
                E_1002eddb:;
                    l_70.f_0 = 0xcu;
                    t354 = ((struct o_1002dc10_v2673 *)ebp)->f_54;
                    l_74.f_0 = t354;
                    l_78.f_0 = 1u;
                    (XI_AT(-124) KzOSM_fn_1002f130(1u, t354, 0xcu, (*out_eax), out_ecx, out_edx));
                E_1002ede8:;
                    l_64.f_0 = esi;
                    l_68.f_0 = edi;
                    t355 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                    l_6c.f_0 = t355;
                    l_70.f_0 = 0u;
                    l_74.f_0 = 5u;
                    *out_ebx = ebx;
                    *out_edx = (uint16_t)g_1045b618.f_0_4;
                    t356 = g_1045b618.f_0_4;
                    (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, edi, esi, 5u, 0u, t355, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                    t357 = (*out_edx);
                    edx = t357;
                E_1002ee19:;
                    g_10456908 = (uint32_t)(g_10456908 + 1u);
                }
            }
        E_1002ee1f:;
            t358 = l_40.f_0;
            l_64.f_0 = t358;
            *out_eax = t358;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t359 = (XI_AT(-104) EnvMap_EndPass(0u, t358, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t360 = (*out_edx);
            eax = t359;
            edx = t360;
            loc_48 = l_48;
            loc_4c = l_4c.f_0;
        }
    }
E_1002ee33:;
    if (g_104572b0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104572b0;
    E_1002ee40:;
        l_64.f_0 = (uintptr_t)(&g_104574f8);
        l_68.f_0 = ebx;
        l_6c.f_0 = (uintptr_t)(&g_1045b648);
        *out_eax = eax;
        *out_edx = arg2;
        t361 = (XI_AT(-112) ProjTex_BeginPass((struct o_10025330_0 *)(arg2 + 0x90u), (struct o_10025330_1 *)(&g_1045b648), ebx, (uintptr_t)(&g_104574f8), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
        t362 = (*out_ecx);
        t363 = (*out_edx);
        eax = t361;
        ecx = t362;
        edx = t363;
    E_1002ee5a:;
        if (((uint8_t)eax) == 0u)
        {
            loc_48 = l_48;
            loc_4c = l_4c.f_0;
        }
        else
        {
        E_1002ee62:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t364 = (XI_AT(-100) KzOSM_fn_1002f1a0(&pnx_callee_eax));
            t365 = (*out_ecx);
            t366 = (*out_edx);
            eax = t364;
            ecx = t365;
            edx = t366;
        E_1002ee67:;
            if (((struct o_1002dc10_v2673 *)ebp)->f_68 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002dc10_v2673 *)ebp)->f_68;
            }
            else
            {
            E_1002ee72:;
                l_64.f_0 = 0xcu;
                t367 = ((struct o_1002dc10_v2673 *)ebp)->f_44;
                l_68.f_0 = t367;
                l_6c.f_0 = 0u;
                *out_eax = t367;
                *out_edx = edx;
                t368 = (XI_AT(-112) KzOSM_fn_1002f130(0u, t367, 0xcu, (*out_eax), out_ecx, out_edx));
                t369 = (*out_edx);
                eax = t368;
                edx = t369;
            E_1002ee7f:;
                l_70.f_0 = 0xcu;
                t370 = ((struct o_1002dc10_v2673 *)ebp)->f_48;
                l_74.f_0 = t370;
                l_78.f_0 = 1u;
                *out_eax = eax;
                *out_ecx = t370;
                t371 = (XI_AT(-124) KzOSM_fn_1002f130(1u, t370, 0xcu, (*out_eax), out_ecx, out_edx));
                t372 = (*out_ecx);
                eax = t371;
                ecx = t372;
            E_1002ee8c:;
                l_7c.f_0 = 8u;
                t373 = ((struct o_1002dc10_v2673 *)ebp)->f_4c;
                l_80.f_0 = t373;
                l_84.f_0 = 2u;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = t373;
                t374 = (XI_AT(-136) KzOSM_fn_1002f130(2u, t373, 8u, (*out_eax), out_ecx, out_edx));
                t375 = (*out_ecx);
                t376 = (*out_edx);
                eax = t374;
                ecx = t375;
                edx = t376;
            E_1002ee99:;
                l_88.f_0 = 0u;
                l_8c.f_0 = 0u;
                l_90.f_0 = 3u;
                (XI_AT(-148) KzOSM_fn_1002f130(3u, 0u, 0u, (*out_eax), out_ecx, out_edx));
            E_1002eea4:;
                l_64.f_0 = 0u;
                t377 = ((struct o_1002dc10_v2673 *)ebp)->f_40;
                l_68.f_0 = t377;
                t378 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_6c.f_0 = t378;
                XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t378, (uintptr_t)t377, (uintptr_t)0u);
            E_1002eebe:;
                l_64.f_0 = esi;
                t379 = l_4c.f_0;
                l_68.f_0 = t379;
                t380 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                l_6c.f_0 = t380;
                l_70.f_0 = 0u;
                l_74.f_0 = 5u;
                *out_ebx = ebx;
                *out_eax = t380;
                t381 = (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, t379, esi, 5u, 0u, t380, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                eax = t381;
                edi = t379;
            E_1002eeef:;
                t382 = g_10456908 + 1u;
                t383 = l_44;
                g_10456908 = t382;
                if (!(((struct o_1002dc10_v2759 *)t383)->f_34 & 1u))
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002dc10_v2759 *)t383)->f_34;
                }
                else
                {
                    ecx = t382;
                    edx = t383;
                E_1002ef07:;
                    l_64.f_0 = 0xcu;
                    t384 = ((struct o_1002dc10_v2673 *)ebp)->f_50;
                    l_68.f_0 = t384;
                    l_6c.f_0 = 0u;
                    *out_eax = t384;
                    *out_edx = edx;
                    t385 = (XI_AT(-112) KzOSM_fn_1002f130(0u, t384, 0xcu, (*out_eax), out_ecx, out_edx));
                    t386 = (*out_edx);
                    eax = t385;
                    edx = t386;
                E_1002ef14:;
                    l_70.f_0 = 0xcu;
                    t387 = ((struct o_1002dc10_v2673 *)ebp)->f_54;
                    l_74.f_0 = t387;
                    l_78.f_0 = 1u;
                    (XI_AT(-124) KzOSM_fn_1002f130(1u, t387, 0xcu, (*out_eax), out_ecx, out_edx));
                E_1002ef21:;
                    l_64.f_0 = esi;
                    l_68.f_0 = edi;
                    t388 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                    l_6c.f_0 = t388;
                    l_70.f_0 = 0u;
                    l_74.f_0 = 5u;
                    *out_ebx = ebx;
                    *out_eax = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                    t389 = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                    t390 = (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, edi, esi, 5u, 0u, t388, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                    eax = t390;
                E_1002ef50:;
                    g_10456908 = (uint32_t)(g_10456908 + 1u);
                }
            }
        E_1002ef56:;
            t391 = l_40.f_0;
            l_64.f_0 = t391;
            *out_edx = arg2;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-104) ProjTex_EndPass(0u, (struct o_100255c0_1 *)(arg2 + 0x90u), t391, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t392 = (*out_edx);
            edx = t392;
            loc_48 = l_48;
            loc_4c = l_4c.f_0;
        }
    }
E_1002ef6a:;
    l_64.f_0 = ebx;
    l_68.f_0 = (uintptr_t)(&g_1045b648);
    *out_ebx = ebx;
    *out_eax = arg2;
    *out_edx = edx;
    t393 = (XI_AT(-108) Model_BeginOffscreenPass((struct o_10033800_0 *)(arg2 + 0x48u), (struct o_10033800_1 *)(&g_1045b648), ebx, (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t394 = (*out_ecx);
    t395 = (*out_edx);
    eax = t393;
    ecx = t394;
    edx = t395;
E_1002ef7c:;
    if (((uint8_t)eax) == 0u)
    {
    E_1002f092:;
        edi = l_4c.f_0;
        loc_48 = l_48;
    }
    else
    {
    E_1002ef84:;
        *out_eax = eax;
        *out_edx = edx;
        t396 = (XI_AT(-100) KzOSM_fn_1002f1a0(&pnx_callee_eax));
        t397 = (*out_edx);
        eax = t396;
        edx = t397;
    E_1002ef89:;
        if (((struct o_1002dc10_v2673 *)ebp)->f_68 == 0u)
        {
        E_1002f07b:;
            edi = l_4c.f_0;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002dc10_v2673 *)ebp)->f_68;
        E_1002ef94:;
            l_64.f_0 = 0xcu;
            t398 = ((struct o_1002dc10_v2673 *)ebp)->f_44;
            l_68.f_0 = t398;
            l_6c.f_0 = 0u;
            *out_eax = eax;
            *out_ecx = t398;
            t399 = (XI_AT(-112) KzOSM_fn_1002f130(0u, t398, 0xcu, (*out_eax), out_ecx, out_edx));
            t400 = (*out_ecx);
            eax = t399;
            ecx = t400;
        E_1002efa1:;
            l_70.f_0 = 0xcu;
            t401 = ((struct o_1002dc10_v2673 *)ebp)->f_48;
            l_74.f_0 = t401;
            l_78.f_0 = 1u;
            *out_ecx = ecx;
            *out_edx = t401;
            (XI_AT(-124) KzOSM_fn_1002f130(1u, t401, 0xcu, (*out_eax), out_ecx, out_edx));
            t402 = (*out_ecx);
            t403 = (*out_edx);
            ecx = t402;
            edx = t403;
        E_1002efae:;
            l_7c.f_0 = 8u;
            t404 = ((struct o_1002dc10_v2673 *)ebp)->f_4c;
            l_80.f_0 = t404;
            l_84.f_0 = 2u;
            *out_eax = t404;
            *out_ecx = ecx;
            *out_edx = edx;
            t405 = (XI_AT(-136) KzOSM_fn_1002f130(2u, t404, 8u, (*out_eax), out_ecx, out_edx));
            t406 = (*out_ecx);
            t407 = (*out_edx);
            eax = t405;
            ecx = t406;
            edx = t407;
        E_1002efbb:;
            l_88.f_0 = 0u;
            l_8c.f_0 = 0u;
            l_90.f_0 = 3u;
            (XI_AT(-148) KzOSM_fn_1002f130(3u, 0u, 0u, (*out_eax), out_ecx, out_edx));
        E_1002efc6:;
            l_64.f_0 = 0u;
            t408 = ((struct o_1002dc10_v2673 *)ebp)->f_40;
            l_68.f_0 = t408;
            t409 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_6c.f_0 = t409;
            XI_CALL_AT(-96, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)t408, (uintptr_t)0u, 3u, (uintptr_t)t409, (uintptr_t)t408, (uintptr_t)0u);
        E_1002efe1:;
            l_64.f_0 = esi;
            t410 = l_4c.f_0;
            l_68.f_0 = t410;
            t411 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
            l_6c.f_0 = t411;
            l_70.f_0 = 0u;
            l_74.f_0 = 5u;
            *out_ebx = ebx;
            *out_eax = ((struct o_1002dc10_v2673 *)ebp)->f_60;
            *out_edx = t411;
            t412 = ((struct o_1002dc10_v2673 *)ebp)->f_60;
            t413 = (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, t410, esi, 5u, 0u, t411, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            t414 = (*out_edx);
            eax = t413;
            edx = t414;
            edi = t410;
        E_1002f011:;
            t415 = g_10456908 + 1u;
            g_10456908 = t415;
            if (((struct o_1002dc10_v2759 *)l_44)->f_34 & 1u)
            {
                ecx = l_44;
            E_1002f028:;
                l_64.f_0 = 0xcu;
                t416 = ((struct o_1002dc10_v2673 *)ebp)->f_50;
                l_68.f_0 = t416;
                l_6c.f_0 = 0u;
                *out_ecx = ecx;
                *out_edx = t416;
                (XI_AT(-112) KzOSM_fn_1002f130(0u, t416, 0xcu, (*out_eax), out_ecx, out_edx));
                t417 = (*out_ecx);
                t418 = (*out_edx);
                ecx = t417;
                edx = t418;
            E_1002f035:;
                l_70.f_0 = 0xcu;
                t419 = ((struct o_1002dc10_v2673 *)ebp)->f_54;
                l_74.f_0 = t419;
                l_78.f_0 = 1u;
                *out_eax = t419;
                t420 = (XI_AT(-124) KzOSM_fn_1002f130(1u, t419, 0xcu, (*out_eax), out_ecx, out_edx));
                eax = t420;
            E_1002f042:;
                l_64.f_0 = esi;
                l_68.f_0 = edi;
                t421 = ((*((uint16_t *)((unsigned char *)&g_1045b618.f_0_4 + 2))) + (uint32_t)((struct o_1002dc10_v2673 *)ebp)->f_60) + ((uint16_t)g_1045b618.f_0_4);
                l_6c.f_0 = t421;
                l_70.f_0 = 0u;
                l_74.f_0 = 5u;
                *out_ebx = ebx;
                *out_edx = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                t422 = ((struct o_1002dc10_v2673 *)ebp)->f_60;
                (XI_AT(-120) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, edi, esi, 5u, 0u, t421, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                t423 = (*out_edx);
                edx = t423;
            E_1002f073:;
                g_10456908 = (uint32_t)(g_10456908 + 1u);
            }
        }
    E_1002f07f:;
        t424 = l_40.f_0;
        l_64.f_0 = t424;
        {
            *out_edx = edx;
            (XI_AT(-104) Model_EndOffscreenPassBindTextures(0u, (struct o_1001d350_0 *)(arg2 + 0x48u), t424, (*out_eax), (*out_esi), (struct o_1001d350_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
    E_1002f090:;
        loc_48 = l_48;
    }
L_1002f096:;
E_1002f096:;
    t425 = ((uint32_t)esi + arg6->f_0) + 2u;
    arg6->f_0 = t425;
    t426 = (((uint32_t)esi * 0xau) + (uint32_t)loc_48) + 0x18u;
    l_48 = t426;
    eax = (uint32_t)esi + 2u;
    edx = t426;
    loc_48 = t426;
    goto L_1002f0b2;
L_1002ecf3:;
E_1002ecf3:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1002f096;
    }
    goto L_1002ecfb;
    return;
}

#undef Model_SkinVerticesCpu
#undef free_ftol_10311c6c
#undef l_10
#undef l_1c
#undef l_20
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_4d
#undef l_4e
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDt_SkinAndDrawV2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a17) CYyModelDt_SkinAndDrawV2(((a0) == 0x1002dc24u ? 1u : (a0) == 0x1002dca7u ? 2u : (a0) == 0x1002dcb2u ? 3u : (a0) == 0x1002dcbbu ? 4u : (a0) == 0x1002dcccu ? 5u : (a0) == 0x1002dcd7u ? 6u : (a0) == 0x1002dce2u ? 7u : (a0) == 0x1002dce8u ? 8u : (a0) == 0x1002dd03u ? 9u : (a0) == 0x1002dd07u ? 10u : (a0) == 0x1002dd0fu ? 11u : (a0) == 0x1002dd11u ? 12u : (a0) == 0x1002dd1du ? 13u : (a0) == 0x1002dd38u ? 14u : (a0) == 0x1002dd3cu ? 15u : (a0) == 0x1002dd44u ? 16u : (a0) == 0x1002dd46u ? 17u : (a0) == 0x1002dd50u ? 18u : (a0) == 0x1002dd57u ? 19u : (a0) == 0x1002dd5eu ? 20u : (a0) == 0x1002dd64u ? 21u : (a0) == 0x1002dd7fu ? 22u : (a0) == 0x1002dd83u ? 23u : (a0) == 0x1002dd8bu ? 24u : (a0) == 0x1002dd8du ? 25u : (a0) == 0x1002dd99u ? 26u : (a0) == 0x1002ddb4u ? 27u : (a0) == 0x1002ddb8u ? 28u : (a0) == 0x1002ddc0u ? 29u : (a0) == 0x1002ddc2u ? 30u : (a0) == 0x1002ddc8u ? 31u : (a0) == 0x1002ddd1u ? 32u : (a0) == 0x1002ddd5u ? 33u : (a0) == 0x1002ddd9u ? 34u : (a0) == 0x1002dddbu ? 35u : (a0) == 0x1002dde4u ? 36u : (a0) == 0x1002ddecu ? 37u : (a0) == 0x1002ddf0u ? 38u : (a0) == 0x1002ddf2u ? 39u : (a0) == 0x1002ddf9u ? 40u : (a0) == 0x1002de0au ? 41u : (a0) == 0x1002de13u ? 42u : (a0) == 0x1002de17u ? 43u : (a0) == 0x1002de1bu ? 44u : (a0) == 0x1002de1du ? 45u : (a0) == 0x1002de26u ? 46u : (a0) == 0x1002de2au ? 47u : (a0) == 0x1002de2eu ? 48u : (a0) == 0x1002de30u ? 49u : (a0) == 0x1002de36u ? 50u : (a0) == 0x1002de3fu ? 51u : (a0) == 0x1002de43u ? 52u : (a0) == 0x1002de47u ? 53u : (a0) == 0x1002de49u ? 54u : (a0) == 0x1002de52u ? 55u : (a0) == 0x1002de56u ? 56u : (a0) == 0x1002de5au ? 57u : (a0) == 0x1002de5cu ? 58u : (a0) == 0x1002dec8u ? 59u : (a0) == 0x1002dedeu ? 60u : (a0) == 0x1002df00u ? 61u : (a0) == 0x1002df16u ? 62u : (a0) == 0x1002df2eu ? 63u : (a0) == 0x1002df46u ? 64u : (a0) == 0x1002df5eu ? 65u : (a0) == 0x1002df76u ? 66u : (a0) == 0x1002df8du ? 67u : (a0) == 0x1002dfa4u ? 68u : (a0) == 0x1002dfb9u ? 69u : (a0) == 0x1002dfc8u ? 70u : (a0) == 0x1002dfd8u ? 71u : (a0) == 0x1002dfefu ? 72u : (a0) == 0x1002e00au ? 73u : (a0) == 0x1002e033u ? 74u : (a0) == 0x1002e055u ? 75u : (a0) == 0x1002e062u ? 76u : (a0) == 0x1002e06fu ? 77u : (a0) == 0x1002e07au ? 78u : (a0) == 0x1002e08bu ? 79u : (a0) == 0x1002e093u ? 80u : (a0) == 0x1002e0a2u ? 81u : (a0) == 0x1002e0a9u ? 82u : (a0) == 0x1002e0ccu ? 83u : (a0) == 0x1002e0d4u ? 84u : (a0) == 0x1002e0d9u ? 85u : (a0) == 0x1002e0fcu ? 86u : (a0) == 0x1002e101u ? 87u : (a0) == 0x1002e156u ? 88u : (a0) == 0x1002e15au ? 89u : (a0) == 0x1002e171u ? 90u : (a0) == 0x1002e18cu ? 91u : (a0) == 0x1002e193u ? 92u : (a0) == 0x1002e198u ? 93u : (a0) == 0x1002e1b5u ? 94u : (a0) == 0x1002e1bcu ? 95u : (a0) == 0x1002e1c1u ? 96u : (a0) == 0x1002e1e6u ? 97u : (a0) == 0x1002e1edu ? 98u : (a0) == 0x1002e1f2u ? 99u : (a0) == 0x1002e204u ? 100u : (a0) == 0x1002e209u ? 101u : (a0) == 0x1002e229u ? 102u : (a0) == 0x1002e234u ? 103u : (a0) == 0x1002e241u ? 104u : (a0) == 0x1002e249u ? 105u : (a0) == 0x1002e254u ? 106u : (a0) == 0x1002e26bu ? 107u : (a0) == 0x1002e28au ? 108u : (a0) == 0x1002e2a2u ? 109u : (a0) == 0x1002e2bau ? 110u : (a0) == 0x1002e2d2u ? 111u : (a0) == 0x1002e2eau ? 112u : (a0) == 0x1002e303u ? 113u : (a0) == 0x1002e31bu ? 114u : (a0) == 0x1002e336u ? 115u : (a0) == 0x1002e349u ? 116u : (a0) == 0x1002e353u ? 117u : (a0) == 0x1002e35eu ? 118u : (a0) == 0x1002e36au ? 119u : (a0) == 0x1002e36eu ? 120u : (a0) == 0x1002e371u ? 121u : (a0) == 0x1002e386u ? 122u : (a0) == 0x1002e39au ? 123u : (a0) == 0x1002e3afu ? 124u : (a0) == 0x1002e3bau ? 125u : (a0) == 0x1002e3d1u ? 126u : (a0) == 0x1002e3f0u ? 127u : (a0) == 0x1002e408u ? 128u : (a0) == 0x1002e420u ? 129u : (a0) == 0x1002e438u ? 130u : (a0) == 0x1002e450u ? 131u : (a0) == 0x1002e469u ? 132u : (a0) == 0x1002e481u ? 133u : (a0) == 0x1002e49cu ? 134u : (a0) == 0x1002e4adu ? 135u : (a0) == 0x1002e4b1u ? 136u : (a0) == 0x1002e4b4u ? 137u : (a0) == 0x1002e4c9u ? 138u : (a0) == 0x1002e4ddu ? 139u : (a0) == 0x1002e4f9u ? 140u : (a0) == 0x1002e511u ? 141u : (a0) == 0x1002e529u ? 142u : (a0) == 0x1002e541u ? 143u : (a0) == 0x1002e558u ? 144u : (a0) == 0x1002e56fu ? 145u : (a0) == 0x1002e5d2u ? 146u : (a0) == 0x1002e5e6u ? 147u : (a0) == 0x1002e5feu ? 148u : (a0) == 0x1002e616u ? 149u : (a0) == 0x1002e61bu ? 150u : (a0) == 0x1002e62fu ? 151u : (a0) == 0x1002e635u ? 152u : (a0) == 0x1002e63cu ? 153u : (a0) == 0x1002e644u ? 154u : (a0) == 0x1002e650u ? 155u : (a0) == 0x1002e654u ? 156u : (a0) == 0x1002e657u ? 157u : (a0) == 0x1002e66cu ? 158u : (a0) == 0x1002e678u ? 159u : (a0) == 0x1002e692u ? 160u : (a0) == 0x1002e698u ? 161u : (a0) == 0x1002e6a1u ? 162u : (a0) == 0x1002e6aau ? 163u : (a0) == 0x1002e6bcu ? 164u : (a0) == 0x1002e6c8u ? 165u : (a0) == 0x1002e6d1u ? 166u : (a0) == 0x1002e6deu ? 167u : (a0) == 0x1002e6ebu ? 168u : (a0) == 0x1002e6f8u ? 169u : (a0) == 0x1002e703u ? 170u : (a0) == 0x1002e71eu ? 171u : (a0) == 0x1002e74bu ? 172u : (a0) == 0x1002e770u ? 173u : (a0) == 0x1002e77du ? 174u : (a0) == 0x1002e78au ? 175u : (a0) == 0x1002e7b9u ? 176u : (a0) == 0x1002e7d2u ? 177u : (a0) == 0x1002e7e4u ? 178u : (a0) == 0x1002e7f0u ? 179u : (a0) == 0x1002e7fdu ? 180u : (a0) == 0x1002e817u ? 181u : (a0) == 0x1002e81fu ? 182u : (a0) == 0x1002e824u ? 183u : (a0) == 0x1002e82fu ? 184u : (a0) == 0x1002e83cu ? 185u : (a0) == 0x1002e849u ? 186u : (a0) == 0x1002e856u ? 187u : (a0) == 0x1002e861u ? 188u : (a0) == 0x1002e87cu ? 189u : (a0) == 0x1002e8adu ? 190u : (a0) == 0x1002e8c5u ? 191u : (a0) == 0x1002e8d2u ? 192u : (a0) == 0x1002e8dfu ? 193u : (a0) == 0x1002e90eu ? 194u : (a0) == 0x1002e914u ? 195u : (a0) == 0x1002e928u ? 196u : (a0) == 0x1002e935u ? 197u : (a0) == 0x1002e94fu ? 198u : (a0) == 0x1002e957u ? 199u : (a0) == 0x1002e95cu ? 200u : (a0) == 0x1002e967u ? 201u : (a0) == 0x1002e974u ? 202u : (a0) == 0x1002e981u ? 203u : (a0) == 0x1002e98eu ? 204u : (a0) == 0x1002e999u ? 205u : (a0) == 0x1002e9b4u ? 206u : (a0) == 0x1002e9e4u ? 207u : (a0) == 0x1002e9fbu ? 208u : (a0) == 0x1002ea08u ? 209u : (a0) == 0x1002ea15u ? 210u : (a0) == 0x1002ea46u ? 211u : (a0) == 0x1002ea4cu ? 212u : (a0) == 0x1002ea60u ? 213u : (a0) == 0x1002ea72u ? 214u : (a0) == 0x1002ea7au ? 215u : (a0) == 0x1002ea7fu ? 216u : (a0) == 0x1002ea8au ? 217u : (a0) == 0x1002ea97u ? 218u : (a0) == 0x1002eaa4u ? 219u : (a0) == 0x1002eab1u ? 220u : (a0) == 0x1002eabcu ? 221u : (a0) == 0x1002ead6u ? 222u : (a0) == 0x1002eb07u ? 223u : (a0) == 0x1002eb1fu ? 224u : (a0) == 0x1002eb2cu ? 225u : (a0) == 0x1002eb39u ? 226u : (a0) == 0x1002eb68u ? 227u : (a0) == 0x1002eb70u ? 228u : (a0) == 0x1002eb74u ? 229u : (a0) == 0x1002eb85u ? 230u : (a0) == 0x1002eb94u ? 231u : (a0) == 0x1002eb98u ? 232u : (a0) == 0x1002eba7u ? 233u : (a0) == 0x1002ebb7u ? 234u : (a0) == 0x1002ebc4u ? 235u : (a0) == 0x1002ebcfu ? 236u : (a0) == 0x1002ebdeu ? 237u : (a0) == 0x1002ebe6u ? 238u : (a0) == 0x1002ebefu ? 239u : (a0) == 0x1002ebfcu ? 240u : (a0) == 0x1002ec09u ? 241u : (a0) == 0x1002ec16u ? 242u : (a0) == 0x1002ec21u ? 243u : (a0) == 0x1002ec3cu ? 244u : (a0) == 0x1002ec68u ? 245u : (a0) == 0x1002ec8du ? 246u : (a0) == 0x1002ec9au ? 247u : (a0) == 0x1002eca7u ? 248u : (a0) == 0x1002ecd8u ? 249u : (a0) == 0x1002ecf3u ? 250u : (a0) == 0x1002ecfbu ? 251u : (a0) == 0x1002ed08u ? 252u : (a0) == 0x1002ed22u ? 253u : (a0) == 0x1002ed2au ? 254u : (a0) == 0x1002ed2fu ? 255u : (a0) == 0x1002ed3au ? 256u : (a0) == 0x1002ed47u ? 257u : (a0) == 0x1002ed54u ? 258u : (a0) == 0x1002ed61u ? 259u : (a0) == 0x1002ed6cu ? 260u : (a0) == 0x1002ed87u ? 261u : (a0) == 0x1002edb7u ? 262u : (a0) == 0x1002edceu ? 263u : (a0) == 0x1002eddbu ? 264u : (a0) == 0x1002ede8u ? 265u : (a0) == 0x1002ee19u ? 266u : (a0) == 0x1002ee1fu ? 267u : (a0) == 0x1002ee33u ? 268u : (a0) == 0x1002ee40u ? 269u : (a0) == 0x1002ee5au ? 270u : (a0) == 0x1002ee62u ? 271u : (a0) == 0x1002ee67u ? 272u : (a0) == 0x1002ee72u ? 273u : (a0) == 0x1002ee7fu ? 274u : (a0) == 0x1002ee8cu ? 275u : (a0) == 0x1002ee99u ? 276u : (a0) == 0x1002eea4u ? 277u : (a0) == 0x1002eebeu ? 278u : (a0) == 0x1002eeefu ? 279u : (a0) == 0x1002ef07u ? 280u : (a0) == 0x1002ef14u ? 281u : (a0) == 0x1002ef21u ? 282u : (a0) == 0x1002ef50u ? 283u : (a0) == 0x1002ef56u ? 284u : (a0) == 0x1002ef6au ? 285u : (a0) == 0x1002ef7cu ? 286u : (a0) == 0x1002ef84u ? 287u : (a0) == 0x1002ef89u ? 288u : (a0) == 0x1002ef94u ? 289u : (a0) == 0x1002efa1u ? 290u : (a0) == 0x1002efaeu ? 291u : (a0) == 0x1002efbbu ? 292u : (a0) == 0x1002efc6u ? 293u : (a0) == 0x1002efe1u ? 294u : (a0) == 0x1002f011u ? 295u : (a0) == 0x1002f028u ? 296u : (a0) == 0x1002f035u ? 297u : (a0) == 0x1002f042u ? 298u : (a0) == 0x1002f073u ? 299u : (a0) == 0x1002f07bu ? 300u : (a0) == 0x1002f07fu ? 301u : (a0) == 0x1002f090u ? 302u : (a0) == 0x1002f092u ? 303u : (a0) == 0x1002f096u ? 304u : (a0) == 0x1002f0b2u ? 305u : (a0) == 0x1002f0b8u ? 306u : (a0) == 0x1002f0c9u ? 307u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
