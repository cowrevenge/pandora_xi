/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017de20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KO_do_D3DXMatrixMultiply_1017de20.h"
#include "KO_MapLocation_DrawBGModelMIME_1000cc00.h"
#include "KO_MapLocation_setup_ambient_float_10188fa0.h"
#include "Light_ApplyTimeOfDayTint_1000be50.h"
#include "VisibleCheck_10181bb0.h"
#include "XiZone_fn_10188ca0_10188ca0.h"
#include "XiZone_fn_10189120_10189120.h"
#include "scenery_set_depth_bias_10177400.h"

/* not converted yet: KO_MapLocation_update_weather_effect */
#ifdef XI_JUDGE32
#include "KO_MapLocation_update_weather_effect_1017a3f0.h"
#ifdef XI_STACK
#define KO_MapLocation_update_weather_effect(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, ...) (KO_MapLocation_update_weather_effect)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define KO_MapLocation_update_weather_effect(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, ...) (KO_MapLocation_update_weather_effect)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void KO_MapLocation_update_weather_effect(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KO_MapLocation_update_weather_effect(sp, ...) (KO_MapLocation_update_weather_effect)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void KO_do_D3DXMatrixMultiply(uint32_t pnx_entry, struct o_1017de20_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, struct o_1017de20_1 *machine_esi, uintptr_t arg_0x4, struct o_1017de20_11 *arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(uintptr_t *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-512)))
#define l_1fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-508)))
#define l_1ec (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-492)))
#define l_1e8 (*(float *)(uintptr_t)(xi_my + (-488)))
#define l_1e4 (*(uintptr_t *)(uintptr_t)(xi_my + (-484)))
#define l_1e0 (*(float *)(uintptr_t)(xi_my + (-480)))
#define l_1dc (*(float *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(uintptr_t *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(float *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(uint32_t *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_1017c9c0_v2193 **)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-440)))
#define l_1ac (*(struct o_n23200 **)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_n22748 *)(uintptr_t)(xi_my + (-416)))
#define l_190 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-356)))
#define l_128 (*(uintptr_t *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(uintptr_t *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_n22839 *)(uintptr_t)(xi_my + (-288)))
#define l_e0 (*(struct o_1017de20_v2480 *)(uintptr_t)(xi_my + (-224)))
#define l_50 (*(struct o_100cd040_v494 *)(uintptr_t)(xi_my + (-80)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_214;
    struct o_10005a40_v6146 l_210;
    struct o_10005a40_v6146 l_20c;
    struct o_10005a40_v6146 l_208;
    uintptr_t l_204;
    struct o_10005a40_v6732 l_200;
    struct o_10005a40_v6732 l_1fc;
    struct o_10005a40_v6653 l_1ec;
    float l_1e8;
    uintptr_t l_1e4;
    float l_1e0;
    float l_1dc;
    uintptr_t l_1d8;
    float l_1d4;
    struct o_10005a40_v6653 l_1d0;
    uint32_t l_1cc;
    struct o_10005a40_v6653 l_1c8;
    struct o_1017c9c0_v2193 *l_1c4;
    struct o_10005a40_v6653 l_1c0;
    struct o_10005a40_v6653 l_1bc;
    struct o_10005a40_v6653 l_1b8;
    struct o_n23200 *l_1ac;
    uintptr_t l_1a8;
    struct o_100013c0_t3 l_1a4;
    struct o_n22748 l_1a0;
    struct o_10005a40_v6653 l_190;
    struct o_10005a40_v6653 l_18c;
    struct o_10005a40_v6653 l_188;
    struct o_10005a40_v6653 l_184;
    struct o_10005a40_v6653 l_180;
    struct o_10005a40_v6653 l_17c;
    struct o_10005a40_v6653 l_178;
    struct o_10005a40_v6653 l_174;
    struct o_10005a40_v6653 l_170;
    struct o_10005a40_v6653 l_16c;
    struct o_10005a40_v6653 l_168;
    struct o_10005a40_v6653 l_164;
    uintptr_t l_128;
    uintptr_t l_124;
    struct o_n22839 l_120;
    struct o_1017de20_v2480 l_e0;
    struct o_100cd040_v494 l_50;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t al_m114;
    uintptr_t al_m118;
    uint32_t al_m194;
    uintptr_t al_m198;
    double al_m198_f;
    uintptr_t al_m19c;
    double al_m1a8_f;
    double al_m1ac_f;
    double al_m1b0_f;
    uintptr_t al_m1b4;
    double al_m1b4_f;
    double al_m1b8_f;
    uint32_t al_m1bc;
    double al_m1c0_f;
    uintptr_t al_m1c4;
    double al_m1c4_f;
    uintptr_t al_m1c8;
    double al_m1cc_f;
    double al_m1d0_f;
    uintptr_t al_m1d4;
    double al_m1dc_f;
    uintptr_t al_m1ec;
    uintptr_t al_m1f0;
    uintptr_t al_m1f4;
    double d10;
    double d11;
    double d111;
    double d112;
    double d12;
    double d124;
    double d125;
    double d134;
    double d135;
    double d138;
    double d14;
    double d140;
    double d141;
    double d142;
    double d15;
    double d16;
    double d17;
    double d173;
    double d174;
    double d175;
    double d176;
    double d178;
    double d18;
    double d180;
    double d182;
    double d183;
    double d184;
    double d185;
    double d186;
    double d187;
    double d188;
    double d189;
    double d19;
    double d190;
    double d191;
    double d192;
    double d193;
    double d194;
    double d195;
    double d196;
    double d197;
    double d198;
    double d199;
    double d200;
    double d201;
    double d202;
    double d203;
    double d204;
    double d205;
    double d206;
    double d207;
    double d208;
    double d209;
    double d21;
    double d210;
    double d211;
    double d212;
    double d213;
    double d214;
    double d216;
    double d217;
    double d218;
    double d22;
    double d221;
    double d222;
    double d224;
    double d225;
    double d229;
    double d230;
    double d232;
    double d233;
    double d238;
    double d239;
    double d24;
    double d240;
    double d241;
    double d243;
    double d245;
    double d247;
    double d248;
    double d249;
    double d25;
    double d250;
    double d251;
    double d252;
    double d253;
    double d254;
    double d255;
    double d256;
    double d257;
    double d258;
    double d259;
    double d260;
    double d261;
    double d262;
    double d263;
    double d264;
    double d265;
    double d266;
    double d267;
    double d268;
    double d269;
    double d270;
    double d271;
    double d273;
    double d274;
    double d275;
    double d278;
    double d279;
    double d281;
    double d282;
    double d286;
    double d287;
    double d289;
    double d290;
    double d295;
    double d296;
    double d297;
    double d298;
    double d3;
    double d300;
    double d302;
    double d304;
    double d305;
    double d306;
    double d307;
    double d308;
    double d309;
    double d310;
    double d311;
    double d312;
    double d313;
    double d314;
    double d315;
    double d316;
    double d317;
    double d318;
    double d319;
    double d320;
    double d322;
    double d323;
    double d324;
    double d327;
    double d328;
    double d330;
    double d331;
    double d335;
    double d336;
    double d338;
    double d339;
    double d344;
    double d345;
    double d346;
    double d347;
    double d349;
    double d351;
    double d353;
    double d354;
    double d355;
    double d356;
    double d357;
    double d358;
    double d359;
    double d361;
    double d362;
    double d363;
    double d366;
    double d367;
    double d369;
    double d373;
    double d374;
    double d376;
    double d381;
    double d382;
    double d383;
    double d384;
    double d386;
    double d388;
    double d390;
    double d391;
    double d393;
    double d394;
    double d397;
    double d399;
    double d4;
    double d400;
    double d404;
    double d406;
    double d407;
    double d41;
    double d42;
    double d425;
    double d426;
    double d427;
    double d428;
    double d43;
    double d430;
    double d432;
    double d434;
    double d435;
    double d436;
    double d437;
    double d438;
    double d439;
    double d44;
    double d440;
    double d441;
    double d442;
    double d443;
    double d444;
    double d445;
    double d446;
    double d447;
    double d448;
    double d449;
    double d45;
    double d450;
    double d451;
    double d452;
    double d453;
    double d454;
    double d455;
    double d456;
    double d457;
    double d458;
    double d459;
    double d460;
    double d461;
    double d462;
    double d463;
    double d464;
    double d465;
    double d466;
    double d468;
    double d469;
    double d470;
    double d473;
    double d474;
    double d476;
    double d477;
    double d48;
    double d481;
    double d482;
    double d484;
    double d485;
    double d49;
    double d490;
    double d491;
    double d492;
    double d493;
    double d495;
    double d497;
    double d499;
    double d5;
    double d50;
    double d500;
    double d501;
    double d502;
    double d503;
    double d504;
    double d505;
    double d506;
    double d507;
    double d508;
    double d509;
    double d51;
    double d510;
    double d511;
    double d512;
    double d513;
    double d514;
    double d515;
    double d516;
    double d517;
    double d518;
    double d519;
    double d520;
    double d521;
    double d522;
    double d523;
    double d525;
    double d526;
    double d527;
    double d53;
    double d530;
    double d531;
    double d533;
    double d534;
    double d538;
    double d539;
    double d54;
    double d541;
    double d542;
    double d547;
    double d548;
    double d549;
    double d55;
    double d550;
    double d552;
    double d554;
    double d556;
    double d557;
    double d558;
    double d559;
    double d560;
    double d561;
    double d562;
    double d563;
    double d564;
    double d565;
    double d566;
    double d567;
    double d568;
    double d569;
    double d570;
    double d571;
    double d572;
    double d574;
    double d575;
    double d576;
    double d579;
    double d580;
    double d582;
    double d583;
    double d587;
    double d588;
    double d590;
    double d591;
    double d596;
    double d597;
    double d598;
    double d599;
    double d6;
    double d60;
    double d601;
    double d603;
    double d605;
    double d606;
    double d607;
    double d608;
    double d609;
    double d61;
    double d610;
    double d611;
    double d613;
    double d614;
    double d615;
    double d618;
    double d619;
    double d621;
    double d625;
    double d626;
    double d628;
    double d63;
    double d633;
    double d634;
    double d635;
    double d636;
    double d638;
    double d64;
    double d640;
    double d642;
    double d643;
    double d645;
    double d646;
    double d649;
    double d65;
    double d651;
    double d652;
    double d656;
    double d658;
    double d659;
    double d66;
    double d67;
    double d68;
    double d69;
    double d7;
    double d74;
    double d75;
    double d77;
    double d78;
    double d79;
    double d8;
    double d80;
    double d81;
    double d82;
    double d83;
    double d87;
    double d88;
    double d9;
    double d90;
    double d91;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t100;
    uint32_t t101;
    uintptr_t t102;
    uint32_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t110;
    uintptr_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uint32_t t123;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uint32_t t13;
    struct o_1000aea0_v231 *t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t136;
    struct o_1017de20_11 *t137;
    uintptr_t t139;
    uintptr_t t143;
    uint32_t t144;
    uintptr_t t145;
    uint32_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uint32_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uint32_t t169;
    uintptr_t t170;
    uintptr_t t171;
    uint32_t t172;
    uintptr_t t177;
    uintptr_t t179;
    uintptr_t t181;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t215;
    uintptr_t t219;
    uint32_t t220;
    uintptr_t t223;
    uintptr_t t226;
    uintptr_t t227;
    uint32_t t228;
    uintptr_t t23;
    uintptr_t t231;
    uintptr_t t234;
    uint32_t t235;
    uint32_t t236;
    uintptr_t t237;
    uintptr_t t242;
    uintptr_t t244;
    uintptr_t t246;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t272;
    uintptr_t t276;
    uint32_t t277;
    uint32_t t28;
    uintptr_t t280;
    uintptr_t t283;
    uintptr_t t284;
    uint32_t t285;
    uintptr_t t288;
    uint32_t t29;
    uintptr_t t291;
    uint32_t t292;
    uint32_t t293;
    uintptr_t t294;
    uintptr_t t299;
    uint32_t t30;
    uintptr_t t301;
    uintptr_t t303;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t321;
    uintptr_t t325;
    uint32_t t326;
    uintptr_t t329;
    uint32_t t33;
    uintptr_t t332;
    uintptr_t t333;
    uint32_t t334;
    uintptr_t t337;
    uint32_t t34;
    uintptr_t t340;
    uint32_t t341;
    uint32_t t342;
    uintptr_t t343;
    uintptr_t t348;
    uint32_t t35;
    uintptr_t t350;
    uintptr_t t352;
    uint32_t t36;
    uintptr_t t360;
    uintptr_t t364;
    uint32_t t365;
    uintptr_t t368;
    uint32_t t37;
    uintptr_t t370;
    uintptr_t t371;
    uint32_t t372;
    uintptr_t t375;
    uintptr_t t377;
    uint32_t t378;
    uint32_t t379;
    uintptr_t t38;
    uintptr_t t380;
    uintptr_t t385;
    uintptr_t t387;
    uintptr_t t389;
    uintptr_t t39;
    uintptr_t t392;
    uintptr_t t395;
    uint32_t t396;
    uintptr_t t398;
    uintptr_t t40;
    uintptr_t t401;
    uintptr_t t402;
    uint32_t t403;
    uintptr_t t405;
    uintptr_t t408;
    uint32_t t409;
    uint32_t t410;
    uintptr_t t411;
    struct o_1002dc10_v2476 *t412;
    uintptr_t t413;
    uintptr_t t414;
    uintptr_t t415;
    uintptr_t t416;
    uintptr_t t417;
    uintptr_t t418;
    uintptr_t t419;
    uintptr_t t420;
    uintptr_t t421;
    uintptr_t t422;
    uintptr_t t423;
    uint32_t t424;
    uintptr_t t429;
    uintptr_t t431;
    uintptr_t t433;
    uintptr_t t46;
    uintptr_t t467;
    uintptr_t t47;
    uintptr_t t471;
    uint32_t t472;
    uintptr_t t475;
    uintptr_t t478;
    uintptr_t t479;
    uint32_t t480;
    uintptr_t t483;
    uintptr_t t486;
    uint32_t t487;
    uint32_t t488;
    uintptr_t t489;
    uintptr_t t494;
    uintptr_t t496;
    uintptr_t t498;
    uintptr_t t52;
    uintptr_t t524;
    uintptr_t t528;
    uint32_t t529;
    uintptr_t t532;
    uintptr_t t535;
    uintptr_t t536;
    uint32_t t537;
    uintptr_t t540;
    uintptr_t t543;
    uint32_t t544;
    uint32_t t545;
    uintptr_t t546;
    uintptr_t t551;
    uintptr_t t553;
    uintptr_t t555;
    uint32_t t56;
    struct o_1017c9c0_v2193 *t57;
    uintptr_t t573;
    uintptr_t t577;
    uint32_t t578;
    uintptr_t t58;
    uintptr_t t581;
    uintptr_t t584;
    uintptr_t t585;
    uint32_t t586;
    uintptr_t t589;
    uintptr_t t59;
    uintptr_t t592;
    uint32_t t593;
    uint32_t t594;
    uintptr_t t595;
    uintptr_t t600;
    uintptr_t t602;
    uintptr_t t604;
    uintptr_t t612;
    uintptr_t t616;
    uint32_t t617;
    uintptr_t t62;
    uintptr_t t620;
    uintptr_t t622;
    uintptr_t t623;
    uint32_t t624;
    uintptr_t t627;
    uintptr_t t629;
    uint32_t t630;
    uint32_t t631;
    uintptr_t t632;
    uintptr_t t637;
    uintptr_t t639;
    uintptr_t t641;
    uintptr_t t644;
    uintptr_t t647;
    uint32_t t648;
    uintptr_t t650;
    uintptr_t t653;
    uintptr_t t654;
    uint32_t t655;
    uintptr_t t657;
    uintptr_t t660;
    uint32_t t661;
    uint32_t t662;
    uintptr_t t663;
    struct o_1002dc10_v2476 *t664;
    uintptr_t t665;
    uintptr_t t666;
    uintptr_t t667;
    uintptr_t t668;
    uintptr_t t669;
    uintptr_t t670;
    uintptr_t t671;
    uintptr_t t672;
    uintptr_t t673;
    uint32_t t674;
    uintptr_t t675;
    uintptr_t t676;
    uint32_t t70;
    struct o_1017c9c0_v2193 *t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t76;
    struct o_1017c9c0_v2193 *t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t89;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uint32_t t99;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    void *sp1 = ((void *)&l_50.p_40);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_1017de3f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017de61;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1a8_f = l_1b8.f_0;
            al_m198_f = *(float *)&l_1a8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017df11;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1a8_f = l_1b8.f_0;
            al_m198_f = *(float *)&l_1a8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017df23;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1a8_f = l_1b8.f_0;
            al_m198_f = *(float *)&l_1a8;
            goto E_1017df36;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017df49;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017df51;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_1017df5a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            al_m198_f = *(float *)&l_1a8;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_1017df99;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            al_m198_f = *(float *)&l_1a8;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_1017dfab;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            al_m198_f = *(float *)&l_1a8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_1017dfbe;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1017dfd3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1017dfdb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017dfde;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017dff1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017dffa;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e00d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e016;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m19c = (uintptr_t)l_1ac;
            goto E_1017e01d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m19c = (uintptr_t)l_1ac;
            goto E_1017e029;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e049;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e053;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e061;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e06a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e06f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e077;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e081;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e091;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e09b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e0a9;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e0b2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e0b7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e0bf;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e0c9;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e0d9;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e0e3;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e0f1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e0fa;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e0ff;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e107;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e111;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e121;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e12b;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e139;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e143;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e148;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e150;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e15a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e168;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e182;
        case 51:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e223;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e2c4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e33a;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e348;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e3dc;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e449;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e457;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e4eb;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e558;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e566;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e5fa;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e653;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e667;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e675;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017e69f;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e6b6;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017e6ca;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e6e7;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e75d;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e799;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e7a9;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e802;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e840;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e87f;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e899;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e8a7;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e8b3;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e8ba;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e8cc;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e8e1;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
            al_m194 = l_1a4.f_0;
            goto E_1017e981;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017e992;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017ea31;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            goto E_1017ea48;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ea52;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ea5e;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ea69;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            goto E_1017ea77;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            goto E_1017ea86;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ea9b;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ea9f;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017eaa1;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017eaaa;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            goto E_1017eab4;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            goto E_1017eac7;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ead2;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ead5;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ead8;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017eaee;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017eb06;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017eb0a;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017eb0e;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017eb10;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017eb24;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017eb3c;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017eb3e;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            goto E_1017eb54;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            goto E_1017eb5f;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017eb67;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            goto E_1017eb6b;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            goto E_1017eb88;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017eb8a;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017eb8e;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            goto E_1017ebaa;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017ebac;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017ebb8;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ebcf;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ebda;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ebf0;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ebf8;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ec03;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ec19;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ec1f;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ec25;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017ec28;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017ec34;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ec3e;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ec4a;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ec5d;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ec61;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ec63;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017ec6e;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017ec75;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017ec7c;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017ec80;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017ec83;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ec98;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_1017ec9a;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ecaf;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ecbd;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ecd1;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ecd5;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ecea;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ecf1;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017ed04;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017edfb;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017ee03;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017ee66;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017ee6e;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017ee7f;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017ee87;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017eeb4;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017eee2;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ef26;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ef37;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ef3b;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ef47;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ef4c;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ef53;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017ef58;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017ef99;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017ef9e;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017efb1;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017f0a8;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017f0b0;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f183;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f18b;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f1ac;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f1b4;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f1c5;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f1cd;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f1de;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f1e4;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1017f1ea;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1017f221;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1017f259;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f2a7;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f2b8;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f2bc;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f2c8;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f2cd;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f2d4;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f2d9;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017f31a;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017f31f;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017f332;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017f429;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017f431;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f556;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f55e;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f57f;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f587;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f5a8;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f5b0;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f5c1;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f5c9;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f5da;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f5e0;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1017f5e6;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1017f5f7;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1017f5fd;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_1017f603;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_1017f644;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_1017f686;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f6de;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f6ef;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f6f3;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f6ff;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f704;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f70b;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017f710;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017f751;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017f756;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017f769;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017f860;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017f868;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f9df;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017f9e7;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017fa08;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017fa10;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017fa31;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017fa39;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017fa5a;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017fa62;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017fa73;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017fa7b;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017fa8c;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1017fa92;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1017fa98;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1017faa9;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1017faaf;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_1017fab5;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_1017fac6;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_1017facc;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_1017fad2;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_1017fb1d;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_1017fb69;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fbcb;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fbdc;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fbe0;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fbec;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fbf1;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fbf8;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fbfd;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017fc3e;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017fc43;
        case 247:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017fc56;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017fd4d;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017fd55;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017fd78;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017fd9c;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fdd6;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fde7;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fdeb;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fdf7;
        case 256:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fdfc;
        case 257:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fe03;
        case 258:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fe08;
        case 259:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017fe49;
        case 260:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fe56;
        case 261:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017fe70;
        case 262:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017fe8f;
        case 263:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1017feae;
        case 264:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017feb3;
        case 265:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017febe;
        case 266:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017fec2;
        case 267:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017fed6;
        case 268:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017feda;
        case 269:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017feef;
        case 270:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1017fef6;
        case 271:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1017ff09;
        case 272:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10180000;
        case 273:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10180008;
        case 274:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1018006b;
        case 275:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180073;
        case 276:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180084;
        case 277:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1018008c;
        case 278:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101800b9;
        case 279:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101800e7;
        case 280:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1018012b;
        case 281:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1018013c;
        case 282:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180140;
        case 283:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1018014c;
        case 284:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180151;
        case 285:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180158;
        case 286:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1018015d;
        case 287:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1018019e;
        case 288:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_101801a3;
        case 289:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_101801b6;
        case 290:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101802ad;
        case 291:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101802b5;
        case 292:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180388;
        case 293:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180390;
        case 294:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101803b1;
        case 295:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101803b9;
        case 296:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101803ca;
        case 297:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101803d2;
        case 298:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101803e3;
        case 299:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101803e9;
        case 300:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_101803ef;
        case 301:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_10180426;
        case 302:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1018045e;
        case 303:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101804ac;
        case 304:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101804bd;
        case 305:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101804c1;
        case 306:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101804cd;
        case 307:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101804d2;
        case 308:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101804d9;
        case 309:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101804de;
        case 310:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1018051f;
        case 311:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_10180524;
        case 312:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_10180537;
        case 313:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1018062e;
        case 314:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10180636;
        case 315:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1018075b;
        case 316:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180763;
        case 317:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180784;
        case 318:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1018078c;
        case 319:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101807ad;
        case 320:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101807b5;
        case 321:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101807c6;
        case 322:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101807ce;
        case 323:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101807df;
        case 324:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101807e5;
        case 325:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_101807eb;
        case 326:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_101807fc;
        case 327:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_10180802;
        case 328:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_10180808;
        case 329:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_10180849;
        case 330:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_1018088b;
        case 331:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101808e3;
        case 332:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101808f4;
        case 333:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101808f8;
        case 334:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180904;
        case 335:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180909;
        case 336:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180910;
        case 337:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180915;
        case 338:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_10180956;
        case 339:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_1018095b;
        case 340:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1018096e;
        case 341:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10180a65;
        case 342:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10180a6d;
        case 343:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180be4;
        case 344:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180bec;
        case 345:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1d0_f = l_1e0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180c0d;
        case 346:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180c15;
        case 347:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1cc_f = l_1dc;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180c36;
        case 348:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180c3e;
        case 349:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c4_f = l_1d4;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180c5f;
        case 350:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180c67;
        case 351:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180c78;
        case 352:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180c80;
        case 353:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180c91;
        case 354:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10180c97;
        case 355:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_10180c9d;
        case 356:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_10180cae;
        case 357:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_10180cb4;
        case 358:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_10180cba;
        case 359:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_10180ccb;
        case 360:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_10180cd1;
        case 361:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1dc_f = l_1ec.f_0;
            al_m1c0_f = l_1d0.f_0;
            al_m1b8_f = l_1c8.f_0;
            al_m1b4_f = *(float *)((unsigned char *)&l_1c4);
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_10180cd7;
        case 362:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_10180d22;
        case 363:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_10180d6e;
        case 364:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180dd0;
        case 365:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180de1;
        case 366:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180de5;
        case 367:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180df1;
        case 368:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180df6;
        case 369:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180dfd;
        case 370:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180e02;
        case 371:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_10180e43;
        case 372:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_10180e48;
        case 373:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_10180e5b;
        case 374:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10180f52;
        case 375:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10180f5a;
        case 376:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10180f7d;
        case 377:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10180fa1;
        case 378:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180fdb;
        case 379:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180fec;
        case 380:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180ff0;
        case 381:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10180ffc;
        case 382:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10181001;
        case 383:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10181008;
        case 384:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1018100d;
        case 385:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1d4 = l_1e4;
            al_m1bc = l_1cc;
            goto E_1018104e;
        case 386:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1018105b;
        case 387:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_10181075;
        case 388:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10181094;
        case 389:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101810b3;
        case 390:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            goto E_101810c8;
        case 391:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m198 = l_1a8;
            al_m118 = l_128;
            al_m114 = l_124;
            goto E_101810ef;
        case 392:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m1f4 = l_204;
            al_m1f0 = l_200.f_0;
            al_m1ec = l_1fc.f_0;
            al_m1c8 = l_1d8;
            al_m1b0_f = l_1c0.f_0;
            al_m1ac_f = l_1bc.f_0;
            al_m1a8_f = l_1b8.f_0;
            al_m19c = (uintptr_t)l_1ac;
            al_m118 = l_128;
            al_m114 = l_124;
            loc_4 = l_4.f_0;
            goto E_10181118;
        default:
            break;
    }
E_1017de20:;
    l_4.f_0 = in_ebp;
    l_1fc.f_0 = in_esi;
    l_200.f_0 = in_edi;
    l_1d8 = (uintptr_t)self;
    if (arg_0xc == 0)
    {
        eax = arg_0xc;
        goto L_1017df5a;
    }
E_1017de3f:;
    l_128 = (uintptr_t)(&self->p_38e1c);
    l_204 = (uintptr_t)(&self->p_38e1c);
    t1 = (uintptr_t)(&arg_0x8->p_40);
    l_208.f_0 = t1;
    l_20c.f_0 = (uintptr_t)(&l_120);
    XI_CALL_AT(-512, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_120), (uintptr_t)t1, (uintptr_t)(&self->p_38e1c));
E_1017de61:;
    t2 = l_128;
    d3 = (double)((struct o_100235c0_2 *)l_128)->f_20;
    esi = (uintptr_t)(&l_120);
    edi = (uintptr_t)(&l_50);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100235c0_2 *)t2)->f_4) * ((double)arg_0x8->f_1c)) + xi_fr(pnx_fcw, ((double)((struct o_100235c0_2 *)t2)->f_24) * ((double)arg_0x8->f_24))) + xi_fr(pnx_fcw, ((double)((struct o_100235c0_2 *)t2)->f_14) * ((double)arg_0x8->f_20))) + ((double)((struct o_100235c0_2 *)t2)->f_34));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100235c0_2 *)t2)->f_8) * ((double)arg_0x8->f_1c)) + xi_fr(pnx_fcw, ((double)((struct o_100235c0_2 *)t2)->f_28) * ((double)arg_0x8->f_24))) + xi_fr(pnx_fcw, ((double)((struct o_100235c0_2 *)t2)->f_18) * ((double)arg_0x8->f_20))) + ((double)((struct o_100235c0_2 *)t2)->f_38));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * ((double)arg_0x8->f_24)) + xi_fr(pnx_fcw, ((double)((struct o_100235c0_2 *)t2)->f_10) * ((double)arg_0x8->f_20))) + xi_fr(pnx_fcw, ((double)((struct o_100235c0_2 *)t2)->f_0) * ((double)arg_0x8->f_1c))) + ((double)((struct o_100235c0_2 *)t2)->f_30));
    l_1b8.f_0 = (float)((float)((double)((float)d5)));
    d7 = xi_fr(pnx_fcw, d6 - ((double)((struct o_1017de20_v2152 *)l_1d8)->f_390f0));
    *(float *)&l_1a8 = (float)((float)((double)((float)d7)));
    d8 = xi_fr(pnx_fcw, ((double)((float)d5)) - ((double)((struct o_1017de20_v2152 *)l_1d8)->f_390f8));
    d9 = xi_fr(pnx_fcw, d4 - ((double)((struct o_1017de20_v2152 *)l_1d8)->f_390f4));
    d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, ((double)((float)d7)) * ((double)((float)d7)))));
    *(float *)&l_1a8 = (float)((float)d10);
    if (arg_0x8->f_b == 0u)
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | arg_0x8->f_b;
        ecx = l_1d8;
        edi = (uintptr_t)arg_0x8;
        al_m198_f = d10;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, ((double)((float)d7)) * ((double)((float)d7))));
        goto L_1017df23;
    }
    eax = ((uint32_t)t2 & 0xffffff00u) | arg_0x8->f_b;
    ecx = l_1d8;
    edi = (uintptr_t)arg_0x8;
    al_m198_f = d10;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, ((double)((float)d7)) * ((double)((float)d7))));
E_1017df11:;
    d11 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v1999 *)ecx)->f_39428) * ((double)((struct o_100575a0_v1251 *)edi)->f_d0));
    if ((xi_fsw(x0, d11, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_4 = l_4.f_0;
        al_m1ec = l_1fc.f_0;
        al_m1f0 = l_200.f_0;
        goto L_10181118;
    }
L_1017df36:;
E_1017df36:;
    l_204 = (uint32_t)((uint32_t)edi + 0xf4u);
    l_208.f_0 = (uint32_t)((uint32_t)ecx + 0x38edcu);
    t13 = (XI_AT(-524) VisibleCheck((uint32_t)edi + 0xf4u, (uint32_t)ecx + 0x38edcu, 0u, edi, esi, 0u, (uint32_t)ecx + 0x38edcu, pnx_st, pnx_top, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t13;
E_1017df49:;
    if (eax != 0)
    {
        loc_4 = l_4.f_0;
        al_m1ec = l_1fc.f_0;
        al_m1f0 = l_200.f_0;
        goto L_10181118;
    }
E_1017df51:;
    esi = l_1d8;
L_1017dfde:;
E_1017dfde:;
    d21 = (double)(*(float *)&l_1a8);
    d22 = (double)((struct o_1017de20_v2016 *)edi)->f_cc;
    if ((xi_fsw(d21, d22, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d21, d22, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_1017dffa:;
        d24 = (double)(*(float *)&l_1a8);
        d25 = (double)((struct o_1017de20_v2019 *)edi)->f_c8;
        if ((xi_fsw(d24, d25, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
        E_1017e016:;
            t27 = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24);
            l_1ac = (struct o_n23200 *)t27;
            al_m19c = t27;
        }
        else
        {
        E_1017e00d:;
            t26 = ((struct o_10028cd0_v255 *)edi)->f_14;
            l_1ac = (struct o_n23200 *)t26;
            al_m19c = t26;
        }
    }
    else
    {
    E_1017dff1:;
        t23 = ((struct o_100083d0_v160 *)edi)->f_10;
        l_1ac = (struct o_n23200 *)t23;
        al_m19c = t23;
    }
E_1017e01d:;
    if (al_m19c == 0)
    {
        loc_4 = l_4.f_0;
        al_m1ec = l_1fc.f_0;
        al_m1f0 = l_200.f_0;
        goto L_10181118;
    }
E_1017e029:;
    t28 = ((struct o_1017de20_v2031 *)esi)->f_39448 + 1u;
    t29 = ((struct o_1017de20_v2031 *)esi)->f_39100;
    ((struct o_1017de20_v2031 *)esi)->f_39448 = t28;
    if (t29 == ((struct o_1017de20_v2036 *)edi)->f_e4)
    {
        edx = arg_0x4;
    }
    else
    {
        eax = ((struct o_1017de20_v2036 *)edi)->f_e4;
        edx = arg_0x4;
    E_1017e049:;
        ((struct o_1017de20_v2040 *)esi)->f_39100 = eax;
        if (eax == 0)
        {
        E_1017e077:;
            ((struct o_1017de20_v2043 *)esi)->f_3945c = 0u;
        }
        else
        {
        E_1017e053:;
            if ((*(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)edx) - 72 + ((int32_t)((uint32_t)eax)) * 76)) != 0u)
            {
                eax = *(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)edx) - 72 + ((int32_t)((uint32_t)eax)) * 76);
            E_1017e061:;
                t30 = ((struct o_1002a3b0_v618 *)eax)->f_8;
                if (t30 != 0u)
                {
                    ecx = (uintptr_t)(&((struct o_1002a3b0_v618 *)eax)->f_8);
                E_1017e06a:;
                    t31 = *((uint8_t *)eax);
                    if (((uint8_t)t31) != 0x63u)
                    {
                    E_1017e06f:;
                        ((struct o_1017de20_v2053 *)esi)->f_3945c = ecx;
                    }
                }
            }
        }
    }
E_1017e081:;
    if (((struct o_1017de20_v2055 *)esi)->f_39104 != ((struct o_1017de20_v2056 *)edi)->f_e8)
    {
        eax = ((struct o_1017de20_v2056 *)edi)->f_e8;
    E_1017e091:;
        ((struct o_1017de20_v2058 *)esi)->f_39104 = eax;
        if (eax == 0)
        {
        E_1017e0bf:;
            ((struct o_1017de20_v2061 *)esi)->f_39460 = 0u;
        }
        else
        {
        E_1017e09b:;
            if ((*(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)edx) - 72 + ((int32_t)((uint32_t)eax)) * 76)) != 0u)
            {
                eax = *(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)edx) - 72 + ((int32_t)((uint32_t)eax)) * 76);
            E_1017e0a9:;
                t32 = ((struct o_1002a3b0_v618 *)eax)->f_8;
                if (t32 != 0u)
                {
                    ecx = (uintptr_t)(&((struct o_1002a3b0_v618 *)eax)->f_8);
                E_1017e0b2:;
                    t33 = *((uint8_t *)eax);
                    if (((uint8_t)t33) != 0x63u)
                    {
                    E_1017e0b7:;
                        ((struct o_1017de20_v2070 *)esi)->f_39460 = ecx;
                    }
                }
            }
        }
    }
E_1017e0c9:;
    if (((struct o_1017de20_v2072 *)esi)->f_39108 != ((struct o_100a4ed0_v978 *)edi)->f_ec)
    {
        eax = ((struct o_100a4ed0_v978 *)edi)->f_ec;
    E_1017e0d9:;
        ((struct o_1017de20_v2075 *)esi)->f_39108 = eax;
        if (eax == 0)
        {
        E_1017e107:;
            ((struct o_1017de20_v2078 *)esi)->f_39464 = 0u;
        }
        else
        {
        E_1017e0e3:;
            if ((*(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)edx) - 72 + ((int32_t)((uint32_t)eax)) * 76)) != 0u)
            {
                eax = *(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)edx) - 72 + ((int32_t)((uint32_t)eax)) * 76);
            E_1017e0f1:;
                t34 = ((struct o_1002a3b0_v618 *)eax)->f_8;
                if (t34 != 0u)
                {
                    ecx = (uintptr_t)(&((struct o_1002a3b0_v618 *)eax)->f_8);
                E_1017e0fa:;
                    t35 = *((uint8_t *)eax);
                    if (((uint8_t)t35) != 0x63u)
                    {
                    E_1017e0ff:;
                        ((struct o_1017de20_v2088 *)esi)->f_39464 = ecx;
                    }
                }
            }
        }
    }
E_1017e111:;
    if (((struct o_1017de20_v2090 *)esi)->f_3910c != ((struct o_1017de20_v2091 *)edi)->f_f0)
    {
        eax = ((struct o_1017de20_v2091 *)edi)->f_f0;
    E_1017e121:;
        ((struct o_1017de20_v2093 *)esi)->f_3910c = eax;
        if (eax == 0)
        {
        E_1017e150:;
            ((struct o_1017de20_v2096 *)esi)->f_39468 = 0u;
        }
        else
        {
        E_1017e12b:;
            if ((*(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)edx) - 72 + ((int32_t)((uint32_t)eax)) * 76)) != 0u)
            {
                eax = *(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)edx) - 72 + ((int32_t)((uint32_t)eax)) * 76);
            E_1017e139:;
                if (((struct o_1017c9c0_v1661 *)eax)->f_8 == 0)
                {
                    edx = ((struct o_1017c9c0_v1661 *)eax)->f_8;
                }
                else
                {
                    ecx = (uintptr_t)(&((struct o_1017c9c0_v1661 *)eax)->f_8);
                    edx = ((struct o_1017c9c0_v1661 *)eax)->f_8;
                E_1017e143:;
                    t36 = *((uint8_t *)eax);
                    if (((uint8_t)t36) != 0x63u)
                    {
                    E_1017e148:;
                        ((struct o_1017de20_v2107 *)esi)->f_39468 = ecx;
                    }
                }
            }
        }
    }
E_1017e15a:;
    t37 = l_1ac->f_1c;
    if (t37 > 3u)
    {
        al_m194 = l_1a4.f_0;
    }
    else
    {
    E_1017e168:;
        t38 = l_1ac->f_30;
        l_204 = t38;
        t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_208.f_0 = t39;
        *out_edx = t38;
        XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_130, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)t39, (uintptr_t)t38);
        t40 = (*out_edx);
        edx = t40;
    E_1017e182:;
        *(uint32_t *)&g_10639048 = 0u;
        *(uint32_t *)&g_10639058 = 0u;
        *(uint32_t *)&g_10639068 = 0u;
        *(uint32_t *)&g_1063904c = 0u;
        *(uint32_t *)&g_1063905c = 0u;
        *(uint32_t *)&g_1063906c = 0u;
        *(uint32_t *)&g_10639050 = 0u;
        *(uint32_t *)&g_10639060 = 0u;
        *(uint32_t *)&g_10639070 = 0u;
        *(uint32_t *)&g_10639054 = 0u;
        *(uint32_t *)&g_10639064 = 0u;
        *(uint32_t *)&g_10639074 = 0u;
        l_1a4.f_0 = 0u;
        *(uint32_t *)&l_1d4 = (uint32_t)(uintptr_t)(&l_120);
        l_1c4 = (struct o_1017c9c0_v2193 *)(&g_10639048);
        if (((struct o_1017de20_v2043 *)esi)->f_3945c == 0u)
        {
            ecx = (uintptr_t)(&l_120);
            al_m194 = 0u;
            al_m1c4 = (uintptr_t)(&l_120);
            al_m1b4 = (uintptr_t)(&g_10639048);
        }
        else
        {
            eax = ((struct o_1017de20_v2043 *)esi)->f_3945c;
        E_1017e223:;
            d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a0) * ((double)((struct o_10023290_11 *)eax)->f_3c)) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_90) * ((double)((struct o_10023290_11 *)eax)->f_38))) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_80) * ((double)((struct o_10023290_11 *)eax)->f_34))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b0));
            l_120.f_0 = (float)((float)((double)((float)d41)));
            d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_84) * ((double)((struct o_10023290_11 *)eax)->f_34)) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a4) * ((double)((struct o_10023290_11 *)eax)->f_3c))) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_94) * ((double)((struct o_10023290_11 *)eax)->f_38))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b4));
            ((struct o_10005a40_v6653 *)&l_120.p_4)->f_0 = (float)((float)((double)((float)d42)));
            d43 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_98) * ((double)((struct o_10023290_11 *)eax)->f_38));
            d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_88) * ((double)((struct o_10023290_11 *)eax)->f_34)) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a8) * ((double)((struct o_10023290_11 *)eax)->f_3c)));
            l_204 = (uintptr_t)(&l_1a0);
            d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d44 + d43) + ((double)((struct o_1017de20_v2119 *)edi)->f_b8));
            esi = (uintptr_t)((struct o_10023290_11 *)eax);
            edi = (uintptr_t)(&l_1a0);
            ecx = 0x1au;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ((struct o_10005a40_v6653 *)&l_120.p_8)->f_0 = (float)((float)((double)((float)d45)));
            (XI_AT(-520) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, l_204, l_204, pnx_st, pnx_top, 0u, out_eax, out_ecx));
        E_1017e2c4:;
            l_1a4.f_0 = 1u;
            l_1c4 = (struct o_1017c9c0_v2193 *)(&g_1063904c);
            t46 = l_1d8;
            t47 = (uintptr_t)arg_0x8;
            d48 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2156 *)((struct o_1017de20_v2152 *)l_1d8)->f_3945c)->f_60) * ((double)(*((float *)&l_1a0.a_4[0]))));
            g_10639048 = (float)d48;
            d49 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2156 *)((struct o_1017de20_v2152 *)t46)->f_3945c)->f_60) * ((double)(*((float *)&l_1a0.a_4[1]))));
            g_10639058 = (float)d49;
            d50 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2156 *)((struct o_1017de20_v2152 *)t46)->f_3945c)->f_60) * ((double)(*((float *)&l_1a0.a_4[2]))));
            g_10639068 = (float)d50;
            *(uint32_t *)&l_1d4 = (uint32_t)(uintptr_t)(((struct o_10005a40_v6653 *)&l_120.p_10));
            d51 = (double)((struct o_1017de20_v2156 *)((struct o_1017de20_v2152 *)t46)->f_3945c)->f_4c;
            t52 = ((struct o_1017de20_v2152 *)t46)->f_3945c;
            g_10639078 = (float)xi_fr(pnx_fcw, d51 * d51);
            ecx = (uintptr_t)(((struct o_10005a40_v6653 *)&l_120.p_10));
            edx = t52;
            esi = t46;
            edi = t47;
            al_m194 = 1u;
            al_m1c4 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_120.p_10));
            al_m1b4 = (uintptr_t)(&g_1063904c);
        }
    E_1017e33a:;
        if (((struct o_1017de20_v2061 *)esi)->f_39460 != 0u)
        {
            eax = ((struct o_1017de20_v2061 *)esi)->f_39460;
        E_1017e348:;
            d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a0) * ((double)((struct o_10023290_11 *)eax)->f_3c)) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_90) * ((double)((struct o_10023290_11 *)eax)->f_38))) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_80) * ((double)((struct o_10023290_11 *)eax)->f_34))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b0));
            ((struct o_10003890_v392 *)ecx)->f_0 = (float)((float)d53);
            d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a4) * ((double)((struct o_10023290_11 *)eax)->f_3c)) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_84) * ((double)((struct o_10023290_11 *)eax)->f_34))) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_94) * ((double)((struct o_10023290_11 *)eax)->f_38))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b4));
            ((struct o_10003890_v392 *)ecx)->f_4 = (float)((float)d54);
            d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a8) * ((double)((struct o_10023290_11 *)eax)->f_3c)) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_88) * ((double)((struct o_10023290_11 *)eax)->f_34))) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_98) * ((double)((struct o_10023290_11 *)eax)->f_38))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b8));
            ((struct o_10003890_v392 *)ecx)->f_8 = (float)((float)d55);
            esi = (uintptr_t)((struct o_10023290_11 *)eax);
            edi = (uintptr_t)(&l_1a0);
            ecx = 0x1au;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_204 = (uintptr_t)(&l_1a0);
            (XI_AT(-520) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, (uintptr_t)(&l_1a0), (uintptr_t)(&l_1a0), pnx_st, pnx_top, 0u, out_eax, out_ecx));
        E_1017e3dc:;
            t56 = l_1a4.f_0 + 1u;
            l_1a4.f_0 = t56;
            t57 = l_1c4;
            t58 = l_1d8;
            t59 = (uintptr_t)arg_0x8;
            d60 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39460->f_60) * ((double)(*((float *)&l_1a0.a_4[0]))));
            t57->f_0 = (float)((float)d60);
            d61 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2152 *)t58)->f_39460->f_60) * ((double)(*((float *)&l_1a0.a_4[1]))));
            t57->f_10 = (float)((float)d61);
            t62 = (*(uint32_t *)&l_1d4) + 0x10u;
            d63 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2152 *)t58)->f_39460->f_60) * ((double)(*((float *)&l_1a0.a_4[2]))));
            *(uint32_t *)&l_1d4 = (uint32_t)t62;
            l_1c4 = (struct o_1017c9c0_v2193 *)(&t57->p_4);
            t57->f_20 = (float)((float)d63);
            d64 = (double)((struct o_1017de20_v2152 *)t58)->f_39460->f_4c;
            t57->f_30 = (float)((float)xi_fr(pnx_fcw, d64 * d64));
            ecx = t62;
            edx = t62;
            esi = t58;
            edi = t59;
            al_m194 = l_1a4.f_0;
            al_m1c4 = *(uint32_t *)&l_1d4;
            al_m1b4 = (uintptr_t)l_1c4;
        }
    E_1017e449:;
        if (((struct o_1017de20_v2078 *)esi)->f_39464 != 0u)
        {
            eax = ((struct o_1017de20_v2078 *)esi)->f_39464;
        E_1017e457:;
            d65 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_90) * ((double)((struct o_10023290_11 *)eax)->f_38));
            d66 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a0) * ((double)((struct o_10023290_11 *)eax)->f_3c));
            l_204 = (uintptr_t)(&l_1a0);
            d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d66 + d65) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_80) * ((double)((struct o_10023290_11 *)eax)->f_34))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b0));
            ((struct o_10003890_v392 *)ecx)->f_0 = (float)((float)d67);
            d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_84) * ((double)((struct o_10023290_11 *)eax)->f_34)) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a4) * ((double)((struct o_10023290_11 *)eax)->f_3c))) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_94) * ((double)((struct o_10023290_11 *)eax)->f_38))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b4));
            ((struct o_10003890_v392 *)ecx)->f_4 = (float)((float)d68);
            d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_88) * ((double)((struct o_10023290_11 *)eax)->f_34)) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a8) * ((double)((struct o_10023290_11 *)eax)->f_3c))) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_98) * ((double)((struct o_10023290_11 *)eax)->f_38))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b8));
            ((struct o_10003890_v392 *)ecx)->f_8 = (float)((float)d69);
            esi = (uintptr_t)((struct o_10023290_11 *)eax);
            edi = (uintptr_t)(&l_1a0);
            ecx = 0x1au;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            (XI_AT(-520) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, l_204, l_204, pnx_st, pnx_top, 0u, out_eax, out_ecx));
        E_1017e4eb:;
            t70 = l_1a4.f_0 + 1u;
            l_1a4.f_0 = t70;
            t71 = l_1c4;
            t72 = l_1d8;
            t73 = (uintptr_t)arg_0x8;
            d74 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39464->f_60) * ((double)(*((float *)&l_1a0.a_4[0]))));
            t71->f_0 = (float)((float)d74);
            d75 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2152 *)t72)->f_39464->f_60) * ((double)(*((float *)&l_1a0.a_4[1]))));
            t71->f_10 = (float)((float)d75);
            t76 = (*(uint32_t *)&l_1d4) + 0x10u;
            d77 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2152 *)t72)->f_39464->f_60) * ((double)(*((float *)&l_1a0.a_4[2]))));
            *(uint32_t *)&l_1d4 = (uint32_t)t76;
            l_1c4 = (struct o_1017c9c0_v2193 *)(&t71->p_4);
            t71->f_20 = (float)((float)d77);
            d78 = (double)((struct o_1017de20_v2152 *)t72)->f_39464->f_4c;
            t71->f_30 = (float)((float)xi_fr(pnx_fcw, d78 * d78));
            ecx = t76;
            edx = t76;
            esi = t72;
            edi = t73;
            al_m194 = l_1a4.f_0;
            al_m1b4 = (uintptr_t)l_1c4;
        }
    E_1017e558:;
        if (((struct o_1017de20_v2096 *)esi)->f_39468 != 0u)
        {
            eax = ((struct o_1017de20_v2096 *)esi)->f_39468;
        E_1017e566:;
            d79 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_90) * ((double)((struct o_10023290_11 *)eax)->f_38));
            d80 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a0) * ((double)((struct o_10023290_11 *)eax)->f_3c));
            l_204 = (uintptr_t)(&l_1a0);
            d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d80 + d79) + xi_fr(pnx_fcw, ((double)((struct o_10023290_11 *)eax)->f_34) * ((double)((struct o_1017de20_v2119 *)edi)->f_80))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b0));
            ((struct o_10003890_v392 *)ecx)->f_0 = (float)((float)d81);
            d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a4) * ((double)((struct o_10023290_11 *)eax)->f_3c)) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_84) * ((double)((struct o_10023290_11 *)eax)->f_34))) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_94) * ((double)((struct o_10023290_11 *)eax)->f_38))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b4));
            ((struct o_10003890_v392 *)ecx)->f_4 = (float)((float)d82);
            d83 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_a8) * ((double)((struct o_10023290_11 *)eax)->f_3c)) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_88) * ((double)((struct o_10023290_11 *)eax)->f_34))) + xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2119 *)edi)->f_98) * ((double)((struct o_10023290_11 *)eax)->f_38))) + ((double)((struct o_1017de20_v2119 *)edi)->f_b8));
            ((struct o_10003890_v392 *)ecx)->f_8 = (float)((float)d83);
            esi = (uintptr_t)((struct o_10023290_11 *)eax);
            edi = (uintptr_t)(&l_1a0);
            ecx = 0x1au;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            (XI_AT(-520) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, l_204, l_204, pnx_st, pnx_top, 0u, out_eax, out_ecx));
        E_1017e5fa:;
            t84 = l_1c4;
            t85 = l_1d8;
            t86 = (uintptr_t)arg_0x8;
            d87 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2156 *)((struct o_1017de20_v2152 *)l_1d8)->f_39468)->f_60) * ((double)(*((float *)&l_1a0.a_4[0]))));
            t84->f_0 = (float)((float)d87);
            d88 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2156 *)((struct o_1017de20_v2152 *)t85)->f_39468)->f_60) * ((double)(*((float *)&l_1a0.a_4[1]))));
            t84->f_10 = (float)((float)d88);
            t89 = ((struct o_1017de20_v2152 *)t85)->f_39468;
            d90 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2156 *)((struct o_1017de20_v2152 *)t85)->f_39468)->f_60) * ((double)(*((float *)&l_1a0.a_4[2]))));
            t84->f_20 = (float)((float)d90);
            d91 = (double)((struct o_1017de20_v2156 *)((struct o_1017de20_v2152 *)t85)->f_39468)->f_4c;
            t84->f_30 = (float)((float)xi_fr(pnx_fcw, d91 * d91));
            t92 = l_1a4.f_0 + 1u;
            l_1a4.f_0 = t92;
            edx = t89;
            esi = t85;
            edi = t86;
            al_m194 = t92;
        }
    }
E_1017e653:;
    if (((struct o_1017de20_v2314 *)esi)->f_39138 == ((struct o_10009120_t3 *)edi)->f_e0)
    {
        ecx = ((struct o_10009120_t3 *)edi)->f_e0;
    }
    else
    {
        ecx = ((struct o_10009120_t3 *)edi)->f_e0;
    E_1017e667:;
        ((struct o_1017de20_v2318 *)esi)->f_39138 = ecx;
        if (ecx == 0)
        {
        E_1017e7a9:;
            t114 = *(uint32_t *)&((struct o_1017de20_v2321 *)esi)->f_391c0;
            *(uint32_t *)&l_1c0.f_0 = t114;
            t115 = *(uint32_t *)&((struct o_1017de20_v2321 *)esi)->f_391c4;
            *(uint32_t *)&l_1bc.f_0 = t115;
            t116 = *(uint32_t *)&((struct o_1017de20_v2321 *)esi)->f_391c8;
            *(uint32_t *)&l_1b8.f_0 = t116;
            ((struct o_1017de20_v2321 *)esi)->f_39540 = t114;
            t117 = *(uint32_t *)&l_1b8.f_0;
            ((struct o_1017de20_v2321 *)esi)->f_39544 = t115;
            l_204 = (uintptr_t)(&l_1a0);
            ((struct o_1017de20_v2321 *)esi)->f_39548 = t117;
            t118 = (uintptr_t)((struct o_1017de20_v2321 *)esi);
            esi = (uint32_t)t118 + 0x39180u;
            edi = (uintptr_t)(&l_1a0);
            ecx = 0x1au;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            (XI_AT(-520) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, l_204, l_204, pnx_st, pnx_top, 0u, out_eax, out_ecx));
        E_1017e802:;
            t119 = *(uint32_t *)&(*((float *)&l_1a0.a_4[0]));
            t120 = *(uint32_t *)&(*((float *)&l_1a0.a_4[1]));
            t121 = *(uint32_t *)&(*((float *)&l_1a0.a_4[2]));
            t122 = l_1d8;
            ((struct o_1017de20_v2152 *)t122)->f_394d0 = t119;
            ((struct o_1017de20_v2152 *)t122)->f_394d4 = t120;
            ((struct o_1017de20_v2152 *)t122)->f_394d8 = t121;
            ((struct o_1017de20_v2152 *)t122)->f_394dc = 0u;
            l_204 = t122 + 0x394e0u;
            ((XI_AT(-520) KO_MapLocation_setup_ambient_float(0u, (uint32_t *)g_1065cb04, t122 + 0x394e0u, in_fswx, pnx_st, pnx_top, 0u, out_eax, out_ecx)), 0u);
            esi = t122;
        E_1017e840:;
            t123 = *(uint32_t *)&((struct o_1017de20_v2358 *)esi)->f_39258;
            d124 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2358 *)esi)->f_39258) - ((double)((struct o_1017de20_v2358 *)esi)->f_3925c));
            ((struct o_1017de20_v2358 *)esi)->f_39508 = t123;
            d125 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2358 *)esi)->f_3954c) / d124);
            ((struct o_1017de20_v2358 *)esi)->f_39500 = (float)((float)d125);
            t126 = ((struct o_1017de20_v2358 *)esi)->f_39254;
            l_204 = t126;
            l_208.f_0 = 0x22u;
            t127 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_20c.f_0 = t127;
            XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)t127, (uintptr_t)0x22u, (uintptr_t)t126);
        E_1017e87f:;
            t128 = ((struct o_1017de20_v2370 *)esi)->f_3925c;
            l_204 = t128;
            l_208.f_0 = 0x24u;
            t129 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_20c.f_0 = t129;
            XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t129)->f_0)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10003890_t3 *)t129)->f_0, (uintptr_t)t129, (uintptr_t)0x24u, (uintptr_t)t128);
        E_1017e899:;
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            edx = ((struct o_1017de20_v2377 *)esi)->f_39258;
        }
        else
        {
        E_1017e675:;
            l_204 = 0u;
            l_208.f_0 = (uint32_t)((uint32_t)esi + 0x3933cu);
            l_20c.f_0 = (uint32_t)((uint32_t)esi + 0x39338u);
            l_210.f_0 = (uint32_t)((uint32_t)esi + 0x39334u);
            l_124 = (uint32_t)((uint32_t)esi + 0x3933cu);
            l_128 = (uint32_t)((uint32_t)esi + 0x39338u);
            (XiZone_fn_10189120((struct o_100196e0_v1 *)((struct o_10030c40_0 *)ecx), 0u, (uint32_t)esi + 0x39334u, (uint32_t)esi + 0x3933cu, (uint32_t)esi + 0x39338u, (uint32_t)esi + 0x3933cu, 0u, 0u, 0u, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx), 0u);
            edi = (uint32_t)esi + 0x39334u;
        E_1017e69f:;
            l_204 = ((struct o_10005a40_v6732 *)edi)->f_0;
            l_208.f_0 = 0x22u;
            t93 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_20c.f_0 = t93;
            *out_eax = t93;
            *out_edx = ((struct o_10005a40_v6732 *)edi)->f_0;
            t94 = ((struct o_10005a40_v6732 *)edi)->f_0;
            t95 = XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)t93, (uintptr_t)0x22u, (uintptr_t)t94);
            t96 = (*out_edx);
            eax = t95;
            edx = t96;
        E_1017e6b6:;
            l_204 = 0u;
            l_208.f_0 = (uintptr_t)(((unsigned char *)((struct o_1017de20_v2402 *)esi) + XI_BY(0x39260, 0x39264)));
            *out_edx = edx;
            (XI_AT(-524) XiZone_fn_10188ca0((struct o_100196e0_v1 *)((struct o_1017de20_v2402 *)esi)->f_39138, (struct o_10188ca0_1 *)(((unsigned char *)((struct o_1017de20_v2402 *)esi) + XI_BY(0x39260, 0x39264))), 0u, 0u, edi, (uintptr_t)((struct o_1017de20_v2402 *)esi), pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx));
            t97 = (*out_edx);
            edx = t97;
            edi = (uintptr_t)(((unsigned char *)((struct o_1017de20_v2402 *)esi) + XI_BY(0x39260, 0x39264)));
        E_1017e6ca:;
            t98 = edi;
            esi = t98;
            edi = (uintptr_t)(&l_1a0);
            ecx = 0x1au;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_204 = (uintptr_t)(&l_1a0);
            (XI_AT(-520) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, (uintptr_t)(&l_1a0), (uintptr_t)(&l_1a0), pnx_st, pnx_top, 0u, out_eax, out_ecx));
        E_1017e6e7:;
            t99 = *(uint32_t *)&((struct o_1017de20_v2152 *)l_1d8)->f_392a0;
            *(uint32_t *)&l_1c0.f_0 = t99;
            t100 = *(uint32_t *)&((struct o_1017de20_v2152 *)l_1d8)->f_392a4;
            *(uint32_t *)&l_1bc.f_0 = t100;
            t101 = *(uint32_t *)&((struct o_1017de20_v2152 *)l_1d8)->f_392a8;
            *(uint32_t *)&l_1b8.f_0 = t101;
            t102 = l_1d8;
            ((struct o_1017de20_v2152 *)t102)->f_394dc = 0u;
            *(uint32_t *)&((struct o_1017de20_v2152 *)t102)->f_39540 = t99;
            t103 = *(uint32_t *)&l_1b8.f_0;
            *(uint32_t *)&((struct o_1017de20_v2152 *)t102)->f_39544 = t100;
            t104 = *(uint32_t *)&(*((float *)&l_1a0.a_4[0]));
            ((struct o_1017de20_v2152 *)t102)->f_394d0 = t104;
            *(uint32_t *)&((struct o_1017de20_v2152 *)t102)->f_39548 = t103;
            t105 = *(uint32_t *)&(*((float *)&l_1a0.a_4[1]));
            t106 = *(uint32_t *)&(*((float *)&l_1a0.a_4[2]));
            ((struct o_1017de20_v2152 *)t102)->f_394d4 = t105;
            l_204 = t102 + 0x394e0u;
            t107 = ((struct o_1017de20_v2152 *)t102)->f_39138;
            ((struct o_1017de20_v2152 *)t102)->f_394d8 = t106;
            ((XI_AT(-520) KO_MapLocation_setup_ambient_float(0u, (uint32_t *)t107, l_204, in_fswx, pnx_st, pnx_top, 0u, out_eax, out_ecx)), 0u);
            esi = t102;
        E_1017e75d:;
            t108 = *(uint32_t *)&((struct o_100235c0_2 *)l_128)->f_0;
            t109 = *(uint32_t *)&((struct o_10005a40_v6653 *)l_124)->f_0;
            t110 = l_128;
            d111 = xi_fr(pnx_fcw, ((double)((struct o_100235c0_2 *)l_128)->f_0) - ((double)((struct o_10005a40_v6653 *)l_124)->f_0));
            ((struct o_1017de20_v2449 *)esi)->f_39508 = t108;
            l_204 = t109;
            d112 = xi_fr(pnx_fcw, ((double)((struct o_1017de20_v2449 *)esi)->f_3954c) / d111);
            l_208.f_0 = 0x24u;
            ((struct o_1017de20_v2449 *)esi)->f_39500 = (float)((float)d112);
            t113 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_20c.f_0 = t113;
            XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t113)->f_0)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t109, (uintptr_t)t113, (uintptr_t)l_208.f_0, (uintptr_t)l_204);
            edi = t110;
        E_1017e799:;
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            edx = ((struct o_100013c0_t3 *)edi)->f_0;
        }
    E_1017e8a7:;
        l_204 = edx;
        l_208.f_0 = 0x25u;
        l_20c.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
        *out_edx = edx;
        t130 = *((struct o_1000aea0_v231 **)eax);
        XI_CALL_AT(-512, (uintptr_t)t130->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t130, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x25u, (uintptr_t)edx);
        t131 = (*out_ecx);
        t132 = (*out_edx);
        ecx = t131;
        edx = t132;
    E_1017e8b3:;
        esi = l_1d8;
        edi = (uintptr_t)arg_0x8;
        al_m194 = l_1a4.f_0;
    }
E_1017e8ba:;
    l_204 = (uint32_t)((uint32_t)esi + 0x38f9cu);
    if (arg_0xc == 0)
    {
        eax = arg_0xc;
        al_m1f4 = (uint32_t)esi + 0x38f9cu;
    E_1017e981:;
        l_208.f_0 = (uint32_t)((uint32_t)edi + 0x40u);
        l_20c.f_0 = (uintptr_t)(&l_e0);
        *out_edx = (uintptr_t)(&l_e0);
        XI_CALL_AT(-512, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_e0), (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi + 0x40u))), (uintptr_t)al_m1f4);
        t136 = (*out_edx);
        edx = t136;
    E_1017e992:;
        t137 = arg_0x8;
        d138 = (double)arg_0x8->f_a0;
        esi = (uintptr_t)(&l_e0);
        edi = (uintptr_t)(&l_1a0);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t139 = l_1d8;
        d140 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d138 * ((double)((struct o_1017de20_v2152 *)t139)->f_39548)) + xi_fr(pnx_fcw, ((double)t137->f_90) * ((double)((struct o_1017de20_v2152 *)t139)->f_39544))) + xi_fr(pnx_fcw, ((double)t137->f_80) * ((double)((struct o_1017de20_v2152 *)t139)->f_39540)));
        l_1c0.f_0 = (float)((float)((double)((float)(-d140))));
        d141 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t137->f_a4) * ((double)((struct o_1017de20_v2152 *)t139)->f_39548)) + xi_fr(pnx_fcw, ((double)t137->f_94) * ((double)((struct o_1017de20_v2152 *)t139)->f_39544))) + xi_fr(pnx_fcw, ((double)t137->f_84) * ((double)((struct o_1017de20_v2152 *)t139)->f_39540)));
        l_1bc.f_0 = (float)((float)((double)((float)(-d141))));
        esi = (uintptr_t)t137;
        edi = t139;
        al_m1b0_f = (double)((float)(-d140));
        al_m1ac_f = (double)((float)(-d141));
        x1 = xi_fr(pnx_fcw, ((double)t137->f_88) * ((double)((struct o_1017de20_v2152 *)t139)->f_39540));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t137->f_a8) * ((double)((struct o_1017de20_v2152 *)t139)->f_39548)) + xi_fr(pnx_fcw, ((double)t137->f_98) * ((double)((struct o_1017de20_v2152 *)t139)->f_39544)));
    }
    else
    {
        al_m1f4 = (uint32_t)esi + 0x38f9cu;
    E_1017e8cc:;
        l_208.f_0 = (uintptr_t)(&l_50);
        l_20c.f_0 = (uintptr_t)(&l_e0);
        *out_edx = edx;
        XI_CALL_AT(-512, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_e0), (uintptr_t)(&l_50), (uintptr_t)al_m1f4);
        t133 = (*out_edx);
        edx = t133;
    E_1017e8e1:;
        esi = (uintptr_t)(&l_e0);
        edi = (uintptr_t)(&l_1a0);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        d134 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8->f_a0) * ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39548)) + xi_fr(pnx_fcw, ((double)arg_0x8->f_90) * ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39544))) + xi_fr(pnx_fcw, ((double)arg_0x8->f_80) * ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39540)));
        l_1c0.f_0 = (float)((float)((double)((float)(-d134))));
        d135 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8->f_a4) * ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39548)) + xi_fr(pnx_fcw, ((double)arg_0x8->f_94) * ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39544))) + xi_fr(pnx_fcw, ((double)arg_0x8->f_84) * ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39540)));
        l_1bc.f_0 = (float)((float)((double)((float)(-d135))));
        esi = (uintptr_t)arg_0x8;
        edi = l_1d8;
        al_m1b0_f = (double)((float)(-d134));
        al_m1ac_f = (double)((float)(-d135));
        x1 = xi_fr(pnx_fcw, ((double)arg_0x8->f_88) * ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39540));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8->f_a8) * ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39548)) + xi_fr(pnx_fcw, ((double)arg_0x8->f_98) * ((double)((struct o_1017de20_v2152 *)l_1d8)->f_39544)));
    }
E_1017ea31:;
    d142 = (double)((float)(-xi_fr(pnx_fcw, x0 + x1)));
    l_1b8.f_0 = (float)((float)d142);
    if (((struct o_1017de20_v2534 *)edi)->f_39118 == ((struct o_1005e2d0_0 *)esi)->f_e)
    {
        al_m1a8_f = d142;
    }
    else
    {
        eax = ((struct o_1005e2d0_0 *)esi)->f_e;
        al_m1a8_f = d142;
    E_1017ea48:;
        ((struct o_1017de20_v2537 *)edi)->f_39118 = eax;
        if (eax != 0)
        {
        E_1017ea5e:;
            l_204 = 1u;
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            edx = g_1045666c;
            al_m1f4 = 1u;
        }
        else
        {
        E_1017ea52:;
            l_204 = 0u;
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            al_m1f4 = 0u;
        }
    E_1017ea69:;
        l_208.f_0 = 0x8fu;
        l_20c.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
        *out_edx = edx;
        XI_CALL_AT(-512, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x8fu, (uintptr_t)al_m1f4);
        t143 = (*out_edx);
        edx = t143;
        al_m1b0_f = (double)l_1c0.f_0;
        al_m1ac_f = (double)l_1bc.f_0;
        al_m1a8_f = (double)l_1b8.f_0;
    }
E_1017ea77:;
    t144 = ((struct o_1017de20_v2548 *)edi)->f_390fc;
    if (t144 != ((uint32_t)((int16_t)((struct o_1017de20_v2550 *)esi)->f_d4)))
    {
        eax = (uint32_t)((int16_t)((struct o_1017de20_v2550 *)esi)->f_d4);
    E_1017ea86:;
        ((struct o_1017de20_v2552 *)edi)->f_390fc = eax;
        if (eax == 0)
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_1017ea9f:;
            l_204 = 3u;
            al_m1f4 = 3u;
        }
        else
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_1017ea9b:;
            l_204 = 2u;
            al_m1f4 = 2u;
        }
    E_1017eaa1:;
        l_208.f_0 = 0x16u;
        l_20c.f_0 = eax;
        *out_edx = edx;
        XI_CALL_AT(-512, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)eax, (uintptr_t)0x16u, (uintptr_t)al_m1f4);
        t145 = (*out_edx);
        edx = t145;
    E_1017eaaa:;
        ((struct o_1017de20_v2563 *)edi)->f_39120 = 0u;
        al_m1b0_f = (double)l_1c0.f_0;
        al_m1ac_f = (double)l_1bc.f_0;
        al_m1a8_f = (double)l_1b8.f_0;
    }
E_1017eab4:;
    t146 = ((struct o_1017de20_v2564 *)edi)->f_39110;
    if (t146 != ((uint32_t)((int16_t)((struct o_1004e720_v290 *)esi)->f_d6_2)))
    {
        eax = (uint32_t)((int16_t)((struct o_1004e720_v290 *)esi)->f_d6_2);
    E_1017eac7:;
        ((struct o_1017de20_v2568 *)edi)->f_39110 = eax;
        if (eax == 0)
        {
            goto L_1017eb0e;
        }
    E_1017ead2:;
        if (eax == 1u)
        {
            goto L_1017eb0a;
        }
        eax = (uint32_t)eax - 1u;
    E_1017ead5:;
        if (eax != 1u)
        {
            al_m1b0_f = (double)l_1c0.f_0;
            al_m1ac_f = (double)l_1bc.f_0;
            al_m1a8_f = (double)l_1b8.f_0;
            goto L_1017eb54;
        }
    E_1017ead8:;
        l_204 = 0u;
        l_208.f_0 = 0xfu;
        t147 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_20c.f_0 = t147;
        XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t147)->f_0)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10003890_t3 *)t147)->f_0, (uintptr_t)t147, (uintptr_t)0xfu, (uintptr_t)0u);
    E_1017eaee:;
        l_204 = 3u;
        l_208.f_0 = 0xdu;
        l_20c.f_0 = 0u;
        t148 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_210.f_0 = t148;
        XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t148)->f_0)->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10003890_t3 *)t148)->f_0, (uintptr_t)t148, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
    E_1017eb06:;
        l_204 = 3u;
        al_m1f4 = 3u;
    L_1017eb3e:;
    E_1017eb3e:;
        l_208.f_0 = 0xeu;
        l_20c.f_0 = 0u;
        t151 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_210.f_0 = t151;
        *out_edx = g_1045666c;
        t152 = g_1045666c;
        XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t151)->f_0)->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10003890_t3 *)t151)->f_0, (uintptr_t)t151, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)al_m1f4);
        t153 = (*out_edx);
        edx = t153;
        al_m1b0_f = (double)l_1c0.f_0;
        al_m1ac_f = (double)l_1bc.f_0;
        al_m1a8_f = (double)l_1b8.f_0;
    }
L_1017eb54:;
E_1017eb54:;
    if (l_1ac->f_68 == 0u)
    {
        ecx = (uintptr_t)l_1ac;
    }
    else
    {
        eax = l_1ac->f_68;
    E_1017eb5f:;
        l_204 = (uintptr_t)((struct o_1017de20_v2589 *)esi);
        (KO_MapLocation_update_weather_effect(-520, 0x0u, (uintptr_t)((void *)edi), (uintptr_t)((struct o_1017de20_v2589 *)esi), (uintptr_t)((void *)edi), edx, (uintptr_t)((struct o_1017de20_v2589 *)esi), in_fswx, (uintptr_t)((void *)edi), (uintptr_t)((struct o_1017de20_v2589 *)esi), (uintptr_t)((struct o_1017de20_v2589 *)esi), pnx_st, pnx_top, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((struct o_1017de20_v2589 *)esi)), 0u);
    E_1017eb67:;
        ecx = (uintptr_t)l_1ac;
        al_m1b0_f = (double)l_1c0.f_0;
        al_m1ac_f = (double)l_1bc.f_0;
        al_m1a8_f = (double)l_1b8.f_0;
    }
E_1017eb6b:;
    t154 = ((struct o_1017de20_v2604 *)ecx)->f_60;
    l_1a8 = t154;
    l_128 = 0u;
    if (((int32_t)((struct o_1017de20_v2604 *)ecx)->f_44) <= 0)
    {
        loc_4 = l_4.f_0;
        al_m1ec = l_1fc.f_0;
        al_m1f0 = l_200.f_0;
        goto L_10181118;
    }
    eax = t154;
    al_m198 = t154;
E_1017eb88:;
    al_m118 = 0u;
L_1017eb8e:;
E_1017eb8e:;
    t155 = ((struct o_10077cf0_0 *)eax)->f_4;
    l_1d8 = t155;
    l_124 = 0u;
    if (((int32_t)((struct o_10077cf0_0 *)eax)->f_0) <= 0)
    {
        goto L_101810ef;
    }
    edx = t155;
    al_m1c8 = t155;
E_1017ebaa:;
    esi = edx;
    al_m114 = 0u;
L_1017ebac:;
E_1017ebac:;
    if ((uint32_t)((int16_t)((struct o_10062900_v368 *)esi)->f_20) != ((struct o_1017de20_v2616 *)edi)->f_39114)
    {
        eax = (uint32_t)((int16_t)((struct o_10062900_v368 *)esi)->f_20);
    E_1017ebb8:;
        ((struct o_1017de20_v2616 *)edi)->f_39114 = eax;
        t156 = ((struct o_10062900_v368 *)esi)->f_20;
        if (((uint16_t)t156) == 0u)
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        E_1017ebf8:;
            l_204 = 0u;
            l_208.f_0 = 0x1bu;
            l_20c.f_0 = eax;
            XI_CALL_AT(-512, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)eax, (uintptr_t)0x1bu, (uintptr_t)0u);
        E_1017ec03:;
            l_204 = 1u;
            l_208.f_0 = 0xeu;
            t161 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_20c.f_0 = t161;
            *out_eax = t161;
            t162 = ((struct o_10003890_t3 *)t161)->f_0;
            t163 = XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)t162)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t162, (uintptr_t)t161, (uintptr_t)0xeu, (uintptr_t)1u);
            t164 = (*out_ecx);
            eax = t163;
            ecx = t164;
        E_1017ec19:;
            edx = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
        }
        else
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        E_1017ebcf:;
            l_204 = 1u;
            l_208.f_0 = 0x1bu;
            l_20c.f_0 = eax;
            XI_CALL_AT(-512, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)eax, (uintptr_t)0x1bu, (uintptr_t)1u);
        E_1017ebda:;
            l_204 = 0u;
            l_208.f_0 = 0xeu;
            t157 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_20c.f_0 = t157;
            *out_eax = t157;
            t158 = ((struct o_10003890_t3 *)t157)->f_0;
            t159 = XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)t158)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t158, (uintptr_t)t157, (uintptr_t)0xeu, (uintptr_t)0u);
            t160 = (*out_ecx);
            eax = t159;
            ecx = t160;
        E_1017ebf0:;
            edx = g_10631f18;
        }
    E_1017ec1f:;
        l_204 = edx;
        *out_edx = edx;
        (scenery_set_depth_bias(edx, out_ecx, out_edx), 0u);
        t165 = (*out_edx);
        edx = t165;
    E_1017ec25:;
        al_m1b0_f = (double)l_1c0.f_0;
        al_m1ac_f = (double)l_1bc.f_0;
        al_m1a8_f = (double)l_1b8.f_0;
        al_m198 = l_1a8;
        al_m118 = l_128;
        al_m1c8 = l_1d8;
        al_m114 = l_124;
    }
E_1017ec28:;
    if ((uint32_t)((int16_t)((struct o_10062900_v396 *)esi)->f_24) != ((struct o_1017de20_v2616 *)edi)->f_39120)
    {
        eax = (uint32_t)((int16_t)((struct o_10062900_v396 *)esi)->f_24);
    E_1017ec34:;
        ((struct o_1017de20_v2616 *)edi)->f_39120 = eax;
        if (eax == 0)
        {
        E_1017ec4a:;
            if (((struct o_1017de20_v2616 *)edi)->f_390fc == 0u)
            {
                eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                edx = g_1045666c;
            E_1017ec61:;
                l_204 = 3u;
                al_m1f4 = 3u;
            }
            else
            {
                eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                edx = g_1045666c;
            E_1017ec5d:;
                l_204 = 2u;
                al_m1f4 = 2u;
            }
        }
        else
        {
        E_1017ec3e:;
            l_204 = 1u;
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            al_m1f4 = 1u;
        }
    E_1017ec63:;
        l_208.f_0 = 0x16u;
        l_20c.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
        *out_edx = edx;
        XI_CALL_AT(-512, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x16u, (uintptr_t)al_m1f4);
        t166 = (*out_edx);
        edx = t166;
        al_m1b0_f = (double)l_1c0.f_0;
        al_m1ac_f = (double)l_1bc.f_0;
        al_m1a8_f = (double)l_1b8.f_0;
        al_m198 = l_1a8;
        al_m118 = l_128;
        al_m1c8 = l_1d8;
        al_m114 = l_124;
    }
E_1017ec6e:;
    if (((struct o_1000d400_0 *)esi)->f_4 == 0u)
    {
    E_1017ec9a:;
        l_204 = 0u;
        l_208.f_0 = 0u;
        t168 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_20c.f_0 = t168;
        XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t168)->f_0)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10003890_t3 *)t168)->f_0, (uintptr_t)t168, (uintptr_t)0u, (uintptr_t)0u);
    }
    else
    {
        eax = ((struct o_1000d400_0 *)esi)->f_4;
    E_1017ec75:;
        if (((struct o_100224d0_v1165 *)eax)->f_40 == 0u)
        {
        E_1017ec80:;
            eax = ((struct o_100224d0_v1167 *)eax)->f_44;
        }
        else
        {
            ecx = ((struct o_100224d0_v1165 *)eax)->f_40;
        E_1017ec7c:;
            eax = ecx;
        }
    E_1017ec83:;
        l_204 = eax;
        l_208.f_0 = 0u;
        t167 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_20c.f_0 = t167;
        XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t167)->f_0)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t167, (uintptr_t)t167, (uintptr_t)0u, (uintptr_t)eax);
    E_1017ec98:;
    }
E_1017ecaf:;
    t169 = l_1ac->f_1c;
    if (t169 != 2u)
    {
        goto L_1017feb3;
    }
L_1017ecbd:;
E_1017ecbd:;
    l_204 = 0u;
    l_208.f_0 = (uintptr_t)(&l_1e4);
    l_20c.f_0 = 0u;
    l_210.f_0 = 0u;
    t170 = ((struct o_1017de20_v2687 *)esi)->f_2c;
    l_214.f_0 = t170;
    *out_eax = t170;
    t171 = XI_CALL_AT(-512, (uintptr_t)(*((struct o_10005a40_v6471 **)((struct o_1017de20_v2687 *)esi)->f_2c))->f_2c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)(*((struct o_10005a40_v6471 **)((struct o_1017de20_v2687 *)esi)->f_2c)), (uintptr_t)t170, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_1e4), (uintptr_t)0u);
    eax = t171;
E_1017ecd1:;
    if (((int32_t)eax) < 0)
    {
        goto L_1017ecbd;
    }
E_1017ecd5:;
    if ((l_1a4.f_0 - 1u) > 3u)
    {
        eax = l_1d8;
        esi = ((struct o_1017de20_v2152 *)l_1d8)->f_c;
        goto L_1017fc43;
    }
    eax = l_1d8;
    ecx = l_1a4.f_0 - 1u;
    esi = ((struct o_1017de20_v2152 *)l_1d8)->f_c;
E_1017ecea:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_1017ecf1;
        case 1:
            goto L_1017ef9e;
        case 2:
            goto L_1017f31f;
        case 3:
            goto L_1017f756;
        default:
            XI_TRAP(0x17eceau, "switch");
    }
    return;
L_1017df23:;
E_1017df23:;
    d12 = (double)((struct o_1017de20_v2696 *)ecx)->f_39424;
    if ((xi_fsw(x0, d12, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_4 = l_4.f_0;
        al_m1ec = l_1fc.f_0;
        al_m1f0 = l_200.f_0;
        goto L_10181118;
    }
    goto L_1017df36;
L_1017df5a:;
E_1017df5a:;
    d14 = xi_fr(pnx_fcw, ((double)arg_0x8->f_24) - ((double)self->f_390f8));
    d15 = xi_fr(pnx_fcw, ((double)arg_0x8->f_20) - ((double)self->f_390f4));
    d16 = xi_fr(pnx_fcw, ((double)arg_0x8->f_1c) - ((double)self->f_390f0));
    d17 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d14) + xi_fr(pnx_fcw, d15 * d15)) + xi_fr(pnx_fcw, d16 * d16)));
    *(float *)&l_1a8 = (float)((float)d17);
    if (arg_0x8->f_b == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg_0x8->f_b;
        ecx = (uintptr_t)arg_0x8;
        al_m198_f = d17;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d14) + xi_fr(pnx_fcw, d15 * d15)) + xi_fr(pnx_fcw, d16 * d16));
        goto L_1017dfab;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg_0x8->f_b;
    ecx = (uintptr_t)arg_0x8;
    al_m198_f = d17;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d14) + xi_fr(pnx_fcw, d15 * d15)) + xi_fr(pnx_fcw, d16 * d16));
E_1017df99:;
    d18 = xi_fr(pnx_fcw, ((double)self->f_39428) * ((double)((struct o_100575a0_v1251 *)ecx)->f_d0));
    if ((xi_fsw(x0, d18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_4 = in_ebp;
        al_m1ec = in_esi;
        al_m1f0 = in_edi;
        goto L_10181118;
    }
    eax = xi_fsw(x0, d18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
L_1017dfbe:;
E_1017dfbe:;
    l_204 = (uint32_t)((uint32_t)ecx + 0xf4u);
    l_208.f_0 = (uintptr_t)(&self->p_38fdc);
    t20 = (XI_AT(-524) VisibleCheck((uint32_t)ecx + 0xf4u, eax, 0u, edi, esi, 0u, (uintptr_t)(&self->p_38fdc), pnx_st, pnx_top, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t20;
E_1017dfd3:;
    if (eax != 0)
    {
        loc_4 = l_4.f_0;
        al_m1ec = l_1fc.f_0;
        al_m1f0 = l_200.f_0;
        goto L_10181118;
    }
E_1017dfdb:;
    esi = (uintptr_t)self;
    edi = (uintptr_t)arg_0x8;
    goto L_1017dfde;
L_1017dfab:;
E_1017dfab:;
    d19 = (double)self->f_39424;
    if ((xi_fsw(x0, d19, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_4 = in_ebp;
        al_m1ec = in_esi;
        al_m1f0 = in_edi;
        goto L_10181118;
    }
    eax = xi_fsw(x0, d19, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    goto L_1017dfbe;
L_1017eb0a:;
E_1017eb0a:;
    l_204 = 1u;
    al_m1f4 = 1u;
L_1017eb10:;
E_1017eb10:;
    l_208.f_0 = 0xfu;
    t149 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_20c.f_0 = t149;
    XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t149)->f_0)->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10003890_t3 *)t149)->f_0, (uintptr_t)t149, (uintptr_t)0xfu, (uintptr_t)al_m1f4);
E_1017eb24:;
    l_204 = 1u;
    l_208.f_0 = 0xdu;
    l_20c.f_0 = 0u;
    t150 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_210.f_0 = t150;
    XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t150)->f_0)->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10003890_t3 *)t150)->f_0, (uintptr_t)t150, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)1u);
E_1017eb3c:;
    l_204 = 1u;
    al_m1f4 = 1u;
    goto L_1017eb3e;
L_1017eb0e:;
E_1017eb0e:;
    l_204 = 0u;
    al_m1f4 = 0u;
    goto L_1017eb10;
L_1017eb8a:;
E_1017eb8a:;
    eax = al_m198;
    goto L_1017eb8e;
L_1017ecf1:;
E_1017ecf1:;
    l_1cc = 0u;
    if (((int32_t)((struct o_10004a80_1 *)eax)->f_8) <= 0)
    {
        ecx = ((struct o_10004a80_1 *)eax)->f_8;
        al_m1d4 = l_1e4;
        goto L_1017fe49;
    }
    al_m1bc = 0u;
    al_m1d4 = l_1e4;
L_1017ed04:;
E_1017ed04:;
    d344 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[2]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_174.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_184.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_164.f_0)));
    d345 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[1]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_178.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_188.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_168.f_0));
    d346 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[0]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_17c.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_18c.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_16c.f_0));
    l_1ec.f_0 = (float)((float)((double)((float)d344)));
    d347 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1a0.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_180.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_190.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_170.f_0)) * ((double)((float)d344))) + ((double)((struct o_1017de20_v2616 *)edi)->f_164));
    ((struct o_10005a40_v6653 *)al_m1d4)->f_0 = (float)((float)d347);
    t348 = l_1e4;
    d349 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d346) + ((double)((struct o_1017de20_v2616 *)edi)->f_168));
    ((struct o_1017de20_v2759 *)t348)->f_4 = (float)((float)d349);
    t350 = l_1e4;
    d351 = xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d345);
    ((struct o_1017de20_v2759 *)t350)->f_8 = (float)((float)d351);
    t352 = l_1e4;
    d353 = (double)l_1ec.f_0;
    ((struct o_1017de20_v2759 *)t352)->f_c = (float)((float)d353);
    d354 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1b8.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_20)) + xi_fr(pnx_fcw, ((double)l_1bc.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_1c))) + xi_fr(pnx_fcw, ((double)l_1c0.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_18)));
    if (!(d354 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t348 & 0xffff0000u) | ((uint16_t)xi_fsw(d354, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t350;
        edx = t352;
        x0 = d354;
    }
    else
    {
        eax = ((uint32_t)t348 & 0xffff0000u) | ((uint16_t)xi_fsw(d354, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t350;
        edx = t352;
        x0 = d354;
    E_1017edfb:;
        x0 = (double)g_103295d8;
    }
E_1017ee03:;
    d355 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_8)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_8));
    d356 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_4)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_4));
    d357 = xi_fr(pnx_fcw, ((double)l_120.f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_0));
    d358 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d355 * d355) + xi_fr(pnx_fcw, d356 * d356)) + xi_fr(pnx_fcw, d357 * d357)))));
    l_1ec.f_0 = (float)((float)((double)((float)d358)));
    d359 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d357 * ((double)((struct o_1017de20_v2744 *)esi)->f_18)) + xi_fr(pnx_fcw, d355 * ((double)((struct o_1017de20_v2744 *)esi)->f_20))) + xi_fr(pnx_fcw, d356 * ((double)((struct o_1017de20_v2744 *)esi)->f_1c))) * ((double)((float)d358))) * ((double)((float)d358))) * ((double)((float)d358)));
    if (!(d359 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d359, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d358);
        x1 = d359;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d359, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d358);
        x1 = d359;
    E_1017ee66:;
        x1 = (double)g_103295d8;
    }
E_1017ee6e:;
    if (al_m1dc_f < ((double)g_10639078))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017ee7f:;
        x1 = (double)g_103295d8;
    }
E_1017ee87:;
    t360 = ((struct o_1017de20_v2787 *)esi)->f_26;
    d361 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d0));
    d362 = xi_fr(pnx_fcw, ((double)g_10639048) * x1);
    *(uint32_t *)&l_1e8 = (uint32_t)t360;
    *out_edx = edx;
    d363 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d362 + d361) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e0)) * ((double)((int32_t)t360)));
    xi_fpush(pnx_st, pnx_top, d363);
    t364 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t365 = (uint32_t)(*out_edx);
    eax = t364;
    edx = t365;
E_1017eeb4:;
    d366 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d4));
    d367 = xi_fr(pnx_fcw, ((double)g_10639058) * x1);
    *(uint32_t *)&l_1e0 = (uint32_t)eax;
    t368 = ((struct o_100223b0_0 *)esi)->f_25;
    *(uint32_t *)&l_1e8 = (uint32_t)t368;
    *out_ecx = t368;
    *out_edx = edx;
    d369 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d367 + d366) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e4)) * ((double)((int32_t)t368)));
    xi_fpush(pnx_st, pnx_top, d369);
    t370 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t371 = (*out_ecx);
    t372 = (uint32_t)(*out_edx);
    eax = t370;
    ecx = t371;
    edx = t372;
E_1017eee2:;
    d373 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d8));
    d374 = xi_fr(pnx_fcw, x1 * ((double)g_10639068));
    *(uint32_t *)&l_1dc = (uint32_t)eax;
    t375 = *(uint32_t *)&((struct o_1017de20_v2813 *)esi)->f_24;
    *(uint32_t *)&l_1e8 = (uint32_t)t375;
    ((struct o_100013c0_t3 *)&l_e0.p_70)->f_0 = (uint32_t)((uint8_t)t375);
    ((struct o_100013c0_t3 *)&l_e0.p_74)->f_0 = 0u;
    d376 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d374 + d373) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e8)) * ((double)((int32_t)((uint8_t)t375))));
    xi_fpush(pnx_st, pnx_top, d376);
    t377 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t377;
E_1017ef26:;
    if (((int32_t)(*(uint32_t *)&l_1e0)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
    E_1017ef37:;
        ecx = *(uint32_t *)&l_1e0;
    }
E_1017ef3b:;
    if (((int32_t)(*(uint32_t *)&l_1dc)) <= 255)
    {
        edx = *(uint32_t *)&l_1dc;
    }
    else
    {
    E_1017ef47:;
        edx = 0xffu;
    }
E_1017ef4c:;
    if (((int32_t)eax) > 255)
    {
    E_1017ef53:;
        eax = 0xffu;
    }
E_1017ef58:;
    t378 = (((((uint32_t)ecx << 8u) | (uint32_t)edx) << 8u) | ((*(uint32_t *)&l_1e8) & 0xff000000u)) | (uint32_t)eax;
    t379 = l_1cc;
    ((struct o_1017de20_v2759 *)l_1e4)->f_10 = t378;
    t380 = l_1e4 + 0x1cu;
    l_1e4 = t380;
    l_1cc = (uint32_t)(t379 + 1u);
    if (((int32_t)(t379 + 1u)) < ((int32_t)((struct o_1017de20_v2152 *)l_1d8)->f_8))
    {
        esi = (uint32_t)esi + 0x30u;
        al_m1bc = t379 + 1u;
        al_m1d4 = t380;
        goto L_1017ed04;
    }
    ecx = l_1d8;
    al_m1d4 = t380;
E_1017ef99:;
L_1017fe49:;
E_1017fe49:;
    t412 = ((struct o_1017de20_v2152 *)l_1d8)->f_2c;
    l_204 = (uintptr_t)t412;
    t413 = l_1d8;
    XI_CALL_AT(-512, (uintptr_t)t412->f_0->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t412);
    esi = t413;
E_1017fe56:;
    l_204 = 0u;
    t414 = ((struct o_1017c9c0_v2596 *)esi)->f_b8;
    l_208.f_0 = t414;
    t415 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_20c.f_0 = t415;
    XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t415)->f_0)->f_154, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10003890_t3 *)t415)->f_0, (uintptr_t)t415, (uintptr_t)t414, (uintptr_t)0u);
E_1017fe70:;
    t416 = l_1ac->f_34;
    l_204 = t416;
    t417 = ((struct o_1017de20_v2845 *)esi)->f_2c;
    l_208.f_0 = t417;
    l_20c.f_0 = 0u;
    t418 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_210.f_0 = t418;
    XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_14c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)t418, (uintptr_t)0u, (uintptr_t)t417, (uintptr_t)t416);
E_1017fe8f:;
    t419 = ((struct o_1017de20_v2851 *)esi)->f_18;
    l_204 = t419;
    l_208.f_0 = 0u;
    t420 = ((struct o_1017de20_v2851 *)esi)->f_8;
    l_20c.f_0 = t420;
    l_210.f_0 = 0u;
    t421 = l_1ac->f_3c;
    l_214.f_0 = t421;
    (XI_AT(-536) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, 0u, t419, t421, 0u, t420, 0u, 0u, (uintptr_t)((struct o_1017de20_v2616 *)edi), edx, (uintptr_t)((struct o_1017de20_v2851 *)esi), out_eax, &pnx_callee_ebx, out_edx));
E_1017feae:;
L_101810b3:;
E_101810b3:;
    t674 = ((struct o_1017de20_v2616 *)edi)->f_3942c + (*(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)esi) + 24));
    t675 = l_1d8;
    ((struct o_1017de20_v2616 *)edi)->f_3942c = t674;
    esi = t675;
L_101810c8:;
E_101810c8:;
    t676 = l_124 + 1u;
    l_124 = t676;
    l_1d8 = (uint32_t)((uint32_t)esi + 0xc0u);
    if (((int32_t)t676) < ((int32_t)(*((uint32_t *)l_1a8))))
    {
        edx = l_1a8;
        al_m1b0_f = (double)l_1c0.f_0;
        al_m1ac_f = (double)l_1bc.f_0;
        al_m1a8_f = (double)l_1b8.f_0;
        al_m198 = l_1a8;
        al_m118 = l_128;
        al_m1c8 = (uint32_t)esi + 0xc0u;
        esi = (uint32_t)esi + 0xc0u;
        al_m114 = t676;
        goto L_1017ebac;
    }
    al_m1b0_f = (double)l_1c0.f_0;
    al_m1ac_f = (double)l_1bc.f_0;
    al_m1a8_f = (double)l_1b8.f_0;
    al_m198 = l_1a8;
    al_m118 = l_128;
L_101810ef:;
E_101810ef:;
    l_128 = (uint32_t)((uint32_t)al_m118 + 1u);
    l_1a8 = (uint32_t)((uint32_t)al_m198 + 0x24u);
    if (((int32_t)((uint32_t)al_m118 + 1u)) < ((int32_t)l_1ac->f_44))
    {
        al_m198 = (uint32_t)al_m198 + 0x24u;
        al_m118 = (uint32_t)al_m118 + 1u;
        goto L_1017eb8a;
    }
    loc_4 = l_4.f_0;
    al_m1ec = l_1fc.f_0;
    al_m1f0 = l_200.f_0;
L_10181118:;
E_10181118:;
    *out_esi = al_m1ec;
    *out_edi = al_m1f0;
    *out_ebp = loc_4;
    return;
L_1017ef9e:;
E_1017ef9e:;
    l_1cc = 0u;
    if (((int32_t)((struct o_10004a80_1 *)eax)->f_8) <= 0)
    {
        ecx = ((struct o_10004a80_1 *)eax)->f_8;
        al_m1d4 = l_1e4;
        goto L_1017fe49;
    }
    al_m1bc = 0u;
    al_m1d4 = l_1e4;
L_1017efb1:;
E_1017efb1:;
    d295 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[2]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_174.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_184.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_164.f_0)));
    d296 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[1]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_178.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_188.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_168.f_0));
    d297 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[0]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_17c.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_18c.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_16c.f_0));
    l_1ec.f_0 = (float)((float)((double)((float)d295)));
    d298 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1a0.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_180.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_190.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_170.f_0)) * ((double)((float)d295))) + ((double)((struct o_1017de20_v2616 *)edi)->f_164));
    ((struct o_10005a40_v6653 *)al_m1d4)->f_0 = (float)((float)d298);
    t299 = l_1e4;
    d300 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d297) + ((double)((struct o_1017de20_v2616 *)edi)->f_168));
    ((struct o_1017de20_v2759 *)t299)->f_4 = (float)((float)d300);
    t301 = l_1e4;
    d302 = xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d296);
    ((struct o_1017de20_v2759 *)t301)->f_8 = (float)((float)d302);
    t303 = l_1e4;
    d304 = (double)l_1ec.f_0;
    ((struct o_1017de20_v2759 *)t303)->f_c = (float)((float)d304);
    d305 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1b8.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_20)) + xi_fr(pnx_fcw, ((double)l_1bc.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_1c))) + xi_fr(pnx_fcw, ((double)l_1c0.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_18)));
    if (!(d305 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t299 & 0xffff0000u) | ((uint16_t)xi_fsw(d305, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t301;
        edx = t303;
        x0 = d305;
    }
    else
    {
        eax = ((uint32_t)t299 & 0xffff0000u) | ((uint16_t)xi_fsw(d305, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t301;
        edx = t303;
        x0 = d305;
    E_1017f0a8:;
        x0 = (double)g_103295d8;
    }
E_1017f0b0:;
    d306 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_8)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_8));
    d307 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_4)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_4));
    d308 = xi_fr(pnx_fcw, ((double)l_120.f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_0));
    d309 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d306 * d306) + xi_fr(pnx_fcw, d307 * d307)) + xi_fr(pnx_fcw, d308 * d308)))));
    l_1ec.f_0 = (float)((float)((double)((float)d309)));
    d310 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_10)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)&l_e0.p_c)->f_0 = (float)((float)((double)((float)d310)));
    d311 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_18)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_8));
    d312 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_14)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_4));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d312 * d312);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)((float)d310)) * ((double)((float)d310)));
    d313 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d311 * d311) + xi_fr(pnx_fcw, d312 * d312)) + xi_fr(pnx_fcw, ((double)((float)d310)) * ((double)((float)d310)))))));
    l_1e8 = (float)((float)d313);
    d314 = xi_fr(pnx_fcw, ((double)g_1032961c) / d313);
    l_1d0.f_0 = (float)((float)((double)((float)d314)));
    d315 = xi_fr(pnx_fcw, d306 * ((double)((struct o_1017de20_v2744 *)esi)->f_20));
    l_1d4 = (float)((float)((double)((float)d315)));
    d316 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d310)) * ((double)((struct o_1017de20_v2744 *)esi)->f_18)) + xi_fr(pnx_fcw, d307 * ((double)((struct o_1017de20_v2744 *)esi)->f_1c))) + ((double)((float)d315)));
    d317 = xi_fr(pnx_fcw, d307 * ((double)((struct o_1017de20_v2744 *)esi)->f_1c));
    l_1e0 = (float)((float)((double)((float)d316)));
    d318 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d308 * ((double)((struct o_1017de20_v2744 *)esi)->f_18)) + d317) + ((double)((float)d315))) * ((double)((float)d309))) * ((double)((float)d309))) * ((double)((float)d309)));
    if (!(d318 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d318, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d309);
        al_m1c0_f = (double)((float)d314);
        al_m1d0_f = (double)((float)d316);
        x1 = d318;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d318, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d309);
        al_m1c0_f = (double)((float)d314);
        al_m1d0_f = (double)((float)d316);
        x1 = d318;
    E_1017f183:;
        x1 = (double)g_103295d8;
    }
E_1017f18b:;
    d319 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f));
    l_1e0 = (float)((float)d319);
    d320 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d320 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d320, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d320, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017f1ac:;
        *(uint32_t *)&l_1e0 = 0u;
    }
E_1017f1b4:;
    if (al_m1dc_f < ((double)g_10639078))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017f1c5:;
        x1 = (double)g_103295d8;
    }
E_1017f1cd:;
    if (!(al_m1c0_f < ((double)g_1063907c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017f1e4:;
        x2 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017f1de:;
        x2 = (double)l_1e0;
    }
E_1017f1ea:;
    t321 = ((struct o_1017de20_v2787 *)esi)->f_26;
    d322 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d0));
    d323 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1063904c) * x2) + xi_fr(pnx_fcw, x1 * ((double)g_10639048)));
    *(uint32_t *)&l_1e8 = (uint32_t)t321;
    *out_edx = edx;
    d324 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d323 + d322) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e0)) * ((double)((int32_t)t321)));
    xi_fpush(pnx_st, pnx_top, d324);
    t325 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t326 = (uint32_t)(*out_edx);
    eax = t325;
    edx = t326;
E_1017f221:;
    d327 = xi_fr(pnx_fcw, x1 * ((double)g_10639058));
    d328 = xi_fr(pnx_fcw, ((double)g_1063905c) * x2);
    *(uint32_t *)&l_1e0 = (uint32_t)eax;
    t329 = ((struct o_100223b0_0 *)esi)->f_25;
    d330 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d4));
    *(uint32_t *)&l_1e8 = (uint32_t)t329;
    *out_ecx = t329;
    *out_edx = edx;
    d331 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d328 + d327) + d330) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e4)) * ((double)((int32_t)t329)));
    xi_fpush(pnx_st, pnx_top, d331);
    t332 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t333 = (*out_ecx);
    t334 = (uint32_t)(*out_edx);
    eax = t332;
    ecx = t333;
    edx = t334;
E_1017f259:;
    d335 = xi_fr(pnx_fcw, x1 * ((double)g_10639068));
    d336 = xi_fr(pnx_fcw, x2 * ((double)g_1063906c));
    *(uint32_t *)&l_1dc = (uint32_t)eax;
    t337 = *(uint32_t *)&((struct o_1017de20_v2813 *)esi)->f_24;
    *(uint32_t *)&l_1e8 = (uint32_t)t337;
    d338 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d8));
    ((struct o_100013c0_t3 *)&l_e0.p_78)->f_0 = (uint32_t)((uint8_t)t337);
    ((struct o_100013c0_t3 *)&l_e0.p_7c)->f_0 = 0u;
    d339 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d336 + d335) + d338) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e8)) * ((double)((int32_t)((uint8_t)t337))));
    xi_fpush(pnx_st, pnx_top, d339);
    t340 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t340;
E_1017f2a7:;
    if (((int32_t)(*(uint32_t *)&l_1e0)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
    E_1017f2b8:;
        ecx = *(uint32_t *)&l_1e0;
    }
E_1017f2bc:;
    if (((int32_t)(*(uint32_t *)&l_1dc)) <= 255)
    {
        edx = *(uint32_t *)&l_1dc;
    }
    else
    {
    E_1017f2c8:;
        edx = 0xffu;
    }
E_1017f2cd:;
    if (((int32_t)eax) > 255)
    {
    E_1017f2d4:;
        eax = 0xffu;
    }
E_1017f2d9:;
    t341 = (((((uint32_t)ecx << 8u) | (uint32_t)edx) << 8u) | ((*(uint32_t *)&l_1e8) & 0xff000000u)) | (uint32_t)eax;
    t342 = l_1cc;
    ((struct o_1017de20_v2759 *)l_1e4)->f_10 = t341;
    t343 = l_1e4 + 0x1cu;
    l_1e4 = t343;
    l_1cc = (uint32_t)(t342 + 1u);
    if (((int32_t)(t342 + 1u)) < ((int32_t)((struct o_1017de20_v2152 *)l_1d8)->f_8))
    {
        esi = (uint32_t)esi + 0x30u;
        al_m1bc = t342 + 1u;
        al_m1d4 = t343;
        goto L_1017efb1;
    }
    ecx = l_1d8;
    al_m1d4 = t343;
E_1017f31a:;
    goto L_1017fe49;
L_1017f31f:;
E_1017f31f:;
    l_1cc = 0u;
    if (((int32_t)((struct o_10004a80_1 *)eax)->f_8) <= 0)
    {
        ecx = ((struct o_10004a80_1 *)eax)->f_8;
        al_m1d4 = l_1e4;
        goto L_1017fe49;
    }
    al_m1bc = 0u;
    al_m1d4 = l_1e4;
L_1017f332:;
E_1017f332:;
    d238 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[2]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_174.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_184.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_164.f_0)));
    d239 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[1]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_178.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_188.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_168.f_0));
    d240 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[0]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_17c.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_18c.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_16c.f_0));
    l_1ec.f_0 = (float)((float)((double)((float)d238)));
    d241 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1a0.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_180.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_190.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_170.f_0)) * ((double)((float)d238))) + ((double)((struct o_1017de20_v2616 *)edi)->f_164));
    ((struct o_10005a40_v6653 *)al_m1d4)->f_0 = (float)((float)d241);
    t242 = l_1e4;
    d243 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d240) + ((double)((struct o_1017de20_v2616 *)edi)->f_168));
    ((struct o_1017de20_v2759 *)t242)->f_4 = (float)((float)d243);
    t244 = l_1e4;
    d245 = xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d239);
    ((struct o_1017de20_v2759 *)t244)->f_8 = (float)((float)d245);
    t246 = l_1e4;
    d247 = (double)l_1ec.f_0;
    ((struct o_1017de20_v2759 *)t246)->f_c = (float)((float)d247);
    d248 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1b8.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_20)) + xi_fr(pnx_fcw, ((double)l_1bc.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_1c))) + xi_fr(pnx_fcw, ((double)l_1c0.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_18)));
    if (!(d248 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t242 & 0xffff0000u) | ((uint16_t)xi_fsw(d248, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t244;
        edx = t246;
        x0 = d248;
    }
    else
    {
        eax = ((uint32_t)t242 & 0xffff0000u) | ((uint16_t)xi_fsw(d248, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t244;
        edx = t246;
        x0 = d248;
    E_1017f429:;
        x0 = (double)g_103295d8;
    }
E_1017f431:;
    d249 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_8)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_8));
    d250 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_4)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_4));
    d251 = xi_fr(pnx_fcw, ((double)l_120.f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_0));
    d252 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d249 * d249) + xi_fr(pnx_fcw, d250 * d250)) + xi_fr(pnx_fcw, d251 * d251)))));
    l_1ec.f_0 = (float)((float)((double)((float)d252)));
    d253 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_10)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)&l_e0.p_c)->f_0 = (float)((float)((double)((float)d253)));
    d254 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_18)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_8));
    d255 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_14)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_4));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d255 * d255);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)((float)d253)) * ((double)((float)d253)));
    d256 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d254 * d254) + xi_fr(pnx_fcw, d255 * d255)) + xi_fr(pnx_fcw, ((double)((float)d253)) * ((double)((float)d253)))))));
    l_1e8 = (float)((float)d256);
    d257 = xi_fr(pnx_fcw, ((double)g_1032961c) / d256);
    l_1d0.f_0 = (float)((float)((double)((float)d257)));
    d258 = xi_fr(pnx_fcw, d249 * ((double)((struct o_1017de20_v2744 *)esi)->f_20));
    l_1d4 = (float)((float)((double)((float)d258)));
    d259 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d253)) * ((double)((struct o_1017de20_v2744 *)esi)->f_18)) + xi_fr(pnx_fcw, d250 * ((double)((struct o_1017de20_v2744 *)esi)->f_1c))) + ((double)((float)d258)));
    d260 = xi_fr(pnx_fcw, d250 * ((double)((struct o_1017de20_v2744 *)esi)->f_1c));
    l_1e0 = (float)((float)((double)((float)d259)));
    d261 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_28)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_8));
    d262 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_24)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_4));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d262 * d262);
    d263 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_20)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_0));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d263 * d263);
    d264 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d261 * d261) + xi_fr(pnx_fcw, d262 * d262)) + xi_fr(pnx_fcw, d263 * d263)))));
    l_1e8 = (float)((float)d264);
    d265 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d261 * d261) + xi_fr(pnx_fcw, d262 * d262)) + xi_fr(pnx_fcw, d263 * d263)))));
    l_1c8.f_0 = (float)((float)((double)((float)d265)));
    d266 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d263 * ((double)((struct o_1017de20_v2744 *)esi)->f_18)) + xi_fr(pnx_fcw, d261 * ((double)((struct o_1017de20_v2744 *)esi)->f_20))) + xi_fr(pnx_fcw, d262 * ((double)((struct o_1017de20_v2744 *)esi)->f_1c)));
    l_1dc = (float)((float)((double)((float)d266)));
    d267 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d251 * ((double)((struct o_1017de20_v2744 *)esi)->f_18)) + d260) + ((double)((float)d258))) * ((double)((float)d252))) * ((double)((float)d252))) * ((double)((float)d252)));
    if (!(d267 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d267, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d252);
        al_m1c0_f = (double)((float)d257);
        al_m1d0_f = (double)((float)d259);
        al_m1b8_f = (double)((float)d265);
        al_m1cc_f = (double)((float)d266);
        x1 = d267;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d267, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d252);
        al_m1c0_f = (double)((float)d257);
        al_m1d0_f = (double)((float)d259);
        al_m1b8_f = (double)((float)d265);
        al_m1cc_f = (double)((float)d266);
        x1 = d267;
    E_1017f556:;
        x1 = (double)g_103295d8;
    }
E_1017f55e:;
    d268 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f));
    l_1e0 = (float)((float)d268);
    d269 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d269 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d269, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d269, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017f57f:;
        *(uint32_t *)&l_1e0 = 0u;
    }
E_1017f587:;
    d270 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f));
    l_1dc = (float)((float)d270);
    d271 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    if (!(d271 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d271, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d271, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017f5a8:;
        *(uint32_t *)&l_1dc = 0u;
    }
E_1017f5b0:;
    if (al_m1dc_f < ((double)g_10639078))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017f5c1:;
        x1 = (double)g_103295d8;
    }
E_1017f5c9:;
    if (!(al_m1c0_f < ((double)g_1063907c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017f5e0:;
        x2 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017f5da:;
        x2 = (double)l_1e0;
    }
E_1017f5e6:;
    if (!(al_m1b8_f < ((double)g_10639080)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b8_f, (double)g_10639080, (*pnx_top), 3u, (uint32_t)in_fswx));
    E_1017f5fd:;
        x3 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b8_f, (double)g_10639080, (*pnx_top), 3u, (uint32_t)in_fswx));
    E_1017f5f7:;
        x3 = (double)l_1dc;
    }
E_1017f603:;
    t272 = ((struct o_1017de20_v2787 *)esi)->f_26;
    d273 = xi_fr(pnx_fcw, x1 * ((double)g_10639048));
    d274 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10639050) * x3) + xi_fr(pnx_fcw, x2 * ((double)g_1063904c)));
    *(uint32_t *)&l_1e8 = (uint32_t)t272;
    *out_edx = edx;
    d275 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d274 + d273) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d0))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e0)) * ((double)((int32_t)t272)));
    xi_fpush(pnx_st, pnx_top, d275);
    t276 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t277 = (uint32_t)(*out_edx);
    eax = t276;
    edx = t277;
E_1017f644:;
    d278 = xi_fr(pnx_fcw, x2 * ((double)g_1063905c));
    d279 = xi_fr(pnx_fcw, ((double)g_10639060) * x3);
    *(uint32_t *)&l_1e0 = (uint32_t)eax;
    t280 = ((struct o_100223b0_0 *)esi)->f_25;
    d281 = xi_fr(pnx_fcw, x1 * ((double)g_10639058));
    *(uint32_t *)&l_1e8 = (uint32_t)t280;
    *out_ecx = t280;
    *out_edx = edx;
    d282 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d279 + d278) + d281) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d4))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e4)) * ((double)((int32_t)t280)));
    xi_fpush(pnx_st, pnx_top, d282);
    t283 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t284 = (*out_ecx);
    t285 = (uint32_t)(*out_edx);
    eax = t283;
    ecx = t284;
    edx = t285;
E_1017f686:;
    d286 = xi_fr(pnx_fcw, x2 * ((double)g_1063906c));
    d287 = xi_fr(pnx_fcw, x3 * ((double)g_10639070));
    *(uint32_t *)&l_1dc = (uint32_t)eax;
    t288 = *(uint32_t *)&((struct o_1017de20_v2813 *)esi)->f_24;
    *(uint32_t *)&l_1e8 = (uint32_t)t288;
    d289 = xi_fr(pnx_fcw, x1 * ((double)g_10639068));
    ((struct o_100013c0_t3 *)&l_e0.p_50)->f_0 = (uint32_t)((uint8_t)t288);
    ((struct o_100013c0_t3 *)&l_e0.p_54)->f_0 = 0u;
    d290 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d287 + d286) + d289) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d8))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e8)) * ((double)((int32_t)((uint8_t)t288))));
    xi_fpush(pnx_st, pnx_top, d290);
    t291 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t291;
E_1017f6de:;
    if (((int32_t)(*(uint32_t *)&l_1e0)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
    E_1017f6ef:;
        ecx = *(uint32_t *)&l_1e0;
    }
E_1017f6f3:;
    if (((int32_t)(*(uint32_t *)&l_1dc)) <= 255)
    {
        edx = *(uint32_t *)&l_1dc;
    }
    else
    {
    E_1017f6ff:;
        edx = 0xffu;
    }
E_1017f704:;
    if (((int32_t)eax) > 255)
    {
    E_1017f70b:;
        eax = 0xffu;
    }
E_1017f710:;
    t292 = (((((uint32_t)ecx << 8u) | (uint32_t)edx) << 8u) | ((*(uint32_t *)&l_1e8) & 0xff000000u)) | (uint32_t)eax;
    t293 = l_1cc;
    ((struct o_1017de20_v2759 *)l_1e4)->f_10 = t292;
    t294 = l_1e4 + 0x1cu;
    l_1e4 = t294;
    l_1cc = (uint32_t)(t293 + 1u);
    if (((int32_t)(t293 + 1u)) < ((int32_t)((struct o_1017de20_v2152 *)l_1d8)->f_8))
    {
        esi = (uint32_t)esi + 0x30u;
        al_m1bc = t293 + 1u;
        al_m1d4 = t294;
        goto L_1017f332;
    }
    ecx = l_1d8;
    al_m1d4 = t294;
E_1017f751:;
    goto L_1017fe49;
L_1017f756:;
E_1017f756:;
    l_1cc = 0u;
    if (((int32_t)((struct o_10004a80_1 *)eax)->f_8) <= 0)
    {
        ecx = ((struct o_10004a80_1 *)eax)->f_8;
        al_m1d4 = l_1e4;
        goto L_1017fe49;
    }
    al_m1bc = 0u;
    al_m1d4 = l_1e4;
L_1017f769:;
E_1017f769:;
    d173 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[2]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_174.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_184.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_164.f_0)));
    d174 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[1]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_178.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_188.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_168.f_0));
    d175 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[0]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_17c.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_18c.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_16c.f_0));
    l_1ec.f_0 = (float)((float)((double)((float)d173)));
    d176 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1a0.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_180.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_190.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_170.f_0)) * ((double)((float)d173))) + ((double)((struct o_1017de20_v2616 *)edi)->f_164));
    ((struct o_10005a40_v6653 *)al_m1d4)->f_0 = (float)((float)d176);
    t177 = l_1e4;
    d178 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d175) + ((double)((struct o_1017de20_v2616 *)edi)->f_168));
    ((struct o_1017de20_v2759 *)t177)->f_4 = (float)((float)d178);
    t179 = l_1e4;
    d180 = xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d174);
    ((struct o_1017de20_v2759 *)t179)->f_8 = (float)((float)d180);
    t181 = l_1e4;
    d182 = (double)l_1ec.f_0;
    ((struct o_1017de20_v2759 *)t181)->f_c = (float)((float)d182);
    d183 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1b8.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_20)) + xi_fr(pnx_fcw, ((double)l_1bc.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_1c))) + xi_fr(pnx_fcw, ((double)l_1c0.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_18)));
    if (!(d183 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t177 & 0xffff0000u) | ((uint16_t)xi_fsw(d183, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t179;
        edx = t181;
        x0 = d183;
    }
    else
    {
        eax = ((uint32_t)t177 & 0xffff0000u) | ((uint16_t)xi_fsw(d183, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t179;
        edx = t181;
        x0 = d183;
    E_1017f860:;
        x0 = (double)g_103295d8;
    }
E_1017f868:;
    d184 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_8)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_8));
    d185 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_4)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_4));
    d186 = xi_fr(pnx_fcw, ((double)l_120.f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_0));
    d187 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d184 * d184) + xi_fr(pnx_fcw, d185 * d185)) + xi_fr(pnx_fcw, d186 * d186)))));
    l_1ec.f_0 = (float)((float)((double)((float)d187)));
    d188 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_10)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)&l_e0.p_c)->f_0 = (float)((float)((double)((float)d188)));
    d189 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_18)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_8));
    d190 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_14)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_4));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d190 * d190);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)((float)d188)) * ((double)((float)d188)));
    d191 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d189 * d189) + xi_fr(pnx_fcw, d190 * d190)) + xi_fr(pnx_fcw, ((double)((float)d188)) * ((double)((float)d188)))))));
    l_1e8 = (float)((float)d191);
    d192 = xi_fr(pnx_fcw, ((double)g_1032961c) / d191);
    l_1d0.f_0 = (float)((float)((double)((float)d192)));
    d193 = xi_fr(pnx_fcw, d184 * ((double)((struct o_1017de20_v2744 *)esi)->f_20));
    l_1e8 = (float)((float)((double)((float)d193)));
    d194 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d188)) * ((double)((struct o_1017de20_v2744 *)esi)->f_18)) + xi_fr(pnx_fcw, d185 * ((double)((struct o_1017de20_v2744 *)esi)->f_1c))) + ((double)((float)d193)));
    d195 = xi_fr(pnx_fcw, d185 * ((double)((struct o_1017de20_v2744 *)esi)->f_1c));
    l_1e0 = (float)((float)((double)((float)d194)));
    d196 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_28)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_8));
    d197 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_24)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_4));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d197 * d197);
    d198 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_20)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_0));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d198 * d198);
    d199 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d196 * d196) + xi_fr(pnx_fcw, d197 * d197)) + xi_fr(pnx_fcw, d198 * d198)))));
    l_1d4 = (float)((float)d199);
    d200 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d196 * d196) + xi_fr(pnx_fcw, d197 * d197)) + xi_fr(pnx_fcw, d198 * d198)))));
    l_1c8.f_0 = (float)((float)((double)((float)d200)));
    d201 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d198 * ((double)((struct o_1017de20_v2744 *)esi)->f_18)) + xi_fr(pnx_fcw, d196 * ((double)((struct o_1017de20_v2744 *)esi)->f_20))) + xi_fr(pnx_fcw, d197 * ((double)((struct o_1017de20_v2744 *)esi)->f_1c)));
    l_1dc = (float)((float)((double)((float)d201)));
    d202 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_34)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_4));
    d203 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_30)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_0));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d203 * d203);
    d204 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_38)->f_0) - ((double)((struct o_1017de20_v2744 *)esi)->f_8));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d204 * d204);
    d205 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d202 * d202) + xi_fr(pnx_fcw, d203 * d203)) + xi_fr(pnx_fcw, d204 * d204)))));
    l_1d4 = (float)((float)d205);
    d206 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d202 * d202) + xi_fr(pnx_fcw, d203 * d203)) + xi_fr(pnx_fcw, d204 * d204)))));
    *(float *)((unsigned char *)&l_1c4) = (float)((float)((double)((float)d206)));
    d207 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d203 * ((double)((struct o_1017de20_v2744 *)esi)->f_18)) + xi_fr(pnx_fcw, d204 * ((double)((struct o_1017de20_v2744 *)esi)->f_20))) + xi_fr(pnx_fcw, d202 * ((double)((struct o_1017de20_v2744 *)esi)->f_1c)));
    l_1d4 = (float)((float)((double)((float)d207)));
    d208 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d186 * ((double)((struct o_1017de20_v2744 *)esi)->f_18)) + d195) + ((double)((float)d193))) * ((double)((float)d187))) * ((double)((float)d187))) * ((double)((float)d187)));
    if (!(d208 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d208, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d187);
        al_m1c0_f = (double)((float)d192);
        al_m1d0_f = (double)((float)d194);
        al_m1c4_f = (double)((float)d207);
        al_m1b8_f = (double)((float)d200);
        al_m1cc_f = (double)((float)d201);
        al_m1b4_f = (double)((float)d206);
        x1 = d208;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d208, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d187);
        al_m1c0_f = (double)((float)d192);
        al_m1d0_f = (double)((float)d194);
        al_m1c4_f = (double)((float)d207);
        al_m1b8_f = (double)((float)d200);
        al_m1cc_f = (double)((float)d201);
        al_m1b4_f = (double)((float)d206);
        x1 = d208;
    E_1017f9df:;
        x1 = (double)g_103295d8;
    }
E_1017f9e7:;
    d209 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f));
    l_1e0 = (float)((float)d209);
    d210 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d210 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d210, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d210, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017fa08:;
        *(uint32_t *)&l_1e0 = 0u;
    }
E_1017fa10:;
    d211 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f));
    l_1dc = (float)((float)d211);
    d212 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    if (!(d212 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d212, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d212, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017fa31:;
        *(uint32_t *)&l_1dc = 0u;
    }
E_1017fa39:;
    d213 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1c4_f * al_m1b4_f) * al_m1b4_f) * al_m1b4_f));
    l_1d4 = (float)((float)d213);
    d214 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1c4_f * al_m1b4_f) * al_m1b4_f) * al_m1b4_f);
    if (!(d214 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d214, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d214, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017fa5a:;
        *(uint32_t *)&l_1d4 = 0u;
    }
E_1017fa62:;
    if (al_m1dc_f < ((double)g_10639078))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017fa73:;
        x1 = (double)g_103295d8;
    }
E_1017fa7b:;
    if (!(al_m1c0_f < ((double)g_1063907c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017fa92:;
        x2 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_1017fa8c:;
        x2 = (double)l_1e0;
    }
E_1017fa98:;
    if (!(al_m1b8_f < ((double)g_10639080)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b8_f, (double)g_10639080, (*pnx_top), 3u, (uint32_t)in_fswx));
    E_1017faaf:;
        x3 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b8_f, (double)g_10639080, (*pnx_top), 3u, (uint32_t)in_fswx));
    E_1017faa9:;
        x3 = (double)l_1dc;
    }
E_1017fab5:;
    if (!(al_m1b4_f < ((double)g_10639084)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b4_f, (double)g_10639084, (*pnx_top), 4u, (uint32_t)in_fswx));
    E_1017facc:;
        x4 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b4_f, (double)g_10639084, (*pnx_top), 4u, (uint32_t)in_fswx));
    E_1017fac6:;
        x4 = (double)l_1d4;
    }
E_1017fad2:;
    t215 = ((struct o_1017de20_v2787 *)esi)->f_26;
    d216 = xi_fr(pnx_fcw, x2 * ((double)g_1063904c));
    d217 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10639054) * x4) + xi_fr(pnx_fcw, x3 * ((double)g_10639050)));
    *(uint32_t *)&l_1e8 = (uint32_t)t215;
    *out_edx = edx;
    d218 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d217 + d216) + xi_fr(pnx_fcw, x1 * ((double)g_10639048))) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d0))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e0)) * ((double)((int32_t)t215)));
    xi_fpush(pnx_st, pnx_top, d218);
    t219 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t220 = (uint32_t)(*out_edx);
    eax = t219;
    edx = t220;
E_1017fb1d:;
    d221 = xi_fr(pnx_fcw, x3 * ((double)g_10639060));
    d222 = xi_fr(pnx_fcw, ((double)g_10639064) * x4);
    *(uint32_t *)&l_1e0 = (uint32_t)eax;
    t223 = ((struct o_100223b0_0 *)esi)->f_25;
    d224 = xi_fr(pnx_fcw, x2 * ((double)g_1063905c));
    *(uint32_t *)&l_1e8 = (uint32_t)t223;
    *out_ecx = t223;
    *out_edx = edx;
    d225 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d222 + d221) + d224) + xi_fr(pnx_fcw, x1 * ((double)g_10639058))) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d4))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e4)) * ((double)((int32_t)t223)));
    xi_fpush(pnx_st, pnx_top, d225);
    t226 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t227 = (*out_ecx);
    t228 = (uint32_t)(*out_edx);
    eax = t226;
    ecx = t227;
    edx = t228;
E_1017fb69:;
    d229 = xi_fr(pnx_fcw, x3 * ((double)g_10639070));
    d230 = xi_fr(pnx_fcw, x4 * ((double)g_10639074));
    *(uint32_t *)&l_1dc = (uint32_t)eax;
    t231 = *(uint32_t *)&((struct o_1017de20_v2813 *)esi)->f_24;
    *(uint32_t *)&l_1e8 = (uint32_t)t231;
    d232 = xi_fr(pnx_fcw, x2 * ((double)g_1063906c));
    ((struct o_100013c0_t3 *)&l_e0.p_60)->f_0 = (uint32_t)((uint8_t)t231);
    ((struct o_100013c0_t3 *)&l_e0.p_64)->f_0 = 0u;
    d233 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d230 + d229) + d232) + xi_fr(pnx_fcw, x1 * ((double)g_10639068))) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d8))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e8)) * ((double)((int32_t)((uint8_t)t231))));
    xi_fpush(pnx_st, pnx_top, d233);
    t234 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t234;
E_1017fbcb:;
    if (((int32_t)(*(uint32_t *)&l_1e0)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
    E_1017fbdc:;
        ecx = *(uint32_t *)&l_1e0;
    }
E_1017fbe0:;
    if (((int32_t)(*(uint32_t *)&l_1dc)) <= 255)
    {
        edx = *(uint32_t *)&l_1dc;
    }
    else
    {
    E_1017fbec:;
        edx = 0xffu;
    }
E_1017fbf1:;
    if (((int32_t)eax) > 255)
    {
    E_1017fbf8:;
        eax = 0xffu;
    }
E_1017fbfd:;
    t235 = (((((uint32_t)ecx << 8u) | (uint32_t)edx) << 8u) | ((*(uint32_t *)&l_1e8) & 0xff000000u)) | (uint32_t)eax;
    t236 = l_1cc;
    ((struct o_1017de20_v2759 *)l_1e4)->f_10 = t235;
    t237 = l_1e4 + 0x1cu;
    l_1e4 = t237;
    l_1cc = (uint32_t)(t236 + 1u);
    if (((int32_t)(t236 + 1u)) < ((int32_t)((struct o_1017de20_v2152 *)l_1d8)->f_8))
    {
        esi = (uint32_t)esi + 0x30u;
        al_m1bc = t236 + 1u;
        al_m1d4 = t237;
        goto L_1017f769;
    }
    ecx = l_1d8;
    al_m1d4 = t237;
E_1017fc3e:;
    goto L_1017fe49;
L_1017fc43:;
E_1017fc43:;
    l_1cc = 0u;
    if (((int32_t)((struct o_10004a80_1 *)eax)->f_8) <= 0)
    {
        ecx = ((struct o_10004a80_1 *)eax)->f_8;
        al_m1d4 = l_1e4;
        goto L_1017fe49;
    }
    al_m1bc = 0u;
    al_m1d4 = l_1e4;
L_1017fc56:;
E_1017fc56:;
    d381 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[2]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_174.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_184.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_164.f_0)));
    d382 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[1]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_178.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_188.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_168.f_0));
    d383 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[0]))) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_17c.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_18c.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_16c.f_0));
    l_1ec.f_0 = (float)((float)((double)((float)d381)));
    d384 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1a0.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_180.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_190.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_4))) + ((double)l_170.f_0)) * ((double)((float)d381))) + ((double)((struct o_1017de20_v2616 *)edi)->f_164));
    ((struct o_10005a40_v6653 *)al_m1d4)->f_0 = (float)((float)d384);
    t385 = l_1e4;
    d386 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d383) + ((double)((struct o_1017de20_v2616 *)edi)->f_168));
    ((struct o_1017de20_v2759 *)t385)->f_4 = (float)((float)d386);
    t387 = l_1e4;
    d388 = xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d382);
    ((struct o_1017de20_v2759 *)t387)->f_8 = (float)((float)d388);
    t389 = l_1e4;
    d390 = (double)l_1ec.f_0;
    ((struct o_1017de20_v2759 *)t389)->f_c = (float)((float)d390);
    d391 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1b8.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_20)) + xi_fr(pnx_fcw, ((double)l_1bc.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_1c))) + xi_fr(pnx_fcw, ((double)l_1c0.f_0) * ((double)((struct o_1017de20_v2744 *)esi)->f_18)));
    if (!(d391 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t385 & 0xffff0000u) | ((uint16_t)xi_fsw(d391, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t387;
        edx = t389;
        x0 = d391;
    }
    else
    {
        eax = ((uint32_t)t385 & 0xffff0000u) | ((uint16_t)xi_fsw(d391, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t387;
        edx = t389;
        x0 = d391;
    E_1017fd4d:;
        x0 = (double)g_103295d8;
    }
E_1017fd55:;
    t392 = ((struct o_1017de20_v2787 *)esi)->f_26;
    d393 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d0));
    *(uint32_t *)&l_1e8 = (uint32_t)t392;
    *out_edx = edx;
    d394 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d393 + ((double)((struct o_1017de20_v2616 *)edi)->f_394e0)) * ((double)((int32_t)t392)));
    xi_fpush(pnx_st, pnx_top, d394);
    t395 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t396 = (uint32_t)(*out_edx);
    eax = t395;
    edx = t396;
E_1017fd78:;
    d397 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d4));
    *(uint32_t *)&l_1e0 = (uint32_t)eax;
    t398 = ((struct o_100223b0_0 *)esi)->f_25;
    d399 = xi_fr(pnx_fcw, d397 + ((double)((struct o_1017de20_v2616 *)edi)->f_394e4));
    *(uint32_t *)&l_1e8 = (uint32_t)t398;
    *out_ecx = t398;
    *out_edx = edx;
    d400 = xi_fr(pnx_fcw, d399 * ((double)((int32_t)t398)));
    xi_fpush(pnx_st, pnx_top, d400);
    t401 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t402 = (*out_ecx);
    t403 = (uint32_t)(*out_edx);
    eax = t401;
    ecx = t402;
    edx = t403;
E_1017fd9c:;
    d404 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d8));
    *(uint32_t *)&l_1dc = (uint32_t)eax;
    t405 = *(uint32_t *)&((struct o_1017de20_v2813 *)esi)->f_24;
    *(uint32_t *)&l_1e8 = (uint32_t)t405;
    d406 = xi_fr(pnx_fcw, d404 + ((double)((struct o_1017de20_v2616 *)edi)->f_394e8));
    ((struct o_100013c0_t3 *)&l_e0.p_80)->f_0 = (uint32_t)((uint8_t)t405);
    ((struct o_100013c0_t3 *)&l_e0.p_84)->f_0 = 0u;
    d407 = xi_fr(pnx_fcw, d406 * ((double)((int32_t)((uint8_t)t405))));
    xi_fpush(pnx_st, pnx_top, d407);
    t408 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t408;
E_1017fdd6:;
    if (((int32_t)(*(uint32_t *)&l_1e0)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
    E_1017fde7:;
        ecx = *(uint32_t *)&l_1e0;
    }
E_1017fdeb:;
    if (((int32_t)(*(uint32_t *)&l_1dc)) <= 255)
    {
        edx = *(uint32_t *)&l_1dc;
    }
    else
    {
    E_1017fdf7:;
        edx = 0xffu;
    }
E_1017fdfc:;
    if (((int32_t)eax) > 255)
    {
    E_1017fe03:;
        eax = 0xffu;
    }
E_1017fe08:;
    t409 = (((((uint32_t)ecx << 8u) | (uint32_t)edx) << 8u) | ((*(uint32_t *)&l_1e8) & 0xff000000u)) | (uint32_t)eax;
    t410 = l_1cc;
    ((struct o_1017de20_v2759 *)l_1e4)->f_10 = t409;
    t411 = l_1e4 + 0x1cu;
    l_1e4 = t411;
    l_1cc = (uint32_t)(t410 + 1u);
    if (((int32_t)(t410 + 1u)) < ((int32_t)((struct o_1017de20_v2152 *)l_1d8)->f_8))
    {
        esi = (uint32_t)esi + 0x30u;
        al_m1bc = t410 + 1u;
        al_m1d4 = t411;
        goto L_1017fc56;
    }
    ecx = l_1d8;
    al_m1d4 = t411;
    goto L_1017fe49;
L_1017feb3:;
E_1017feb3:;
    if (((struct o_10005a40_v6471 *)esi)->f_2c == 0u)
    {
        goto L_101810c8;
    }
E_1017febe:;
    esi = l_1d8;
L_1017fec2:;
E_1017fec2:;
    l_204 = 0u;
    l_208.f_0 = (uintptr_t)(&l_1e4);
    l_20c.f_0 = 0u;
    l_210.f_0 = 0u;
    t422 = ((struct o_1017de20_v2687 *)esi)->f_2c;
    l_214.f_0 = t422;
    *out_eax = t422;
    t423 = XI_CALL_AT(-512, (uintptr_t)(*((struct o_10005a40_v6471 **)((struct o_1017de20_v2687 *)esi)->f_2c))->f_2c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)(*((struct o_10005a40_v6471 **)((struct o_1017de20_v2687 *)esi)->f_2c)), (uintptr_t)t422, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_1e4), (uintptr_t)0u);
    eax = t423;
E_1017fed6:;
    if (((int32_t)eax) < 0)
    {
        goto L_1017fec2;
    }
E_1017feda:;
    if ((l_1a4.f_0 - 1u) > 3u)
    {
        eax = l_1d8;
        esi = ((struct o_1017de20_v2152 *)l_1d8)->f_c;
        goto L_10180e48;
    }
    eax = l_1d8;
    ecx = l_1a4.f_0 - 1u;
    esi = ((struct o_1017de20_v2152 *)l_1d8)->f_c;
E_1017feef:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_1017fef6;
        case 1:
            goto L_101801a3;
        case 2:
            goto L_10180524;
        case 3:
            goto L_1018095b;
        default:
            XI_TRAP(0x17feefu, "switch");
    }
    return;
L_1017fef6:;
E_1017fef6:;
    l_1cc = 0u;
    if (((int32_t)((struct o_10004a80_1 *)eax)->f_8) <= 0)
    {
        ecx = ((struct o_10004a80_1 *)eax)->f_8;
        al_m1d4 = l_1e4;
        goto L_1018104e;
    }
    al_m1bc = 0u;
    al_m1d4 = l_1e4;
L_1017ff09:;
E_1017ff09:;
    d596 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[2]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_174.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_184.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_164.f_0)));
    d597 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[1]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_178.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_188.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_168.f_0));
    d598 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[0]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_17c.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_18c.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_16c.f_0));
    l_1ec.f_0 = (float)((float)((double)((float)d596)));
    d599 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1a0.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_180.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_190.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_170.f_0)) * ((double)((float)d596))) + ((double)((struct o_1017de20_v2616 *)edi)->f_164));
    ((struct o_10005a40_v6653 *)al_m1d4)->f_0 = (float)((float)d599);
    t600 = l_1e4;
    d601 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d598) + ((double)((struct o_1017de20_v2616 *)edi)->f_168));
    ((struct o_1017de20_v2759 *)t600)->f_4 = (float)((float)d601);
    t602 = l_1e4;
    d603 = xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d597);
    ((struct o_1017de20_v2759 *)t602)->f_8 = (float)((float)d603);
    t604 = l_1e4;
    d605 = (double)l_1ec.f_0;
    ((struct o_1017de20_v2759 *)t604)->f_c = (float)((float)d605);
    d606 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1b8.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_14)) + xi_fr(pnx_fcw, ((double)l_1bc.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_10))) + xi_fr(pnx_fcw, ((double)l_1c0.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_c)));
    if (!(d606 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t600 & 0xffff0000u) | ((uint16_t)xi_fsw(d606, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t602;
        edx = t604;
        x0 = d606;
    }
    else
    {
        eax = ((uint32_t)t600 & 0xffff0000u) | ((uint16_t)xi_fsw(d606, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t602;
        edx = t604;
        x0 = d606;
    E_10180000:;
        x0 = (double)g_103295d8;
    }
E_10180008:;
    d607 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_8)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_8));
    d608 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_4)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_4));
    d609 = xi_fr(pnx_fcw, ((double)l_120.f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_0));
    d610 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d607 * d607) + xi_fr(pnx_fcw, d608 * d608)) + xi_fr(pnx_fcw, d609 * d609)))));
    l_1ec.f_0 = (float)((float)((double)((float)d610)));
    d611 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d607 * ((double)((struct o_100cfc10_v179 *)esi)->f_14)) + xi_fr(pnx_fcw, d608 * ((double)((struct o_100cfc10_v179 *)esi)->f_10))) + xi_fr(pnx_fcw, d609 * ((double)((struct o_100cfc10_v179 *)esi)->f_c))) * ((double)((float)d610))) * ((double)((float)d610))) * ((double)((float)d610)));
    if (!(d611 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d611, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d610);
        x1 = d611;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d611, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d610);
        x1 = d611;
    E_1018006b:;
        x1 = (double)g_103295d8;
    }
E_10180073:;
    if (al_m1dc_f < ((double)g_10639078))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_10180084:;
        x1 = (double)g_103295d8;
    }
E_1018008c:;
    t612 = ((struct o_100446a0_v232 *)esi)->f_1a;
    d613 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d0));
    d614 = xi_fr(pnx_fcw, ((double)g_10639048) * x1);
    *(uint32_t *)&l_1e8 = (uint32_t)t612;
    *out_edx = edx;
    d615 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d614 + d613) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e0)) * ((double)((int32_t)t612)));
    xi_fpush(pnx_st, pnx_top, d615);
    t616 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t617 = (uint32_t)(*out_edx);
    eax = t616;
    edx = t617;
E_101800b9:;
    d618 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d4));
    d619 = xi_fr(pnx_fcw, ((double)g_10639058) * x1);
    *(uint32_t *)&l_1e0 = (uint32_t)eax;
    t620 = ((struct o_1017de20_v3378 *)esi)->f_19;
    *(uint32_t *)&l_1e8 = (uint32_t)t620;
    *out_ecx = t620;
    *out_edx = edx;
    d621 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d619 + d618) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e4)) * ((double)((int32_t)t620)));
    xi_fpush(pnx_st, pnx_top, d621);
    t622 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t623 = (*out_ecx);
    t624 = (uint32_t)(*out_edx);
    eax = t622;
    ecx = t623;
    edx = t624;
E_101800e7:;
    d625 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d8));
    d626 = xi_fr(pnx_fcw, x1 * ((double)g_10639068));
    *(uint32_t *)&l_1dc = (uint32_t)eax;
    t627 = *(uint32_t *)&((struct o_1017de20_v3392 *)esi)->f_18;
    *(uint32_t *)&l_1e8 = (uint32_t)t627;
    ((struct o_100013c0_t3 *)&l_e0.p_88)->f_0 = (uint32_t)((uint8_t)t627);
    ((struct o_100013c0_t3 *)&l_e0.p_8c)->f_0 = 0u;
    d628 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d626 + d625) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e8)) * ((double)((int32_t)((uint8_t)t627))));
    xi_fpush(pnx_st, pnx_top, d628);
    t629 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t629;
E_1018012b:;
    if (((int32_t)(*(uint32_t *)&l_1e0)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
    E_1018013c:;
        ecx = *(uint32_t *)&l_1e0;
    }
E_10180140:;
    if (((int32_t)(*(uint32_t *)&l_1dc)) <= 255)
    {
        edx = *(uint32_t *)&l_1dc;
    }
    else
    {
    E_1018014c:;
        edx = 0xffu;
    }
E_10180151:;
    if (((int32_t)eax) > 255)
    {
    E_10180158:;
        eax = 0xffu;
    }
E_1018015d:;
    t630 = (((((uint32_t)ecx << 8u) | (uint32_t)edx) << 8u) | ((*(uint32_t *)&l_1e8) & 0xff000000u)) | (uint32_t)eax;
    t631 = l_1cc;
    ((struct o_1017de20_v2759 *)l_1e4)->f_10 = t630;
    t632 = l_1e4 + 0x1cu;
    l_1e4 = t632;
    l_1cc = (uint32_t)(t631 + 1u);
    if (((int32_t)(t631 + 1u)) < ((int32_t)((struct o_1017de20_v2152 *)l_1d8)->f_8))
    {
        esi = (uint32_t)esi + 0x24u;
        al_m1bc = t631 + 1u;
        al_m1d4 = t632;
        goto L_1017ff09;
    }
    ecx = l_1d8;
    al_m1d4 = t632;
E_1018019e:;
L_1018104e:;
E_1018104e:;
    t664 = ((struct o_1017de20_v2152 *)l_1d8)->f_2c;
    l_204 = (uintptr_t)t664;
    t665 = l_1d8;
    XI_CALL_AT(-512, (uintptr_t)t664->f_0->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t664);
    esi = t665;
E_1018105b:;
    l_204 = 0u;
    t666 = ((struct o_1017c9c0_v2596 *)esi)->f_b8;
    l_208.f_0 = t666;
    t667 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_20c.f_0 = t667;
    XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t667)->f_0)->f_154, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10003890_t3 *)t667)->f_0, (uintptr_t)t667, (uintptr_t)t666, (uintptr_t)0u);
E_10181075:;
    t668 = l_1ac->f_34;
    l_204 = t668;
    t669 = ((struct o_1017de20_v2845 *)esi)->f_2c;
    l_208.f_0 = t669;
    l_20c.f_0 = 0u;
    t670 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_210.f_0 = t670;
    XI_CALL_AT(-512, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_14c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)t670, (uintptr_t)0u, (uintptr_t)t669, (uintptr_t)t668);
E_10181094:;
    t671 = ((struct o_1017de20_v2851 *)esi)->f_18;
    l_204 = t671;
    l_208.f_0 = 0u;
    t672 = ((struct o_1017de20_v2851 *)esi)->f_8;
    l_20c.f_0 = t672;
    l_210.f_0 = 0u;
    t673 = l_1ac->f_3c;
    l_214.f_0 = t673;
    (XI_AT(-536) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, 0u, t671, t673, 0u, t672, 0u, 0u, (uintptr_t)((struct o_1017de20_v2616 *)edi), edx, (uintptr_t)((struct o_1017de20_v2851 *)esi), out_eax, &pnx_callee_ebx, out_edx));
    goto L_101810b3;
L_101801a3:;
E_101801a3:;
    l_1cc = 0u;
    if (((int32_t)((struct o_10004a80_1 *)eax)->f_8) <= 0)
    {
        ecx = ((struct o_10004a80_1 *)eax)->f_8;
        al_m1d4 = l_1e4;
        goto L_1018104e;
    }
    al_m1bc = 0u;
    al_m1d4 = l_1e4;
L_101801b6:;
E_101801b6:;
    d547 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[2]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_174.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_184.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_164.f_0)));
    d548 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[1]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_178.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_188.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_168.f_0));
    d549 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[0]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_17c.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_18c.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_16c.f_0));
    l_1ec.f_0 = (float)((float)((double)((float)d547)));
    d550 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1a0.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_180.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_190.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_170.f_0)) * ((double)((float)d547))) + ((double)((struct o_1017de20_v2616 *)edi)->f_164));
    ((struct o_10005a40_v6653 *)al_m1d4)->f_0 = (float)((float)d550);
    t551 = l_1e4;
    d552 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d549) + ((double)((struct o_1017de20_v2616 *)edi)->f_168));
    ((struct o_1017de20_v2759 *)t551)->f_4 = (float)((float)d552);
    t553 = l_1e4;
    d554 = xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d548);
    ((struct o_1017de20_v2759 *)t553)->f_8 = (float)((float)d554);
    t555 = l_1e4;
    d556 = (double)l_1ec.f_0;
    ((struct o_1017de20_v2759 *)t555)->f_c = (float)((float)d556);
    d557 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1b8.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_14)) + xi_fr(pnx_fcw, ((double)l_1bc.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_10))) + xi_fr(pnx_fcw, ((double)l_1c0.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_c)));
    if (!(d557 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t551 & 0xffff0000u) | ((uint16_t)xi_fsw(d557, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t553;
        edx = t555;
        x0 = d557;
    }
    else
    {
        eax = ((uint32_t)t551 & 0xffff0000u) | ((uint16_t)xi_fsw(d557, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t553;
        edx = t555;
        x0 = d557;
    E_101802ad:;
        x0 = (double)g_103295d8;
    }
E_101802b5:;
    d558 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_8)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_8));
    d559 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_4)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_4));
    d560 = xi_fr(pnx_fcw, ((double)l_120.f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_0));
    d561 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d558 * d558) + xi_fr(pnx_fcw, d559 * d559)) + xi_fr(pnx_fcw, d560 * d560)))));
    l_1ec.f_0 = (float)((float)((double)((float)d561)));
    d562 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_10)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)&l_e0.p_c)->f_0 = (float)((float)((double)((float)d562)));
    d563 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_18)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_8));
    d564 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_14)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_4));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d564 * d564);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)((float)d562)) * ((double)((float)d562)));
    d565 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d563 * d563) + xi_fr(pnx_fcw, d564 * d564)) + xi_fr(pnx_fcw, ((double)((float)d562)) * ((double)((float)d562)))))));
    l_1e8 = (float)((float)d565);
    d566 = xi_fr(pnx_fcw, ((double)g_1032961c) / d565);
    l_1d0.f_0 = (float)((float)((double)((float)d566)));
    d567 = xi_fr(pnx_fcw, d558 * ((double)((struct o_100cfc10_v179 *)esi)->f_14));
    l_1e8 = (float)((float)((double)((float)d567)));
    d568 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d562)) * ((double)((struct o_100cfc10_v179 *)esi)->f_c)) + xi_fr(pnx_fcw, d559 * ((double)((struct o_100cfc10_v179 *)esi)->f_10))) + ((double)((float)d567)));
    d569 = xi_fr(pnx_fcw, d559 * ((double)((struct o_100cfc10_v179 *)esi)->f_10));
    l_1e0 = (float)((float)((double)((float)d568)));
    d570 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d560 * ((double)((struct o_100cfc10_v179 *)esi)->f_c)) + d569) + ((double)((float)d567))) * ((double)((float)d561))) * ((double)((float)d561))) * ((double)((float)d561)));
    if (!(d570 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d570, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d561);
        al_m1c0_f = (double)((float)d566);
        al_m1d0_f = (double)((float)d568);
        x1 = d570;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d570, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d561);
        al_m1c0_f = (double)((float)d566);
        al_m1d0_f = (double)((float)d568);
        x1 = d570;
    E_10180388:;
        x1 = (double)g_103295d8;
    }
E_10180390:;
    d571 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f));
    l_1e0 = (float)((float)d571);
    d572 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d572 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d572, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d572, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_101803b1:;
        *(uint32_t *)&l_1e0 = 0u;
    }
E_101803b9:;
    if (al_m1dc_f < ((double)g_10639078))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_101803ca:;
        x1 = (double)g_103295d8;
    }
E_101803d2:;
    if (!(al_m1c0_f < ((double)g_1063907c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_101803e9:;
        x2 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_101803e3:;
        x2 = (double)l_1e0;
    }
E_101803ef:;
    t573 = ((struct o_100446a0_v232 *)esi)->f_1a;
    d574 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d0));
    d575 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1063904c) * x2) + xi_fr(pnx_fcw, x1 * ((double)g_10639048)));
    *(uint32_t *)&l_1e8 = (uint32_t)t573;
    *out_edx = edx;
    d576 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d575 + d574) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e0)) * ((double)((int32_t)t573)));
    xi_fpush(pnx_st, pnx_top, d576);
    t577 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t578 = (uint32_t)(*out_edx);
    eax = t577;
    edx = t578;
E_10180426:;
    d579 = xi_fr(pnx_fcw, x1 * ((double)g_10639058));
    d580 = xi_fr(pnx_fcw, ((double)g_1063905c) * x2);
    *(uint32_t *)&l_1e0 = (uint32_t)eax;
    t581 = ((struct o_1017de20_v3378 *)esi)->f_19;
    d582 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d4));
    *(uint32_t *)&l_1e8 = (uint32_t)t581;
    *out_ecx = t581;
    *out_edx = edx;
    d583 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d580 + d579) + d582) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e4)) * ((double)((int32_t)t581)));
    xi_fpush(pnx_st, pnx_top, d583);
    t584 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t585 = (*out_ecx);
    t586 = (uint32_t)(*out_edx);
    eax = t584;
    ecx = t585;
    edx = t586;
E_1018045e:;
    d587 = xi_fr(pnx_fcw, x1 * ((double)g_10639068));
    d588 = xi_fr(pnx_fcw, x2 * ((double)g_1063906c));
    *(uint32_t *)&l_1dc = (uint32_t)eax;
    t589 = *(uint32_t *)&((struct o_1017de20_v3392 *)esi)->f_18;
    *(uint32_t *)&l_1e8 = (uint32_t)t589;
    d590 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d8));
    ((struct o_100013c0_t3 *)&l_e0.p_58)->f_0 = (uint32_t)((uint8_t)t589);
    ((struct o_100013c0_t3 *)&l_e0.p_5c)->f_0 = 0u;
    d591 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d588 + d587) + d590) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e8)) * ((double)((int32_t)((uint8_t)t589))));
    xi_fpush(pnx_st, pnx_top, d591);
    t592 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t592;
E_101804ac:;
    if (((int32_t)(*(uint32_t *)&l_1e0)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
    E_101804bd:;
        ecx = *(uint32_t *)&l_1e0;
    }
E_101804c1:;
    if (((int32_t)(*(uint32_t *)&l_1dc)) <= 255)
    {
        edx = *(uint32_t *)&l_1dc;
    }
    else
    {
    E_101804cd:;
        edx = 0xffu;
    }
E_101804d2:;
    if (((int32_t)eax) > 255)
    {
    E_101804d9:;
        eax = 0xffu;
    }
E_101804de:;
    t593 = (((((uint32_t)ecx << 8u) | (uint32_t)edx) << 8u) | ((*(uint32_t *)&l_1e8) & 0xff000000u)) | (uint32_t)eax;
    t594 = l_1cc;
    ((struct o_1017de20_v2759 *)l_1e4)->f_10 = t593;
    t595 = l_1e4 + 0x1cu;
    l_1e4 = t595;
    l_1cc = (uint32_t)(t594 + 1u);
    if (((int32_t)(t594 + 1u)) < ((int32_t)((struct o_1017de20_v2152 *)l_1d8)->f_8))
    {
        esi = (uint32_t)esi + 0x24u;
        al_m1bc = t594 + 1u;
        al_m1d4 = t595;
        goto L_101801b6;
    }
    ecx = l_1d8;
    al_m1d4 = t595;
E_1018051f:;
    goto L_1018104e;
L_10180524:;
E_10180524:;
    l_1cc = 0u;
    if (((int32_t)((struct o_10004a80_1 *)eax)->f_8) <= 0)
    {
        ecx = ((struct o_10004a80_1 *)eax)->f_8;
        al_m1d4 = l_1e4;
        goto L_1018104e;
    }
    al_m1bc = 0u;
    al_m1d4 = l_1e4;
L_10180537:;
E_10180537:;
    d490 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[2]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_174.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_184.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_164.f_0)));
    d491 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[1]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_178.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_188.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_168.f_0));
    d492 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[0]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_17c.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_18c.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_16c.f_0));
    l_1ec.f_0 = (float)((float)((double)((float)d490)));
    d493 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1a0.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_180.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_190.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_170.f_0)) * ((double)((float)d490))) + ((double)((struct o_1017de20_v2616 *)edi)->f_164));
    ((struct o_10005a40_v6653 *)al_m1d4)->f_0 = (float)((float)d493);
    t494 = l_1e4;
    d495 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d492) + ((double)((struct o_1017de20_v2616 *)edi)->f_168));
    ((struct o_1017de20_v2759 *)t494)->f_4 = (float)((float)d495);
    t496 = l_1e4;
    d497 = xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d491);
    ((struct o_1017de20_v2759 *)t496)->f_8 = (float)((float)d497);
    t498 = l_1e4;
    d499 = (double)l_1ec.f_0;
    ((struct o_1017de20_v2759 *)t498)->f_c = (float)((float)d499);
    d500 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1b8.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_14)) + xi_fr(pnx_fcw, ((double)l_1bc.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_10))) + xi_fr(pnx_fcw, ((double)l_1c0.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_c)));
    if (!(d500 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t494 & 0xffff0000u) | ((uint16_t)xi_fsw(d500, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t496;
        edx = t498;
        x0 = d500;
    }
    else
    {
        eax = ((uint32_t)t494 & 0xffff0000u) | ((uint16_t)xi_fsw(d500, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t496;
        edx = t498;
        x0 = d500;
    E_1018062e:;
        x0 = (double)g_103295d8;
    }
E_10180636:;
    d501 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_8)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_8));
    d502 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_4)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_4));
    d503 = xi_fr(pnx_fcw, ((double)l_120.f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_0));
    d504 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d501 * d501) + xi_fr(pnx_fcw, d502 * d502)) + xi_fr(pnx_fcw, d503 * d503)))));
    l_1ec.f_0 = (float)((float)((double)((float)d504)));
    d505 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_10)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)&l_e0.p_c)->f_0 = (float)((float)((double)((float)d505)));
    d506 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_18)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_8));
    d507 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_14)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_4));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d507 * d507);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)((float)d505)) * ((double)((float)d505)));
    d508 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d506 * d506) + xi_fr(pnx_fcw, d507 * d507)) + xi_fr(pnx_fcw, ((double)((float)d505)) * ((double)((float)d505)))))));
    l_1e8 = (float)((float)d508);
    d509 = xi_fr(pnx_fcw, ((double)g_1032961c) / d508);
    l_1d0.f_0 = (float)((float)((double)((float)d509)));
    d510 = xi_fr(pnx_fcw, d501 * ((double)((struct o_100cfc10_v179 *)esi)->f_14));
    l_1e8 = (float)((float)((double)((float)d510)));
    d511 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d505)) * ((double)((struct o_100cfc10_v179 *)esi)->f_c)) + xi_fr(pnx_fcw, d502 * ((double)((struct o_100cfc10_v179 *)esi)->f_10))) + ((double)((float)d510)));
    d512 = xi_fr(pnx_fcw, d502 * ((double)((struct o_100cfc10_v179 *)esi)->f_10));
    l_1e0 = (float)((float)((double)((float)d511)));
    d513 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_28)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_8));
    d514 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_24)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_4));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d514 * d514);
    d515 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_20)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_0));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d515 * d515);
    d516 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d513 * d513) + xi_fr(pnx_fcw, d514 * d514)) + xi_fr(pnx_fcw, d515 * d515)))));
    l_1d4 = (float)((float)d516);
    d517 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d513 * d513) + xi_fr(pnx_fcw, d514 * d514)) + xi_fr(pnx_fcw, d515 * d515)))));
    l_1c8.f_0 = (float)((float)((double)((float)d517)));
    d518 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d515 * ((double)((struct o_100cfc10_v179 *)esi)->f_c)) + xi_fr(pnx_fcw, d513 * ((double)((struct o_100cfc10_v179 *)esi)->f_14))) + xi_fr(pnx_fcw, d514 * ((double)((struct o_100cfc10_v179 *)esi)->f_10)));
    l_1dc = (float)((float)((double)((float)d518)));
    d519 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d503 * ((double)((struct o_100cfc10_v179 *)esi)->f_c)) + d512) + ((double)((float)d510))) * ((double)((float)d504))) * ((double)((float)d504))) * ((double)((float)d504)));
    if (!(d519 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d519, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d504);
        al_m1c0_f = (double)((float)d509);
        al_m1d0_f = (double)((float)d511);
        al_m1b8_f = (double)((float)d517);
        al_m1cc_f = (double)((float)d518);
        x1 = d519;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d519, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d504);
        al_m1c0_f = (double)((float)d509);
        al_m1d0_f = (double)((float)d511);
        al_m1b8_f = (double)((float)d517);
        al_m1cc_f = (double)((float)d518);
        x1 = d519;
    E_1018075b:;
        x1 = (double)g_103295d8;
    }
E_10180763:;
    d520 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f));
    l_1e0 = (float)((float)d520);
    d521 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d521 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d521, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d521, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_10180784:;
        *(uint32_t *)&l_1e0 = 0u;
    }
E_1018078c:;
    d522 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f));
    l_1dc = (float)((float)d522);
    d523 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    if (!(d523 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d523, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d523, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_101807ad:;
        *(uint32_t *)&l_1dc = 0u;
    }
E_101807b5:;
    if (al_m1dc_f < ((double)g_10639078))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_101807c6:;
        x1 = (double)g_103295d8;
    }
E_101807ce:;
    if (!(al_m1c0_f < ((double)g_1063907c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_101807e5:;
        x2 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_101807df:;
        x2 = (double)l_1e0;
    }
E_101807eb:;
    if (!(al_m1b8_f < ((double)g_10639080)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b8_f, (double)g_10639080, (*pnx_top), 3u, (uint32_t)in_fswx));
    E_10180802:;
        x3 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b8_f, (double)g_10639080, (*pnx_top), 3u, (uint32_t)in_fswx));
    E_101807fc:;
        x3 = (double)l_1dc;
    }
E_10180808:;
    t524 = ((struct o_100446a0_v232 *)esi)->f_1a;
    d525 = xi_fr(pnx_fcw, x1 * ((double)g_10639048));
    d526 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10639050) * x3) + xi_fr(pnx_fcw, x2 * ((double)g_1063904c)));
    *(uint32_t *)&l_1e8 = (uint32_t)t524;
    *out_edx = edx;
    d527 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d526 + d525) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d0))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e0)) * ((double)((int32_t)t524)));
    xi_fpush(pnx_st, pnx_top, d527);
    t528 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t529 = (uint32_t)(*out_edx);
    eax = t528;
    edx = t529;
E_10180849:;
    d530 = xi_fr(pnx_fcw, x2 * ((double)g_1063905c));
    d531 = xi_fr(pnx_fcw, ((double)g_10639060) * x3);
    *(uint32_t *)&l_1e0 = (uint32_t)eax;
    t532 = ((struct o_1017de20_v3378 *)esi)->f_19;
    d533 = xi_fr(pnx_fcw, x1 * ((double)g_10639058));
    *(uint32_t *)&l_1e8 = (uint32_t)t532;
    *out_ecx = t532;
    *out_edx = edx;
    d534 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d531 + d530) + d533) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d4))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e4)) * ((double)((int32_t)t532)));
    xi_fpush(pnx_st, pnx_top, d534);
    t535 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t536 = (*out_ecx);
    t537 = (uint32_t)(*out_edx);
    eax = t535;
    ecx = t536;
    edx = t537;
E_1018088b:;
    d538 = xi_fr(pnx_fcw, x2 * ((double)g_1063906c));
    d539 = xi_fr(pnx_fcw, x3 * ((double)g_10639070));
    *(uint32_t *)&l_1dc = (uint32_t)eax;
    t540 = *(uint32_t *)&((struct o_1017de20_v3392 *)esi)->f_18;
    *(uint32_t *)&l_1e8 = (uint32_t)t540;
    d541 = xi_fr(pnx_fcw, x1 * ((double)g_10639068));
    ((struct o_100013c0_t3 *)&l_e0.p_40)->f_0 = (uint32_t)((uint8_t)t540);
    ((struct o_100013c0_t3 *)&l_e0.p_44)->f_0 = 0u;
    d542 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d539 + d538) + d541) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d8))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e8)) * ((double)((int32_t)((uint8_t)t540))));
    xi_fpush(pnx_st, pnx_top, d542);
    t543 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t543;
E_101808e3:;
    if (((int32_t)(*(uint32_t *)&l_1e0)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
    E_101808f4:;
        ecx = *(uint32_t *)&l_1e0;
    }
E_101808f8:;
    if (((int32_t)(*(uint32_t *)&l_1dc)) <= 255)
    {
        edx = *(uint32_t *)&l_1dc;
    }
    else
    {
    E_10180904:;
        edx = 0xffu;
    }
E_10180909:;
    if (((int32_t)eax) > 255)
    {
    E_10180910:;
        eax = 0xffu;
    }
E_10180915:;
    t544 = (((((uint32_t)ecx << 8u) | (uint32_t)edx) << 8u) | ((*(uint32_t *)&l_1e8) & 0xff000000u)) | (uint32_t)eax;
    t545 = l_1cc;
    ((struct o_1017de20_v2759 *)l_1e4)->f_10 = t544;
    t546 = l_1e4 + 0x1cu;
    l_1e4 = t546;
    l_1cc = (uint32_t)(t545 + 1u);
    if (((int32_t)(t545 + 1u)) < ((int32_t)((struct o_1017de20_v2152 *)l_1d8)->f_8))
    {
        esi = (uint32_t)esi + 0x24u;
        al_m1bc = t545 + 1u;
        al_m1d4 = t546;
        goto L_10180537;
    }
    ecx = l_1d8;
    al_m1d4 = t546;
E_10180956:;
    goto L_1018104e;
L_1018095b:;
E_1018095b:;
    l_1cc = 0u;
    if (((int32_t)((struct o_10004a80_1 *)eax)->f_8) <= 0)
    {
        ecx = ((struct o_10004a80_1 *)eax)->f_8;
        al_m1d4 = l_1e4;
        goto L_1018104e;
    }
    al_m1bc = 0u;
    al_m1d4 = l_1e4;
L_1018096e:;
E_1018096e:;
    d425 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[2]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_174.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_184.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_164.f_0)));
    d426 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[1]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_178.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_188.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_168.f_0));
    d427 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[0]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_17c.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_18c.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_16c.f_0));
    l_1ec.f_0 = (float)((float)((double)((float)d425)));
    d428 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1a0.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_180.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_190.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_170.f_0)) * ((double)((float)d425))) + ((double)((struct o_1017de20_v2616 *)edi)->f_164));
    ((struct o_10005a40_v6653 *)al_m1d4)->f_0 = (float)((float)d428);
    t429 = l_1e4;
    d430 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d427) + ((double)((struct o_1017de20_v2616 *)edi)->f_168));
    ((struct o_1017de20_v2759 *)t429)->f_4 = (float)((float)d430);
    t431 = l_1e4;
    d432 = xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d426);
    ((struct o_1017de20_v2759 *)t431)->f_8 = (float)((float)d432);
    t433 = l_1e4;
    d434 = (double)l_1ec.f_0;
    ((struct o_1017de20_v2759 *)t433)->f_c = (float)((float)d434);
    d435 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1b8.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_14)) + xi_fr(pnx_fcw, ((double)l_1bc.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_10))) + xi_fr(pnx_fcw, ((double)l_1c0.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_c)));
    if (!(d435 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t429 & 0xffff0000u) | ((uint16_t)xi_fsw(d435, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t431;
        edx = t433;
        x0 = d435;
    }
    else
    {
        eax = ((uint32_t)t429 & 0xffff0000u) | ((uint16_t)xi_fsw(d435, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t431;
        edx = t433;
        x0 = d435;
    E_10180a65:;
        x0 = (double)g_103295d8;
    }
E_10180a6d:;
    d436 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_8)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_8));
    d437 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_4)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_4));
    d438 = xi_fr(pnx_fcw, ((double)l_120.f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_0));
    d439 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d436 * d436) + xi_fr(pnx_fcw, d437 * d437)) + xi_fr(pnx_fcw, d438 * d438)))));
    l_1ec.f_0 = (float)((float)((double)((float)d439)));
    d440 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_10)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)&l_e0.p_c)->f_0 = (float)((float)((double)((float)d440)));
    d441 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_18)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_8));
    d442 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_14)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_4));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d442 * d442);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)((float)d440)) * ((double)((float)d440)));
    d443 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d441 * d441) + xi_fr(pnx_fcw, d442 * d442)) + xi_fr(pnx_fcw, ((double)((float)d440)) * ((double)((float)d440)))))));
    l_1e8 = (float)((float)d443);
    d444 = xi_fr(pnx_fcw, ((double)g_1032961c) / d443);
    l_1d0.f_0 = (float)((float)((double)((float)d444)));
    d445 = xi_fr(pnx_fcw, d436 * ((double)((struct o_100cfc10_v179 *)esi)->f_14));
    l_1e8 = (float)((float)((double)((float)d445)));
    d446 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d440)) * ((double)((struct o_100cfc10_v179 *)esi)->f_c)) + xi_fr(pnx_fcw, d437 * ((double)((struct o_100cfc10_v179 *)esi)->f_10))) + ((double)((float)d445)));
    d447 = xi_fr(pnx_fcw, d437 * ((double)((struct o_100cfc10_v179 *)esi)->f_10));
    l_1e0 = (float)((float)((double)((float)d446)));
    d448 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_28)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_8));
    d449 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_24)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_4));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d449 * d449);
    d450 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_20)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_0));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d450 * d450);
    d451 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d448 * d448) + xi_fr(pnx_fcw, d449 * d449)) + xi_fr(pnx_fcw, d450 * d450)))));
    l_1d4 = (float)((float)d451);
    d452 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d448 * d448) + xi_fr(pnx_fcw, d449 * d449)) + xi_fr(pnx_fcw, d450 * d450)))));
    l_1c8.f_0 = (float)((float)((double)((float)d452)));
    d453 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d450 * ((double)((struct o_100cfc10_v179 *)esi)->f_c)) + xi_fr(pnx_fcw, d448 * ((double)((struct o_100cfc10_v179 *)esi)->f_14))) + xi_fr(pnx_fcw, d449 * ((double)((struct o_100cfc10_v179 *)esi)->f_10)));
    l_1dc = (float)((float)((double)((float)d453)));
    d454 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_34)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_4));
    d455 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_30)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_0));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d455 * d455);
    d456 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_120.p_38)->f_0) - ((double)((struct o_100cfc10_v179 *)esi)->f_8));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d456 * d456);
    d457 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d454 * d454) + xi_fr(pnx_fcw, d455 * d455)) + xi_fr(pnx_fcw, d456 * d456)))));
    l_1d4 = (float)((float)d457);
    d458 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d454 * d454) + xi_fr(pnx_fcw, d455 * d455)) + xi_fr(pnx_fcw, d456 * d456)))));
    *(float *)((unsigned char *)&l_1c4) = (float)((float)((double)((float)d458)));
    d459 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d455 * ((double)((struct o_100cfc10_v179 *)esi)->f_c)) + xi_fr(pnx_fcw, d456 * ((double)((struct o_100cfc10_v179 *)esi)->f_14))) + xi_fr(pnx_fcw, d454 * ((double)((struct o_100cfc10_v179 *)esi)->f_10)));
    l_1d4 = (float)((float)((double)((float)d459)));
    d460 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d438 * ((double)((struct o_100cfc10_v179 *)esi)->f_c)) + d447) + ((double)((float)d445))) * ((double)((float)d439))) * ((double)((float)d439))) * ((double)((float)d439)));
    if (!(d460 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d460, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d439);
        al_m1c0_f = (double)((float)d444);
        al_m1d0_f = (double)((float)d446);
        al_m1c4_f = (double)((float)d459);
        al_m1b8_f = (double)((float)d452);
        al_m1cc_f = (double)((float)d453);
        al_m1b4_f = (double)((float)d458);
        x1 = d460;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d460, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        al_m1dc_f = (double)((float)d439);
        al_m1c0_f = (double)((float)d444);
        al_m1d0_f = (double)((float)d446);
        al_m1c4_f = (double)((float)d459);
        al_m1b8_f = (double)((float)d452);
        al_m1cc_f = (double)((float)d453);
        al_m1b4_f = (double)((float)d458);
        x1 = d460;
    E_10180be4:;
        x1 = (double)g_103295d8;
    }
E_10180bec:;
    d461 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f));
    l_1e0 = (float)((float)d461);
    d462 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1d0_f * al_m1c0_f) * al_m1c0_f) * al_m1c0_f);
    if (!(d462 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d462, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d462, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_10180c0d:;
        *(uint32_t *)&l_1e0 = 0u;
    }
E_10180c15:;
    d463 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f));
    l_1dc = (float)((float)d463);
    d464 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1cc_f * al_m1b8_f) * al_m1b8_f) * al_m1b8_f);
    if (!(d464 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d464, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d464, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_10180c36:;
        *(uint32_t *)&l_1dc = 0u;
    }
E_10180c3e:;
    d465 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1c4_f * al_m1b4_f) * al_m1b4_f) * al_m1b4_f));
    l_1d4 = (float)((float)d465);
    d466 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, al_m1c4_f * al_m1b4_f) * al_m1b4_f) * al_m1b4_f);
    if (!(d466 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d466, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d466, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_10180c5f:;
        *(uint32_t *)&l_1d4 = 0u;
    }
E_10180c67:;
    if (al_m1dc_f < ((double)g_10639078))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1dc_f, (double)g_10639078, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_10180c78:;
        x1 = (double)g_103295d8;
    }
E_10180c80:;
    if (!(al_m1c0_f < ((double)g_1063907c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_10180c97:;
        x2 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1c0_f, (double)g_1063907c, (*pnx_top), 2u, (uint32_t)in_fswx));
    E_10180c91:;
        x2 = (double)l_1e0;
    }
E_10180c9d:;
    if (!(al_m1b8_f < ((double)g_10639080)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b8_f, (double)g_10639080, (*pnx_top), 3u, (uint32_t)in_fswx));
    E_10180cb4:;
        x3 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b8_f, (double)g_10639080, (*pnx_top), 3u, (uint32_t)in_fswx));
    E_10180cae:;
        x3 = (double)l_1dc;
    }
E_10180cba:;
    if (!(al_m1b4_f < ((double)g_10639084)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b4_f, (double)g_10639084, (*pnx_top), 4u, (uint32_t)in_fswx));
    E_10180cd1:;
        x4 = (double)g_103295d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(al_m1b4_f, (double)g_10639084, (*pnx_top), 4u, (uint32_t)in_fswx));
    E_10180ccb:;
        x4 = (double)l_1d4;
    }
E_10180cd7:;
    t467 = ((struct o_100446a0_v232 *)esi)->f_1a;
    d468 = xi_fr(pnx_fcw, x2 * ((double)g_1063904c));
    d469 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10639054) * x4) + xi_fr(pnx_fcw, x3 * ((double)g_10639050)));
    *(uint32_t *)&l_1e8 = (uint32_t)t467;
    *out_edx = edx;
    d470 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d469 + d468) + xi_fr(pnx_fcw, x1 * ((double)g_10639048))) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d0))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e0)) * ((double)((int32_t)t467)));
    xi_fpush(pnx_st, pnx_top, d470);
    t471 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t472 = (uint32_t)(*out_edx);
    eax = t471;
    edx = t472;
E_10180d22:;
    d473 = xi_fr(pnx_fcw, x3 * ((double)g_10639060));
    d474 = xi_fr(pnx_fcw, ((double)g_10639064) * x4);
    *(uint32_t *)&l_1e0 = (uint32_t)eax;
    t475 = ((struct o_1017de20_v3378 *)esi)->f_19;
    d476 = xi_fr(pnx_fcw, x2 * ((double)g_1063905c));
    *(uint32_t *)&l_1e8 = (uint32_t)t475;
    *out_ecx = t475;
    *out_edx = edx;
    d477 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d474 + d473) + d476) + xi_fr(pnx_fcw, x1 * ((double)g_10639058))) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d4))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e4)) * ((double)((int32_t)t475)));
    xi_fpush(pnx_st, pnx_top, d477);
    t478 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t479 = (*out_ecx);
    t480 = (uint32_t)(*out_edx);
    eax = t478;
    ecx = t479;
    edx = t480;
E_10180d6e:;
    d481 = xi_fr(pnx_fcw, x3 * ((double)g_10639070));
    d482 = xi_fr(pnx_fcw, x4 * ((double)g_10639074));
    *(uint32_t *)&l_1dc = (uint32_t)eax;
    t483 = *(uint32_t *)&((struct o_1017de20_v3392 *)esi)->f_18;
    *(uint32_t *)&l_1e8 = (uint32_t)t483;
    d484 = xi_fr(pnx_fcw, x2 * ((double)g_1063906c));
    ((struct o_100013c0_t3 *)&l_e0.p_68)->f_0 = (uint32_t)((uint8_t)t483);
    ((struct o_100013c0_t3 *)&l_e0.p_6c)->f_0 = 0u;
    d485 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d482 + d481) + d484) + xi_fr(pnx_fcw, x1 * ((double)g_10639068))) + xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d8))) + ((double)((struct o_1017de20_v2616 *)edi)->f_394e8)) * ((double)((int32_t)((uint8_t)t483))));
    xi_fpush(pnx_st, pnx_top, d485);
    t486 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t486;
E_10180dd0:;
    if (((int32_t)(*(uint32_t *)&l_1e0)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
    E_10180de1:;
        ecx = *(uint32_t *)&l_1e0;
    }
E_10180de5:;
    if (((int32_t)(*(uint32_t *)&l_1dc)) <= 255)
    {
        edx = *(uint32_t *)&l_1dc;
    }
    else
    {
    E_10180df1:;
        edx = 0xffu;
    }
E_10180df6:;
    if (((int32_t)eax) > 255)
    {
    E_10180dfd:;
        eax = 0xffu;
    }
E_10180e02:;
    t487 = (((((uint32_t)ecx << 8u) | (uint32_t)edx) << 8u) | ((*(uint32_t *)&l_1e8) & 0xff000000u)) | (uint32_t)eax;
    t488 = l_1cc;
    ((struct o_1017de20_v2759 *)l_1e4)->f_10 = t487;
    t489 = l_1e4 + 0x1cu;
    l_1e4 = t489;
    l_1cc = (uint32_t)(t488 + 1u);
    if (((int32_t)(t488 + 1u)) < ((int32_t)((struct o_1017de20_v2152 *)l_1d8)->f_8))
    {
        esi = (uint32_t)esi + 0x24u;
        al_m1bc = t488 + 1u;
        al_m1d4 = t489;
        goto L_1018096e;
    }
    ecx = l_1d8;
    al_m1d4 = t489;
E_10180e43:;
    goto L_1018104e;
L_10180e48:;
E_10180e48:;
    l_1cc = 0u;
    if (((int32_t)((struct o_10004a80_1 *)eax)->f_8) <= 0)
    {
        ecx = ((struct o_10004a80_1 *)eax)->f_8;
        al_m1d4 = l_1e4;
        goto L_1018104e;
    }
    al_m1bc = 0u;
    al_m1d4 = l_1e4;
L_10180e5b:;
E_10180e5b:;
    d633 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[2]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_174.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_184.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_164.f_0)));
    d634 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[1]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_178.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_188.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_168.f_0));
    d635 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&l_1a0.a_4[0]))) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_17c.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_18c.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_16c.f_0));
    l_1ec.f_0 = (float)((float)((double)((float)d633)));
    d636 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1a0.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)l_180.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_8))) + xi_fr(pnx_fcw, ((double)l_190.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_4))) + ((double)l_170.f_0)) * ((double)((float)d633))) + ((double)((struct o_1017de20_v2616 *)edi)->f_164));
    ((struct o_10005a40_v6653 *)al_m1d4)->f_0 = (float)((float)d636);
    t637 = l_1e4;
    d638 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d635) + ((double)((struct o_1017de20_v2616 *)edi)->f_168));
    ((struct o_1017de20_v2759 *)t637)->f_4 = (float)((float)d638);
    t639 = l_1e4;
    d640 = xi_fr(pnx_fcw, ((double)l_1ec.f_0) * d634);
    ((struct o_1017de20_v2759 *)t639)->f_8 = (float)((float)d640);
    t641 = l_1e4;
    d642 = (double)l_1ec.f_0;
    ((struct o_1017de20_v2759 *)t641)->f_c = (float)((float)d642);
    d643 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_1b8.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_14)) + xi_fr(pnx_fcw, ((double)l_1bc.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_10))) + xi_fr(pnx_fcw, ((double)l_1c0.f_0) * ((double)((struct o_100cfc10_v179 *)esi)->f_c)));
    if (!(d643 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t637 & 0xffff0000u) | ((uint16_t)xi_fsw(d643, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t639;
        edx = t641;
        x0 = d643;
    }
    else
    {
        eax = ((uint32_t)t637 & 0xffff0000u) | ((uint16_t)xi_fsw(d643, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t639;
        edx = t641;
        x0 = d643;
    E_10180f52:;
        x0 = (double)g_103295d8;
    }
E_10180f5a:;
    t644 = ((struct o_100446a0_v232 *)esi)->f_1a;
    d645 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d0));
    *(uint32_t *)&l_1e8 = (uint32_t)t644;
    *out_edx = edx;
    d646 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d645 + ((double)((struct o_1017de20_v2616 *)edi)->f_394e0)) * ((double)((int32_t)t644)));
    xi_fpush(pnx_st, pnx_top, d646);
    t647 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t648 = (uint32_t)(*out_edx);
    eax = t647;
    edx = t648;
E_10180f7d:;
    d649 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d4));
    *(uint32_t *)&l_1e0 = (uint32_t)eax;
    t650 = ((struct o_1017de20_v3378 *)esi)->f_19;
    d651 = xi_fr(pnx_fcw, d649 + ((double)((struct o_1017de20_v2616 *)edi)->f_394e4));
    *(uint32_t *)&l_1e8 = (uint32_t)t650;
    *out_ecx = t650;
    *out_edx = edx;
    d652 = xi_fr(pnx_fcw, d651 * ((double)((int32_t)t650)));
    xi_fpush(pnx_st, pnx_top, d652);
    t653 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t654 = (*out_ecx);
    t655 = (uint32_t)(*out_edx);
    eax = t653;
    ecx = t654;
    edx = t655;
E_10180fa1:;
    d656 = xi_fr(pnx_fcw, x0 * ((double)((struct o_1017de20_v2616 *)edi)->f_394d8));
    *(uint32_t *)&l_1dc = (uint32_t)eax;
    t657 = *(uint32_t *)&((struct o_1017de20_v3392 *)esi)->f_18;
    *(uint32_t *)&l_1e8 = (uint32_t)t657;
    d658 = xi_fr(pnx_fcw, d656 + ((double)((struct o_1017de20_v2616 *)edi)->f_394e8));
    ((struct o_100013c0_t3 *)&l_e0.p_48)->f_0 = (uint32_t)((uint8_t)t657);
    ((struct o_100013c0_t3 *)&l_e0.p_4c)->f_0 = 0u;
    d659 = xi_fr(pnx_fcw, d658 * ((double)((int32_t)((uint8_t)t657))));
    xi_fpush(pnx_st, pnx_top, d659);
    t660 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t660;
E_10180fdb:;
    if (((int32_t)(*(uint32_t *)&l_1e0)) > 255)
    {
        ecx = 0xffu;
    }
    else
    {
    E_10180fec:;
        ecx = *(uint32_t *)&l_1e0;
    }
E_10180ff0:;
    if (((int32_t)(*(uint32_t *)&l_1dc)) <= 255)
    {
        edx = *(uint32_t *)&l_1dc;
    }
    else
    {
    E_10180ffc:;
        edx = 0xffu;
    }
E_10181001:;
    if (((int32_t)eax) > 255)
    {
    E_10181008:;
        eax = 0xffu;
    }
E_1018100d:;
    t661 = (((((uint32_t)ecx << 8u) | (uint32_t)edx) << 8u) | ((*(uint32_t *)&l_1e8) & 0xff000000u)) | (uint32_t)eax;
    t662 = l_1cc;
    ((struct o_1017de20_v2759 *)l_1e4)->f_10 = t661;
    t663 = l_1e4 + 0x1cu;
    l_1e4 = t663;
    l_1cc = (uint32_t)(t662 + 1u);
    if (((int32_t)(t662 + 1u)) < ((int32_t)((struct o_1017de20_v2152 *)l_1d8)->f_8))
    {
        esi = (uint32_t)esi + 0x24u;
        al_m1bc = t662 + 1u;
        al_m1d4 = t663;
        goto L_10180e5b;
    }
    ecx = l_1d8;
    al_m1d4 = t663;
    goto L_1018104e;
}

#undef KO_MapLocation_update_weather_effect
#undef free_ftol_10311c6c
#undef l_120
#undef l_124
#undef l_128
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_190
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1dc
#undef l_1e0
#undef l_1e4
#undef l_1e8
#undef l_1ec
#undef l_1fc
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_4
#undef l_50
#undef l_e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_do_D3DXMatrixMultiply(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a9) KO_do_D3DXMatrixMultiply(((a0) == 0x1017de3fu ? 1u : (a0) == 0x1017de61u ? 2u : (a0) == 0x1017df11u ? 3u : (a0) == 0x1017df23u ? 4u : (a0) == 0x1017df36u ? 5u : (a0) == 0x1017df49u ? 6u : (a0) == 0x1017df51u ? 7u : (a0) == 0x1017df5au ? 8u : (a0) == 0x1017df99u ? 9u : (a0) == 0x1017dfabu ? 10u : (a0) == 0x1017dfbeu ? 11u : (a0) == 0x1017dfd3u ? 12u : (a0) == 0x1017dfdbu ? 13u : (a0) == 0x1017dfdeu ? 14u : (a0) == 0x1017dff1u ? 15u : (a0) == 0x1017dffau ? 16u : (a0) == 0x1017e00du ? 17u : (a0) == 0x1017e016u ? 18u : (a0) == 0x1017e01du ? 19u : (a0) == 0x1017e029u ? 20u : (a0) == 0x1017e049u ? 21u : (a0) == 0x1017e053u ? 22u : (a0) == 0x1017e061u ? 23u : (a0) == 0x1017e06au ? 24u : (a0) == 0x1017e06fu ? 25u : (a0) == 0x1017e077u ? 26u : (a0) == 0x1017e081u ? 27u : (a0) == 0x1017e091u ? 28u : (a0) == 0x1017e09bu ? 29u : (a0) == 0x1017e0a9u ? 30u : (a0) == 0x1017e0b2u ? 31u : (a0) == 0x1017e0b7u ? 32u : (a0) == 0x1017e0bfu ? 33u : (a0) == 0x1017e0c9u ? 34u : (a0) == 0x1017e0d9u ? 35u : (a0) == 0x1017e0e3u ? 36u : (a0) == 0x1017e0f1u ? 37u : (a0) == 0x1017e0fau ? 38u : (a0) == 0x1017e0ffu ? 39u : (a0) == 0x1017e107u ? 40u : (a0) == 0x1017e111u ? 41u : (a0) == 0x1017e121u ? 42u : (a0) == 0x1017e12bu ? 43u : (a0) == 0x1017e139u ? 44u : (a0) == 0x1017e143u ? 45u : (a0) == 0x1017e148u ? 46u : (a0) == 0x1017e150u ? 47u : (a0) == 0x1017e15au ? 48u : (a0) == 0x1017e168u ? 49u : (a0) == 0x1017e182u ? 50u : (a0) == 0x1017e223u ? 51u : (a0) == 0x1017e2c4u ? 52u : (a0) == 0x1017e33au ? 53u : (a0) == 0x1017e348u ? 54u : (a0) == 0x1017e3dcu ? 55u : (a0) == 0x1017e449u ? 56u : (a0) == 0x1017e457u ? 57u : (a0) == 0x1017e4ebu ? 58u : (a0) == 0x1017e558u ? 59u : (a0) == 0x1017e566u ? 60u : (a0) == 0x1017e5fau ? 61u : (a0) == 0x1017e653u ? 62u : (a0) == 0x1017e667u ? 63u : (a0) == 0x1017e675u ? 64u : (a0) == 0x1017e69fu ? 65u : (a0) == 0x1017e6b6u ? 66u : (a0) == 0x1017e6cau ? 67u : (a0) == 0x1017e6e7u ? 68u : (a0) == 0x1017e75du ? 69u : (a0) == 0x1017e799u ? 70u : (a0) == 0x1017e7a9u ? 71u : (a0) == 0x1017e802u ? 72u : (a0) == 0x1017e840u ? 73u : (a0) == 0x1017e87fu ? 74u : (a0) == 0x1017e899u ? 75u : (a0) == 0x1017e8a7u ? 76u : (a0) == 0x1017e8b3u ? 77u : (a0) == 0x1017e8bau ? 78u : (a0) == 0x1017e8ccu ? 79u : (a0) == 0x1017e8e1u ? 80u : (a0) == 0x1017e981u ? 81u : (a0) == 0x1017e992u ? 82u : (a0) == 0x1017ea31u ? 83u : (a0) == 0x1017ea48u ? 84u : (a0) == 0x1017ea52u ? 85u : (a0) == 0x1017ea5eu ? 86u : (a0) == 0x1017ea69u ? 87u : (a0) == 0x1017ea77u ? 88u : (a0) == 0x1017ea86u ? 89u : (a0) == 0x1017ea9bu ? 90u : (a0) == 0x1017ea9fu ? 91u : (a0) == 0x1017eaa1u ? 92u : (a0) == 0x1017eaaau ? 93u : (a0) == 0x1017eab4u ? 94u : (a0) == 0x1017eac7u ? 95u : (a0) == 0x1017ead2u ? 96u : (a0) == 0x1017ead5u ? 97u : (a0) == 0x1017ead8u ? 98u : (a0) == 0x1017eaeeu ? 99u : (a0) == 0x1017eb06u ? 100u : (a0) == 0x1017eb0au ? 101u : (a0) == 0x1017eb0eu ? 102u : (a0) == 0x1017eb10u ? 103u : (a0) == 0x1017eb24u ? 104u : (a0) == 0x1017eb3cu ? 105u : (a0) == 0x1017eb3eu ? 106u : (a0) == 0x1017eb54u ? 107u : (a0) == 0x1017eb5fu ? 108u : (a0) == 0x1017eb67u ? 109u : (a0) == 0x1017eb6bu ? 110u : (a0) == 0x1017eb88u ? 111u : (a0) == 0x1017eb8au ? 112u : (a0) == 0x1017eb8eu ? 113u : (a0) == 0x1017ebaau ? 114u : (a0) == 0x1017ebacu ? 115u : (a0) == 0x1017ebb8u ? 116u : (a0) == 0x1017ebcfu ? 117u : (a0) == 0x1017ebdau ? 118u : (a0) == 0x1017ebf0u ? 119u : (a0) == 0x1017ebf8u ? 120u : (a0) == 0x1017ec03u ? 121u : (a0) == 0x1017ec19u ? 122u : (a0) == 0x1017ec1fu ? 123u : (a0) == 0x1017ec25u ? 124u : (a0) == 0x1017ec28u ? 125u : (a0) == 0x1017ec34u ? 126u : (a0) == 0x1017ec3eu ? 127u : (a0) == 0x1017ec4au ? 128u : (a0) == 0x1017ec5du ? 129u : (a0) == 0x1017ec61u ? 130u : (a0) == 0x1017ec63u ? 131u : (a0) == 0x1017ec6eu ? 132u : (a0) == 0x1017ec75u ? 133u : (a0) == 0x1017ec7cu ? 134u : (a0) == 0x1017ec80u ? 135u : (a0) == 0x1017ec83u ? 136u : (a0) == 0x1017ec98u ? 137u : (a0) == 0x1017ec9au ? 138u : (a0) == 0x1017ecafu ? 139u : (a0) == 0x1017ecbdu ? 140u : (a0) == 0x1017ecd1u ? 141u : (a0) == 0x1017ecd5u ? 142u : (a0) == 0x1017eceau ? 143u : (a0) == 0x1017ecf1u ? 144u : (a0) == 0x1017ed04u ? 145u : (a0) == 0x1017edfbu ? 146u : (a0) == 0x1017ee03u ? 147u : (a0) == 0x1017ee66u ? 148u : (a0) == 0x1017ee6eu ? 149u : (a0) == 0x1017ee7fu ? 150u : (a0) == 0x1017ee87u ? 151u : (a0) == 0x1017eeb4u ? 152u : (a0) == 0x1017eee2u ? 153u : (a0) == 0x1017ef26u ? 154u : (a0) == 0x1017ef37u ? 155u : (a0) == 0x1017ef3bu ? 156u : (a0) == 0x1017ef47u ? 157u : (a0) == 0x1017ef4cu ? 158u : (a0) == 0x1017ef53u ? 159u : (a0) == 0x1017ef58u ? 160u : (a0) == 0x1017ef99u ? 161u : (a0) == 0x1017ef9eu ? 162u : (a0) == 0x1017efb1u ? 163u : (a0) == 0x1017f0a8u ? 164u : (a0) == 0x1017f0b0u ? 165u : (a0) == 0x1017f183u ? 166u : (a0) == 0x1017f18bu ? 167u : (a0) == 0x1017f1acu ? 168u : (a0) == 0x1017f1b4u ? 169u : (a0) == 0x1017f1c5u ? 170u : (a0) == 0x1017f1cdu ? 171u : (a0) == 0x1017f1deu ? 172u : (a0) == 0x1017f1e4u ? 173u : (a0) == 0x1017f1eau ? 174u : (a0) == 0x1017f221u ? 175u : (a0) == 0x1017f259u ? 176u : (a0) == 0x1017f2a7u ? 177u : (a0) == 0x1017f2b8u ? 178u : (a0) == 0x1017f2bcu ? 179u : (a0) == 0x1017f2c8u ? 180u : (a0) == 0x1017f2cdu ? 181u : (a0) == 0x1017f2d4u ? 182u : (a0) == 0x1017f2d9u ? 183u : (a0) == 0x1017f31au ? 184u : (a0) == 0x1017f31fu ? 185u : (a0) == 0x1017f332u ? 186u : (a0) == 0x1017f429u ? 187u : (a0) == 0x1017f431u ? 188u : (a0) == 0x1017f556u ? 189u : (a0) == 0x1017f55eu ? 190u : (a0) == 0x1017f57fu ? 191u : (a0) == 0x1017f587u ? 192u : (a0) == 0x1017f5a8u ? 193u : (a0) == 0x1017f5b0u ? 194u : (a0) == 0x1017f5c1u ? 195u : (a0) == 0x1017f5c9u ? 196u : (a0) == 0x1017f5dau ? 197u : (a0) == 0x1017f5e0u ? 198u : (a0) == 0x1017f5e6u ? 199u : (a0) == 0x1017f5f7u ? 200u : (a0) == 0x1017f5fdu ? 201u : (a0) == 0x1017f603u ? 202u : (a0) == 0x1017f644u ? 203u : (a0) == 0x1017f686u ? 204u : (a0) == 0x1017f6deu ? 205u : (a0) == 0x1017f6efu ? 206u : (a0) == 0x1017f6f3u ? 207u : (a0) == 0x1017f6ffu ? 208u : (a0) == 0x1017f704u ? 209u : (a0) == 0x1017f70bu ? 210u : (a0) == 0x1017f710u ? 211u : (a0) == 0x1017f751u ? 212u : (a0) == 0x1017f756u ? 213u : (a0) == 0x1017f769u ? 214u : (a0) == 0x1017f860u ? 215u : (a0) == 0x1017f868u ? 216u : (a0) == 0x1017f9dfu ? 217u : (a0) == 0x1017f9e7u ? 218u : (a0) == 0x1017fa08u ? 219u : (a0) == 0x1017fa10u ? 220u : (a0) == 0x1017fa31u ? 221u : (a0) == 0x1017fa39u ? 222u : (a0) == 0x1017fa5au ? 223u : (a0) == 0x1017fa62u ? 224u : (a0) == 0x1017fa73u ? 225u : (a0) == 0x1017fa7bu ? 226u : (a0) == 0x1017fa8cu ? 227u : (a0) == 0x1017fa92u ? 228u : (a0) == 0x1017fa98u ? 229u : (a0) == 0x1017faa9u ? 230u : (a0) == 0x1017faafu ? 231u : (a0) == 0x1017fab5u ? 232u : (a0) == 0x1017fac6u ? 233u : (a0) == 0x1017faccu ? 234u : (a0) == 0x1017fad2u ? 235u : (a0) == 0x1017fb1du ? 236u : (a0) == 0x1017fb69u ? 237u : (a0) == 0x1017fbcbu ? 238u : (a0) == 0x1017fbdcu ? 239u : (a0) == 0x1017fbe0u ? 240u : (a0) == 0x1017fbecu ? 241u : (a0) == 0x1017fbf1u ? 242u : (a0) == 0x1017fbf8u ? 243u : (a0) == 0x1017fbfdu ? 244u : (a0) == 0x1017fc3eu ? 245u : (a0) == 0x1017fc43u ? 246u : (a0) == 0x1017fc56u ? 247u : (a0) == 0x1017fd4du ? 248u : (a0) == 0x1017fd55u ? 249u : (a0) == 0x1017fd78u ? 250u : (a0) == 0x1017fd9cu ? 251u : (a0) == 0x1017fdd6u ? 252u : (a0) == 0x1017fde7u ? 253u : (a0) == 0x1017fdebu ? 254u : (a0) == 0x1017fdf7u ? 255u : (a0) == 0x1017fdfcu ? 256u : (a0) == 0x1017fe03u ? 257u : (a0) == 0x1017fe08u ? 258u : (a0) == 0x1017fe49u ? 259u : (a0) == 0x1017fe56u ? 260u : (a0) == 0x1017fe70u ? 261u : (a0) == 0x1017fe8fu ? 262u : (a0) == 0x1017feaeu ? 263u : (a0) == 0x1017feb3u ? 264u : (a0) == 0x1017febeu ? 265u : (a0) == 0x1017fec2u ? 266u : (a0) == 0x1017fed6u ? 267u : (a0) == 0x1017fedau ? 268u : (a0) == 0x1017feefu ? 269u : (a0) == 0x1017fef6u ? 270u : (a0) == 0x1017ff09u ? 271u : (a0) == 0x10180000u ? 272u : (a0) == 0x10180008u ? 273u : (a0) == 0x1018006bu ? 274u : (a0) == 0x10180073u ? 275u : (a0) == 0x10180084u ? 276u : (a0) == 0x1018008cu ? 277u : (a0) == 0x101800b9u ? 278u : (a0) == 0x101800e7u ? 279u : (a0) == 0x1018012bu ? 280u : (a0) == 0x1018013cu ? 281u : (a0) == 0x10180140u ? 282u : (a0) == 0x1018014cu ? 283u : (a0) == 0x10180151u ? 284u : (a0) == 0x10180158u ? 285u : (a0) == 0x1018015du ? 286u : (a0) == 0x1018019eu ? 287u : (a0) == 0x101801a3u ? 288u : (a0) == 0x101801b6u ? 289u : (a0) == 0x101802adu ? 290u : (a0) == 0x101802b5u ? 291u : (a0) == 0x10180388u ? 292u : (a0) == 0x10180390u ? 293u : (a0) == 0x101803b1u ? 294u : (a0) == 0x101803b9u ? 295u : (a0) == 0x101803cau ? 296u : (a0) == 0x101803d2u ? 297u : (a0) == 0x101803e3u ? 298u : (a0) == 0x101803e9u ? 299u : (a0) == 0x101803efu ? 300u : (a0) == 0x10180426u ? 301u : (a0) == 0x1018045eu ? 302u : (a0) == 0x101804acu ? 303u : (a0) == 0x101804bdu ? 304u : (a0) == 0x101804c1u ? 305u : (a0) == 0x101804cdu ? 306u : (a0) == 0x101804d2u ? 307u : (a0) == 0x101804d9u ? 308u : (a0) == 0x101804deu ? 309u : (a0) == 0x1018051fu ? 310u : (a0) == 0x10180524u ? 311u : (a0) == 0x10180537u ? 312u : (a0) == 0x1018062eu ? 313u : (a0) == 0x10180636u ? 314u : (a0) == 0x1018075bu ? 315u : (a0) == 0x10180763u ? 316u : (a0) == 0x10180784u ? 317u : (a0) == 0x1018078cu ? 318u : (a0) == 0x101807adu ? 319u : (a0) == 0x101807b5u ? 320u : (a0) == 0x101807c6u ? 321u : (a0) == 0x101807ceu ? 322u : (a0) == 0x101807dfu ? 323u : (a0) == 0x101807e5u ? 324u : (a0) == 0x101807ebu ? 325u : (a0) == 0x101807fcu ? 326u : (a0) == 0x10180802u ? 327u : (a0) == 0x10180808u ? 328u : (a0) == 0x10180849u ? 329u : (a0) == 0x1018088bu ? 330u : (a0) == 0x101808e3u ? 331u : (a0) == 0x101808f4u ? 332u : (a0) == 0x101808f8u ? 333u : (a0) == 0x10180904u ? 334u : (a0) == 0x10180909u ? 335u : (a0) == 0x10180910u ? 336u : (a0) == 0x10180915u ? 337u : (a0) == 0x10180956u ? 338u : (a0) == 0x1018095bu ? 339u : (a0) == 0x1018096eu ? 340u : (a0) == 0x10180a65u ? 341u : (a0) == 0x10180a6du ? 342u : (a0) == 0x10180be4u ? 343u : (a0) == 0x10180becu ? 344u : (a0) == 0x10180c0du ? 345u : (a0) == 0x10180c15u ? 346u : (a0) == 0x10180c36u ? 347u : (a0) == 0x10180c3eu ? 348u : (a0) == 0x10180c5fu ? 349u : (a0) == 0x10180c67u ? 350u : (a0) == 0x10180c78u ? 351u : (a0) == 0x10180c80u ? 352u : (a0) == 0x10180c91u ? 353u : (a0) == 0x10180c97u ? 354u : (a0) == 0x10180c9du ? 355u : (a0) == 0x10180caeu ? 356u : (a0) == 0x10180cb4u ? 357u : (a0) == 0x10180cbau ? 358u : (a0) == 0x10180ccbu ? 359u : (a0) == 0x10180cd1u ? 360u : (a0) == 0x10180cd7u ? 361u : (a0) == 0x10180d22u ? 362u : (a0) == 0x10180d6eu ? 363u : (a0) == 0x10180dd0u ? 364u : (a0) == 0x10180de1u ? 365u : (a0) == 0x10180de5u ? 366u : (a0) == 0x10180df1u ? 367u : (a0) == 0x10180df6u ? 368u : (a0) == 0x10180dfdu ? 369u : (a0) == 0x10180e02u ? 370u : (a0) == 0x10180e43u ? 371u : (a0) == 0x10180e48u ? 372u : (a0) == 0x10180e5bu ? 373u : (a0) == 0x10180f52u ? 374u : (a0) == 0x10180f5au ? 375u : (a0) == 0x10180f7du ? 376u : (a0) == 0x10180fa1u ? 377u : (a0) == 0x10180fdbu ? 378u : (a0) == 0x10180fecu ? 379u : (a0) == 0x10180ff0u ? 380u : (a0) == 0x10180ffcu ? 381u : (a0) == 0x10181001u ? 382u : (a0) == 0x10181008u ? 383u : (a0) == 0x1018100du ? 384u : (a0) == 0x1018104eu ? 385u : (a0) == 0x1018105bu ? 386u : (a0) == 0x10181075u ? 387u : (a0) == 0x10181094u ? 388u : (a0) == 0x101810b3u ? 389u : (a0) == 0x101810c8u ? 390u : (a0) == 0x101810efu ? 391u : (a0) == 0x10181118u ? 392u : 0u), (struct o_1017de20_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1017de20_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (struct o_1017de20_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
