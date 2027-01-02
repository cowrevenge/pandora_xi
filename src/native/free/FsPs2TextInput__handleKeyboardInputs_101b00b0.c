/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b00b0 */
#define XI_TYPED
#include "FsPs2TextInput__handleKeyboardInputs_101b00b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FsCSKLogic_resetMode_101911a0.h"
#include "FsCandidateList_getCandidateNum_101b4b70.h"
#include "FsCandidateMenu_dtor_items_101b4780.h"
#include "FsCandidateMenu_init_items_101b4710.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "FsKeyboard_keyboardTrgClear_10124050.h"
#include "FsPhraseConstructor_isResolving_101abe40.h"
#include "FsPs2TextInput_FsPs2TextInput_process_key_input_101b20e0.h"
#include "FsPs2TextInput_find_key_code_index_101aff00.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_onKeyDown_101b5d10.h"
#include "FsTextInput_turnOffWordCompletion_101b6ea0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "operator_delete_10311bf0.h"

uint32_t FsPs2TextInput__handleKeyboardInputs(uint32_t pnx_entry, struct o_101b00b0_1 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101b00b0_1 *machine_esi, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_23dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-9180)))
#define l_23d8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-9176)))
#define l_23d4 (*(uintptr_t *)(uintptr_t)(xi_my + (-9172)))
#define l_23d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-9168)))
#define l_23cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-9164)))
#define l_23c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-9160)))
#define l_23c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-9156)))
#define l_23c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-9152)))
#define l_23bc (*(struct o_101b00b0_v5430 *)(uintptr_t)(xi_my + (-9148)))
#define l_23b5 (*(uint8_t *)(uintptr_t)(xi_my + (-9141)))
#define l_23b4 (*(uintptr_t *)(uintptr_t)(xi_my + (-9140)))
#define l_23b0 (*(struct o_n22967 *)(uintptr_t)(xi_my + (-9136)))
#define l_23ac (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-9132)))
#define l_23a8 (*(struct o_101b00b0_v3201 *)(uintptr_t)(xi_my + (-9128)))
#define l_21e4 (*(struct o_n22368 *)(uintptr_t)(xi_my + (-8676)))
#else
    struct o_10005a40_v6732 l_23dc;
    struct o_10005a40_v6146 l_23d8;
    uintptr_t l_23d4;
    struct o_10005a40_v6146 l_23d0;
    struct o_10005a40_v6732 l_23cc;
    struct o_10005a40_v6732 l_23c8;
    struct o_10005a40_v6732 l_23c4;
    struct o_10005a40_v6732 l_23c0;
    struct o_101b00b0_v5430 l_23bc;
    uint8_t l_23b5;
    uintptr_t l_23b4;
    struct o_n22967 l_23b0;
    struct o_10001520_v178 l_23ac;
    struct o_101b00b0_v3201 l_23a8;
    struct o_n22368 l_21e4;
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
    uintptr_t loc_23d0;
    uintptr_t loc_23d4;
    uintptr_t loc_23d8;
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
    uint32_t t139;
    uint32_t t14;
    struct o_100108b0_v517 *t140;
    struct o_100013c0_t3 *t141;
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
    uint32_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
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
    uint32_t t280;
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
    uint32_t t294;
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
    uint32_t t325;
    uintptr_t t326;
    uintptr_t t327;
    uintptr_t t328;
    uintptr_t t329;
    uintptr_t t33;
    uintptr_t t330;
    uintptr_t t331;
    uintptr_t t332;
    uint32_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uintptr_t t336;
    uintptr_t t337;
    uintptr_t t338;
    uintptr_t t339;
    uint32_t t34;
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
    uintptr_t t35;
    uintptr_t t350;
    uintptr_t t351;
    uintptr_t t352;
    uintptr_t t353;
    uintptr_t t354;
    uintptr_t t355;
    uintptr_t t356;
    uintptr_t t357;
    uint32_t t358;
    uintptr_t t359;
    uintptr_t t36;
    uintptr_t t360;
    uintptr_t t361;
    uintptr_t t362;
    uintptr_t t363;
    uintptr_t t364;
    uintptr_t t365;
    uintptr_t t366;
    uint32_t t367;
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
    uint32_t t411;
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
    uint32_t t437;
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
    uint32_t t470;
    uintptr_t t471;
    uintptr_t t472;
    uintptr_t t473;
    uintptr_t t474;
    uintptr_t t475;
    uintptr_t t476;
    uintptr_t t477;
    uintptr_t t478;
    uintptr_t t479;
    uintptr_t t48;
    uintptr_t t480;
    uintptr_t t481;
    uintptr_t t482;
    uintptr_t t483;
    uintptr_t t484;
    uintptr_t t485;
    uintptr_t t486;
    uintptr_t t487;
    uintptr_t t488;
    uintptr_t t489;
    uintptr_t t49;
    uintptr_t t490;
    uintptr_t t491;
    uintptr_t t492;
    uintptr_t t493;
    uintptr_t t494;
    uintptr_t t495;
    uintptr_t t496;
    uintptr_t t497;
    uintptr_t t498;
    uintptr_t t499;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t500;
    uintptr_t t501;
    uintptr_t t502;
    struct o_100013c0_t3 *t503;
    uintptr_t t504;
    uintptr_t t505;
    uintptr_t t506;
    uintptr_t t507;
    uintptr_t t508;
    uintptr_t t509;
    uintptr_t t51;
    uintptr_t t510;
    uintptr_t t511;
    uintptr_t t512;
    uintptr_t t513;
    uintptr_t t514;
    uintptr_t t515;
    uintptr_t t516;
    uintptr_t t517;
    uintptr_t t518;
    uintptr_t t519;
    uintptr_t t52;
    uintptr_t t520;
    uintptr_t t521;
    uintptr_t t522;
    uintptr_t t523;
    uintptr_t t524;
    uintptr_t t525;
    uintptr_t t526;
    uintptr_t t527;
    uintptr_t t528;
    uintptr_t t529;
    uintptr_t t53;
    uintptr_t t530;
    uintptr_t t531;
    uintptr_t t532;
    uintptr_t t533;
    uintptr_t t534;
    uintptr_t t535;
    uintptr_t t536;
    uintptr_t t537;
    uintptr_t t538;
    uintptr_t t539;
    uintptr_t t54;
    uintptr_t t540;
    uintptr_t t541;
    uintptr_t t542;
    uintptr_t t543;
    uintptr_t t544;
    uintptr_t t545;
    uintptr_t t546;
    uintptr_t t547;
    uintptr_t t548;
    uintptr_t t549;
    uint32_t t55;
    uintptr_t t550;
    uintptr_t t551;
    uint32_t t552;
    uintptr_t t553;
    uintptr_t t554;
    uintptr_t t555;
    uintptr_t t556;
    uintptr_t t557;
    uintptr_t t558;
    uintptr_t t559;
    uintptr_t t56;
    uintptr_t t560;
    uintptr_t t561;
    uintptr_t t562;
    uintptr_t t563;
    uintptr_t t564;
    uintptr_t t565;
    uintptr_t t566;
    uintptr_t t567;
    uintptr_t t568;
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
    uint32_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_101b00b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_101b00ba;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b00d1;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b00df;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b00eb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d0 = l_23d0.f_0;
            goto E_101b00fd;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0101;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0105;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0118;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b012d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0136;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0145;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b014a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0151;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0157;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b015c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b016c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0188;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0196;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01a2;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01a7;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01ad;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01b8;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01bb;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01c0;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01c5;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01ca;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01cc;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01d1;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01e1;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01f6;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b01ff;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0205;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0214;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0223;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b022f;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b023f;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0246;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b024f;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0257;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0260;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0268;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b026f;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0273;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0279;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b027d;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0283;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b028b;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b029b;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02a1;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02b0;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02b6;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02c5;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02cc;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02d3;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02db;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02e3;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02e7;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02ec;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b02f1;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b02fa;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0307;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0313;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0329;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b032f;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0337;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b033f;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0346;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b034a;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0355;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0359;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b035e;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0363;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b036a;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b036e;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0375;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0381;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0388;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b039c;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b03a8;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b03b4;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b03c0;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b03d0;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b03e3;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b03f1;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b03f3;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b03fd;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b040f;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0414;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b041b;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0424;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b042f;
        case 92:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b043e;
        case 93:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b044b;
        case 94:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0459;
        case 95:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0463;
        case 96:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0472;
        case 97:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b047d;
        case 98:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0484;
        case 99:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0488;
        case 100:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0498;
        case 101:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b04b4;
        case 102:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b04c2;
        case 103:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b04ce;
        case 104:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b04d3;
        case 105:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b04dd;
        case 106:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b04e4;
        case 107:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b04f3;
        case 108:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b050f;
        case 109:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b051e;
        case 110:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b052c;
        case 111:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0531;
        case 112:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0537;
        case 113:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b053b;
        case 114:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b053f;
        case 115:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b054f;
        case 116:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0558;
        case 117:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b055f;
        case 118:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0569;
        case 119:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b057a;
        case 120:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0589;
        case 121:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0597;
        case 122:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b059c;
        case 123:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b05ab;
        case 124:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b05c7;
        case 125:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b05d1;
        case 126:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b05e0;
        case 127:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b05e7;
        case 128:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b05ec;
        case 129:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b05f3;
        case 130:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b05f8;
        case 131:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0607;
        case 132:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b061c;
        case 133:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0621;
        case 134:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0629;
        case 135:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0631;
        case 136:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0641;
        case 137:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b065d;
        case 138:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b066c;
        case 139:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b067c;
        case 140:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0681;
        case 141:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0688;
        case 142:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0691;
        case 143:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0696;
        case 144:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b069e;
        case 145:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b06a6;
        case 146:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b06b5;
        case 147:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b06d1;
        case 148:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b06e0;
        case 149:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b06e9;
        case 150:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d0 = l_23d0.f_0;
            goto E_101b06fb;
        case 151:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0703;
        case 152:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b070f;
        case 153:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0716;
        case 154:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b071f;
        case 155:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0724;
        case 156:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b072c;
        case 157:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0732;
        case 158:
            eax = (*out_eax);
            self = ((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0740;
        case 159:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0745;
        case 160:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b074c;
        case 161:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0754;
        case 162:
            eax = (*out_eax);
            self = ((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0759;
        case 163:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b075e;
        case 164:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0763;
        case 165:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0771;
        case 166:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0777;
        case 167:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b077c;
        case 168:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0781;
        case 169:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b078f;
        case 170:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b07a4;
        case 171:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b07b3;
        case 172:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b07bc;
        case 173:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b07c1;
        case 174:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b07d0;
        case 175:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b07d6;
        case 176:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b07dc;
        case 177:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b07e4;
        case 178:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b07f4;
        case 179:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b07fc;
        case 180:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0810;
        case 181:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b081e;
        case 182:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0827;
        case 183:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b082c;
        case 184:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0833;
        case 185:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0838;
        case 186:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b083d;
        case 187:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0841;
        case 188:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0845;
        case 189:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b084d;
        case 190:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0855;
        case 191:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0864;
        case 192:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0887;
        case 193:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b088d;
        case 194:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0892;
        case 195:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b08a1;
        case 196:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b08b5;
        case 197:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b08ba;
        case 198:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b08be;
        case 199:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b08c2;
        case 200:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b08ce;
        case 201:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b08de;
        case 202:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b08ec;
        case 203:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b08fa;
        case 204:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b08fe;
        case 205:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b090e;
        case 206:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b092a;
        case 207:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0936;
        case 208:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b093b;
        case 209:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0946;
        case 210:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b094b;
        case 211:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0959;
        case 212:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0963;
        case 213:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0974;
        case 214:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b097f;
        case 215:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0984;
        case 216:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0993;
        case 217:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09a2;
        case 218:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09a9;
        case 219:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09b1;
        case 220:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09b7;
        case 221:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09bf;
        case 222:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09c5;
        case 223:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09cd;
        case 224:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09d3;
        case 225:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09e3;
        case 226:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09ea;
        case 227:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09ee;
        case 228:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09f5;
        case 229:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b09f9;
        case 230:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a08;
        case 231:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0a16;
        case 232:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a27;
        case 233:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a3e;
        case 234:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a53;
        case 235:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a59;
        case 236:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a61;
        case 237:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a69;
        case 238:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a70;
        case 239:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a74;
        case 240:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a7f;
        case 241:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a83;
        case 242:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a88;
        case 243:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a8d;
        case 244:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a94;
        case 245:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a98;
        case 246:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0a9f;
        case 247:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0aab;
        case 248:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0ab2;
        case 249:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0ac1;
        case 250:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0add;
        case 251:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0aec;
        case 252:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b06;
        case 253:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b16;
        case 254:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b1d;
        case 255:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b2f;
        case 256:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b3e;
        case 257:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b4c;
        case 258:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b50;
        case 259:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b52;
        case 260:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b0b5c;
        case 261:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b61;
        case 262:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b66;
        case 263:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b71;
        case 264:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b7a;
        case 265:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b82;
        case 266:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b89;
        case 267:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0b8e;
        case 268:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0b9d;
        case 269:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0bb9;
        case 270:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0bc7;
        case 271:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0bd1;
        case 272:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0bdb;
        case 273:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0bf1;
        case 274:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0c0d;
        case 275:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0c1c;
        case 276:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0c21;
        case 277:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0c2a;
        case 278:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0c3f;
        case 279:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0c54;
        case 280:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0c5f;
        case 281:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0c68;
        case 282:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0c70;
        case 283:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0c77;
        case 284:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0c7c;
        case 285:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0c8b;
        case 286:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0ca0;
        case 287:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0ca7;
        case 288:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0cb6;
        case 289:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0cc0;
        case 290:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0cca;
        case 291:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0cd6;
        case 292:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0cdb;
        case 293:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0ce4;
        case 294:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0cf3;
        case 295:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d08;
        case 296:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d11;
        case 297:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d17;
        case 298:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d1b;
        case 299:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d22;
        case 300:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d29;
        case 301:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d31;
        case 302:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d39;
        case 303:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d41;
        case 304:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d46;
        case 305:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d4b;
        case 306:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d52;
        case 307:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d5a;
        case 308:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d60;
        case 309:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d68;
        case 310:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d6e;
        case 311:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d76;
        case 312:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0d86;
        case 313:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0da2;
        case 314:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0db0;
        case 315:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0db9;
        case 316:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0dbe;
        case 317:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0dc4;
        case 318:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0dd9;
        case 319:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0de0;
        case 320:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0de4;
        case 321:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0de8;
        case 322:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e04;
        case 323:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e09;
        case 324:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e10;
        case 325:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e14;
        case 326:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e1c;
        case 327:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e2a;
        case 328:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e3a;
        case 329:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e56;
        case 330:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e65;
        case 331:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e6d;
        case 332:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e74;
        case 333:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e7c;
        case 334:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e8b;
        case 335:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0e8c;
        case 336:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0e9a;
        case 337:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0eb6;
        case 338:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0ec5;
        case 339:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0ece;
        case 340:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0ed3;
        case 341:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0eda;
        case 342:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0ede;
        case 343:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0eee;
        case 344:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f0a;
        case 345:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f19;
        case 346:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f20;
        case 347:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f25;
        case 348:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f2a;
        case 349:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f32;
        case 350:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f3b;
        case 351:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f4b;
        case 352:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b0f5d;
        case 353:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f6c;
        case 354:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f71;
        case 355:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f76;
        case 356:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f7d;
        case 357:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0f82;
        case 358:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0f90;
        case 359:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0f98;
        case 360:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0fac;
        case 361:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0fbb;
        case 362:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0fc0;
        case 363:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b0fc8;
        case 364:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0fd4;
        case 365:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b0fe6;
        case 366:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b0ff7;
        case 367:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b1008;
        case 368:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b100f;
        case 369:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b1010;
        case 370:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b1014;
        case 371:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b101d;
        case 372:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b102c;
        case 373:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b103e;
        case 374:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b104c;
        case 375:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1051;
        case 376:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b1055;
        case 377:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b105b;
        case 378:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1063;
        case 379:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1069;
        case 380:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b1072;
        case 381:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1081;
        case 382:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b1089;
        case 383:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b109d;
        case 384:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b10ac;
        case 385:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b10b3;
        case 386:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b10bb;
        case 387:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b10c1;
        case 388:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b10c9;
        case 389:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b10d9;
        case 390:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b10eb;
        case 391:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1104;
        case 392:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b110e;
        case 393:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b111e;
        case 394:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            goto E_101b1129;
        case 395:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1138;
        case 396:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b113a;
        case 397:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1149;
        case 398:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b114b;
        case 399:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1157;
        case 400:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            loc_23d0 = l_23d0.f_0;
            goto E_101b1160;
        case 401:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1165;
        case 402:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            loc_23d8 = l_23d8.f_0;
            loc_23d4 = l_23d4;
            loc_23d0 = l_23d0.f_0;
            goto E_101b1167;
        case 403:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1177;
        case 404:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b00b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_101b1183;
        default:
            break;
    }
E_101b00ba:;
    l_23c0.f_0 = in_ebx;
    l_23c4.f_0 = in_ebp;
    l_23c8.f_0 = in_esi;
    l_23cc.f_0 = in_edi;
    l_23b5 = (uint8_t)0u;
    *out_edx = in_edx;
    FsCandidateMenu_init_items((struct o_101b4710_0 *)(&l_21e4), in_df, (*out_eax), &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    edx = t1;
E_101b00d1:;
    t2 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t2;
    *out_eax = g_103d3c64;
    *out_ecx = t2;
    *out_edx = edx;
    t3 = g_103d3c64;
    t4 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_101b00df:;
    if (self->f_f0ec != 0u)
    {
        edi = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_f0ec;
    E_101b0101:;
        ebx = l_23b4;
    }
    else
    {
        edi = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_f0ec;
    E_101b00eb:;
        l_23d0.f_0 = 0x1c2u;
        l_23d4 = (uintptr_t)(&l_23a8);
        l_23d8.f_0 = 8u;
        l_23dc.f_0 = edi;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_23a8);
        t7 = XI_CALL_AT(-9164, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)8u, (uintptr_t)(&l_23a8), (uintptr_t)0x1c2u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_101b00fd:;
        ebx = eax;
    }
E_101b0105:;
    t10 = (uint8_t)arg_0x8;
    l_23d0.f_0 = t10;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = FsPs2TextInput_find_key_code_index(t10);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    ebp = t10;
E_101b0118:;
    l_23bc.f_0_1 = (uint8_t)((uint8_t)eax);
    if (self->f_f0ec == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_f0ec;
        goto L_101b01ad;
    }
E_101b012d:;
    if (((uint32_t)ebp - 1u) > 0xcfu)
    {
        goto L_101b0151;
    }
    ebp = (uint32_t)ebp - 1u;
E_101b0136:;
    switch ((uint32_t)ebp)
    {
        case 0:
            eax = 0u;
            goto L_101b0157;
        case 27:
            ;
        case 68:
            eax = 1u;
            goto L_101b0145;
        case 199:
            ;
        case 207:
            goto L_101b01a7;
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
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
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
            goto L_101b0151;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b0145:;
E_101b0145:;
    *out_eax = eax;
    t26 = (XI_AT(-9168) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t26;
E_101b014a:;
    *out_edx = self->a_0[0].f_0_4;
    t27 = self->a_0[0].f_0_4;
    XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t27)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t28 = (*out_edx);
    edx = t28;
L_101b0151:;
E_101b0151:;
    l_23d0.f_0 = edi;
    loc_23d0 = edi;
L_101b0f82:;
E_101b0f82:;
    t542 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t542;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t542, (uintptr_t)loc_23d0);
E_101b0f90:;
    t543 = arg_0x10;
    l_23d0.f_0 = t543;
    edx = t543;
    loc_23d0 = t543;
L_101b0f98:;
E_101b0f98:;
    t544 = arg_0xc;
    l_23d4 = t544;
    t545 = l_23bc.f_0_4;
    l_23d8.f_0 = t545;
    (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t545, t544, loc_23d0, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t546 = (*out_ecx);
    ecx = t546;
E_101b0fac:;
    t547 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t547;
    eax = t547;
    edx = g_103d3c64;
    loc_23d0 = t547;
L_101b1160:;
E_101b1160:;
    *out_eax = eax;
    *out_ecx = ecx;
    t562 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t563 = (*out_ecx);
    eax = t562;
    ecx = t563;
L_101b1165:;
E_101b1165:;
    edi = eax;
L_101b1167:;
E_101b1167:;
    l_23d0.f_0 = edi;
    t564 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t564;
    *out_eax = t564;
    *out_edx = g_103d3c64;
    t565 = g_103d3c64;
    t566 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t564, (uintptr_t)edi);
    t567 = (*out_edx);
    eax = t566;
    edx = t567;
E_101b1177:;
    t568 = ((XI_AT(-9168) FsCandidateMenu_dtor_items((struct o_101b4780_0 *)(&l_21e4), eax, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    eax = t568;
E_101b1183:;
    *out_ebx = l_23c0.f_0;
    *out_esi = l_23c8.f_0;
    *out_edi = l_23cc.f_0;
    *out_ebp = l_23c4.f_0;
    return ((uint32_t)eax & 0xffffff00u) | l_23b5;
L_101b0157:;
E_101b0157:;
    *out_eax = eax;
    t15 = (XI_AT(-9168) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t15;
E_101b015c:;
    l_23d0.f_0 = edi;
    t16 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t16;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t16, (uintptr_t)edi);
E_101b016c:;
    t17 = arg_0x10;
    l_23d0.f_0 = t17;
    t18 = arg_0xc;
    l_23d4 = t18;
    t19 = l_23bc.f_0_4;
    l_23d8.f_0 = t19;
    *out_edx = t19;
    (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t19, t18, t17, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    edx = t20;
E_101b0188:;
    t21 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t21;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t22 = g_103d3c64;
    t23 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t21);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_101b0196:;
    (FsKeyboard_keyboardTrgClear((struct o_100384b0_1 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), (*out_eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t25 = (*out_ecx);
    ecx = t25;
    edi = eax;
E_101b01a2:;
    goto L_101b1167;
L_101b01a7:;
E_101b01a7:;
    l_23d0.f_0 = edi;
    loc_23d0 = edi;
L_101b1072:;
E_101b1072:;
    t290 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t290;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t290, (uintptr_t)loc_23d0);
E_101b1081:;
    t291 = arg_0x10;
    l_23d0.f_0 = t291;
    loc_23d0 = t291;
L_101b1089:;
E_101b1089:;
    t292 = arg_0xc;
    l_23d4 = t292;
    t293 = l_23bc.f_0_4;
    l_23d8.f_0 = t293;
    *out_eax = t293;
    t294 = (uint32_t)(XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t293, t292, loc_23d0, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t294;
E_101b109d:;
    t295 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t295;
    ecx = g_103d3c64;
    edx = t295;
    loc_23d0 = t295;
    goto L_101b1160;
L_101b01ad:;
E_101b01ad:;
    if (self->f_f10c != 1u)
    {
        ecx = self->f_f10c;
        goto L_101b01f6;
    }
    ecx = self->f_f10c;
E_101b01b8:;
    if (ebp == 1u)
    {
    E_101b01cc:;
        *out_eax = eax;
        t30 = (XI_AT(-9168) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        eax = t30;
    }
    else
    {
        ebp = (uint32_t)ebp - 1u;
    E_101b01bb:;
        if (ebp == 0x1bu)
        {
            goto L_101b01c5;
        }
        ebp = (uint32_t)ebp - 0x1bu;
    E_101b01c0:;
        if (ebp != 0x29u)
        {
            goto L_101b01d1;
        }
    L_101b01c5:;
    E_101b01c5:;
        *out_eax = eax;
        t29 = (XI_AT(-9168) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        eax = t29;
    E_101b01ca:;
    }
L_101b01d1:;
E_101b01d1:;
    l_23d0.f_0 = edi;
    t31 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t31;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t31, (uintptr_t)edi);
E_101b01e1:;
    t32 = arg_0x10;
    l_23d0.f_0 = t32;
    t33 = arg_0xc;
    l_23d4 = t33;
    eax = t32;
    loc_23d0 = t32;
    loc_23d4 = t33;
L_101b114b:;
E_101b114b:;
    t559 = l_23bc.f_0_4;
    l_23d8.f_0 = t559;
    *out_edx = t559;
    (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t559, loc_23d4, loc_23d0, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t560 = (*out_edx);
    edx = t560;
E_101b1157:;
    t561 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t561;
    eax = g_103d3c64;
    ecx = t561;
    loc_23d0 = t561;
    goto L_101b1160;
L_101b01f6:;
E_101b01f6:;
    if (((int32_t)ebp) > 69)
    {
        goto L_101b0984;
    }
    zf = ebp == 0x45u;
E_101b01ff:;
    if (zf)
    {
        goto L_101b082c;
    }
E_101b0205:;
    if (((uint32_t)ebp + 0x40u) > 0x84u)
    {
        goto L_101b10eb;
    }
    ebp = (uint32_t)ebp + 0x40u;
E_101b0214:;
    switch ((uint32_t)ebp)
    {
        case 0:
            edx = 0u;
            goto L_101b0732;
        case 65:
            edx = 1u;
            goto L_101b047d;
        case 78:
            edx = 2u;
            goto L_101b05ec;
        case 79:
            goto L_101b09d3;
        case 85:
            edx = 4u;
            goto L_101b0223;
        case 89:
            edx = 5u;
            goto L_101b02b6;
        case 92:
            edx = 6u;
            goto L_101b082c;
        case 110:
            edx = 7u;
            goto L_101b0681;
        case 119:
            edx = 8u;
            goto L_101b0d08;
        case 121:
            edx = 9u;
            goto L_101b0329;
        case 122:
            edx = 10u;
            goto L_101b07d6;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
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
            edx = 11u;
            goto L_101b10ac;
        case 127:
            edx = 12u;
            goto L_101b070f;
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
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 90:
            ;
        case 91:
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
        case 109:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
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
        case 120:
            edx = 13u;
            goto L_101b10eb;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b0223:;
E_101b0223:;
    if (((uint8_t)arg_0x10) != 1u)
    {
        ebx = arg_0x10;
        goto L_101b0268;
    }
E_101b022f:;
    l_23d0.f_0 = (uintptr_t)(&l_23ac);
    l_23d4 = (uintptr_t)(&l_23b0);
    l_23d8.f_0 = edi;
    *out_eax = (uintptr_t)(&l_23ac);
    *out_ecx = (uintptr_t)(&l_23b0);
    *out_edx = edx;
    t209 = XI_CALL_AT(-9164, (uintptr_t)c_102bc882, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)(&l_23b0), (uintptr_t)(&l_23ac));
    t210 = (*out_ecx);
    t211 = (*out_edx);
    eax = t209;
    ecx = t210;
    edx = t211;
E_101b023f:;
    t212 = l_23b0.f_0;
    if (t212 != 0x19u)
    {
    E_101b0257:;
        l_23d0.f_0 = 0u;
        l_23d4 = 3u;
        *out_ecx = ecx;
        {
            pnx_callee_eax = eax;
            ((XI_AT(-9176) FsConfig_setConfigValue(3u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t214 = (*out_ecx);
        ecx = t214;
    E_101b0260:;
    }
    else
    {
    E_101b0246:;
        l_23d0.f_0 = 1u;
        l_23d4 = 3u;
        *out_ecx = ecx;
        {
            pnx_callee_eax = eax;
            ((XI_AT(-9176) FsConfig_setConfigValue(3u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t213 = (*out_ecx);
        ecx = t213;
    E_101b024f:;
    }
    goto L_101b1167;
L_101b0268:;
E_101b0268:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t215 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t216 = (*out_ecx);
    t217 = (*out_edx);
    eax = t215;
    ecx = t216;
    edx = t217;
E_101b026f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b02a1;
    }
E_101b0273:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t218 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t219 = (*out_ecx);
    t220 = (*out_edx);
    eax = t218;
    ecx = t219;
    edx = t220;
E_101b0279:;
    if (eax == 0)
    {
        goto L_101b02a1;
    }
E_101b027d:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    t221 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t222 = (*out_ecx);
    eax = t221;
    ecx = t222;
E_101b0283:;
    if (eax == 0)
    {
        goto L_101b1167;
    }
E_101b028b:;
    l_23d0.f_0 = edi;
    t223 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t223;
    *out_eax = t223;
    t224 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t223, (uintptr_t)edi);
    eax = t224;
E_101b029b:;
    l_23d0.f_0 = ebx;
    loc_23d0 = ebx;
L_101b07fc:;
E_101b07fc:;
    t225 = arg_0xc;
    l_23d4 = t225;
    t226 = l_23bc.f_0_4;
    l_23d8.f_0 = t226;
    *out_edx = t226;
    (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t226, t225, loc_23d0, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t227 = (*out_edx);
    edx = t227;
E_101b0810:;
    t228 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t228;
    *out_eax = g_103d3c64;
    t229 = g_103d3c64;
    t230 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t228);
    eax = t230;
E_101b081e:;
    XI_CALL_AT(-9164, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t231 = (*out_ecx);
    ecx = t231;
    edi = eax;
E_101b0827:;
    goto L_101b1167;
L_101b02a1:;
E_101b02a1:;
    l_23d0.f_0 = edi;
    t232 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t232;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t232, (uintptr_t)edi);
E_101b02b0:;
    l_23d0.f_0 = ebx;
    loc_23d0 = ebx;
    goto L_101b1089;
L_101b02b6:;
E_101b02b6:;
    if (arg_0x4 != 0u)
    {
        goto L_101b1167;
    }
E_101b02c5:;
    *out_eax = self->a_0[0].f_0_4;
    t193 = self->a_0[0].f_0_4;
    t194 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t193)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t194;
E_101b02cc:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t195 = self->a_0[0].f_0_4;
    t196 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t195)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t197 = (*out_edx);
    eax = t196;
    edx = t197;
E_101b02d3:;
    l_23d0.f_0 = eax;
    *out_eax = self->a_0[0].f_0_4;
    *out_edx = edx;
    t198 = self->a_0[0].f_0_4;
    t199 = XI_CALL_AT(-9168, (uintptr_t)((struct o_101b00b0_v3230 *)t198)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t200 = (*out_edx);
    eax = t199;
    edx = t200;
E_101b02db:;
    l_23d4 = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t201 = XI_CALL_AT(-9164, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)l_23d0.f_0);
    t202 = (*out_ecx);
    t203 = (*out_edx);
    eax = t201;
    ecx = t202;
    edx = t203;
E_101b02e3:;
    if (((int32_t)eax) >= 0)
    {
        goto L_101b02f1;
    }
E_101b02e7:;
    (XI_AT(-9168) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t204 = (*out_ecx);
    ecx = t204;
E_101b02ec:;
    goto L_101b1167;
L_101b02f1:;
E_101b02f1:;
    l_23d0.f_0 = 0u;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t205 = self->a_0[0].f_0_4;
    t206 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t205)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t207 = (*out_ecx);
    t208 = (*out_edx);
    eax = t206;
    ecx = t207;
    edx = t208;
L_101b02fa:;
E_101b02fa:;
    l_23d0.f_0 = edi;
    self->f_f120 = (uint8_t)0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t382 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)l_23d0.f_0);
    t383 = (*out_ecx);
    t384 = (*out_edx);
    eax = t382;
    ecx = t383;
    edx = t384;
E_101b0307:;
    t385 = (-(eax != 0)) + 1u;
    l_23d0.f_0 = t385;
    l_23d4 = edi;
    *out_ecx = ecx;
    XI_CALL_AT(-9164, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)t385);
    t386 = (*out_ecx);
    ecx = t386;
E_101b0313:;
    self->f_f123 = (uint8_t)0u;
    self->f_f2f0 = 0u;
    goto L_101b1167;
L_101b0329:;
E_101b0329:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t162 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t163 = (*out_edx);
    eax = t162;
    edx = t163;
E_101b032f:;
    if (eax == 0)
    {
        goto L_101b0414;
    }
E_101b0337:;
    if (((int32_t)ebx) <= 0)
    {
        goto L_101b0414;
    }
E_101b033f:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t164 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t165 = (*out_edx);
    eax = t164;
    edx = t165;
E_101b0346:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b0363;
    }
E_101b034a:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t166 = (FsPhraseConstructor_isResolving((struct o_101abe40_0 *)(&self->a_7e30[0]), &pnx_callee_eax), pnx_callee_eax);
    }
    t167 = (*out_ecx);
    t168 = (*out_edx);
    eax = t166;
    ecx = t167;
    edx = t168;
E_101b0355:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b0363;
    }
E_101b0359:;
    (XI_AT(-9168) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t169 = (*out_ecx);
    ecx = t169;
E_101b035e:;
    goto L_101b1167;
L_101b0363:;
E_101b0363:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t170 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t171 = (*out_edx);
    eax = t170;
    edx = t171;
E_101b036a:;
    if (((uint8_t)eax) != 0u)
    {
    E_101b036e:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t172 = (FsTextInput_turnOffWordCompletion((struct o_101b6ea0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t173 = (*out_ecx);
        t174 = (*out_edx);
        eax = t172;
        ecx = t173;
        edx = t174;
    E_101b0375:;
        l_23d0.f_0 = 0u;
        l_23d4 = 3u;
        l_23d8.f_0 = 0x15u;
        l_23dc.f_0 = edi;
        *out_edx = edx;
        XI_CALL_AT(-9164, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)3u, (uintptr_t)0u);
        t175 = (*out_edx);
        edx = t175;
    E_101b0381:;
        *out_edx = edx;
        XI_CALL_AT(-9164, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t176 = (*out_edx);
        edx = t176;
    }
E_101b0388:;
    t177 = self->f_f128 + 1u;
    self->f_f128 = t177;
    if (t177 != 1u)
    {
        eax = t177;
        goto L_101b03f3;
    }
    eax = t177;
    ecx = t177;
L_101b039c:;
E_101b039c:;
    l_23d0.f_0 = 0u;
    l_23d4 = 2u;
    l_23d8.f_0 = 0x15u;
    l_23dc.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t488 = XI_CALL_AT(-9164, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)2u, (uintptr_t)0u);
    t489 = (*out_ecx);
    t490 = (*out_edx);
    eax = t488;
    ecx = t489;
    edx = t490;
E_101b03a8:;
    l_23d0.f_0 = 0u;
    l_23d4 = 2u;
    l_23d8.f_0 = 0x15u;
    l_23dc.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t491 = XI_CALL_AT(-9164, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)2u, (uintptr_t)0u);
    t492 = (*out_ecx);
    t493 = (*out_edx);
    eax = t491;
    ecx = t492;
    edx = t493;
E_101b03b4:;
    l_23d0.f_0 = 0u;
    l_23d4 = 0u;
    l_23d8.f_0 = 0x12u;
    l_23dc.f_0 = edi;
    *out_eax = eax;
    t494 = XI_CALL_AT(-9164, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x12u, (uintptr_t)0u, (uintptr_t)0u);
    eax = t494;
E_101b03c0:;
    l_23d0.f_0 = edi;
    t495 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t495;
    *out_eax = eax;
    *out_edx = t495;
    t496 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t495, (uintptr_t)edi);
    t497 = (*out_edx);
    eax = t496;
    edx = t497;
E_101b03d0:;
    l_23d0.f_0 = 0u;
    l_23d4 = 0u;
    l_23d8.f_0 = (uintptr_t)(&g_10377cbc);
    *out_ebx = ebx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-9180) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10377cbc), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t498 = (*out_edx);
    edx = t498;
E_101b03e3:;
    t499 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t499;
    *out_eax = g_103d3c64;
    t500 = g_103d3c64;
    t501 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t499);
    eax = t501;
E_101b03f1:;
    edi = eax;
L_101b03f3:;
E_101b03f3:;
    *out_edx = (uintptr_t)self->f_f104->f_0;
    t502 = (uintptr_t)self->f_f104;
    t503 = self->f_f104->f_0;
    XI_CALL_AT(-9164, (uintptr_t)t503->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t502, (uintptr_t)0u, 0u);
    t504 = (*out_ecx);
    t505 = (*out_edx);
    ecx = t504;
    edx = t505;
E_101b03fd:;
    self->f_f123 = (uint8_t)1u;
    l_23d0.f_0 = (uintptr_t)(&l_23b4);
    l_23d4 = edi;
    *out_ecx = ecx;
    XI_CALL_AT(-9164, (uintptr_t)c_102bc870, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)(&l_23b4));
    t506 = (*out_ecx);
    ecx = t506;
E_101b040f:;
    goto L_101b1167;
L_101b0414:;
E_101b0414:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t178 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t179 = (*out_ecx);
    t180 = (*out_edx);
    eax = t178;
    ecx = t179;
    edx = t180;
E_101b041b:;
    l_23d0.f_0 = edi;
    if (((uint8_t)eax) == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0f82;
    }
    loc_23d0 = edi;
E_101b0424:;
    if (((uint8_t)arg_0xc) == 0u)
    {
        goto L_101b0463;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
E_101b042f:;
    t181 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t181;
    *out_eax = eax;
    *out_edx = t181;
    t182 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t181, (uintptr_t)loc_23d0);
    t183 = (*out_edx);
    eax = t182;
    edx = t183;
E_101b043e:;
    l_23d0.f_0 = 0u;
    l_23d4 = 0u;
    l_23d8.f_0 = 0x26u;
    *out_edx = edx;
    (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x26u, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t184 = (*out_edx);
    edx = t184;
E_101b044b:;
    t185 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t185;
    *out_eax = g_103d3c64;
    *out_ecx = t185;
    t186 = g_103d3c64;
    t187 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t185);
    t188 = (*out_ecx);
    eax = t187;
    ecx = t188;
E_101b0459:;
    l_23b5 = (uint8_t)1u;
    goto L_101b1165;
L_101b0463:;
E_101b0463:;
    t189 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t189;
    *out_eax = t189;
    *out_edx = g_103d3c64;
    t190 = g_103d3c64;
    t191 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t189, (uintptr_t)loc_23d0);
    t192 = (*out_edx);
    eax = t191;
    edx = t192;
E_101b0472:;
    l_23d0.f_0 = 0u;
    l_23d4 = 0u;
    l_23d8.f_0 = 0x28u;
    loc_23d0 = 0u;
    loc_23d4 = 0u;
    loc_23d8 = 0x28u;
L_101b0ca0:;
E_101b0ca0:;
    *out_eax = eax;
    t411 = (uint32_t)(XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, loc_23d8, loc_23d4, loc_23d0, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t411;
E_101b0ca7:;
    t412 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t412;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    t413 = g_103d3c64;
    t414 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t412);
    t415 = (*out_ecx);
    eax = t414;
    ecx = t415;
E_101b0cb6:;
    l_23b5 = (uint8_t)1u;
    goto L_101b1165;
L_101b047d:;
E_101b047d:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t103 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t104 = (*out_ecx);
    t105 = (*out_edx);
    eax = t103;
    ecx = t104;
    edx = t105;
E_101b0484:;
    if (((uint8_t)eax) == 0u)
    {
    E_101b04d3:;
        if (self->f_f123 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_f123;
        E_101b0531:;
            l_23d0.f_0 = edi;
            *out_eax = eax;
            *out_edx = edx;
            t130 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
            t131 = (*out_edx);
            eax = t130;
            edx = t131;
        E_101b0537:;
            if (eax == 0)
            {
                goto L_101b059c;
            }
        E_101b053b:;
            if (((int32_t)ebx) <= 0)
            {
                goto L_101b059c;
            }
        E_101b053f:;
            l_23d0.f_0 = edi;
            t132 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_23d4 = t132;
            *out_edx = t132;
            XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t132, (uintptr_t)edi);
            t133 = (*out_edx);
            edx = t133;
        E_101b054f:;
            l_23d0.f_0 = 0u;
            *out_eax = self->a_0[0].f_0_4;
            t134 = self->a_0[0].f_0_4;
            t135 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t134)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
            eax = t135;
        E_101b0558:;
            *out_eax = eax;
            *out_edx = self->a_0[0].f_0_4;
            t136 = self->a_0[0].f_0_4;
            t137 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t136)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t138 = (*out_edx);
            eax = t137;
            edx = t138;
        E_101b055f:;
            *out_edx = edx;
            (FsKeyboard_keyboardTrgClear((struct o_100384b0_1 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), (*out_eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t139 = (uint32_t)(*out_edx);
            edx = t139;
        E_101b0569:;
            t140 = self->f_f104;
            self->f_f120 = (uint8_t)0u;
            *out_eax = (uintptr_t)t140->f_0;
            t141 = t140->f_0;
            t142 = XI_CALL_AT(-9164, (uintptr_t)t141->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t140, (uintptr_t)0u, 0u);
            eax = t142;
        E_101b057a:;
            t143 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_23d0.f_0 = t143;
            *out_eax = eax;
            *out_ecx = g_103d3c64;
            *out_edx = t143;
            t144 = g_103d3c64;
            t145 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t143);
            t146 = (*out_ecx);
            t147 = (*out_edx);
            eax = t145;
            ecx = t146;
            edx = t147;
        E_101b0589:;
            self->f_f123 = (uint8_t)0u;
            (XI_AT(-9168) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t148 = (*out_ecx);
            ecx = t148;
            edi = eax;
        E_101b0597:;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_f123;
        E_101b04dd:;
            *out_edx = self->a_0[0].f_0_4;
            t117 = self->a_0[0].f_0_4;
            XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t117)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t118 = (*out_edx);
            edx = t118;
        E_101b04e4:;
            l_23d0.f_0 = edi;
            t119 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_23d4 = t119;
            XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t119, (uintptr_t)edi);
        E_101b04f3:;
            t120 = arg_0x10;
            l_23d0.f_0 = t120;
            t121 = arg_0xc;
            l_23d4 = t121;
            t122 = l_23bc.f_0_4;
            l_23d8.f_0 = t122;
            (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t122, t121, t120, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t123 = (*out_ecx);
            ecx = t123;
        E_101b050f:;
            t124 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_23d0.f_0 = t124;
            *out_eax = t124;
            *out_ecx = ecx;
            *out_edx = g_103d3c64;
            t125 = g_103d3c64;
            t126 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t124);
            t127 = (*out_ecx);
            t128 = (*out_edx);
            eax = t126;
            ecx = t127;
            edx = t128;
        E_101b051e:;
            self->f_f123 = (uint8_t)0u;
            (XI_AT(-9168) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t129 = (*out_ecx);
            ecx = t129;
            edi = eax;
        E_101b052c:;
        }
    }
    else
    {
    E_101b0488:;
        l_23d0.f_0 = edi;
        t106 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_23d4 = t106;
        XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t106, (uintptr_t)edi);
    E_101b0498:;
        t107 = arg_0x10;
        l_23d0.f_0 = t107;
        t108 = arg_0xc;
        l_23d4 = t108;
        t109 = l_23bc.f_0_4;
        l_23d8.f_0 = t109;
        *out_edx = t109;
        (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t109, t108, t107, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t110 = (*out_edx);
        edx = t110;
    E_101b04b4:;
        t111 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_23d0.f_0 = t111;
        *out_eax = g_103d3c64;
        *out_ecx = t111;
        *out_edx = edx;
        t112 = g_103d3c64;
        t113 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t111);
        t114 = (*out_ecx);
        t115 = (*out_edx);
        eax = t113;
        ecx = t114;
        edx = t115;
    E_101b04c2:;
        l_23b5 = (uint8_t)1u;
        (XI_AT(-9168) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t116 = (*out_ecx);
        ecx = t116;
        edi = eax;
    E_101b04ce:;
    }
    goto L_101b1167;
L_101b059c:;
E_101b059c:;
    l_23d0.f_0 = edi;
    t149 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t149;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t149, (uintptr_t)edi);
E_101b05ab:;
    t150 = arg_0x10;
    l_23d0.f_0 = t150;
    t151 = arg_0xc;
    l_23d4 = t151;
    t152 = l_23bc.f_0_4;
    l_23d8.f_0 = t152;
    *out_eax = t151;
    *out_edx = t150;
    t153 = (uint32_t)(XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t152, t151, t150, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t154 = (*out_edx);
    eax = t153;
    edx = t154;
E_101b05c7:;
    (FsKeyboard_keyboardTrgClear((struct o_100384b0_1 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), (*out_eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t155 = (*out_ecx);
    ecx = t155;
E_101b05d1:;
    t156 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t156;
    *out_eax = t156;
    *out_ecx = ecx;
    *out_edx = g_103d3c64;
    t157 = g_103d3c64;
    t158 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t156);
    t159 = (*out_ecx);
    t160 = (*out_edx);
    eax = t158;
    ecx = t159;
    edx = t160;
E_101b05e0:;
    (XI_AT(-9168) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t161 = (*out_ecx);
    ecx = t161;
    edi = eax;
E_101b05e7:;
    goto L_101b1167;
L_101b05ec:;
E_101b05ec:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t85 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t86 = (*out_ecx);
    t87 = (*out_edx);
    eax = t85;
    ecx = t86;
    edx = t87;
E_101b05f3:;
    l_23d0.f_0 = edi;
    if (((uint8_t)eax) == 0u)
    {
        loc_23d0 = edi;
        goto L_101b061c;
    }
    loc_23d0 = edi;
E_101b05f8:;
    t88 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t88;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t88, (uintptr_t)loc_23d0);
E_101b0607:;
    t89 = arg_0x10;
    l_23d0.f_0 = t89;
    t90 = arg_0xc;
    l_23d4 = t90;
    eax = t89;
    loc_23d0 = t89;
    loc_23d4 = t90;
    goto L_101b114b;
L_101b061c:;
E_101b061c:;
    *out_eax = eax;
    *out_ecx = ecx;
    t91 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t92 = (*out_ecx);
    eax = t91;
    ecx = t92;
E_101b0621:;
    if (eax == 0)
    {
        goto L_101b10c9;
    }
E_101b0629:;
    if (((int32_t)ebx) <= 0)
    {
        goto L_101b10c9;
    }
E_101b0631:;
    l_23d0.f_0 = edi;
    t93 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t93;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t93, (uintptr_t)edi);
E_101b0641:;
    t94 = arg_0x10;
    l_23d0.f_0 = t94;
    t95 = arg_0xc;
    l_23d4 = t95;
    t96 = l_23bc.f_0_4;
    l_23d8.f_0 = t96;
    *out_eax = t96;
    t97 = (uint32_t)(XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t96, t95, t94, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t97;
E_101b065d:;
    t98 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t98;
    *out_eax = eax;
    *out_edx = t98;
    t99 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t98);
    t100 = (*out_edx);
    eax = t99;
    edx = t100;
E_101b066c:;
    t101 = self->a_0[0].f_0_4;
    self->f_f123 = (uint8_t)0u;
    XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t101)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t102 = (*out_ecx);
    ecx = t102;
    edi = eax;
E_101b067c:;
    goto L_101b1167;
L_101b0681:;
E_101b0681:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t68 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t69 = (*out_ecx);
    t70 = (*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_101b0688:;
    l_23d0.f_0 = edi;
    if (((uint8_t)eax) != 0u)
    {
        loc_23d0 = edi;
        goto L_101b1072;
    }
    loc_23d0 = edi;
E_101b0691:;
    *out_eax = eax;
    *out_edx = edx;
    t71 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_101b0696:;
    if (eax == 0)
    {
        goto L_101b10c9;
    }
E_101b069e:;
    if (((int32_t)ebx) <= 0)
    {
        goto L_101b10c9;
    }
E_101b06a6:;
    l_23d0.f_0 = edi;
    t73 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t73;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t73, (uintptr_t)edi);
E_101b06b5:;
    t74 = arg_0x10;
    l_23d0.f_0 = t74;
    t75 = arg_0xc;
    l_23d4 = t75;
    t76 = l_23bc.f_0_4;
    l_23d8.f_0 = t76;
    (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t76, t75, t74, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t77 = (*out_ecx);
    ecx = t77;
E_101b06d1:;
    t78 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t78;
    *out_eax = t78;
    t79 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t78);
    eax = t79;
E_101b06e0:;
    *out_edx = self->a_0[0].f_0_4;
    t80 = self->a_0[0].f_0_4;
    XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t80)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t81 = (*out_ecx);
    t82 = (*out_edx);
    ecx = t81;
    edx = t82;
    edi = eax;
E_101b06e9:;
    l_23d0.f_0 = 0x1c2u;
    l_23d4 = (uintptr_t)(&l_23a8);
    l_23d8.f_0 = 8u;
    l_23dc.f_0 = edi;
    *out_eax = (uintptr_t)(&l_23a8);
    *out_ecx = ecx;
    t83 = XI_CALL_AT(-9164, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)8u, (uintptr_t)(&l_23a8), (uintptr_t)0x1c2u);
    t84 = (*out_ecx);
    eax = t83;
    ecx = t84;
E_101b06fb:;
    if (((int32_t)eax) <= 0)
    {
    E_101b0703:;
        self->f_f120 = (uint8_t)0u;
    }
    goto L_101b1167;
L_101b070f:;
E_101b070f:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t62 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_101b0716:;
    l_23d0.f_0 = edi;
    if (((uint8_t)eax) != 0u)
    {
        loc_23d0 = edi;
        goto L_101b1072;
    }
    loc_23d0 = edi;
E_101b071f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t65 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_101b0724:;
    if (eax != 0)
    {
        goto L_101b1167;
    }
E_101b072c:;
    l_23d0.f_0 = edi;
    loc_23d0 = edi;
    goto L_101b0f82;
L_101b0732:;
E_101b0732:;
    if (((uint8_t)arg_0x10) != 1u)
    {
        ebx = arg_0x10;
        goto L_101b0759;
    }
    ebx = arg_0x10;
E_101b0740:;
    *out_edx = self->a_0[0].f_0_4;
    t39 = self->a_0[0].f_0_4;
    XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t39)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t40 = (*out_edx);
    edx = t40;
E_101b0745:;
    *out_eax = self->a_0[0].f_0_4;
    t41 = self->a_0[0].f_0_4;
    t42 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t41)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t42;
E_101b074c:;
    l_23d0.f_0 = eax;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t43 = self->a_0[0].f_0_4;
    t44 = XI_CALL_AT(-9168, (uintptr_t)((struct o_101b00b0_v3230 *)t43)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_101b0754:;
L_101b0d31:;
E_101b0d31:;
    l_23d4 = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t378 = XI_CALL_AT(-9164, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)l_23d0.f_0);
    t379 = (*out_ecx);
    t380 = (*out_edx);
    eax = t378;
    ecx = t379;
    edx = t380;
E_101b0d39:;
    if (((int32_t)eax) >= 0)
    {
        goto L_101b02fa;
    }
E_101b0d41:;
    (XI_AT(-9168) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t381 = (*out_ecx);
    ecx = t381;
E_101b0d46:;
    goto L_101b1167;
L_101b0759:;
E_101b0759:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t46 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_101b075e:;
    l_23d0.f_0 = edi;
    if (((uint8_t)eax) == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0777;
    }
    loc_23d0 = edi;
E_101b0763:;
    t49 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t49;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t49, (uintptr_t)loc_23d0);
E_101b0771:;
    l_23d0.f_0 = ebx;
    loc_23d0 = ebx;
    goto L_101b1089;
L_101b0777:;
E_101b0777:;
    *out_eax = eax;
    *out_edx = edx;
    t50 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_101b077c:;
    l_23d0.f_0 = edi;
    if (eax == 0)
    {
        loc_23d0 = edi;
        goto L_101b07c1;
    }
    loc_23d0 = edi;
E_101b0781:;
    t52 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t52;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t52, (uintptr_t)loc_23d0);
E_101b078f:;
    l_23d0.f_0 = ebx;
    t53 = arg_0xc;
    l_23d4 = t53;
    t54 = l_23bc.f_0_4;
    l_23d8.f_0 = t54;
    *out_eax = t54;
    t55 = (uint32_t)(XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t54, t53, ebx, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t55;
E_101b07a4:;
    t56 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t56;
    *out_eax = eax;
    *out_edx = t56;
    t57 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t56);
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_101b07b3:;
    XI_CALL_AT(-9164, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t59 = (*out_ecx);
    ecx = t59;
    edi = eax;
E_101b07bc:;
    goto L_101b1167;
L_101b07c1:;
E_101b07c1:;
    t60 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t60;
    *out_edx = t60;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t60, (uintptr_t)loc_23d0);
    t61 = (*out_edx);
    edx = t61;
E_101b07d0:;
    l_23d0.f_0 = ebx;
    loc_23d0 = ebx;
    goto L_101b0f98;
L_101b07d6:;
E_101b07d6:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    t35 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t36 = (*out_ecx);
    eax = t35;
    ecx = t36;
E_101b07dc:;
    if (eax == 0)
    {
        goto L_101b1167;
    }
E_101b07e4:;
    l_23d0.f_0 = edi;
    t37 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t37;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t37, (uintptr_t)edi);
E_101b07f4:;
    t38 = arg_0x10;
    l_23d0.f_0 = t38;
    eax = t38;
    loc_23d0 = t38;
    goto L_101b07fc;
L_101b082c:;
E_101b082c:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t233 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t234 = (*out_ecx);
    t235 = (*out_edx);
    eax = t233;
    ecx = t234;
    edx = t235;
E_101b0833:;
    l_23d0.f_0 = edi;
    if (((uint8_t)eax) == 0u)
    {
        loc_23d0 = edi;
        goto L_101b08b5;
    }
    loc_23d0 = edi;
E_101b0838:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t236 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t237 = (*out_ecx);
    t238 = (*out_edx);
    eax = t236;
    ecx = t237;
    edx = t238;
E_101b083d:;
    if (eax != 0)
    {
    E_101b0841:;
        if (((int32_t)ebx) > 0)
        {
        E_101b0845:;
            l_23d0.f_0 = 0u;
            l_23d4 = edi;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t239 = XI_CALL_AT(-9164, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)0u);
            t240 = (*out_ecx);
            t241 = (*out_edx);
            eax = t239;
            ecx = t240;
            edx = t241;
        E_101b084d:;
            l_23d0.f_0 = 1u;
            l_23d4 = edi;
            *out_edx = edx;
            XI_CALL_AT(-9164, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)1u);
            t242 = (*out_edx);
            edx = t242;
        }
    }
E_101b0855:;
    l_23d0.f_0 = edi;
    t243 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t243;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t243, (uintptr_t)edi);
E_101b0864:;
    t244 = arg_0x10;
    l_23d0.f_0 = t244;
    t245 = arg_0xc;
    l_23d4 = t245;
    t246 = l_23bc.f_0_4;
    l_23d8.f_0 = t246;
    self->f_f120 = (uint8_t)0u;
    *out_eax = t245;
    *out_edx = t244;
    t247 = (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, l_23d8.f_0, l_23d4, l_23d0.f_0, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t248 = (*out_ecx);
    t249 = (*out_edx);
    eax = t247;
    ecx = t248;
    edx = t249;
E_101b0887:;
    if (((int32_t)eax) >= 0)
    {
    E_101b08a1:;
        t252 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_23d0.f_0 = t252;
        eax = t252;
        edx = g_103d3c64;
        ebp = 1u;
        loc_23d0 = t252;
    }
    else
    {
        ebp = eax;
    E_101b088d:;
        (XI_AT(-9168) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t250 = (*out_ecx);
        ecx = t250;
    E_101b0892:;
        t251 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_23d0.f_0 = t251;
        eax = t251;
        edx = g_103d3c64;
        loc_23d0 = t251;
    }
L_101b0936:;
E_101b0936:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t272 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t273 = (*out_ecx);
    t274 = (*out_edx);
    eax = t272;
    ecx = t273;
    edx = t274;
E_101b093b:;
    if (ebp != 1u)
    {
        edi = eax;
        goto L_101b1167;
    }
    edi = eax;
L_101b0946:;
E_101b0946:;
    *out_eax = eax;
    *out_edx = edx;
    t275 = (XI_AT(-9168) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t276 = (*out_ecx);
    t277 = (*out_edx);
    eax = t275;
    ecx = t276;
    edx = t277;
E_101b094b:;
    if (self->f_f100 != 0u)
    {
    E_101b0959:;
        if (self->f_f0f4 != 0u)
        {
            eax = self->f_f0f4;
        E_101b0974:;
            t278 = g_1066269c;
            {
                pnx_callee_esi = (*out_esi);
                (XI_AT(-9168) FsCSKLogic_resetMode((struct o_101911a0_0 *)t278, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
            }
            t279 = (*out_ecx);
            ecx = t279;
        E_101b097f:;
        }
        else
        {
        E_101b0963:;
            ((struct o_101b1d00_v891 *)g_10662dac)->f_14 = 0u;
        }
    }
    goto L_101b1167;
L_101b08b5:;
E_101b08b5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t253 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t254 = (*out_ecx);
    t255 = (*out_edx);
    eax = t253;
    ecx = t254;
    edx = t255;
E_101b08ba:;
    if (eax == 0)
    {
        goto L_101b08fe;
    }
E_101b08be:;
    if (((int32_t)ebx) <= 0)
    {
        goto L_101b08fe;
    }
E_101b08c2:;
    l_23d0.f_0 = 0u;
    l_23d4 = 1u;
    l_23d8.f_0 = 0x15u;
    l_23dc.f_0 = edi;
    *out_eax = eax;
    t256 = XI_CALL_AT(-9164, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)1u, (uintptr_t)0u);
    eax = t256;
E_101b08ce:;
    l_23d0.f_0 = edi;
    t257 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t257;
    *out_eax = eax;
    *out_edx = t257;
    t258 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t257, (uintptr_t)edi);
    t259 = (*out_edx);
    eax = t258;
    edx = t259;
E_101b08de:;
    l_23d0.f_0 = 0x800u;
    l_23d4 = 0u;
    ((XI_AT(-9176) FsPs2TextInput_FsPs2TextInput_process_key_input(0u, (uintptr_t)self, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0x800u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t260 = (*out_edx);
    edx = t260;
E_101b08ec:;
    t261 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t261;
    *out_eax = g_103d3c64;
    *out_ecx = t261;
    *out_edx = edx;
    t262 = g_103d3c64;
    t263 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t261);
    t264 = (*out_ecx);
    t265 = (*out_edx);
    eax = t263;
    ecx = t264;
    edx = t265;
E_101b08fa:;
    edi = eax;
    goto L_101b0946;
L_101b08fe:;
E_101b08fe:;
    l_23d0.f_0 = edi;
    t266 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t266;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t266, (uintptr_t)edi);
E_101b090e:;
    t267 = arg_0x10;
    l_23d0.f_0 = t267;
    t268 = arg_0xc;
    l_23d4 = t268;
    t269 = l_23bc.f_0_4;
    l_23d8.f_0 = t269;
    *out_eax = t269;
    t270 = (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t269, t268, t267, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t270;
E_101b092a:;
    t271 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t271;
    ecx = g_103d3c64;
    edx = t271;
    ebp = eax;
    loc_23d0 = t271;
    goto L_101b0936;
L_101b0984:;
E_101b0984:;
    if (((uint32_t)ebp - 0x47u) > 0x8au)
    {
        goto L_101b10eb;
    }
    ebp = (uint32_t)ebp - 0x47u;
E_101b0993:;
    switch ((uint32_t)ebp)
    {
        case 0:
            ;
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
        case 110:
            edx = 0u;
            goto L_101b0d08;
        case 16:
            ;
        case 17:
            edx = 1u;
            goto L_101b10ac;
        case 50:
            edx = 2u;
            goto L_101b0a53;
        case 52:
            edx = 3u;
            goto L_101b09a2;
        case 126:
            goto L_101b09d3;
        case 128:
            ;
        case 136:
            edx = 5u;
            goto L_101b1063;
        case 129:
            edx = 6u;
            goto L_101b0b66;
        case 130:
            edx = 7u;
            goto L_101b0ed3;
        case 132:
            ;
        case 134:
            edx = 8u;
            goto L_101b0dbe;
        case 137:
            edx = 9u;
            goto L_101b0c54;
        case 138:
            edx = 10u;
            goto L_101b0f76;
        case 13:
            ;
        case 14:
            ;
        case 15:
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
        case 51:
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
        case 109:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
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
        case 127:
            ;
        case 131:
            ;
        case 133:
            ;
        case 135:
            edx = 11u;
            goto L_101b10eb;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b09a2:;
E_101b09a2:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t525 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t526 = (*out_ecx);
    t527 = (*out_edx);
    eax = t525;
    ecx = t526;
    edx = t527;
E_101b09a9:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b0151;
    }
E_101b09b1:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t528 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t529 = (*out_ecx);
    t530 = (*out_edx);
    eax = t528;
    ecx = t529;
    edx = t530;
E_101b09b7:;
    if (eax == 0)
    {
        goto L_101b0151;
    }
E_101b09bf:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t531 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t532 = (*out_ecx);
    t533 = (*out_edx);
    eax = t531;
    ecx = t532;
    edx = t533;
E_101b09c5:;
    if (eax == 0)
    {
        goto L_101b1167;
    }
E_101b09cd:;
    l_23d0.f_0 = edi;
    loc_23d0 = edi;
L_101b0e8c:;
E_101b0e8c:;
    t534 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t534;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t534, (uintptr_t)loc_23d0);
E_101b0e9a:;
    t535 = arg_0x10;
    l_23d0.f_0 = t535;
    t536 = arg_0xc;
    l_23d4 = t536;
    t537 = l_23bc.f_0_4;
    l_23d8.f_0 = t537;
    (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t537, t536, t535, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t538 = (*out_ecx);
    ecx = t538;
E_101b0eb6:;
    t539 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t539;
    *out_eax = t539;
    t540 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t539);
    eax = t540;
E_101b0ec5:;
    XI_CALL_AT(-9164, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t541 = (*out_ecx);
    ecx = t541;
    edi = eax;
E_101b0ece:;
    goto L_101b1167;
L_101b09d3:;
E_101b09d3:;
    l_23d0.f_0 = edi;
    t507 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t507;
    *out_eax = eax;
    *out_edx = t507;
    t508 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t507, (uintptr_t)edi);
    t509 = (*out_edx);
    eax = t508;
    edx = t509;
E_101b09e3:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t510 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t511 = (*out_edx);
    eax = t510;
    edx = t511;
E_101b09ea:;
    if (((uint8_t)eax) == 0u)
    {
    E_101b09ee:;
        *out_eax = self->a_0[0].f_0_4;
        t512 = self->a_0[0].f_0_4;
        t513 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t512)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        eax = t513;
    E_101b09f5:;
        if (((uint8_t)eax) != 0u)
        {
        E_101b09f9:;
            t514 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_23d0.f_0 = t514;
            *out_eax = eax;
            *out_ecx = g_103d3c64;
            *out_edx = t514;
            t515 = g_103d3c64;
            t516 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t514);
            t517 = (*out_ecx);
            t518 = (*out_edx);
            eax = t516;
            ecx = t517;
            edx = t518;
        E_101b0a08:;
            l_23d0.f_0 = 0u;
            l_23d4 = 3u;
            l_23d8.f_0 = 0x15u;
            l_23dc.f_0 = eax;
            *out_edx = edx;
            XI_CALL_AT(-9164, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0x15u, (uintptr_t)3u, (uintptr_t)0u);
            t519 = (*out_edx);
            edx = t519;
            edi = eax;
        E_101b0a16:;
            t520 = self->a_0[0].f_0_4;
            self->f_f128 = 0u;
            *out_eax = t520;
            t521 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t520)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            eax = t521;
        E_101b0a27:;
            self->f_f123 = (uint8_t)0u;
            l_23d0.f_0 = edi;
            t522 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_23d4 = t522;
            XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t522, (uintptr_t)edi);
        }
    }
E_101b0a3e:;
    t523 = arg_0x10;
    l_23d0.f_0 = t523;
    t524 = arg_0xc;
    l_23d4 = t524;
    eax = t523;
    loc_23d0 = t523;
    loc_23d4 = t524;
    goto L_101b114b;
L_101b0a53:;
E_101b0a53:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t444 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t445 = (*out_ecx);
    t446 = (*out_edx);
    eax = t444;
    ecx = t445;
    edx = t446;
E_101b0a59:;
    if (eax == 0)
    {
        goto L_101b1167;
    }
E_101b0a61:;
    if (((int32_t)ebx) <= 0)
    {
        goto L_101b1167;
    }
E_101b0a69:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t447 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t448 = (*out_edx);
    eax = t447;
    edx = t448;
E_101b0a70:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b0a8d;
    }
E_101b0a74:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t449 = (FsPhraseConstructor_isResolving((struct o_101abe40_0 *)(&self->a_7e30[0]), &pnx_callee_eax), pnx_callee_eax);
    }
    t450 = (*out_ecx);
    t451 = (*out_edx);
    eax = t449;
    ecx = t450;
    edx = t451;
E_101b0a7f:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b0a8d;
    }
E_101b0a83:;
    (XI_AT(-9168) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t452 = (*out_ecx);
    ecx = t452;
E_101b0a88:;
    goto L_101b1167;
L_101b0a8d:;
E_101b0a8d:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t453 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t454 = (*out_edx);
    eax = t453;
    edx = t454;
E_101b0a94:;
    if (((uint8_t)eax) != 0u)
    {
    E_101b0a98:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t455 = (FsTextInput_turnOffWordCompletion((struct o_101b6ea0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t456 = (*out_ecx);
        t457 = (*out_edx);
        eax = t455;
        ecx = t456;
        edx = t457;
    E_101b0a9f:;
        l_23d0.f_0 = 0u;
        l_23d4 = 3u;
        l_23d8.f_0 = 0x15u;
        l_23dc.f_0 = edi;
        *out_eax = eax;
        t458 = XI_CALL_AT(-9164, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)3u, (uintptr_t)0u);
        eax = t458;
    E_101b0aab:;
        *out_edx = self->a_0[0].f_0_4;
        t459 = self->a_0[0].f_0_4;
        XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t459)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t460 = (*out_edx);
        edx = t460;
    }
E_101b0ab2:;
    l_23d0.f_0 = edi;
    t461 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t461;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t461, (uintptr_t)edi);
E_101b0ac1:;
    t462 = arg_0x10;
    l_23d0.f_0 = t462;
    t463 = arg_0xc;
    l_23d4 = t463;
    t464 = l_23bc.f_0_4;
    l_23d8.f_0 = t464;
    (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t464, t463, t462, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t465 = (*out_ecx);
    ecx = t465;
E_101b0add:;
    t466 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t466;
    *out_eax = t466;
    *out_edx = g_103d3c64;
    t467 = g_103d3c64;
    t468 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t466);
    t469 = (*out_edx);
    eax = t468;
    edx = t469;
E_101b0aec:;
    t470 = self->f_f128 + 1u;
    self->f_f128 = t470;
    if (t470 == 1u)
    {
        ecx = t470;
        edi = eax;
        eax = t470;
        goto L_101b039c;
    }
    ecx = t470;
    edi = eax;
E_101b0b06:;
    l_23d0.f_0 = edi;
    t471 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t471;
    *out_eax = t471;
    t472 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t471, (uintptr_t)edi);
    eax = t472;
E_101b0b16:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t473 = self->a_0[0].f_0_4;
    t474 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t473)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t475 = (*out_edx);
    eax = t474;
    edx = t475;
E_101b0b1d:;
    l_23d0.f_0 = (uintptr_t)(&l_21e4);
    XI_CALL_AT(-9164, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_21e4));
    t476 = (*out_ecx);
    ecx = t476;
    ebp = (uint32_t)eax + 1u;
E_101b0b2f:;
    t477 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t477;
    *out_eax = t477;
    *out_edx = g_103d3c64;
    t478 = g_103d3c64;
    t479 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t477);
    t480 = (*out_edx);
    eax = t479;
    edx = t480;
E_101b0b3e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t481 = (FsCandidateList_getCandidateNum((struct o_1010d190_v6 *)(&l_21e4), &pnx_callee_eax), pnx_callee_eax);
    }
    t482 = (*out_ecx);
    t483 = (*out_edx);
    ecx = t482;
    edx = t483;
    edi = eax;
    eax = t481;
E_101b0b4c:;
    if (((int32_t)eax) <= ((int32_t)ebp))
    {
    E_101b0b50:;
        ebp = 0u;
    }
E_101b0b52:;
    l_23d0.f_0 = ebp;
    l_23d4 = ebp;
    l_23d8.f_0 = 0x12u;
    l_23dc.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t484 = XI_CALL_AT(-9164, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x12u, (uintptr_t)ebp, (uintptr_t)ebp);
    t485 = (*out_ecx);
    t486 = (*out_edx);
    eax = t484;
    ecx = t485;
    edx = t486;
E_101b0b5c:;
    *out_eax = eax;
    t487 = (XI_AT(-9168) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t487;
E_101b0b61:;
    goto L_101b03f3;
L_101b0b66:;
E_101b0b66:;
    if (self->f_f108 == 4u)
    {
        eax = self->f_f108;
        goto L_101b0b82;
    }
    eax = self->f_f108;
E_101b0b71:;
    if (eax != 5u)
    {
        goto L_101b1167;
    }
E_101b0b7a:;
    if (ecx != 0)
    {
        goto L_101b1167;
    }
L_101b0b82:;
E_101b0b82:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t421 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t422 = (*out_ecx);
    t423 = (*out_edx);
    eax = t421;
    ecx = t422;
    edx = t423;
E_101b0b89:;
    l_23d0.f_0 = edi;
    if (((uint8_t)eax) == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0bd1;
    }
    loc_23d0 = edi;
E_101b0b8e:;
    t424 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t424;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t424, (uintptr_t)loc_23d0);
E_101b0b9d:;
    t425 = arg_0x10;
    l_23d0.f_0 = t425;
    t426 = arg_0xc;
    l_23d4 = t426;
    t427 = l_23bc.f_0_4;
    l_23d8.f_0 = t427;
    *out_edx = t427;
    (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t427, t426, t425, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t428 = (*out_edx);
    edx = t428;
E_101b0bb9:;
    t429 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t429;
    *out_eax = g_103d3c64;
    *out_ecx = t429;
    t430 = g_103d3c64;
    t431 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t429);
    t432 = (*out_ecx);
    eax = t431;
    ecx = t432;
E_101b0bc7:;
    l_23b5 = (uint8_t)1u;
    goto L_101b1165;
L_101b0bd1:;
E_101b0bd1:;
    if (self->f_f128 != 0u)
    {
        eax = self->f_f128;
        goto L_101b0c1c;
    }
L_101b0bdb:;
E_101b0bdb:;
    self->f_f120 = (uint8_t)0u;
    t433 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t433;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t433, (uintptr_t)l_23d0.f_0);
E_101b0bf1:;
    t434 = arg_0x10;
    l_23d0.f_0 = t434;
    t435 = arg_0xc;
    l_23d4 = t435;
    t436 = l_23bc.f_0_4;
    l_23d8.f_0 = t436;
    *out_eax = t436;
    t437 = (uint32_t)(XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t436, t435, t434, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t437;
E_101b0c0d:;
    t438 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t438;
    ecx = g_103d3c64;
    edx = t438;
    loc_23d0 = t438;
    goto L_101b1160;
L_101b0c1c:;
E_101b0c1c:;
    *out_eax = eax;
    *out_edx = edx;
    t439 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t440 = (*out_edx);
    eax = t439;
    edx = t440;
E_101b0c21:;
    l_23d0.f_0 = edi;
    if (eax != 0)
    {
        loc_23d0 = edi;
        goto L_101b0f82;
    }
    loc_23d0 = edi;
E_101b0c2a:;
    self->f_f120 = (uint8_t)((uint8_t)eax);
    t441 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t441;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t441, (uintptr_t)l_23d0.f_0);
E_101b0c3f:;
    t442 = arg_0x10;
    l_23d0.f_0 = t442;
    t443 = arg_0xc;
    l_23d4 = t443;
    eax = t442;
    loc_23d0 = t442;
    loc_23d4 = t443;
    goto L_101b114b;
L_101b0c54:;
E_101b0c54:;
    if (self->f_f108 == 4u)
    {
        eax = self->f_f108;
        goto L_101b0c70;
    }
    eax = self->f_f108;
E_101b0c5f:;
    if (eax != 5u)
    {
        goto L_101b1167;
    }
E_101b0c68:;
    if (ecx != 0)
    {
        goto L_101b1167;
    }
L_101b0c70:;
E_101b0c70:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t404 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t405 = (*out_ecx);
    t406 = (*out_edx);
    eax = t404;
    ecx = t405;
    edx = t406;
E_101b0c77:;
    l_23d0.f_0 = edi;
    if (((uint8_t)eax) == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0cc0;
    }
    loc_23d0 = edi;
E_101b0c7c:;
    t407 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t407;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t407, (uintptr_t)loc_23d0);
E_101b0c8b:;
    t408 = arg_0x10;
    l_23d0.f_0 = t408;
    t409 = arg_0xc;
    l_23d4 = t409;
    t410 = l_23bc.f_0_4;
    l_23d8.f_0 = t410;
    eax = t410;
    edx = t409;
    loc_23d0 = t408;
    loc_23d4 = t409;
    loc_23d8 = t410;
    goto L_101b0ca0;
L_101b0cc0:;
E_101b0cc0:;
    if (self->f_f128 != 0u)
    {
        eax = self->f_f128;
        goto L_101b0cd6;
    }
E_101b0cca:;
    self->f_f120 = (uint8_t)0u;
    loc_23d0 = l_23d0.f_0;
    goto L_101b0f82;
L_101b0cd6:;
E_101b0cd6:;
    *out_eax = eax;
    *out_ecx = ecx;
    t416 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t417 = (*out_ecx);
    eax = t416;
    ecx = t417;
E_101b0cdb:;
    l_23d0.f_0 = edi;
    if (eax == 0)
    {
        loc_23d0 = edi;
        goto L_101b0bdb;
    }
    loc_23d0 = edi;
E_101b0ce4:;
    t418 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t418;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t418, (uintptr_t)loc_23d0);
E_101b0cf3:;
    t419 = arg_0x10;
    l_23d0.f_0 = t419;
    t420 = arg_0xc;
    l_23d4 = t420;
    eax = t419;
    loc_23d0 = t419;
    loc_23d4 = t420;
    goto L_101b114b;
L_101b0d08:;
E_101b0d08:;
    t367 = self->f_f0fc;
    if (t367 != 1u)
    {
        goto L_101b0d4b;
    }
E_101b0d11:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t368 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t369 = (*out_edx);
    eax = t368;
    edx = t369;
E_101b0d17:;
    if (eax == 0)
    {
        goto L_101b0d4b;
    }
E_101b0d1b:;
    *out_eax = self->a_0[0].f_0_4;
    t370 = self->a_0[0].f_0_4;
    t371 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t370)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t371;
E_101b0d22:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t372 = self->a_0[0].f_0_4;
    t373 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t372)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t374 = (*out_edx);
    eax = t373;
    edx = t374;
E_101b0d29:;
    l_23d0.f_0 = eax;
    *out_eax = self->a_0[0].f_0_4;
    *out_edx = edx;
    t375 = self->a_0[0].f_0_4;
    t376 = XI_CALL_AT(-9168, (uintptr_t)((struct o_101b00b0_v3230 *)t375)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t377 = (*out_edx);
    eax = t376;
    edx = t377;
    goto L_101b0d31;
L_101b0d4b:;
E_101b0d4b:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t387 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t388 = (*out_ecx);
    t389 = (*out_edx);
    eax = t387;
    ecx = t388;
    edx = t389;
E_101b0d52:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b0151;
    }
E_101b0d5a:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t390 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t391 = (*out_ecx);
    t392 = (*out_edx);
    eax = t390;
    ecx = t391;
    edx = t392;
E_101b0d60:;
    if (eax == 0)
    {
        goto L_101b0151;
    }
E_101b0d68:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    t393 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t394 = (*out_ecx);
    eax = t393;
    ecx = t394;
E_101b0d6e:;
    if (eax != 0)
    {
    E_101b0d76:;
        l_23d0.f_0 = edi;
        t395 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_23d4 = t395;
        XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t395, (uintptr_t)edi);
    E_101b0d86:;
        t396 = arg_0x10;
        l_23d0.f_0 = t396;
        t397 = arg_0xc;
        l_23d4 = t397;
        t398 = l_23bc.f_0_4;
        l_23d8.f_0 = t398;
        *out_edx = t398;
        (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t398, t397, t396, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t399 = (*out_edx);
        edx = t399;
    E_101b0da2:;
        t400 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_23d0.f_0 = t400;
        *out_eax = g_103d3c64;
        t401 = g_103d3c64;
        t402 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t400);
        eax = t402;
    E_101b0db0:;
        XI_CALL_AT(-9164, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t403 = (*out_ecx);
        ecx = t403;
        edi = eax;
    E_101b0db9:;
    }
    goto L_101b1167;
L_101b0dbe:;
E_101b0dbe:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    t338 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    eax = t338;
E_101b0dc4:;
    l_23d0.f_0 = edi;
    t339 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t339;
    *out_eax = eax;
    *out_edx = t339;
    t340 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t339, (uintptr_t)edi);
    t341 = (*out_edx);
    edx = t341;
    ebx = ((uint32_t)ebx & 0xffffff00u) | (eax != 0);
    eax = t340;
E_101b0dd9:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t342 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t343 = (*out_edx);
    eax = t342;
    edx = t343;
E_101b0de0:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b0e09;
    }
E_101b0de4:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_101b0e09;
    }
E_101b0de8:;
    t344 = arg_0x10;
    l_23d0.f_0 = t344;
    t345 = arg_0xc;
    l_23d4 = t345;
    t346 = l_23bc.f_0_4;
    l_23d8.f_0 = t346;
    (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t346, t345, t344, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t347 = (*out_ecx);
    ecx = t347;
E_101b0e04:;
    goto L_101b1167;
L_101b0e09:;
E_101b0e09:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t348 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t349 = (*out_edx);
    eax = t348;
    edx = t349;
E_101b0e10:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b0e65;
    }
E_101b0e14:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_101b10d9;
    }
E_101b0e1c:;
    t350 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t350;
    *out_eax = g_103d3c64;
    *out_ecx = t350;
    t351 = g_103d3c64;
    t352 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t350);
    t353 = (*out_ecx);
    eax = t352;
    ecx = t353;
E_101b0e2a:;
    l_23d0.f_0 = eax;
    t354 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t354;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t354, (uintptr_t)eax);
E_101b0e3a:;
    t355 = arg_0x10;
    l_23d0.f_0 = t355;
    t356 = arg_0xc;
    l_23d4 = t356;
    t357 = l_23bc.f_0_4;
    l_23d8.f_0 = t357;
    *out_eax = t357;
    t358 = (uint32_t)(XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t357, t356, t355, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t358;
E_101b0e56:;
    t359 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t359;
    ecx = g_103d3c64;
    edx = t359;
    loc_23d0 = t359;
    goto L_101b1160;
L_101b0e65:;
E_101b0e65:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_101b10d9;
    }
E_101b0e6d:;
    *out_eax = self->a_0[0].f_0_4;
    t360 = self->a_0[0].f_0_4;
    t361 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t360)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t361;
E_101b0e74:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b10d9;
    }
E_101b0e7c:;
    t362 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t362;
    *out_eax = eax;
    *out_edx = t362;
    t363 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t362);
    t364 = (*out_edx);
    eax = t363;
    edx = t364;
E_101b0e8b:;
    l_23d0.f_0 = eax;
    loc_23d0 = eax;
    goto L_101b0e8c;
L_101b0ed3:;
E_101b0ed3:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t318 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t319 = (*out_ecx);
    t320 = (*out_edx);
    eax = t318;
    ecx = t319;
    edx = t320;
E_101b0eda:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b0f19;
    }
E_101b0ede:;
    l_23d0.f_0 = edi;
    t321 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t321;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t321, (uintptr_t)edi);
E_101b0eee:;
    t322 = arg_0x10;
    l_23d0.f_0 = t322;
    t323 = arg_0xc;
    l_23d4 = t323;
    t324 = l_23bc.f_0_4;
    l_23d8.f_0 = t324;
    *out_eax = t324;
    t325 = (uint32_t)(XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, t324, t323, t322, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t325;
E_101b0f0a:;
    t326 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d0.f_0 = t326;
    ecx = g_103d3c64;
    edx = t326;
    loc_23d0 = t326;
    goto L_101b1160;
L_101b0f19:;
E_101b0f19:;
    *out_eax = self->a_0[0].f_0_4;
    t327 = self->a_0[0].f_0_4;
    t328 = XI_CALL_AT(-9164, (uintptr_t)((struct o_101b00b0_v3230 *)t327)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t329 = (*out_ecx);
    eax = t328;
    ecx = t329;
E_101b0f20:;
    if (((int32_t)eax) > 7)
    {
    E_101b0f25:;
        eax = 7u;
    }
E_101b0f2a:;
    if (((int32_t)eax) > 0)
    {
    E_101b0f32:;
        ebx = arg_0xc;
        ebp = eax;
    L_101b0f3b:;
    E_101b0f3b:;
        l_23d0.f_0 = edi;
        t330 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_23d4 = t330;
        *out_edx = t330;
        XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t330, (uintptr_t)edi);
        t331 = (*out_edx);
        edx = t331;
    E_101b0f4b:;
        t332 = arg_0x10;
        l_23d0.f_0 = t332;
        l_23d4 = ebx;
        l_23d8.f_0 = 0x26u;
        *out_eax = t332;
        t333 = (uint32_t)(XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x26u, ebx, t332, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        eax = t333;
    E_101b0f5d:;
        t334 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_23d0.f_0 = t334;
        *out_eax = eax;
        *out_ecx = g_103d3c64;
        t335 = g_103d3c64;
        t336 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t334);
        t337 = (*out_ecx);
        eax = t336;
        ecx = t337;
    E_101b0f6c:;
        if (ebp != 1u)
        {
            ebp = (uint32_t)ebp - 1u;
            edi = eax;
            goto L_101b0f3b;
        }
        edi = eax;
    E_101b0f71:;
    }
    goto L_101b1167;
L_101b0f76:;
E_101b0f76:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t296 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t297 = (*out_ecx);
    t298 = (*out_edx);
    eax = t296;
    ecx = t297;
    edx = t298;
E_101b0f7d:;
    l_23d0.f_0 = edi;
    if (((uint8_t)eax) == 0u)
    {
        loc_23d0 = edi;
        goto L_101b0fbb;
    }
    loc_23d0 = edi;
    goto L_101b0f82;
L_101b0fbb:;
E_101b0fbb:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t299 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_23d0);
    t300 = (*out_ecx);
    t301 = (*out_edx);
    eax = t299;
    ecx = t300;
    edx = t301;
E_101b0fc0:;
    if (eax != 0)
    {
    E_101b0fc8:;
        l_23d0.f_0 = 0u;
        l_23d4 = 0u;
        l_23d8.f_0 = 0u;
        l_23dc.f_0 = edi;
        *out_eax = eax;
        *out_edx = edx;
        t302 = XI_CALL_AT(-9164, (uintptr_t)c_102bc86a, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
        t303 = (*out_edx);
        eax = t302;
        edx = t303;
    E_101b0fd4:;
        l_23d0.f_0 = (uintptr_t)(&g_1037c44c);
        l_23d4 = eax;
        l_23d8.f_0 = (uintptr_t)(&l_23bc);
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_23bc);
        t304 = (XI_AT(-9180) TextInputFiles_AllocZeroed(0u, (void *)((struct o_101b00b0_v5430 *)(*out_ecx)), (uintptr_t)(&l_23bc), eax, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t305 = (*out_ecx);
        ecx = t305;
        ebp = eax;
        eax = t304;
    E_101b0fe6:;
        l_23d0.f_0 = ebp;
        t306 = l_23bc.f_0_4;
        l_23d4 = t306;
        l_23d8.f_0 = 0u;
        l_23dc.f_0 = edi;
        *out_edx = t306;
        XI_CALL_AT(-9164, (uintptr_t)c_102bc86a, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0u, (uintptr_t)t306, (uintptr_t)ebp);
        t307 = (*out_edx);
        edx = t307;
    E_101b0ff7:;
        if (((int32_t)(((struct o_101b00b0_v3244 *)l_23bc.f_0_4)->f_8 - ((struct o_101b00b0_v3244 *)l_23bc.f_0_4)->f_c)) <= 7)
        {
            eax = ((struct o_101b00b0_v3244 *)l_23bc.f_0_4)->f_8 - ((struct o_101b00b0_v3244 *)l_23bc.f_0_4)->f_c;
            ecx = l_23bc.f_0_4;
        E_101b100f:;
            eax = (uint32_t)eax - 1u;
        }
        else
        {
            ecx = l_23bc.f_0_4;
        E_101b1008:;
            eax = 7u;
        }
    E_101b1010:;
        if (((int32_t)eax) > 0)
        {
        E_101b1014:;
            ebx = arg_0xc;
            ebp = eax;
        L_101b101d:;
        E_101b101d:;
            l_23d0.f_0 = edi;
            t308 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_23d4 = t308;
            *out_eax = g_103d3c64;
            t309 = g_103d3c64;
            t310 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t308, (uintptr_t)edi);
            eax = t310;
        E_101b102c:;
            t311 = arg_0x10;
            l_23d0.f_0 = t311;
            l_23d4 = ebx;
            l_23d8.f_0 = 0x28u;
            *out_edx = t311;
            (XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x28u, ebx, t311, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t312 = (*out_edx);
            edx = t312;
        E_101b103e:;
            t313 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_23d0.f_0 = t313;
            *out_eax = g_103d3c64;
            *out_edx = edx;
            t314 = g_103d3c64;
            t315 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t313);
            t316 = (*out_edx);
            eax = t315;
            edx = t316;
        E_101b104c:;
            if (ebp != 1u)
            {
                ebp = (uint32_t)ebp - 1u;
                edi = eax;
                goto L_101b101d;
            }
            edi = eax;
        E_101b1051:;
            ecx = l_23bc.f_0_4;
        }
    E_101b1055:;
        l_23d0.f_0 = ecx;
        (XI_AT(-9172) operator_delete(ecx, &pnx_callee_eax, out_ecx));
        t317 = (*out_ecx);
        ecx = t317;
    E_101b105b:;
    }
    goto L_101b1167;
L_101b1063:;
E_101b1063:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t287 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t288 = (*out_ecx);
    t289 = (*out_edx);
    eax = t287;
    ecx = t288;
    edx = t289;
E_101b1069:;
    l_23d0.f_0 = edi;
    if (eax == 0)
    {
        loc_23d0 = edi;
        goto L_101b0f82;
    }
    loc_23d0 = edi;
    goto L_101b1072;
L_101b10ac:;
E_101b10ac:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t281 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t282 = (*out_ecx);
    t283 = (*out_edx);
    eax = t281;
    ecx = t282;
    edx = t283;
E_101b10b3:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b1167;
    }
E_101b10bb:;
    l_23d0.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    t284 = XI_CALL_AT(-9164, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t285 = (*out_ecx);
    eax = t284;
    ecx = t285;
E_101b10c1:;
    if (eax == 0)
    {
        goto L_101b1167;
    }
L_101b10c9:;
E_101b10c9:;
    l_23d0.f_0 = edi;
    t286 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t286;
    XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t286, (uintptr_t)edi);
L_101b10d9:;
E_101b10d9:;
    t365 = arg_0x10;
    l_23d0.f_0 = t365;
    t366 = arg_0xc;
    l_23d4 = t366;
    eax = t365;
    loc_23d0 = t365;
    loc_23d4 = t366;
    goto L_101b114b;
L_101b10eb:;
E_101b10eb:;
    if (arg_0x4 == 0u)
    {
        ebx = arg_0xc;
        ebp = arg_0x10;
    }
    else
    {
        eax = arg_0x4;
        ebx = arg_0xc;
        ebp = arg_0x10;
    E_101b1104:;
        if (self->f_f123 != 0u)
        {
        E_101b110e:;
            l_23d0.f_0 = edi;
            t548 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_23d4 = t548;
            *out_eax = t548;
            *out_edx = g_103d3c64;
            t549 = g_103d3c64;
            t550 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t548, (uintptr_t)edi);
            t551 = (*out_edx);
            eax = t550;
            edx = t551;
        E_101b111e:;
            l_23d0.f_0 = ebp;
            l_23d4 = ebx;
            l_23d8.f_0 = 0x1bu;
            *out_eax = eax;
            t552 = (uint32_t)(XI_AT(-9180) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x1bu, ebx, ebp, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            eax = t552;
        E_101b1129:;
            t553 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
            l_23d0.f_0 = t553;
            *out_eax = eax;
            *out_edx = t553;
            t554 = XI_CALL_AT(-9164, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t553);
            t555 = (*out_edx);
            eax = t554;
            edx = t555;
        E_101b1138:;
            edi = eax;
        }
    }
E_101b113a:;
    l_23d0.f_0 = edi;
    t556 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_23d4 = t556;
    *out_eax = g_103d3c64;
    t557 = g_103d3c64;
    t558 = XI_CALL_AT(-9164, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t556, (uintptr_t)edi);
    eax = t558;
E_101b1149:;
    l_23d0.f_0 = ebp;
    l_23d4 = ebx;
    loc_23d0 = ebp;
    loc_23d4 = ebx;
    goto L_101b114b;
    return 0u;
}

#undef l_21e4
#undef l_23a8
#undef l_23ac
#undef l_23b0
#undef l_23b4
#undef l_23b5
#undef l_23bc
#undef l_23c0
#undef l_23c4
#undef l_23c8
#undef l_23cc
#undef l_23d0
#undef l_23d4
#undef l_23d8
#undef l_23dc

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput__handleKeyboardInputs(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a18) FsPs2TextInput__handleKeyboardInputs(((a0) == 0x101b00bau ? 1u : (a0) == 0x101b00d1u ? 2u : (a0) == 0x101b00dfu ? 3u : (a0) == 0x101b00ebu ? 4u : (a0) == 0x101b00fdu ? 5u : (a0) == 0x101b0101u ? 6u : (a0) == 0x101b0105u ? 7u : (a0) == 0x101b0118u ? 8u : (a0) == 0x101b012du ? 9u : (a0) == 0x101b0136u ? 10u : (a0) == 0x101b0145u ? 11u : (a0) == 0x101b014au ? 12u : (a0) == 0x101b0151u ? 13u : (a0) == 0x101b0157u ? 14u : (a0) == 0x101b015cu ? 15u : (a0) == 0x101b016cu ? 16u : (a0) == 0x101b0188u ? 17u : (a0) == 0x101b0196u ? 18u : (a0) == 0x101b01a2u ? 19u : (a0) == 0x101b01a7u ? 20u : (a0) == 0x101b01adu ? 21u : (a0) == 0x101b01b8u ? 22u : (a0) == 0x101b01bbu ? 23u : (a0) == 0x101b01c0u ? 24u : (a0) == 0x101b01c5u ? 25u : (a0) == 0x101b01cau ? 26u : (a0) == 0x101b01ccu ? 27u : (a0) == 0x101b01d1u ? 28u : (a0) == 0x101b01e1u ? 29u : (a0) == 0x101b01f6u ? 30u : (a0) == 0x101b01ffu ? 31u : (a0) == 0x101b0205u ? 32u : (a0) == 0x101b0214u ? 33u : (a0) == 0x101b0223u ? 34u : (a0) == 0x101b022fu ? 35u : (a0) == 0x101b023fu ? 36u : (a0) == 0x101b0246u ? 37u : (a0) == 0x101b024fu ? 38u : (a0) == 0x101b0257u ? 39u : (a0) == 0x101b0260u ? 40u : (a0) == 0x101b0268u ? 41u : (a0) == 0x101b026fu ? 42u : (a0) == 0x101b0273u ? 43u : (a0) == 0x101b0279u ? 44u : (a0) == 0x101b027du ? 45u : (a0) == 0x101b0283u ? 46u : (a0) == 0x101b028bu ? 47u : (a0) == 0x101b029bu ? 48u : (a0) == 0x101b02a1u ? 49u : (a0) == 0x101b02b0u ? 50u : (a0) == 0x101b02b6u ? 51u : (a0) == 0x101b02c5u ? 52u : (a0) == 0x101b02ccu ? 53u : (a0) == 0x101b02d3u ? 54u : (a0) == 0x101b02dbu ? 55u : (a0) == 0x101b02e3u ? 56u : (a0) == 0x101b02e7u ? 57u : (a0) == 0x101b02ecu ? 58u : (a0) == 0x101b02f1u ? 59u : (a0) == 0x101b02fau ? 60u : (a0) == 0x101b0307u ? 61u : (a0) == 0x101b0313u ? 62u : (a0) == 0x101b0329u ? 63u : (a0) == 0x101b032fu ? 64u : (a0) == 0x101b0337u ? 65u : (a0) == 0x101b033fu ? 66u : (a0) == 0x101b0346u ? 67u : (a0) == 0x101b034au ? 68u : (a0) == 0x101b0355u ? 69u : (a0) == 0x101b0359u ? 70u : (a0) == 0x101b035eu ? 71u : (a0) == 0x101b0363u ? 72u : (a0) == 0x101b036au ? 73u : (a0) == 0x101b036eu ? 74u : (a0) == 0x101b0375u ? 75u : (a0) == 0x101b0381u ? 76u : (a0) == 0x101b0388u ? 77u : (a0) == 0x101b039cu ? 78u : (a0) == 0x101b03a8u ? 79u : (a0) == 0x101b03b4u ? 80u : (a0) == 0x101b03c0u ? 81u : (a0) == 0x101b03d0u ? 82u : (a0) == 0x101b03e3u ? 83u : (a0) == 0x101b03f1u ? 84u : (a0) == 0x101b03f3u ? 85u : (a0) == 0x101b03fdu ? 86u : (a0) == 0x101b040fu ? 87u : (a0) == 0x101b0414u ? 88u : (a0) == 0x101b041bu ? 89u : (a0) == 0x101b0424u ? 90u : (a0) == 0x101b042fu ? 91u : (a0) == 0x101b043eu ? 92u : (a0) == 0x101b044bu ? 93u : (a0) == 0x101b0459u ? 94u : (a0) == 0x101b0463u ? 95u : (a0) == 0x101b0472u ? 96u : (a0) == 0x101b047du ? 97u : (a0) == 0x101b0484u ? 98u : (a0) == 0x101b0488u ? 99u : (a0) == 0x101b0498u ? 100u : (a0) == 0x101b04b4u ? 101u : (a0) == 0x101b04c2u ? 102u : (a0) == 0x101b04ceu ? 103u : (a0) == 0x101b04d3u ? 104u : (a0) == 0x101b04ddu ? 105u : (a0) == 0x101b04e4u ? 106u : (a0) == 0x101b04f3u ? 107u : (a0) == 0x101b050fu ? 108u : (a0) == 0x101b051eu ? 109u : (a0) == 0x101b052cu ? 110u : (a0) == 0x101b0531u ? 111u : (a0) == 0x101b0537u ? 112u : (a0) == 0x101b053bu ? 113u : (a0) == 0x101b053fu ? 114u : (a0) == 0x101b054fu ? 115u : (a0) == 0x101b0558u ? 116u : (a0) == 0x101b055fu ? 117u : (a0) == 0x101b0569u ? 118u : (a0) == 0x101b057au ? 119u : (a0) == 0x101b0589u ? 120u : (a0) == 0x101b0597u ? 121u : (a0) == 0x101b059cu ? 122u : (a0) == 0x101b05abu ? 123u : (a0) == 0x101b05c7u ? 124u : (a0) == 0x101b05d1u ? 125u : (a0) == 0x101b05e0u ? 126u : (a0) == 0x101b05e7u ? 127u : (a0) == 0x101b05ecu ? 128u : (a0) == 0x101b05f3u ? 129u : (a0) == 0x101b05f8u ? 130u : (a0) == 0x101b0607u ? 131u : (a0) == 0x101b061cu ? 132u : (a0) == 0x101b0621u ? 133u : (a0) == 0x101b0629u ? 134u : (a0) == 0x101b0631u ? 135u : (a0) == 0x101b0641u ? 136u : (a0) == 0x101b065du ? 137u : (a0) == 0x101b066cu ? 138u : (a0) == 0x101b067cu ? 139u : (a0) == 0x101b0681u ? 140u : (a0) == 0x101b0688u ? 141u : (a0) == 0x101b0691u ? 142u : (a0) == 0x101b0696u ? 143u : (a0) == 0x101b069eu ? 144u : (a0) == 0x101b06a6u ? 145u : (a0) == 0x101b06b5u ? 146u : (a0) == 0x101b06d1u ? 147u : (a0) == 0x101b06e0u ? 148u : (a0) == 0x101b06e9u ? 149u : (a0) == 0x101b06fbu ? 150u : (a0) == 0x101b0703u ? 151u : (a0) == 0x101b070fu ? 152u : (a0) == 0x101b0716u ? 153u : (a0) == 0x101b071fu ? 154u : (a0) == 0x101b0724u ? 155u : (a0) == 0x101b072cu ? 156u : (a0) == 0x101b0732u ? 157u : (a0) == 0x101b0740u ? 158u : (a0) == 0x101b0745u ? 159u : (a0) == 0x101b074cu ? 160u : (a0) == 0x101b0754u ? 161u : (a0) == 0x101b0759u ? 162u : (a0) == 0x101b075eu ? 163u : (a0) == 0x101b0763u ? 164u : (a0) == 0x101b0771u ? 165u : (a0) == 0x101b0777u ? 166u : (a0) == 0x101b077cu ? 167u : (a0) == 0x101b0781u ? 168u : (a0) == 0x101b078fu ? 169u : (a0) == 0x101b07a4u ? 170u : (a0) == 0x101b07b3u ? 171u : (a0) == 0x101b07bcu ? 172u : (a0) == 0x101b07c1u ? 173u : (a0) == 0x101b07d0u ? 174u : (a0) == 0x101b07d6u ? 175u : (a0) == 0x101b07dcu ? 176u : (a0) == 0x101b07e4u ? 177u : (a0) == 0x101b07f4u ? 178u : (a0) == 0x101b07fcu ? 179u : (a0) == 0x101b0810u ? 180u : (a0) == 0x101b081eu ? 181u : (a0) == 0x101b0827u ? 182u : (a0) == 0x101b082cu ? 183u : (a0) == 0x101b0833u ? 184u : (a0) == 0x101b0838u ? 185u : (a0) == 0x101b083du ? 186u : (a0) == 0x101b0841u ? 187u : (a0) == 0x101b0845u ? 188u : (a0) == 0x101b084du ? 189u : (a0) == 0x101b0855u ? 190u : (a0) == 0x101b0864u ? 191u : (a0) == 0x101b0887u ? 192u : (a0) == 0x101b088du ? 193u : (a0) == 0x101b0892u ? 194u : (a0) == 0x101b08a1u ? 195u : (a0) == 0x101b08b5u ? 196u : (a0) == 0x101b08bau ? 197u : (a0) == 0x101b08beu ? 198u : (a0) == 0x101b08c2u ? 199u : (a0) == 0x101b08ceu ? 200u : (a0) == 0x101b08deu ? 201u : (a0) == 0x101b08ecu ? 202u : (a0) == 0x101b08fau ? 203u : (a0) == 0x101b08feu ? 204u : (a0) == 0x101b090eu ? 205u : (a0) == 0x101b092au ? 206u : (a0) == 0x101b0936u ? 207u : (a0) == 0x101b093bu ? 208u : (a0) == 0x101b0946u ? 209u : (a0) == 0x101b094bu ? 210u : (a0) == 0x101b0959u ? 211u : (a0) == 0x101b0963u ? 212u : (a0) == 0x101b0974u ? 213u : (a0) == 0x101b097fu ? 214u : (a0) == 0x101b0984u ? 215u : (a0) == 0x101b0993u ? 216u : (a0) == 0x101b09a2u ? 217u : (a0) == 0x101b09a9u ? 218u : (a0) == 0x101b09b1u ? 219u : (a0) == 0x101b09b7u ? 220u : (a0) == 0x101b09bfu ? 221u : (a0) == 0x101b09c5u ? 222u : (a0) == 0x101b09cdu ? 223u : (a0) == 0x101b09d3u ? 224u : (a0) == 0x101b09e3u ? 225u : (a0) == 0x101b09eau ? 226u : (a0) == 0x101b09eeu ? 227u : (a0) == 0x101b09f5u ? 228u : (a0) == 0x101b09f9u ? 229u : (a0) == 0x101b0a08u ? 230u : (a0) == 0x101b0a16u ? 231u : (a0) == 0x101b0a27u ? 232u : (a0) == 0x101b0a3eu ? 233u : (a0) == 0x101b0a53u ? 234u : (a0) == 0x101b0a59u ? 235u : (a0) == 0x101b0a61u ? 236u : (a0) == 0x101b0a69u ? 237u : (a0) == 0x101b0a70u ? 238u : (a0) == 0x101b0a74u ? 239u : (a0) == 0x101b0a7fu ? 240u : (a0) == 0x101b0a83u ? 241u : (a0) == 0x101b0a88u ? 242u : (a0) == 0x101b0a8du ? 243u : (a0) == 0x101b0a94u ? 244u : (a0) == 0x101b0a98u ? 245u : (a0) == 0x101b0a9fu ? 246u : (a0) == 0x101b0aabu ? 247u : (a0) == 0x101b0ab2u ? 248u : (a0) == 0x101b0ac1u ? 249u : (a0) == 0x101b0addu ? 250u : (a0) == 0x101b0aecu ? 251u : (a0) == 0x101b0b06u ? 252u : (a0) == 0x101b0b16u ? 253u : (a0) == 0x101b0b1du ? 254u : (a0) == 0x101b0b2fu ? 255u : (a0) == 0x101b0b3eu ? 256u : (a0) == 0x101b0b4cu ? 257u : (a0) == 0x101b0b50u ? 258u : (a0) == 0x101b0b52u ? 259u : (a0) == 0x101b0b5cu ? 260u : (a0) == 0x101b0b61u ? 261u : (a0) == 0x101b0b66u ? 262u : (a0) == 0x101b0b71u ? 263u : (a0) == 0x101b0b7au ? 264u : (a0) == 0x101b0b82u ? 265u : (a0) == 0x101b0b89u ? 266u : (a0) == 0x101b0b8eu ? 267u : (a0) == 0x101b0b9du ? 268u : (a0) == 0x101b0bb9u ? 269u : (a0) == 0x101b0bc7u ? 270u : (a0) == 0x101b0bd1u ? 271u : (a0) == 0x101b0bdbu ? 272u : (a0) == 0x101b0bf1u ? 273u : (a0) == 0x101b0c0du ? 274u : (a0) == 0x101b0c1cu ? 275u : (a0) == 0x101b0c21u ? 276u : (a0) == 0x101b0c2au ? 277u : (a0) == 0x101b0c3fu ? 278u : (a0) == 0x101b0c54u ? 279u : (a0) == 0x101b0c5fu ? 280u : (a0) == 0x101b0c68u ? 281u : (a0) == 0x101b0c70u ? 282u : (a0) == 0x101b0c77u ? 283u : (a0) == 0x101b0c7cu ? 284u : (a0) == 0x101b0c8bu ? 285u : (a0) == 0x101b0ca0u ? 286u : (a0) == 0x101b0ca7u ? 287u : (a0) == 0x101b0cb6u ? 288u : (a0) == 0x101b0cc0u ? 289u : (a0) == 0x101b0ccau ? 290u : (a0) == 0x101b0cd6u ? 291u : (a0) == 0x101b0cdbu ? 292u : (a0) == 0x101b0ce4u ? 293u : (a0) == 0x101b0cf3u ? 294u : (a0) == 0x101b0d08u ? 295u : (a0) == 0x101b0d11u ? 296u : (a0) == 0x101b0d17u ? 297u : (a0) == 0x101b0d1bu ? 298u : (a0) == 0x101b0d22u ? 299u : (a0) == 0x101b0d29u ? 300u : (a0) == 0x101b0d31u ? 301u : (a0) == 0x101b0d39u ? 302u : (a0) == 0x101b0d41u ? 303u : (a0) == 0x101b0d46u ? 304u : (a0) == 0x101b0d4bu ? 305u : (a0) == 0x101b0d52u ? 306u : (a0) == 0x101b0d5au ? 307u : (a0) == 0x101b0d60u ? 308u : (a0) == 0x101b0d68u ? 309u : (a0) == 0x101b0d6eu ? 310u : (a0) == 0x101b0d76u ? 311u : (a0) == 0x101b0d86u ? 312u : (a0) == 0x101b0da2u ? 313u : (a0) == 0x101b0db0u ? 314u : (a0) == 0x101b0db9u ? 315u : (a0) == 0x101b0dbeu ? 316u : (a0) == 0x101b0dc4u ? 317u : (a0) == 0x101b0dd9u ? 318u : (a0) == 0x101b0de0u ? 319u : (a0) == 0x101b0de4u ? 320u : (a0) == 0x101b0de8u ? 321u : (a0) == 0x101b0e04u ? 322u : (a0) == 0x101b0e09u ? 323u : (a0) == 0x101b0e10u ? 324u : (a0) == 0x101b0e14u ? 325u : (a0) == 0x101b0e1cu ? 326u : (a0) == 0x101b0e2au ? 327u : (a0) == 0x101b0e3au ? 328u : (a0) == 0x101b0e56u ? 329u : (a0) == 0x101b0e65u ? 330u : (a0) == 0x101b0e6du ? 331u : (a0) == 0x101b0e74u ? 332u : (a0) == 0x101b0e7cu ? 333u : (a0) == 0x101b0e8bu ? 334u : (a0) == 0x101b0e8cu ? 335u : (a0) == 0x101b0e9au ? 336u : (a0) == 0x101b0eb6u ? 337u : (a0) == 0x101b0ec5u ? 338u : (a0) == 0x101b0eceu ? 339u : (a0) == 0x101b0ed3u ? 340u : (a0) == 0x101b0edau ? 341u : (a0) == 0x101b0edeu ? 342u : (a0) == 0x101b0eeeu ? 343u : (a0) == 0x101b0f0au ? 344u : (a0) == 0x101b0f19u ? 345u : (a0) == 0x101b0f20u ? 346u : (a0) == 0x101b0f25u ? 347u : (a0) == 0x101b0f2au ? 348u : (a0) == 0x101b0f32u ? 349u : (a0) == 0x101b0f3bu ? 350u : (a0) == 0x101b0f4bu ? 351u : (a0) == 0x101b0f5du ? 352u : (a0) == 0x101b0f6cu ? 353u : (a0) == 0x101b0f71u ? 354u : (a0) == 0x101b0f76u ? 355u : (a0) == 0x101b0f7du ? 356u : (a0) == 0x101b0f82u ? 357u : (a0) == 0x101b0f90u ? 358u : (a0) == 0x101b0f98u ? 359u : (a0) == 0x101b0facu ? 360u : (a0) == 0x101b0fbbu ? 361u : (a0) == 0x101b0fc0u ? 362u : (a0) == 0x101b0fc8u ? 363u : (a0) == 0x101b0fd4u ? 364u : (a0) == 0x101b0fe6u ? 365u : (a0) == 0x101b0ff7u ? 366u : (a0) == 0x101b1008u ? 367u : (a0) == 0x101b100fu ? 368u : (a0) == 0x101b1010u ? 369u : (a0) == 0x101b1014u ? 370u : (a0) == 0x101b101du ? 371u : (a0) == 0x101b102cu ? 372u : (a0) == 0x101b103eu ? 373u : (a0) == 0x101b104cu ? 374u : (a0) == 0x101b1051u ? 375u : (a0) == 0x101b1055u ? 376u : (a0) == 0x101b105bu ? 377u : (a0) == 0x101b1063u ? 378u : (a0) == 0x101b1069u ? 379u : (a0) == 0x101b1072u ? 380u : (a0) == 0x101b1081u ? 381u : (a0) == 0x101b1089u ? 382u : (a0) == 0x101b109du ? 383u : (a0) == 0x101b10acu ? 384u : (a0) == 0x101b10b3u ? 385u : (a0) == 0x101b10bbu ? 386u : (a0) == 0x101b10c1u ? 387u : (a0) == 0x101b10c9u ? 388u : (a0) == 0x101b10d9u ? 389u : (a0) == 0x101b10ebu ? 390u : (a0) == 0x101b1104u ? 391u : (a0) == 0x101b110eu ? 392u : (a0) == 0x101b111eu ? 393u : (a0) == 0x101b1129u ? 394u : (a0) == 0x101b1138u ? 395u : (a0) == 0x101b113au ? 396u : (a0) == 0x101b1149u ? 397u : (a0) == 0x101b114bu ? 398u : (a0) == 0x101b1157u ? 399u : (a0) == 0x101b1160u ? 400u : (a0) == 0x101b1165u ? 401u : (a0) == 0x101b1167u ? 402u : (a0) == 0x101b1177u ? 403u : (a0) == 0x101b1183u ? 404u : 0u), (struct o_101b00b0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_101b00b0_1 *)(uintptr_t)(a17), (a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
