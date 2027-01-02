/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b29f0 */
#define XI_TYPED
#include "FsTextInput_fn_101b29f0_101b29f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FsCSKLogic_resetMode_101911a0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "FsPs2TextInput_fn_101b5c80_101b5c80.h"
#include "FsPs2TextInput_setCMode_101b3f70.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_ime_clear_composition_101b3b50.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "FsTextInput_onKeyDown_101b5d10.h"
#include "FsTextInput_setSetting_101b7ee0.h"
#include "FsTextInput_turnOffWordCompletion_101b6ea0.h"
#include "Scene_IsState70_101b4350.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_ClassifyVirtualKey_101b4270.h"
#include "TextInputFiles_IsModeThree_101b5cc0.h"
#include "TextInputFiles_IsOemSlash_101b4260.h"

/* not converted yet: FsTextInput_onChar */
#ifdef XI_JUDGE32
#include "FsTextInput_onChar_101b6810.h"
#ifdef XI_STACK
#define FsTextInput_onChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(FsTextInput_onChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define FsTextInput_onChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(FsTextInput_onChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t FsTextInput_onChar(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsTextInput_onChar(sp, ...) (FsTextInput_onChar)(__VA_ARGS__)
#endif
uintptr_t FsTextInput_fn_101b29f0(uint32_t pnx_entry, struct o_101b29f0_1 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101b29f0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-504)))
#define l_1f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-500)))
#define l_1f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-496)))
#define l_1ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-492)))
#define l_1e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-488)))
#define l_1e4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-484)))
#define l_1e0 (*(uintptr_t *)(uintptr_t)(xi_my + (-480)))
#define l_1dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_101b00b0_v3201 *)(uintptr_t)(xi_my + (-452)))
#else
    struct o_100013c0_t3 l_1f8;
    struct o_100013c0_t3 l_1f4;
    struct o_100013c0_t3 l_1f0;
    struct o_100013c0_t3 l_1ec;
    struct o_10005a40_v6732 l_1e8;
    struct o_10005a40_v6146 l_1e4;
    uintptr_t l_1e0;
    struct o_10005a40_v6732 l_1dc;
    struct o_10005a40_v6732 l_1d8;
    struct o_10005a40_v6146 l_1d4;
    struct o_10005a40_v6146 l_1d0;
    struct o_10005a40_v6732 l_1cc;
    struct o_1004e8d0_v8795 l_1c8;
    struct o_101b00b0_v3201 l_1c4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1dc;
    uintptr_t loc_1e0;
    uintptr_t loc_1e4;
    uint32_t t1;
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
    uint32_t t113;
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
    uintptr_t t127;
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
    uintptr_t t141;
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
    uint32_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uint32_t t16;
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
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uint32_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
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
    uint32_t t199;
    uintptr_t t2;
    uint32_t t20;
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
    uint32_t t215;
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
    uint32_t t24;
    uintptr_t t240;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t243;
    uintptr_t t244;
    uint32_t t245;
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
    uint32_t t279;
    uintptr_t t28;
    uintptr_t t280;
    uintptr_t t281;
    uintptr_t t282;
    uintptr_t t283;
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
    uintptr_t t3;
    uintptr_t t30;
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
    uintptr_t t313;
    uintptr_t t314;
    uintptr_t t315;
    uintptr_t t316;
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
    uintptr_t t326;
    uintptr_t t327;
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
    uintptr_t t34;
    uintptr_t t340;
    uintptr_t t341;
    uintptr_t t342;
    uintptr_t t343;
    uintptr_t t344;
    uintptr_t t345;
    uintptr_t t346;
    uint32_t t347;
    uintptr_t t348;
    uintptr_t t349;
    uintptr_t t35;
    uintptr_t t350;
    uintptr_t t351;
    uintptr_t t352;
    uintptr_t t353;
    uintptr_t t354;
    uintptr_t t355;
    uintptr_t t356;
    uintptr_t t357;
    uintptr_t t358;
    uintptr_t t359;
    uintptr_t t36;
    uintptr_t t360;
    uintptr_t t361;
    uintptr_t t362;
    uintptr_t t363;
    uintptr_t t364;
    uint32_t t365;
    uintptr_t t366;
    uintptr_t t367;
    uintptr_t t368;
    uintptr_t t369;
    uintptr_t t37;
    uintptr_t t370;
    uintptr_t t371;
    uintptr_t t372;
    uint32_t t373;
    uintptr_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uintptr_t t377;
    uintptr_t t378;
    uintptr_t t379;
    uintptr_t t38;
    uintptr_t t380;
    uintptr_t t381;
    uintptr_t t382;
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
    uintptr_t t40;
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
    uintptr_t t41;
    uintptr_t t410;
    uintptr_t t411;
    uintptr_t t412;
    uintptr_t t413;
    uintptr_t t414;
    uintptr_t t415;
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
    uintptr_t t425;
    uintptr_t t426;
    uintptr_t t427;
    uintptr_t t428;
    uintptr_t t429;
    uintptr_t t43;
    uintptr_t t430;
    uintptr_t t431;
    uintptr_t t432;
    uintptr_t t433;
    uintptr_t t434;
    uintptr_t t435;
    uintptr_t t436;
    uintptr_t t437;
    uintptr_t t438;
    uintptr_t t439;
    uintptr_t t44;
    uintptr_t t440;
    uintptr_t t441;
    uintptr_t t442;
    uintptr_t t443;
    uintptr_t t444;
    uintptr_t t445;
    uintptr_t t446;
    uintptr_t t447;
    uintptr_t t448;
    uintptr_t t449;
    uintptr_t t45;
    uintptr_t t450;
    uintptr_t t451;
    uintptr_t t452;
    uintptr_t t453;
    uintptr_t t454;
    uintptr_t t455;
    uintptr_t t456;
    uintptr_t t457;
    uintptr_t t458;
    uintptr_t t459;
    uintptr_t t46;
    uintptr_t t460;
    uintptr_t t461;
    uintptr_t t462;
    uintptr_t t463;
    uintptr_t t464;
    uintptr_t t465;
    uintptr_t t466;
    uintptr_t t467;
    uintptr_t t468;
    uintptr_t t469;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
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
    uint32_t t74;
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
    uint32_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101b29f0_1 *)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_1d8.f_0;
            in_esi = l_1d4.f_0;
            in_ebp = l_1d0.f_0;
            in_ebx = l_1cc.f_0;
            *out_ebp = l_1d0.f_0;
            *out_ebx = l_1cc.f_0;
            *out_edi = l_1d8.f_0;
            *out_esi = l_1d4.f_0;
            goto E_101b2a05;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2a0a;
        case 3:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1d8.f_0;
            in_esi = l_1d4.f_0;
            in_ebp = l_1d0.f_0;
            *out_ebp = l_1d0.f_0;
            *out_edi = l_1d8.f_0;
            *out_esi = l_1d4.f_0;
            goto E_101b2a19;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2a59;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2a69;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2a9d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2b4b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2b62;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2b71;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2b79;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2b7d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2b8c;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2b95;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2ba3;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2baf;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2bb6;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2bbe;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2bc6;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2bcf;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2c60;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2c77;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2c85;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2c8d;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2c95;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2c9d;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            goto E_101b2cac;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2cb6;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            goto E_101b2cbf;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2cc3;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2cc8;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2ccf;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2cd4;
        case 33:
            eax = (*out_eax);
            self = ((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b2ce0;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2ce5;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2ce9;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2cf8;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d07;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2d19;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2d29;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2d38;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d3f;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d4b;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d53;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d62;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d69;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d71;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d79;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d88;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d96;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2d9a;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2da6;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2dad;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2db2;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2dbe;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2dc5;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2dca;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2dd0;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2dd4;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2de3;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2dea;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2df8;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e0 = l_1e0;
            goto E_101b2dfa;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2e0d;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2e12;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2e22;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2e29;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2e2d;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2e34;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2e38;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2e3f;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2e43;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2e51;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2e5f;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2e66;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2e75;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2e82;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2e95;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2ea1;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2ea6;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2eb2;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2eb6;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2ec2;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2ec6;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2ecc;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e0 = l_1e0;
            goto E_101b2ed0;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            goto E_101b2ed9;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            goto E_101b2ee2;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b2ee7;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2eec;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2ef3;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2efb;
        case 92:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f0b;
        case 93:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f12;
        case 94:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b2f24;
        case 95:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f29;
        case 96:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f31;
        case 97:
            eax = (*out_eax);
            self = ((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b2f37;
        case 98:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f3c;
        case 99:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f4c;
        case 100:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f53;
        case 101:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f5b;
        case 102:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f63;
        case 103:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f71;
        case 104:
            eax = (*out_eax);
            self = ((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b2f7d;
        case 105:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f82;
        case 106:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f8a;
        case 107:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f91;
        case 108:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2f98;
        case 109:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2fa4;
        case 110:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2fb0;
        case 111:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2fbc;
        case 112:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2fc8;
        case 113:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b2fd4;
        case 114:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2ff0;
        case 115:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3003;
        case 116:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3012;
        case 117:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b301e;
        case 118:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3029;
        case 119:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b3036;
        case 120:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3045;
        case 121:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b304c;
        case 122:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3054;
        case 123:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b305b;
        case 124:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3063;
        case 125:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3072;
        case 126:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b307b;
        case 127:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3082;
        case 128:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b308e;
        case 129:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b309a;
        case 130:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b30a6;
        case 131:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b30b2;
        case 132:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b30be;
        case 133:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b30da;
        case 134:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b30ed;
        case 135:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b30fc;
        case 136:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b310a;
        case 137:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b310f;
        case 138:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3116;
        case 139:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b311e;
        case 140:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b312d;
        case 141:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b313b;
        case 142:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b313f;
        case 143:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b314b;
        case 144:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b314f;
        case 145:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b315e;
        case 146:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b316b;
        case 147:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b317a;
        case 148:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3181;
        case 149:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b3186;
        case 150:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3196;
        case 151:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b31a3;
        case 152:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b31b1;
        case 153:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b31b8;
        case 154:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b31bd;
        case 155:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b31c4;
        case 156:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b31c8;
        case 157:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b31d8;
        case 158:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b31e3;
        case 159:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b31f1;
        case 160:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3201;
        case 161:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b320e;
        case 162:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b321d;
        case 163:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3224;
        case 164:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3228;
        case 165:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3237;
        case 166:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3242;
        case 167:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3250;
        case 168:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3260;
        case 169:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            goto E_101b3266;
        case 170:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b326d;
        case 171:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b327b;
        case 172:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b328b;
        case 173:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3298;
        case 174:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b32a7;
        case 175:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b32af;
        case 176:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b32b7;
        case 177:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b32c5;
        case 178:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b32cc;
        case 179:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b32d1;
        case 180:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b32e1;
        case 181:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b32ee;
        case 182:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b32fc;
        case 183:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3304;
        case 184:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b330c;
        case 185:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b331a;
        case 186:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3321;
        case 187:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3326;
        case 188:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b332d;
        case 189:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b3332;
        case 190:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3337;
        case 191:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b333b;
        case 192:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b334a;
        case 193:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b3353;
        case 194:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3362;
        case 195:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e0 = l_1e0;
            goto E_101b3364;
        case 196:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b337b;
        case 197:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3388;
        case 198:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b3395;
        case 199:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b33a4;
        case 200:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b33b1;
        case 201:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b33bd;
        case 202:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b33c2;
        case 203:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b33cd;
        case 204:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b33d2;
        case 205:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b33e0;
        case 206:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b33ea;
        case 207:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b33fb;
        case 208:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3406;
        case 209:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b340b;
        case 210:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3412;
        case 211:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3421;
        case 212:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b342c;
        case 213:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3433;
        case 214:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3437;
        case 215:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3447;
        case 216:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3454;
        case 217:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3462;
        case 218:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3469;
        case 219:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b346e;
        case 220:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3478;
        case 221:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3486;
        case 222:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b348b;
        case 223:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3490;
        case 224:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3496;
        case 225:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b349a;
        case 226:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b349e;
        case 227:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b34ac;
        case 228:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b34bc;
        case 229:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b34c9;
        case 230:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b34d7;
        case 231:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b34de;
        case 232:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b34e3;
        case 233:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b34f3;
        case 234:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3500;
        case 235:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b350f;
        case 236:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3516;
        case 237:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3518;
        case 238:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b351f;
        case 239:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3523;
        case 240:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3529;
        case 241:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b352d;
        case 242:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3534;
        case 243:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3536;
        case 244:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b353d;
        case 245:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_101b3542;
        case 246:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3547;
        case 247:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b354b;
        case 248:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3550;
        case 249:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3555;
        case 250:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b355a;
        case 251:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b355f;
        case 252:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3566;
        case 253:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3568;
        case 254:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3569;
        case 255:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b3577;
        case 256:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            goto E_101b357c;
        case 257:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            goto E_101b3583;
        case 258:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e4 = l_1e4.f_0;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b358d;
        case 259:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3592;
        case 260:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3594;
        case 261:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1e0 = l_1e0;
            loc_1dc = l_1dc.f_0;
            goto E_101b3599;
        case 262:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b29f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b35a9;
        default:
            break;
    }
    l_1cc.f_0 = in_ebx;
    l_1d0.f_0 = in_ebp;
    l_1d4.f_0 = in_esi;
    l_1d8.f_0 = in_edi;
    t1 = self->f_f100;
    if (((uint8_t)t1) != 1u)
    {
        goto L_101b2a19;
    }
E_101b2a05:;
    XI_CALL_AT(-472, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
E_101b2a0a:;
    *out_ebx = l_1cc.f_0;
    *out_esi = l_1d4.f_0;
    *out_edi = l_1d8.f_0;
    *out_ebp = l_1d0.f_0;
    return 0u;
L_101b2a19:;
E_101b2a19:;
    self->f_ef22 = (uint8_t)0u;
    t2 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t2;
    *out_eax = in_eax;
    *out_edx = t2;
    t3 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (arg_0x4 != 0xe5u)
    {
        ebp = arg_0x4;
        edi = eax;
        goto L_101b2a78;
    }
    edi = eax;
    t5 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t5;
    *out_eax = g_103d3c64;
    *out_ecx = t5;
    *out_edx = edx;
    t6 = g_103d3c64;
    t7 = XI_CALL_AT(-472, (uintptr_t)0x102bc840u, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t5);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (eax != 0xffu)
    {
        ebp = eax;
        goto L_101b2a78;
    }
E_101b2a59:;
    l_1dc.f_0 = edi;
    t10 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t10;
    XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)edi);
E_101b2a69:;
    *out_ebx = l_1cc.f_0;
    *out_esi = l_1d4.f_0;
    *out_edi = l_1d8.f_0;
    *out_ebp = l_1d0.f_0;
    return 0u;
L_101b2a78:;
    self->f_f124 = (uint8_t)1u;
    l_1c8.f_0_1 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b2ce0;
    }
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t13 = self->a_0[0].f_0_4;
    t14 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t13)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b2aac;
    }
E_101b2a9d:;
    l_1c8.f_0_1 = (uint8_t)((uint8_t)eax);
    self->f_f124 = (uint8_t)((uint8_t)eax);
L_101b3599:;
E_101b3599:;
    l_1dc.f_0 = edi;
    t469 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t469;
    XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t469, (uintptr_t)edi);
E_101b35a9:;
    *out_ebx = l_1cc.f_0;
    *out_esi = l_1d4.f_0;
    *out_edi = l_1d8.f_0;
    *out_ebp = l_1d0.f_0;
    return (uint8_t)l_1c8.f_0_4;
L_101b2aac:;
    l_1dc.f_0 = 0x38u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x38u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_101b2cd4;
    }
    l_1dc.f_0 = 0xb8u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t18 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0xb8u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_101b2cd4;
    }
    l_1dc.f_0 = 0x1du;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t20 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x1du, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_101b2cd4;
    }
    l_1dc.f_0 = 0x9du;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t22 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x9du, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_101b2cd4;
    }
    l_1dc.f_0 = ebp;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t24 = (TextInputFiles_IsOemSlash(ebp, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    if (((uint8_t)((uint32_t)eax)) != 1u)
    {
        goto L_101b2bd4;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t27 = (TextInputFiles_IsModeThree((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    if (((uint8_t)eax) != 0u)
    {
        *out_eax = self->a_0[0].f_0_4;
        *out_edx = edx;
        t29 = self->a_0[0].f_0_4;
        t30 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t29)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
        if (((uint8_t)eax) != 0u)
        {
            l_1dc.f_0 = edi;
            *out_eax = eax;
            t33 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
            eax = t33;
            l_1dc.f_0 = edi;
            t34 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_1e0 = t34;
            *out_edx = t34;
            XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t34, (uintptr_t)edi);
            t35 = (*out_edx);
            edx = t35;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | (eax != 0);
        E_101b2b4b:;
            l_1dc.f_0 = 0xau;
            l_1e0 = 0u;
            l_1e4.f_0 = 0u;
            l_1e8.f_0 = 0u;
            l_1ec.f_0 = 0x78u;
            l_1f0.f_0 = 5u;
            l_1f4.f_0 = 0u;
            l_1f8.f_0 = 4u;
            *out_eax = self->a_0[0].f_0_4;
            t36 = self->a_0[0].f_0_4;
            t37 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t36)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 8u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
            eax = t37;
        E_101b2b62:;
            t38 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_1dc.f_0 = t38;
            *out_eax = eax;
            *out_ecx = g_103d3c64;
            *out_edx = t38;
            t39 = g_103d3c64;
            t40 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t38);
            t41 = (*out_ecx);
            t42 = (*out_edx);
            eax = t40;
            ecx = t41;
            edx = t42;
        E_101b2b71:;
            l_1dc.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            t43 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
            t44 = (*out_edx);
            edx = t44;
            edi = eax;
            eax = t43;
        E_101b2b79:;
            if (eax != 0)
            {
            E_101b2b7d:;
                l_1dc.f_0 = edi;
                t45 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
                l_1e0 = t45;
                *out_eax = g_103d3c64;
                t46 = g_103d3c64;
                t47 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t45, (uintptr_t)edi);
                eax = t47;
            E_101b2b8c:;
                l_1dc.f_0 = 0u;
                *out_edx = self->a_0[0].f_0_4;
                t48 = self->a_0[0].f_0_4;
                XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t48)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
                t49 = (*out_edx);
                edx = t49;
            E_101b2b95:;
                t50 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
                l_1dc.f_0 = t50;
                *out_eax = g_103d3c64;
                *out_ecx = t50;
                *out_edx = edx;
                t51 = g_103d3c64;
                t52 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t50);
                t53 = (*out_ecx);
                t54 = (*out_edx);
                eax = t52;
                ecx = t53;
                edx = t54;
            E_101b2ba3:;
                if (self->f_f121 == 0u)
                {
                    edi = eax;
                    eax = ((uint32_t)eax & 0xffffff00u) | self->f_f121;
                }
                else
                {
                    edi = eax;
                    eax = ((uint32_t)eax & 0xffffff00u) | self->f_f121;
                E_101b2baf:;
                    self->f_f2f4 = (uint8_t)1u;
                }
            E_101b2bb6:;
                l_1dc.f_0 = 0u;
                l_1e0 = edi;
                *out_eax = eax;
                *out_edx = edx;
                t55 = XI_CALL_AT(-472, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)0u);
                t56 = (*out_edx);
                eax = t55;
                edx = t56;
            }
        E_101b2bbe:;
            if (((uint8_t)ebx) != 0u)
            {
            E_101b2bc6:;
                l_1dc.f_0 = 0x2fu;
                t57 = FsTextInput_onChar(-480, 0x0u, (uintptr_t)self, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0x2fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                eax = t57;
            E_101b2bcf:;
            }
        }
    }
L_101b3594:;
E_101b3594:;
    l_1c8.f_0_1 = (uint8_t)1u;
    goto L_101b3599;
L_101b2bd4:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t58 = (FsTextInput_setSetting(&pnx_callee_eax), pnx_callee_eax);
    }
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b2cc8;
    }
    l_1dc.f_0 = ebp;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t60 = (TextInputFiles_ClassifyVirtualKey(ebp, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t61 = (*out_ecx);
    eax = t60;
    ecx = t61;
    if (((uint8_t)eax) != 1u)
    {
        goto L_101b2cc8;
    }
    l_1dc.f_0 = edi;
    t62 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t62;
    *out_eax = t62;
    t63 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t62, (uintptr_t)edi);
    eax = t63;
    *out_edx = self->a_0[0].f_0_4;
    t64 = self->a_0[0].f_0_4;
    XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t64)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t65 = (*out_edx);
    edx = t65;
    l_1dc.f_0 = 1u;
    *out_eax = self->a_0[0].f_0_4;
    t66 = self->a_0[0].f_0_4;
    t67 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t66)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    eax = t67;
    *out_edx = self->a_0[0].f_0_4;
    t68 = self->a_0[0].f_0_4;
    XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t68)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t69 = (*out_edx);
    edx = t69;
    t70 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t70;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t71 = g_103d3c64;
    t72 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t70);
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t74 = (TextInputFiles_IsModeThree((struct o_100016c0_v666 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    edi = eax;
    eax = t74;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        *out_eax = (uint32_t)eax;
        *out_edx = self->a_0[0].f_0_4;
        t75 = self->a_0[0].f_0_4;
        t76 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t75)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t77 = (*out_ecx);
        t78 = (*out_edx);
        eax = t76;
        ecx = t77;
        edx = t78;
        if (((uint8_t)eax) != 0u)
        {
            l_1dc.f_0 = edi;
            *out_eax = eax;
            *out_edx = edx;
            t79 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
            t80 = (*out_edx);
            eax = t79;
            edx = t80;
            l_1dc.f_0 = edi;
            t81 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_1e0 = t81;
            *out_eax = g_103d3c64;
            t82 = g_103d3c64;
            t83 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t81, (uintptr_t)edi);
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | (eax != 0);
            eax = t83;
        E_101b2c60:;
            l_1dc.f_0 = 0xau;
            l_1e0 = 0u;
            l_1e4.f_0 = 0u;
            l_1e8.f_0 = 0u;
            l_1ec.f_0 = 0x78u;
            l_1f0.f_0 = 5u;
            l_1f4.f_0 = 0u;
            l_1f8.f_0 = 4u;
            *out_edx = self->a_0[0].f_0_4;
            t84 = self->a_0[0].f_0_4;
            XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t84)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 8u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
            t85 = (*out_edx);
            edx = t85;
        E_101b2c77:;
            t86 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_1dc.f_0 = t86;
            *out_eax = g_103d3c64;
            *out_ecx = t86;
            *out_edx = edx;
            t87 = g_103d3c64;
            t88 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t86);
            t89 = (*out_ecx);
            t90 = (*out_edx);
            eax = t88;
            ecx = t89;
            edx = t90;
        E_101b2c85:;
            l_1dc.f_0 = eax;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t91 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
            t92 = (*out_ecx);
            t93 = (*out_edx);
            ecx = t92;
            edx = t93;
            edi = eax;
            eax = t91;
        E_101b2c8d:;
            if (eax != 0)
            {
            E_101b2c95:;
                if (((uint8_t)ebx) == 0u)
                {
                E_101b2c9d:;
                    l_1dc.f_0 = 0u;
                    l_1e0 = 0u;
                    l_1e4.f_0 = 0u;
                    l_1e8.f_0 = ebp;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t94 = g_10329320;
                    t95 = XI_CALL_AT(-480, (uintptr_t)t94, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)0u);
                    t96 = (*out_ecx);
                    t97 = (*out_edx);
                    eax = t95;
                    ecx = t96;
                    edx = t97;
                    esi = t94;
                E_101b2cac:;
                    l_1e4.f_0 = eax;
                    l_1e8.f_0 = ebp;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t98 = g_1032931c;
                    t99 = XI_CALL_AT(-472, (uintptr_t)t98, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ebp, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0u);
                    t100 = (*out_ecx);
                    t101 = (*out_edx);
                    eax = t99;
                    ecx = t100;
                    edx = t101;
                    ebx = t98;
                E_101b2cb6:;
                    l_1dc.f_0 = 0u;
                    l_1e0 = 2u;
                    l_1e4.f_0 = 0u;
                    l_1e8.f_0 = ebp;
                    *out_eax = eax;
                    *out_edx = edx;
                    t102 = XI_CALL_AT(-480, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)0u);
                    t103 = (*out_ecx);
                    t104 = (*out_edx);
                    eax = t102;
                    ecx = t103;
                    edx = t104;
                E_101b2cbf:;
                    l_1e4.f_0 = eax;
                    l_1e8.f_0 = ebp;
                    *out_eax = eax;
                    t105 = XI_CALL_AT(-472, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)ebp, (uintptr_t)eax, (uintptr_t)2u, (uintptr_t)0u);
                    eax = t105;
                E_101b2cc3:;
                }
            }
        }
    }
    goto L_101b3594;
L_101b2cc8:;
E_101b2cc8:;
    *out_eax = eax;
    t106 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t106;
E_101b2ccf:;
    goto L_101b3599;
L_101b2cd4:;
E_101b2cd4:;
    self->f_f124 = (uint8_t)0u;
    goto L_101b3599;
L_101b2ce0:;
E_101b2ce0:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t107 = (Scene_IsState70(&pnx_callee_eax), pnx_callee_eax);
    }
    t108 = (*out_ecx);
    t109 = (*out_edx);
    eax = t107;
    ecx = t108;
    edx = t109;
E_101b2ce5:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b2d07;
    }
E_101b2ce9:;
    l_1dc.f_0 = edi;
    t110 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t110;
    XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t110, (uintptr_t)edi);
E_101b2cf8:;
    *out_ebx = l_1cc.f_0;
    *out_esi = l_1d4.f_0;
    *out_edi = l_1d8.f_0;
    *out_ebp = l_1d0.f_0;
    return 0u;
L_101b2d07:;
E_101b2d07:;
    l_1dc.f_0 = 0x1c2u;
    l_1e0 = (uintptr_t)(&l_1c4);
    l_1e4.f_0 = 8u;
    l_1e8.f_0 = edi;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_1c4);
    t111 = XI_CALL_AT(-472, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)8u, (uintptr_t)(&l_1c4), (uintptr_t)0x1c2u);
    t112 = (*out_edx);
    eax = t111;
    edx = t112;
E_101b2d19:;
    if (((uint32_t)ebp - 8u) > 0xecu)
    {
        eax = (uint32_t)ebp - 8u;
        goto L_101b3536;
    }
    ebx = eax;
    eax = (uint32_t)ebp - 8u;
E_101b2d29:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101b340b;
        case 1:
            ;
        case 11:
            ecx = 1u;
            goto L_101b2e12;
        case 5:
            goto L_101b3326;
        case 19:
            goto L_101b342c;
        case 20:
            goto L_101b2eec;
        case 24:
            goto L_101b3029;
        case 27:
            ;
        case 28:
            goto L_101b3568;
        case 29:
            ecx = 7u;
            goto L_101b327b;
        case 30:
            goto L_101b31bd;
        case 31:
            goto L_101b32d1;
        case 32:
            goto L_101b321d;
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
            goto L_101b3518;
        case 235:
            ;
        case 236:
            goto L_101b2d38;
        case 2:
            ;
        case 3:
            ;
        case 4:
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
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 25:
            ;
        case 26:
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
            ;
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
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            ;
        case 100:
            ;
        case 101:
            ;
        case 102:
            ;
        case 103:
            ;
        case 104:
            ;
        case 105:
            ;
        case 106:
            ;
        case 107:
            ;
        case 108:
            ;
        case 114:
            ;
        case 115:
            ;
        case 116:
            ;
        case 117:
            ;
        case 118:
            ;
        case 119:
            ;
        case 120:
            ;
        case 121:
            ;
        case 122:
            ;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
            ;
        case 127:
            ;
        case 128:
            ;
        case 129:
            ;
        case 130:
            ;
        case 131:
            ;
        case 132:
            ;
        case 133:
            ;
        case 134:
            ;
        case 135:
            ;
        case 136:
            ;
        case 137:
            ;
        case 138:
            ;
        case 139:
            ;
        case 140:
            ;
        case 141:
            ;
        case 142:
            ;
        case 143:
            ;
        case 144:
            ;
        case 145:
            ;
        case 146:
            ;
        case 147:
            ;
        case 148:
            ;
        case 149:
            ;
        case 150:
            ;
        case 151:
            ;
        case 152:
            ;
        case 153:
            ;
        case 154:
            ;
        case 155:
            ;
        case 156:
            ;
        case 157:
            ;
        case 158:
            ;
        case 159:
            ;
        case 160:
            ;
        case 161:
            ;
        case 162:
            ;
        case 163:
            ;
        case 164:
            ;
        case 165:
            ;
        case 166:
            ;
        case 167:
            ;
        case 168:
            ;
        case 169:
            ;
        case 170:
            ;
        case 171:
            ;
        case 172:
            ;
        case 173:
            ;
        case 174:
            ;
        case 175:
            ;
        case 176:
            ;
        case 177:
            ;
        case 178:
            ;
        case 179:
            ;
        case 180:
            ;
        case 181:
            ;
        case 182:
            ;
        case 183:
            ;
        case 184:
            ;
        case 185:
            ;
        case 186:
            ;
        case 187:
            ;
        case 188:
            ;
        case 189:
            ;
        case 190:
            ;
        case 191:
            ;
        case 192:
            ;
        case 193:
            ;
        case 194:
            ;
        case 195:
            ;
        case 196:
            ;
        case 197:
            ;
        case 198:
            ;
        case 199:
            ;
        case 200:
            ;
        case 201:
            ;
        case 202:
            ;
        case 203:
            ;
        case 204:
            ;
        case 205:
            ;
        case 206:
            ;
        case 207:
            ;
        case 208:
            ;
        case 209:
            ;
        case 210:
            ;
        case 211:
            ;
        case 212:
            ;
        case 213:
            ;
        case 214:
            ;
        case 215:
            ;
        case 216:
            ;
        case 217:
            ;
        case 218:
            ;
        case 219:
            ;
        case 220:
            ;
        case 221:
            ;
        case 222:
            ;
        case 223:
            ;
        case 224:
            ;
        case 225:
            ;
        case 226:
            ;
        case 227:
            ;
        case 228:
            ;
        case 229:
            ;
        case 230:
            ;
        case 231:
            ;
        case 232:
            ;
        case 233:
            ;
        case 234:
            goto L_101b3536;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b2d38:;
E_101b2d38:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t411 = self->a_0[0].f_0_4;
    t412 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t411)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t413 = (*out_ecx);
    t414 = (*out_edx);
    eax = t412;
    ecx = t413;
    edx = t414;
E_101b2d3f:;
    if (self->f_f0ec != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_f0ec;
        goto L_101b2dca;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_f0ec;
E_101b2d4b:;
    t415 = self->f_f10c;
    if (t415 != 0)
    {
        goto L_101b2dca;
    }
E_101b2d53:;
    l_1dc.f_0 = edi;
    t416 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t416;
    *out_eax = g_103d3c64;
    t417 = g_103d3c64;
    t418 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t416, (uintptr_t)edi);
    eax = t418;
E_101b2d62:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t419 = self->a_0[0].f_0_4;
    t420 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t419)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t421 = (*out_edx);
    eax = t420;
    edx = t421;
E_101b2d69:;
    l_1dc.f_0 = eax;
    *out_eax = self->a_0[0].f_0_4;
    *out_edx = edx;
    t422 = self->a_0[0].f_0_4;
    t423 = XI_CALL_AT(-476, (uintptr_t)((struct o_101b29f0_v1851 *)t422)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t424 = (*out_edx);
    eax = t423;
    edx = t424;
E_101b2d71:;
    l_1e0 = eax;
    *out_ebx = 0u;
    *out_eax = eax;
    t425 = XI_CALL_AT(-472, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)l_1dc.f_0);
    eax = t425;
E_101b2d79:;
    t426 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t426;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    *out_edx = t426;
    t427 = g_103d3c64;
    t428 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t426);
    t429 = (*out_ecx);
    t430 = (*out_edx);
    eax = t428;
    ecx = t429;
    edx = t430;
E_101b2d88:;
    self->f_f120 = (uint8_t)0u;
    l_1dc.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t431 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t432 = (*out_ecx);
    t433 = (*out_edx);
    ecx = t432;
    edx = t433;
    edi = eax;
    eax = t431;
E_101b2d96:;
    if (eax != 0)
    {
    E_101b2db2:;
        l_1dc.f_0 = edi;
        self->f_f121 = (uint8_t)0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t438 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)l_1dc.f_0);
        t439 = (*out_ecx);
        t440 = (*out_edx);
        eax = t438;
        ecx = t439;
        edx = t440;
    E_101b2dbe:;
        l_1dc.f_0 = eax;
        l_1e0 = edi;
        *out_eax = eax;
        t441 = XI_CALL_AT(-472, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)eax);
        eax = t441;
    E_101b2dc5:;
    }
    else
    {
    E_101b2d9a:;
        l_1dc.f_0 = edi;
        self->f_f2f4 = (uint8_t)0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t434 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)l_1dc.f_0);
        t435 = (*out_ecx);
        t436 = (*out_edx);
        eax = t434;
        ecx = t435;
        edx = t436;
    E_101b2da6:;
        l_1dc.f_0 = eax;
        l_1e0 = edi;
        *out_eax = eax;
        t437 = XI_CALL_AT(-472, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)eax);
        eax = t437;
    E_101b2dad:;
    }
    goto L_101b3594;
L_101b2dca:;
E_101b2dca:;
    l_1dc.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t442 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t443 = (*out_ecx);
    t444 = (*out_edx);
    eax = t442;
    ecx = t443;
    edx = t444;
E_101b2dd0:;
    if (eax != 0)
    {
    E_101b2dd4:;
        l_1dc.f_0 = edi;
        t445 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_1e0 = t445;
        *out_eax = g_103d3c64;
        t446 = g_103d3c64;
        t447 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t445, (uintptr_t)edi);
        eax = t447;
    E_101b2de3:;
        *out_edx = self->a_0[0].f_0_4;
        t448 = self->a_0[0].f_0_4;
        XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t448)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t449 = (*out_edx);
        edx = t449;
    E_101b2dea:;
        t450 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_1dc.f_0 = t450;
        *out_eax = g_103d3c64;
        *out_ecx = t450;
        *out_edx = edx;
        t451 = g_103d3c64;
        t452 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t450);
        t453 = (*out_ecx);
        t454 = (*out_edx);
        eax = t452;
        ecx = t453;
        edx = t454;
    E_101b2df8:;
        edi = eax;
    }
E_101b2dfa:;
    l_1dc.f_0 = 0u;
    l_1e0 = edi;
    self->f_f120 = (uint8_t)0u;
    self->f_f2f4 = (uint8_t)0u;
    *out_eax = eax;
    t455 = XI_CALL_AT(-472, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)l_1e0, (uintptr_t)l_1dc.f_0);
    eax = t455;
E_101b2e0d:;
    goto L_101b3594;
L_101b2e12:;
E_101b2e12:;
    l_1dc.f_0 = edi;
    t374 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t374;
    *out_eax = t374;
    *out_edx = g_103d3c64;
    t375 = g_103d3c64;
    t376 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t374, (uintptr_t)edi);
    t377 = (*out_edx);
    eax = t376;
    edx = t377;
E_101b2e22:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t378 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t379 = (*out_edx);
    eax = t378;
    edx = t379;
E_101b2e29:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b2ea6;
    }
E_101b2e2d:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t380 = self->a_0[0].f_0_4;
    t381 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t380)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t382 = (*out_edx);
    eax = t381;
    edx = t382;
E_101b2e34:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b2ea6;
    }
E_101b2e38:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t383 = (FsPs2TextInput_fn_101b5c80((struct o_10122e30_v349 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t384 = (*out_edx);
    eax = t383;
    edx = t384;
E_101b2e3f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b2ea6;
    }
E_101b2e43:;
    t385 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t385;
    *out_eax = g_103d3c64;
    *out_ecx = t385;
    *out_edx = edx;
    t386 = g_103d3c64;
    t387 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t385);
    t388 = (*out_ecx);
    t389 = (*out_edx);
    eax = t387;
    ecx = t388;
    edx = t389;
E_101b2e51:;
    l_1dc.f_0 = 0u;
    l_1e0 = 3u;
    l_1e4.f_0 = 0x15u;
    l_1e8.f_0 = eax;
    *out_eax = eax;
    t390 = XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0x15u, (uintptr_t)3u, (uintptr_t)0u);
    edi = eax;
    eax = t390;
E_101b2e5f:;
    *out_edx = self->a_0[0].f_0_4;
    t391 = self->a_0[0].f_0_4;
    XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t391)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t392 = (*out_edx);
    edx = t392;
E_101b2e66:;
    l_1dc.f_0 = edi;
    t393 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t393;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t394 = g_103d3c64;
    t395 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t393, (uintptr_t)edi);
    t396 = (*out_edx);
    eax = t395;
    edx = t396;
E_101b2e75:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 9u;
    *out_eax = eax;
    *out_edx = edx;
    t397 = (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 9u, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t398 = (*out_edx);
    eax = t397;
    edx = t398;
E_101b2e82:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = (uintptr_t)(&g_10377cbc);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t399 = (XI_AT(-488) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10377cbc), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t400 = (*out_ecx);
    t401 = (*out_edx);
    eax = t399;
    ecx = t400;
    edx = t401;
E_101b2e95:;
    self->f_f123 = (uint8_t)0u;
    (XI_AT(-476) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t402 = (*out_ecx);
    ecx = t402;
E_101b2ea1:;
L_101b3583:;
E_101b3583:;
    t467 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t467;
    eax = t467;
    edx = g_103d3c64;
    loc_1dc = t467;
L_101b358d:;
E_101b358d:;
    *out_eax = eax;
    t468 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_1dc);
    eax = t468;
L_101b3592:;
E_101b3592:;
    edi = eax;
    goto L_101b3594;
L_101b2ea6:;
E_101b2ea6:;
    l_1dc.f_0 = 0x2au;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t403 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x2au, &pnx_callee_eax), pnx_callee_eax);
    }
    t404 = (*out_edx);
    eax = t403;
    edx = t404;
E_101b2eb2:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b2ecc;
    }
E_101b2eb6:;
    l_1dc.f_0 = 0x36u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t405 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x36u, &pnx_callee_eax), pnx_callee_eax);
    }
    t406 = (*out_edx);
    eax = t405;
    edx = t406;
E_101b2ec2:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b2ecc;
    }
E_101b2ec6:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    loc_1e0 = 0u;
L_101b2ed0:;
E_101b2ed0:;
    l_1e4.f_0 = 9u;
    *out_eax = eax;
    *out_edx = edx;
    t407 = (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 9u, loc_1e0, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t408 = (*out_ecx);
    t409 = (*out_edx);
    eax = t407;
    ecx = t408;
    edx = t409;
E_101b2ed9:;
    if (eax == 1u)
    {
    E_101b2ee2:;
        (XI_AT(-476) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t410 = (*out_ecx);
        ecx = t410;
    E_101b2ee7:;
    }
    goto L_101b3583;
L_101b2ecc:;
E_101b2ecc:;
    l_1dc.f_0 = 0u;
    l_1e0 = 1u;
    loc_1e0 = 1u;
    goto L_101b2ed0;
L_101b2eec:;
E_101b2eec:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t321 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t321;
E_101b2ef3:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b3594;
    }
E_101b2efb:;
    l_1dc.f_0 = edi;
    t322 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t322;
    *out_edx = t322;
    XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t322, (uintptr_t)edi);
    t323 = (*out_edx);
    edx = t323;
E_101b2f0b:;
    *out_eax = self->a_0[0].f_0_4;
    t324 = self->a_0[0].f_0_4;
    t325 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t324)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t325;
E_101b2f12:;
    t326 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t326;
    if (((uint8_t)eax) == 0u)
    {
        ecx = g_103d3c64;
        edx = t326;
        loc_1dc = t326;
        goto L_101b358d;
    }
    ecx = g_103d3c64;
    edx = t326;
    loc_1dc = t326;
E_101b2f24:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t327 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_1dc);
    t328 = (*out_ecx);
    t329 = (*out_edx);
    eax = t327;
    ecx = t328;
    edx = t329;
E_101b2f29:;
    l_1dc.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t330 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t331 = (*out_edx);
    edx = t331;
    edi = eax;
    eax = t330;
E_101b2f31:;
    if (eax != 0)
    {
        goto L_101b2f7d;
    }
E_101b2f37:;
    *out_eax = self->a_0[0].f_0_4;
    t332 = self->a_0[0].f_0_4;
    t333 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t332)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t333;
E_101b2f3c:;
    l_1dc.f_0 = edi;
    t334 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t334;
    *out_edx = t334;
    XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t334, (uintptr_t)edi);
    t335 = (*out_edx);
    edx = t335;
E_101b2f4c:;
    *out_eax = self->a_0[0].f_0_4;
    t336 = self->a_0[0].f_0_4;
    t337 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t336)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t337;
E_101b2f53:;
    l_1dc.f_0 = eax;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t338 = self->a_0[0].f_0_4;
    t339 = XI_CALL_AT(-476, (uintptr_t)((struct o_101b29f0_v1851 *)t338)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t340 = (*out_edx);
    eax = t339;
    edx = t340;
E_101b2f5b:;
    l_1e0 = eax;
    *out_ebx = ebx;
    *out_edx = edx;
    XI_CALL_AT(-472, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)l_1dc.f_0);
    t341 = (*out_edx);
    edx = t341;
E_101b2f63:;
    t342 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t342;
    *out_eax = g_103d3c64;
    t343 = g_103d3c64;
    t344 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t342);
    eax = t344;
E_101b2f71:;
    self->f_f120 = (uint8_t)0u;
    goto L_101b3592;
L_101b2f7d:;
E_101b2f7d:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t345 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t346 = (*out_edx);
    eax = t345;
    edx = t346;
E_101b2f82:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b301e;
    }
E_101b2f8a:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t347 = (FsTextInput_turnOffWordCompletion((struct o_101b6ea0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t347;
E_101b2f91:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t348 = self->a_0[0].f_0_4;
    t349 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t348)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t350 = (*out_ecx);
    t351 = (*out_edx);
    eax = t349;
    ecx = t350;
    edx = t351;
E_101b2f98:;
    l_1dc.f_0 = 0u;
    l_1e0 = 3u;
    l_1e4.f_0 = 0x15u;
    l_1e8.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t352 = XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)3u, (uintptr_t)0u);
    t353 = (*out_ecx);
    t354 = (*out_edx);
    eax = t352;
    ecx = t353;
    edx = t354;
E_101b2fa4:;
    l_1dc.f_0 = 0u;
    l_1e0 = 2u;
    l_1e4.f_0 = 0x15u;
    l_1e8.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t355 = XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)2u, (uintptr_t)0u);
    t356 = (*out_ecx);
    t357 = (*out_edx);
    eax = t355;
    ecx = t356;
    edx = t357;
E_101b2fb0:;
    l_1dc.f_0 = 0u;
    l_1e0 = 2u;
    l_1e4.f_0 = 0x15u;
    l_1e8.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t358 = XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)2u, (uintptr_t)0u);
    t359 = (*out_ecx);
    t360 = (*out_edx);
    eax = t358;
    ecx = t359;
    edx = t360;
E_101b2fbc:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 0x17u;
    l_1e8.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t361 = XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x17u, (uintptr_t)0u, (uintptr_t)0u);
    t362 = (*out_ecx);
    t363 = (*out_edx);
    eax = t361;
    ecx = t362;
    edx = t363;
E_101b2fc8:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 0x16u;
    l_1e8.f_0 = edi;
    *out_edx = edx;
    XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x16u, (uintptr_t)0u, (uintptr_t)0u);
    t364 = (*out_edx);
    edx = t364;
E_101b2fd4:;
    l_1dc.f_0 = edi;
    t365 = self->f_f128 + 1u;
    self->f_f128 = t365;
    t366 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t366;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t367 = g_103d3c64;
    t368 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t366, (uintptr_t)l_1dc.f_0);
    t369 = (*out_edx);
    eax = t368;
    edx = t369;
E_101b2ff0:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = (uintptr_t)(&g_10377cbc);
    *out_ebx = ebx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-488) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10377cbc), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t370 = (*out_ecx);
    ecx = t370;
E_101b3003:;
    t371 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t371;
    *out_eax = t371;
    t372 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t371);
    eax = t372;
E_101b3012:;
    self->f_f123 = (uint8_t)1u;
    goto L_101b3592;
L_101b301e:;
E_101b301e:;
    t373 = self->f_f128;
    self->f_f128 = (uint32_t)(t373 + 1u);
    goto L_101b3594;
L_101b3029:;
E_101b3029:;
    l_1dc.f_0 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-480) CTkMouse_SetDrawStatus(0u, (struct o_101252f0_1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), 0u, (*out_ebx), edx, (*out_esi), (*out_ebx), (struct o_101252f0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t247 = (*out_edx);
    edx = t247;
E_101b3036:;
    l_1dc.f_0 = edi;
    t248 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t248;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t249 = g_103d3c64;
    t250 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t248, (uintptr_t)edi);
    t251 = (*out_edx);
    eax = t250;
    edx = t251;
E_101b3045:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t252 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t253 = (*out_edx);
    eax = t252;
    edx = t253;
E_101b304c:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b310f;
    }
E_101b3054:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t254 = (XI_AT(-476) FsPs2TextInput_setCMode_101b3f70((*out_esi), (*out_edi), out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi));
    t255 = (*out_ecx);
    t256 = (*out_edx);
    eax = t254;
    ecx = t255;
    edx = t256;
E_101b305b:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b310f;
    }
E_101b3063:;
    t257 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t257;
    *out_eax = t257;
    *out_edx = g_103d3c64;
    t258 = g_103d3c64;
    t259 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t257);
    t260 = (*out_edx);
    eax = t259;
    edx = t260;
E_101b3072:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t261 = (FsTextInput_turnOffWordCompletion((struct o_101b6ea0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    edi = eax;
    eax = t261;
E_101b307b:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t262 = self->a_0[0].f_0_4;
    t263 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t262)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t264 = (*out_ecx);
    t265 = (*out_edx);
    eax = t263;
    ecx = t264;
    edx = t265;
E_101b3082:;
    l_1dc.f_0 = 0u;
    l_1e0 = 3u;
    l_1e4.f_0 = 0x15u;
    l_1e8.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t266 = XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)3u, (uintptr_t)0u);
    t267 = (*out_ecx);
    t268 = (*out_edx);
    eax = t266;
    ecx = t267;
    edx = t268;
E_101b308e:;
    l_1dc.f_0 = 0u;
    l_1e0 = 2u;
    l_1e4.f_0 = 0x15u;
    l_1e8.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t269 = XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)2u, (uintptr_t)0u);
    t270 = (*out_ecx);
    t271 = (*out_edx);
    eax = t269;
    ecx = t270;
    edx = t271;
E_101b309a:;
    l_1dc.f_0 = 0u;
    l_1e0 = 2u;
    l_1e4.f_0 = 0x15u;
    l_1e8.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t272 = XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)2u, (uintptr_t)0u);
    t273 = (*out_ecx);
    t274 = (*out_edx);
    eax = t272;
    ecx = t273;
    edx = t274;
E_101b30a6:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 0x17u;
    l_1e8.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t275 = XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x17u, (uintptr_t)0u, (uintptr_t)0u);
    t276 = (*out_ecx);
    t277 = (*out_edx);
    eax = t275;
    ecx = t276;
    edx = t277;
E_101b30b2:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 0x16u;
    l_1e8.f_0 = edi;
    *out_edx = edx;
    XI_CALL_AT(-472, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x16u, (uintptr_t)0u, (uintptr_t)0u);
    t278 = (*out_edx);
    edx = t278;
E_101b30be:;
    l_1dc.f_0 = edi;
    t279 = self->f_f128 + 1u;
    self->f_f128 = t279;
    t280 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t280;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t281 = g_103d3c64;
    t282 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t280, (uintptr_t)l_1dc.f_0);
    t283 = (*out_edx);
    eax = t282;
    edx = t283;
E_101b30da:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = (uintptr_t)(&g_10377cbc);
    *out_ebx = ebx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-488) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10377cbc), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t284 = (*out_ecx);
    ecx = t284;
E_101b30ed:;
    t285 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t285;
    *out_eax = t285;
    *out_ecx = ecx;
    *out_edx = g_103d3c64;
    t286 = g_103d3c64;
    t287 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t285);
    t288 = (*out_ecx);
    t289 = (*out_edx);
    eax = t287;
    ecx = t288;
    edx = t289;
E_101b30fc:;
    self->f_f123 = (uint8_t)1u;
    *out_eax = eax;
    t290 = (XI_AT(-476) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    edi = eax;
    eax = t290;
E_101b310a:;
    goto L_101b3594;
L_101b310f:;
E_101b310f:;
    {
        pnx_callee_eax = eax;
        t291 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t292 = (*out_ecx);
    eax = t291;
    ecx = t292;
E_101b3116:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b3583;
    }
E_101b311e:;
    t293 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t293;
    *out_eax = eax;
    *out_edx = t293;
    t294 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t293);
    t295 = (*out_edx);
    eax = t294;
    edx = t295;
E_101b312d:;
    l_1dc.f_0 = 0x2au;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t296 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x2au, &pnx_callee_eax), pnx_callee_eax);
    }
    t297 = (*out_edx);
    edx = t297;
    edi = eax;
    eax = t296;
E_101b313b:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b3186;
    }
E_101b313f:;
    l_1dc.f_0 = 0x36u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t298 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x36u, &pnx_callee_eax), pnx_callee_eax);
    }
    t299 = (*out_edx);
    eax = t298;
    edx = t299;
E_101b314b:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b3186;
    }
E_101b314f:;
    l_1dc.f_0 = edi;
    t300 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t300;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t301 = g_103d3c64;
    t302 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t300, (uintptr_t)edi);
    t303 = (*out_edx);
    eax = t302;
    edx = t303;
E_101b315e:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 9u;
    (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 9u, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t304 = (*out_ecx);
    ecx = t304;
E_101b316b:;
    t305 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t305;
    *out_eax = t305;
    *out_ecx = ecx;
    *out_edx = g_103d3c64;
    t306 = g_103d3c64;
    t307 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t305);
    t308 = (*out_ecx);
    t309 = (*out_edx);
    eax = t307;
    ecx = t308;
    edx = t309;
E_101b317a:;
    *out_eax = eax;
    t310 = (XI_AT(-476) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    edi = eax;
    eax = t310;
E_101b3181:;
    goto L_101b3594;
L_101b3186:;
E_101b3186:;
    l_1dc.f_0 = edi;
    t311 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t311;
    *out_eax = eax;
    *out_edx = t311;
    t312 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t311, (uintptr_t)edi);
    t313 = (*out_edx);
    eax = t312;
    edx = t313;
E_101b3196:;
    l_1dc.f_0 = 0u;
    l_1e0 = 1u;
    l_1e4.f_0 = 9u;
    *out_edx = edx;
    (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 9u, 1u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t314 = (*out_edx);
    edx = t314;
E_101b31a3:;
    t315 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t315;
    *out_eax = g_103d3c64;
    *out_ecx = t315;
    *out_edx = edx;
    t316 = g_103d3c64;
    t317 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t315);
    t318 = (*out_ecx);
    t319 = (*out_edx);
    eax = t317;
    ecx = t318;
    edx = t319;
E_101b31b1:;
    *out_eax = eax;
    t320 = (XI_AT(-476) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    edi = eax;
    eax = t320;
E_101b31b8:;
    goto L_101b3594;
L_101b31bd:;
E_101b31bd:;
    {
        pnx_callee_eax = eax;
        t234 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t235 = (*out_ecx);
    eax = t234;
    ecx = t235;
E_101b31c4:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b31e3;
    }
E_101b31c8:;
    l_1dc.f_0 = edi;
    t236 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t236;
    *out_eax = eax;
    *out_edx = t236;
    t237 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t236, (uintptr_t)edi);
    t238 = (*out_edx);
    eax = t237;
    edx = t238;
E_101b31d8:;
    l_1dc.f_0 = 0u;
    l_1e0 = 1u;
    l_1e4.f_0 = 9u;
    loc_1e0 = 1u;
    loc_1e4 = 9u;
L_101b3266:;
E_101b3266:;
    *out_edx = edx;
    (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, loc_1e4, loc_1e0, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t239 = (*out_edx);
    edx = t239;
E_101b326d:;
    t240 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t240;
    eax = g_103d3c64;
    ecx = t240;
    loc_1dc = t240;
    goto L_101b358d;
L_101b31e3:;
E_101b31e3:;
    if (self->f_f128 != 0u)
    {
        eax = self->f_f128;
        goto L_101b3594;
    }
E_101b31f1:;
    l_1dc.f_0 = edi;
    t241 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t241;
    *out_eax = t241;
    *out_edx = g_103d3c64;
    t242 = g_103d3c64;
    t243 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t241, (uintptr_t)edi);
    t244 = (*out_edx);
    eax = t243;
    edx = t244;
E_101b3201:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 0x26u;
    *out_eax = eax;
    t245 = (uint32_t)(XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x26u, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t245;
E_101b320e:;
    t246 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t246;
    ecx = g_103d3c64;
    edx = t246;
    loc_1dc = t246;
    goto L_101b358d;
L_101b321d:;
E_101b321d:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t225 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t226 = (*out_edx);
    eax = t225;
    edx = t226;
E_101b3224:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b3242;
    }
E_101b3228:;
    l_1dc.f_0 = edi;
    t227 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t227;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t228 = g_103d3c64;
    t229 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t227, (uintptr_t)edi);
    t230 = (*out_edx);
    eax = t229;
    edx = t230;
E_101b3237:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 9u;
    loc_1e4 = 9u;
L_101b357c:;
E_101b357c:;
    (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, loc_1e4, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t466 = (*out_ecx);
    ecx = t466;
    goto L_101b3583;
L_101b3242:;
E_101b3242:;
    if (self->f_f128 != 0u)
    {
        eax = self->f_f128;
        goto L_101b3594;
    }
    eax = self->f_f128;
E_101b3250:;
    l_1dc.f_0 = edi;
    t231 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t231;
    *out_eax = eax;
    *out_edx = t231;
    t232 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t231, (uintptr_t)edi);
    t233 = (*out_edx);
    eax = t232;
    edx = t233;
E_101b3260:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 0x28u;
    loc_1e0 = 0u;
    loc_1e4 = 0x28u;
    goto L_101b3266;
L_101b327b:;
E_101b327b:;
    l_1dc.f_0 = edi;
    t211 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t211;
    *out_eax = t211;
    *out_edx = g_103d3c64;
    t212 = g_103d3c64;
    t213 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t211, (uintptr_t)edi);
    t214 = (*out_edx);
    eax = t213;
    edx = t214;
E_101b328b:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 0x25u;
    *out_eax = eax;
    t215 = (uint32_t)(XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x25u, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t215;
E_101b3298:;
    t216 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t216;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    *out_edx = t216;
    t217 = g_103d3c64;
    t218 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t216);
    t219 = (*out_ecx);
    t220 = (*out_edx);
    eax = t218;
    ecx = t219;
    edx = t220;
E_101b32a7:;
    l_1dc.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t221 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t222 = (*out_edx);
    edx = t222;
    edi = eax;
    eax = t221;
E_101b32af:;
    if (eax != 0)
    {
    E_101b32b7:;
        if (((int32_t)self->f_f128) <= 0)
        {
            eax = self->f_f128;
        }
        else
        {
        E_101b32c5:;
            *out_eax = self->a_0[0].f_0_4;
            t223 = self->a_0[0].f_0_4;
            t224 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t223)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            eax = t224;
        E_101b32cc:;
        }
    }
    goto L_101b3594;
L_101b32d1:;
E_101b32d1:;
    l_1dc.f_0 = edi;
    t200 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t200;
    *out_eax = eax;
    *out_edx = t200;
    t201 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t200, (uintptr_t)edi);
    t202 = (*out_edx);
    eax = t201;
    edx = t202;
E_101b32e1:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 0x27u;
    *out_edx = edx;
    (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x27u, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t203 = (*out_edx);
    edx = t203;
E_101b32ee:;
    t204 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t204;
    *out_eax = g_103d3c64;
    *out_ecx = t204;
    *out_edx = edx;
    t205 = g_103d3c64;
    t206 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t204);
    t207 = (*out_ecx);
    t208 = (*out_edx);
    eax = t206;
    ecx = t207;
    edx = t208;
E_101b32fc:;
    l_1dc.f_0 = eax;
    *out_eax = eax;
    t209 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    edi = eax;
    eax = t209;
E_101b3304:;
    if (eax != 0)
    {
    E_101b330c:;
        if (((int32_t)self->f_f128) <= 0)
        {
            eax = self->f_f128;
        }
        else
        {
            eax = self->f_f128;
        E_101b331a:;
            *out_eax = eax;
            t210 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            eax = t210;
        E_101b3321:;
        }
    }
    goto L_101b3594;
L_101b3326:;
E_101b3326:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t169 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t170 = (*out_ecx);
    t171 = (*out_edx);
    eax = t169;
    ecx = t170;
    edx = t171;
E_101b332d:;
    l_1dc.f_0 = edi;
    if (((uint8_t)eax) == 0u)
    {
        loc_1dc = edi;
    E_101b3395:;
        t187 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_1e0 = t187;
        *out_eax = t187;
        *out_edx = g_103d3c64;
        t188 = g_103d3c64;
        t189 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t187, (uintptr_t)loc_1dc);
        t190 = (*out_edx);
        eax = t189;
        edx = t190;
    E_101b33a4:;
        l_1dc.f_0 = 0u;
        l_1e0 = 0u;
        l_1e4.f_0 = 0xdu;
        *out_eax = eax;
        t191 = (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0xdu, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        eax = t191;
    E_101b33b1:;
        t192 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_1dc.f_0 = t192;
        ecx = g_103d3c64;
        edx = t192;
        ebx = eax;
        loc_1dc = t192;
    }
    else
    {
        loc_1dc = edi;
    E_101b3332:;
        *out_eax = eax;
        *out_edx = edx;
        t172 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_1dc);
        t173 = (*out_edx);
        eax = t172;
        edx = t173;
    E_101b3337:;
        if (eax != 0)
        {
        E_101b333b:;
            l_1dc.f_0 = edi;
            t174 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_1e0 = t174;
            *out_eax = g_103d3c64;
            *out_edx = edx;
            t175 = g_103d3c64;
            t176 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t174, (uintptr_t)edi);
            t177 = (*out_edx);
            eax = t176;
            edx = t177;
        E_101b334a:;
            l_1dc.f_0 = 0u;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-480) FsTextInput_ime_clear_composition_101b3b50((struct o_101b3ae0_0 *)self, (*out_edx), (*out_esi), (*out_edi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
            }
            t178 = (*out_ecx);
            ecx = t178;
        E_101b3353:;
            t179 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_1dc.f_0 = t179;
            *out_eax = t179;
            t180 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t179);
            eax = t180;
        E_101b3362:;
            edi = eax;
        }
    E_101b3364:;
        self->f_f120 = (uint8_t)0u;
        l_1dc.f_0 = edi;
        t181 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_1e0 = t181;
        *out_eax = eax;
        *out_edx = t181;
        t182 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t181, (uintptr_t)edi);
        t183 = (*out_edx);
        eax = t182;
        edx = t183;
    E_101b337b:;
        l_1dc.f_0 = 0u;
        l_1e0 = 0u;
        l_1e4.f_0 = 0xdu;
        *out_eax = eax;
        *out_edx = edx;
        t184 = (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0xdu, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t185 = (*out_edx);
        eax = t184;
        edx = t185;
    E_101b3388:;
        t186 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_1dc.f_0 = t186;
        ecx = t186;
        ebx = eax;
        eax = g_103d3c64;
        loc_1dc = t186;
    }
E_101b33bd:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t193 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_1dc);
    t194 = (*out_ecx);
    t195 = (*out_edx);
    eax = t193;
    ecx = t194;
    edx = t195;
E_101b33c2:;
    if (ebx != 1u)
    {
        edi = eax;
    }
    else
    {
        edi = eax;
    E_101b33cd:;
        *out_eax = eax;
        *out_edx = edx;
        t196 = (XI_AT(-476) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t197 = (*out_edx);
        eax = t196;
        edx = t197;
    E_101b33d2:;
        if (self->f_f100 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_f100;
        }
        else
        {
        E_101b33e0:;
            if (self->f_f0f4 != 0u)
            {
                eax = self->f_f0f4;
            E_101b33fb:;
                *out_eax = eax;
                {
                    pnx_callee_esi = (*out_esi);
                    t199 = (uint32_t)(XI_AT(-476) FsCSKLogic_resetMode((struct o_101911a0_0 *)g_1066269c, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
                }
                eax = t199;
            E_101b3406:;
            }
            else
            {
            E_101b33ea:;
                t198 = g_10662dac;
                ((struct o_101b1d00_v891 *)t198)->f_14 = 0u;
                eax = t198;
            }
        }
    }
    goto L_101b3594;
L_101b340b:;
E_101b340b:;
    *out_edx = self->a_0[0].f_0_4;
    t163 = self->a_0[0].f_0_4;
    XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t163)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t164 = (*out_edx);
    edx = t164;
E_101b3412:;
    l_1dc.f_0 = edi;
    t165 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t165;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t166 = g_103d3c64;
    t167 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t165, (uintptr_t)edi);
    t168 = (*out_edx);
    eax = t167;
    edx = t168;
E_101b3421:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 8u;
    loc_1e4 = 8u;
    goto L_101b357c;
L_101b342c:;
E_101b342c:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t119 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t120 = (*out_ecx);
    t121 = (*out_edx);
    eax = t119;
    ecx = t120;
    edx = t121;
E_101b3433:;
    if (((uint8_t)eax) == 0u)
    {
    E_101b346e:;
        if (self->f_f123 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_f123;
        E_101b3490:;
            l_1dc.f_0 = edi;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t137 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
            t138 = (*out_ecx);
            t139 = (*out_edx);
            eax = t137;
            ecx = t138;
            edx = t139;
        E_101b3496:;
            if (eax == 0)
            {
                goto L_101b34e3;
            }
        E_101b349a:;
            if (((int32_t)ebx) <= 0)
            {
                goto L_101b34e3;
            }
        E_101b349e:;
            t140 = self->a_0[0].f_0_4;
            self->f_f123 = (uint8_t)0u;
            *out_eax = t140;
            t141 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t140)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            eax = t141;
        E_101b34ac:;
            l_1dc.f_0 = edi;
            t142 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_1e0 = t142;
            *out_eax = eax;
            *out_edx = t142;
            t143 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t142, (uintptr_t)edi);
            t144 = (*out_edx);
            eax = t143;
            edx = t144;
        E_101b34bc:;
            l_1dc.f_0 = 0u;
            l_1e0 = 0u;
            l_1e4.f_0 = 0x1bu;
            *out_edx = edx;
            (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x1bu, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t145 = (*out_edx);
            edx = t145;
        E_101b34c9:;
            t146 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_1dc.f_0 = t146;
            *out_eax = g_103d3c64;
            *out_ecx = t146;
            *out_edx = edx;
            t147 = g_103d3c64;
            t148 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t146);
            t149 = (*out_ecx);
            t150 = (*out_edx);
            eax = t148;
            ecx = t149;
            edx = t150;
        E_101b34d7:;
            *out_eax = eax;
            t151 = (XI_AT(-476) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            edi = eax;
            eax = t151;
        E_101b34de:;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_f123;
        E_101b3478:;
            t132 = self->a_0[0].f_0_4;
            self->f_f123 = (uint8_t)0u;
            *out_eax = eax;
            *out_edx = t132;
            t133 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b29f0_v1851 *)t132)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t134 = (*out_ecx);
            t135 = (*out_edx);
            eax = t133;
            ecx = t134;
            edx = t135;
        E_101b3486:;
            *out_eax = eax;
            t136 = (XI_AT(-476) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            eax = t136;
        E_101b348b:;
        }
    }
    else
    {
    E_101b3437:;
        l_1dc.f_0 = edi;
        t122 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_1e0 = t122;
        *out_eax = eax;
        *out_edx = t122;
        t123 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t122, (uintptr_t)edi);
        t124 = (*out_edx);
        eax = t123;
        edx = t124;
    E_101b3447:;
        l_1dc.f_0 = 0u;
        l_1e0 = 0u;
        l_1e4.f_0 = 0x1bu;
        *out_edx = edx;
        (XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x1bu, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t125 = (*out_edx);
        edx = t125;
    E_101b3454:;
        t126 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_1dc.f_0 = t126;
        *out_eax = g_103d3c64;
        *out_ecx = t126;
        *out_edx = edx;
        t127 = g_103d3c64;
        t128 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t126);
        t129 = (*out_ecx);
        t130 = (*out_edx);
        eax = t128;
        ecx = t129;
        edx = t130;
    E_101b3462:;
        *out_eax = eax;
        t131 = (XI_AT(-476) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        edi = eax;
        eax = t131;
    E_101b3469:;
    }
    goto L_101b3594;
L_101b34e3:;
E_101b34e3:;
    l_1dc.f_0 = edi;
    t152 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t152;
    *out_eax = t152;
    *out_edx = g_103d3c64;
    t153 = g_103d3c64;
    t154 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t152, (uintptr_t)edi);
    t155 = (*out_edx);
    eax = t154;
    edx = t155;
E_101b34f3:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = 0x1bu;
    *out_eax = eax;
    t156 = (uint32_t)(XI_AT(-488) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x1bu, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t156;
E_101b3500:;
    t157 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1dc.f_0 = t157;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    *out_edx = t157;
    t158 = g_103d3c64;
    t159 = XI_CALL_AT(-472, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t157);
    t160 = (*out_ecx);
    t161 = (*out_edx);
    eax = t159;
    ecx = t160;
    edx = t161;
E_101b350f:;
    *out_eax = eax;
    t162 = (XI_AT(-476) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    edi = eax;
    eax = t162;
E_101b3516:;
    goto L_101b3594;
L_101b3518:;
E_101b3518:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t114 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t115 = (*out_ecx);
    t116 = (*out_edx);
    eax = t114;
    ecx = t115;
    edx = t116;
E_101b351f:;
    if (((uint8_t)eax) == 0u)
    {
    E_101b3523:;
        l_1dc.f_0 = edi;
        *out_eax = eax;
        t117 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
        eax = t117;
    E_101b3529:;
        if (eax != 0)
        {
        E_101b352d:;
            *out_eax = eax;
            t118 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            eax = t118;
        E_101b3534:;
        }
    }
    goto L_101b3594;
L_101b3536:;
E_101b3536:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t456 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t457 = (*out_ecx);
    t458 = (*out_edx);
    eax = t456;
    ecx = t457;
    edx = t458;
E_101b353d:;
    l_1dc.f_0 = edi;
    if (((uint8_t)eax) != 0u)
    {
        loc_1dc = edi;
        goto L_101b3569;
    }
    loc_1dc = edi;
E_101b3542:;
    *out_eax = eax;
    *out_edx = edx;
    t459 = XI_CALL_AT(-472, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_1dc);
    t460 = (*out_edx);
    eax = t459;
    edx = t460;
E_101b3547:;
    if (eax == 0)
    {
        goto L_101b3568;
    }
E_101b354b:;
    if (ebp == 0x2eu)
    {
        goto L_101b3568;
    }
E_101b3550:;
    if (ebp == 0x22u)
    {
        goto L_101b3568;
    }
E_101b3555:;
    if (ebp == 0x21u)
    {
        goto L_101b3568;
    }
E_101b355a:;
    if (ebp == 0x10u)
    {
        goto L_101b3568;
    }
E_101b355f:;
    *out_eax = eax;
    t461 = XI_CALL_AT(-472, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t461;
E_101b3566:;
    goto L_101b3594;
L_101b3568:;
E_101b3568:;
    l_1dc.f_0 = edi;
    loc_1dc = edi;
L_101b3569:;
E_101b3569:;
    t462 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1e0 = t462;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t463 = g_103d3c64;
    t464 = XI_CALL_AT(-472, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t462, (uintptr_t)loc_1dc);
    t465 = (*out_edx);
    eax = t464;
    edx = t465;
E_101b3577:;
    l_1dc.f_0 = 0u;
    l_1e0 = 0u;
    l_1e4.f_0 = ebp;
    loc_1e4 = ebp;
    goto L_101b357c;
    return 0u;
}

#undef FsTextInput_onChar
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
#undef l_1f0
#undef l_1f4
#undef l_1f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101b29f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a18) FsTextInput_fn_101b29f0(((a0) == 0x101b2a05u ? 1u : (a0) == 0x101b2a0au ? 2u : (a0) == 0x101b2a19u ? 3u : (a0) == 0x101b2a59u ? 4u : (a0) == 0x101b2a69u ? 5u : (a0) == 0x101b2a9du ? 6u : (a0) == 0x101b2b4bu ? 7u : (a0) == 0x101b2b62u ? 8u : (a0) == 0x101b2b71u ? 9u : (a0) == 0x101b2b79u ? 10u : (a0) == 0x101b2b7du ? 11u : (a0) == 0x101b2b8cu ? 12u : (a0) == 0x101b2b95u ? 13u : (a0) == 0x101b2ba3u ? 14u : (a0) == 0x101b2bafu ? 15u : (a0) == 0x101b2bb6u ? 16u : (a0) == 0x101b2bbeu ? 17u : (a0) == 0x101b2bc6u ? 18u : (a0) == 0x101b2bcfu ? 19u : (a0) == 0x101b2c60u ? 20u : (a0) == 0x101b2c77u ? 21u : (a0) == 0x101b2c85u ? 22u : (a0) == 0x101b2c8du ? 23u : (a0) == 0x101b2c95u ? 24u : (a0) == 0x101b2c9du ? 25u : (a0) == 0x101b2cacu ? 26u : (a0) == 0x101b2cb6u ? 27u : (a0) == 0x101b2cbfu ? 28u : (a0) == 0x101b2cc3u ? 29u : (a0) == 0x101b2cc8u ? 30u : (a0) == 0x101b2ccfu ? 31u : (a0) == 0x101b2cd4u ? 32u : (a0) == 0x101b2ce0u ? 33u : (a0) == 0x101b2ce5u ? 34u : (a0) == 0x101b2ce9u ? 35u : (a0) == 0x101b2cf8u ? 36u : (a0) == 0x101b2d07u ? 37u : (a0) == 0x101b2d19u ? 38u : (a0) == 0x101b2d29u ? 39u : (a0) == 0x101b2d38u ? 40u : (a0) == 0x101b2d3fu ? 41u : (a0) == 0x101b2d4bu ? 42u : (a0) == 0x101b2d53u ? 43u : (a0) == 0x101b2d62u ? 44u : (a0) == 0x101b2d69u ? 45u : (a0) == 0x101b2d71u ? 46u : (a0) == 0x101b2d79u ? 47u : (a0) == 0x101b2d88u ? 48u : (a0) == 0x101b2d96u ? 49u : (a0) == 0x101b2d9au ? 50u : (a0) == 0x101b2da6u ? 51u : (a0) == 0x101b2dadu ? 52u : (a0) == 0x101b2db2u ? 53u : (a0) == 0x101b2dbeu ? 54u : (a0) == 0x101b2dc5u ? 55u : (a0) == 0x101b2dcau ? 56u : (a0) == 0x101b2dd0u ? 57u : (a0) == 0x101b2dd4u ? 58u : (a0) == 0x101b2de3u ? 59u : (a0) == 0x101b2deau ? 60u : (a0) == 0x101b2df8u ? 61u : (a0) == 0x101b2dfau ? 62u : (a0) == 0x101b2e0du ? 63u : (a0) == 0x101b2e12u ? 64u : (a0) == 0x101b2e22u ? 65u : (a0) == 0x101b2e29u ? 66u : (a0) == 0x101b2e2du ? 67u : (a0) == 0x101b2e34u ? 68u : (a0) == 0x101b2e38u ? 69u : (a0) == 0x101b2e3fu ? 70u : (a0) == 0x101b2e43u ? 71u : (a0) == 0x101b2e51u ? 72u : (a0) == 0x101b2e5fu ? 73u : (a0) == 0x101b2e66u ? 74u : (a0) == 0x101b2e75u ? 75u : (a0) == 0x101b2e82u ? 76u : (a0) == 0x101b2e95u ? 77u : (a0) == 0x101b2ea1u ? 78u : (a0) == 0x101b2ea6u ? 79u : (a0) == 0x101b2eb2u ? 80u : (a0) == 0x101b2eb6u ? 81u : (a0) == 0x101b2ec2u ? 82u : (a0) == 0x101b2ec6u ? 83u : (a0) == 0x101b2eccu ? 84u : (a0) == 0x101b2ed0u ? 85u : (a0) == 0x101b2ed9u ? 86u : (a0) == 0x101b2ee2u ? 87u : (a0) == 0x101b2ee7u ? 88u : (a0) == 0x101b2eecu ? 89u : (a0) == 0x101b2ef3u ? 90u : (a0) == 0x101b2efbu ? 91u : (a0) == 0x101b2f0bu ? 92u : (a0) == 0x101b2f12u ? 93u : (a0) == 0x101b2f24u ? 94u : (a0) == 0x101b2f29u ? 95u : (a0) == 0x101b2f31u ? 96u : (a0) == 0x101b2f37u ? 97u : (a0) == 0x101b2f3cu ? 98u : (a0) == 0x101b2f4cu ? 99u : (a0) == 0x101b2f53u ? 100u : (a0) == 0x101b2f5bu ? 101u : (a0) == 0x101b2f63u ? 102u : (a0) == 0x101b2f71u ? 103u : (a0) == 0x101b2f7du ? 104u : (a0) == 0x101b2f82u ? 105u : (a0) == 0x101b2f8au ? 106u : (a0) == 0x101b2f91u ? 107u : (a0) == 0x101b2f98u ? 108u : (a0) == 0x101b2fa4u ? 109u : (a0) == 0x101b2fb0u ? 110u : (a0) == 0x101b2fbcu ? 111u : (a0) == 0x101b2fc8u ? 112u : (a0) == 0x101b2fd4u ? 113u : (a0) == 0x101b2ff0u ? 114u : (a0) == 0x101b3003u ? 115u : (a0) == 0x101b3012u ? 116u : (a0) == 0x101b301eu ? 117u : (a0) == 0x101b3029u ? 118u : (a0) == 0x101b3036u ? 119u : (a0) == 0x101b3045u ? 120u : (a0) == 0x101b304cu ? 121u : (a0) == 0x101b3054u ? 122u : (a0) == 0x101b305bu ? 123u : (a0) == 0x101b3063u ? 124u : (a0) == 0x101b3072u ? 125u : (a0) == 0x101b307bu ? 126u : (a0) == 0x101b3082u ? 127u : (a0) == 0x101b308eu ? 128u : (a0) == 0x101b309au ? 129u : (a0) == 0x101b30a6u ? 130u : (a0) == 0x101b30b2u ? 131u : (a0) == 0x101b30beu ? 132u : (a0) == 0x101b30dau ? 133u : (a0) == 0x101b30edu ? 134u : (a0) == 0x101b30fcu ? 135u : (a0) == 0x101b310au ? 136u : (a0) == 0x101b310fu ? 137u : (a0) == 0x101b3116u ? 138u : (a0) == 0x101b311eu ? 139u : (a0) == 0x101b312du ? 140u : (a0) == 0x101b313bu ? 141u : (a0) == 0x101b313fu ? 142u : (a0) == 0x101b314bu ? 143u : (a0) == 0x101b314fu ? 144u : (a0) == 0x101b315eu ? 145u : (a0) == 0x101b316bu ? 146u : (a0) == 0x101b317au ? 147u : (a0) == 0x101b3181u ? 148u : (a0) == 0x101b3186u ? 149u : (a0) == 0x101b3196u ? 150u : (a0) == 0x101b31a3u ? 151u : (a0) == 0x101b31b1u ? 152u : (a0) == 0x101b31b8u ? 153u : (a0) == 0x101b31bdu ? 154u : (a0) == 0x101b31c4u ? 155u : (a0) == 0x101b31c8u ? 156u : (a0) == 0x101b31d8u ? 157u : (a0) == 0x101b31e3u ? 158u : (a0) == 0x101b31f1u ? 159u : (a0) == 0x101b3201u ? 160u : (a0) == 0x101b320eu ? 161u : (a0) == 0x101b321du ? 162u : (a0) == 0x101b3224u ? 163u : (a0) == 0x101b3228u ? 164u : (a0) == 0x101b3237u ? 165u : (a0) == 0x101b3242u ? 166u : (a0) == 0x101b3250u ? 167u : (a0) == 0x101b3260u ? 168u : (a0) == 0x101b3266u ? 169u : (a0) == 0x101b326du ? 170u : (a0) == 0x101b327bu ? 171u : (a0) == 0x101b328bu ? 172u : (a0) == 0x101b3298u ? 173u : (a0) == 0x101b32a7u ? 174u : (a0) == 0x101b32afu ? 175u : (a0) == 0x101b32b7u ? 176u : (a0) == 0x101b32c5u ? 177u : (a0) == 0x101b32ccu ? 178u : (a0) == 0x101b32d1u ? 179u : (a0) == 0x101b32e1u ? 180u : (a0) == 0x101b32eeu ? 181u : (a0) == 0x101b32fcu ? 182u : (a0) == 0x101b3304u ? 183u : (a0) == 0x101b330cu ? 184u : (a0) == 0x101b331au ? 185u : (a0) == 0x101b3321u ? 186u : (a0) == 0x101b3326u ? 187u : (a0) == 0x101b332du ? 188u : (a0) == 0x101b3332u ? 189u : (a0) == 0x101b3337u ? 190u : (a0) == 0x101b333bu ? 191u : (a0) == 0x101b334au ? 192u : (a0) == 0x101b3353u ? 193u : (a0) == 0x101b3362u ? 194u : (a0) == 0x101b3364u ? 195u : (a0) == 0x101b337bu ? 196u : (a0) == 0x101b3388u ? 197u : (a0) == 0x101b3395u ? 198u : (a0) == 0x101b33a4u ? 199u : (a0) == 0x101b33b1u ? 200u : (a0) == 0x101b33bdu ? 201u : (a0) == 0x101b33c2u ? 202u : (a0) == 0x101b33cdu ? 203u : (a0) == 0x101b33d2u ? 204u : (a0) == 0x101b33e0u ? 205u : (a0) == 0x101b33eau ? 206u : (a0) == 0x101b33fbu ? 207u : (a0) == 0x101b3406u ? 208u : (a0) == 0x101b340bu ? 209u : (a0) == 0x101b3412u ? 210u : (a0) == 0x101b3421u ? 211u : (a0) == 0x101b342cu ? 212u : (a0) == 0x101b3433u ? 213u : (a0) == 0x101b3437u ? 214u : (a0) == 0x101b3447u ? 215u : (a0) == 0x101b3454u ? 216u : (a0) == 0x101b3462u ? 217u : (a0) == 0x101b3469u ? 218u : (a0) == 0x101b346eu ? 219u : (a0) == 0x101b3478u ? 220u : (a0) == 0x101b3486u ? 221u : (a0) == 0x101b348bu ? 222u : (a0) == 0x101b3490u ? 223u : (a0) == 0x101b3496u ? 224u : (a0) == 0x101b349au ? 225u : (a0) == 0x101b349eu ? 226u : (a0) == 0x101b34acu ? 227u : (a0) == 0x101b34bcu ? 228u : (a0) == 0x101b34c9u ? 229u : (a0) == 0x101b34d7u ? 230u : (a0) == 0x101b34deu ? 231u : (a0) == 0x101b34e3u ? 232u : (a0) == 0x101b34f3u ? 233u : (a0) == 0x101b3500u ? 234u : (a0) == 0x101b350fu ? 235u : (a0) == 0x101b3516u ? 236u : (a0) == 0x101b3518u ? 237u : (a0) == 0x101b351fu ? 238u : (a0) == 0x101b3523u ? 239u : (a0) == 0x101b3529u ? 240u : (a0) == 0x101b352du ? 241u : (a0) == 0x101b3534u ? 242u : (a0) == 0x101b3536u ? 243u : (a0) == 0x101b353du ? 244u : (a0) == 0x101b3542u ? 245u : (a0) == 0x101b3547u ? 246u : (a0) == 0x101b354bu ? 247u : (a0) == 0x101b3550u ? 248u : (a0) == 0x101b3555u ? 249u : (a0) == 0x101b355au ? 250u : (a0) == 0x101b355fu ? 251u : (a0) == 0x101b3566u ? 252u : (a0) == 0x101b3568u ? 253u : (a0) == 0x101b3569u ? 254u : (a0) == 0x101b3577u ? 255u : (a0) == 0x101b357cu ? 256u : (a0) == 0x101b3583u ? 257u : (a0) == 0x101b358du ? 258u : (a0) == 0x101b3592u ? 259u : (a0) == 0x101b3594u ? 260u : (a0) == 0x101b3599u ? 261u : (a0) == 0x101b35a9u ? 262u : 0u), (struct o_101b29f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_101b29f0_1 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
