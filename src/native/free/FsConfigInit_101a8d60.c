/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8d60 */
#define XI_TYPED
#include "FsConfigInit_101a8d60.h"
#include "Allocator_Generic_10311bfb.h"
#include "ConfigEffectsMenu_ctor_1019b860.h"
#include "ConfigGameplayMenu_ctor_101972b0.h"
#include "ConfigMiscMenu_ctor_1019a890.h"
#include "ConfigSoftKeyboardMenu_ctor_1019bc90.h"
#include "Config_do_mouse_wheel_mode_is_camera_1019d320.h"
#include "FsChatFilterConfigMenu_ctor_wrapper_10198320.h"
#include "FsChatFilterConfigMenu_ctor_wrapper_a_10197f00.h"
#include "FsColorConfirmMenu_ctor_101990c0.h"
#include "FsConfigInit_inner_step_1019a010.h"
#include "FsConfigInit_inner_step_a_10199f40.h"
#include "FsConfigInit_step_ctor_1019af00.h"
#include "FsConfig_Constructor_10193bf0.h"
#include "FsGameConfigMenu_ctor_wrapper_101992a0.h"
#include "FsGlobalConfigMenu_ctor_1019c190.h"
#include "FsKeyLayoutMenu_ctor_1019d580.h"
#include "FsKeyboardConfigMenu_ctor_1019d150.h"
#include "FsLanguageConfigMenu_ctor_1019bfe0.h"
#include "FsShortcutConfigMenu_ctor_1019ce00.h"
#include "FsTextColorColorMenu_ctor_10198ca0.h"
#include "FsTextInput_fn_10193800_10193800.h"
#include "FsWindowConfigMenu_ctor_101991b0.h"
#include "KeyLayoutMenu_ctor_10196bf0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "RegisterTextColorFunctions_101aa300.h"
#include "TextInputFiles_CtorCachingSettings_1019d770.h"

uint32_t FsConfigInit(void *self, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_2c;
    struct o_101a8d60_v5 *t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uint32_t t105;
    uintptr_t t106;
    uint32_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    struct o_101a8d60_v538 *t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    struct o_101a8d60_v565 *t121;
    uint32_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uint32_t t125;
    uintptr_t t126;
    struct o_101a8d60_v592 *t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    struct o_101a8d60_v619 *t133;
    uint32_t t134;
    uintptr_t t135;
    struct o_101a8d60_v619 *t136;
    uint32_t t137;
    uintptr_t t138;
    struct o_101a8d60_v642 *t139;
    uint32_t t14;
    uint32_t t140;
    uintptr_t t141;
    struct o_101a8d60_v642 *t142;
    uint32_t t143;
    uintptr_t t144;
    struct o_101a8d60_v669 *t145;
    uint32_t t146;
    uint32_t t147;
    struct o_101a8d60_v669 *t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    struct o_101a8d60_v693 *t151;
    uint32_t t152;
    uint32_t t153;
    struct o_101a8d60_v693 *t154;
    uint32_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uint32_t t158;
    uint32_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uint32_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uint32_t t164;
    uint32_t t165;
    uintptr_t t166;
    uint32_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uint32_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uint32_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uint32_t t177;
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
    uint32_t t189;
    struct o_101a8d60_v90 *t19;
    uintptr_t t190;
    uint32_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uint32_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uint32_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uint32_t t209;
    uint32_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uint32_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uint32_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uintptr_t t220;
    uint32_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uint32_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uint32_t t23;
    uint32_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uint32_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uint32_t t239;
    uintptr_t t24;
    uintptr_t t240;
    uintptr_t t241;
    uint32_t t242;
    uintptr_t t243;
    uintptr_t t244;
    uintptr_t t245;
    uintptr_t t246;
    uintptr_t t247;
    uint32_t t248;
    uintptr_t t249;
    uintptr_t t25;
    uintptr_t t250;
    uint32_t t251;
    uintptr_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uintptr_t t256;
    uint32_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uint32_t t26;
    uint32_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uint32_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uint32_t t269;
    uint32_t t27;
    uintptr_t t270;
    uintptr_t t271;
    uintptr_t t272;
    uintptr_t t273;
    uintptr_t t274;
    uint32_t t275;
    uintptr_t t276;
    uintptr_t t277;
    uint32_t t278;
    uintptr_t t279;
    uintptr_t t28;
    uintptr_t t280;
    uintptr_t t281;
    uintptr_t t282;
    uintptr_t t283;
    uint32_t t284;
    uintptr_t t285;
    uintptr_t t286;
    uint32_t t287;
    uintptr_t t288;
    uintptr_t t289;
    uint32_t t29;
    uintptr_t t290;
    uintptr_t t291;
    uintptr_t t292;
    uint32_t t293;
    uintptr_t t294;
    uintptr_t t295;
    uint32_t t296;
    uintptr_t t297;
    uintptr_t t298;
    uintptr_t t299;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t300;
    uintptr_t t301;
    uint32_t t302;
    uintptr_t t303;
    uintptr_t t304;
    uint32_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    struct o_101a8d60_v149 *t31;
    uintptr_t t310;
    uint32_t t311;
    uintptr_t t312;
    uintptr_t t313;
    uint32_t t314;
    uintptr_t t315;
    uintptr_t t316;
    uintptr_t t317;
    uintptr_t t318;
    uintptr_t t319;
    uint32_t t32;
    uint32_t t320;
    uintptr_t t321;
    uintptr_t t322;
    uint32_t t323;
    uintptr_t t324;
    uintptr_t t325;
    uintptr_t t326;
    uintptr_t t327;
    uintptr_t t328;
    uint32_t t329;
    uintptr_t t33;
    uintptr_t t330;
    uintptr_t t331;
    uint32_t t332;
    uintptr_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uintptr_t t336;
    uintptr_t t337;
    uint32_t t338;
    uintptr_t t339;
    uintptr_t t34;
    uintptr_t t340;
    uint32_t t341;
    uintptr_t t342;
    uintptr_t t343;
    uint32_t t344;
    uintptr_t t345;
    uintptr_t t346;
    uint32_t t347;
    uintptr_t t348;
    uintptr_t t349;
    uint32_t t35;
    uint32_t t350;
    uintptr_t t351;
    uintptr_t t352;
    uint32_t t353;
    uintptr_t t354;
    uintptr_t t355;
    uint32_t t356;
    uintptr_t t357;
    uintptr_t t358;
    uint32_t t359;
    uintptr_t t36;
    uintptr_t t360;
    uintptr_t t361;
    uint32_t t362;
    uintptr_t t363;
    uintptr_t t364;
    uint32_t t365;
    uintptr_t t366;
    uintptr_t t367;
    uint32_t t368;
    uintptr_t t369;
    struct o_10146340_v267 *t37;
    uintptr_t t370;
    uint32_t t371;
    uintptr_t t372;
    uintptr_t t373;
    uint32_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uint32_t t377;
    uintptr_t t378;
    uintptr_t t379;
    uint32_t t38;
    uint32_t t380;
    uintptr_t t381;
    uintptr_t t382;
    uint32_t t383;
    uintptr_t t384;
    uintptr_t t385;
    uint32_t t386;
    uintptr_t t387;
    uintptr_t t388;
    uint32_t t389;
    uint32_t t39;
    uintptr_t t390;
    uintptr_t t391;
    uint32_t t392;
    uintptr_t t393;
    uintptr_t t394;
    uint32_t t395;
    uintptr_t t396;
    uintptr_t t397;
    uint32_t t398;
    uintptr_t t399;
    struct o_101a8d60_v5 *t4;
    uintptr_t t40;
    uintptr_t t400;
    uint32_t t401;
    uintptr_t t402;
    uintptr_t t403;
    uint32_t t404;
    uintptr_t t405;
    uintptr_t t406;
    uint32_t t407;
    uintptr_t t408;
    uintptr_t t409;
    uint32_t t41;
    uint32_t t410;
    uintptr_t t411;
    uintptr_t t412;
    uint32_t t413;
    uintptr_t t414;
    uintptr_t t415;
    uint32_t t416;
    uintptr_t t417;
    uintptr_t t418;
    uint32_t t419;
    uint32_t t42;
    uintptr_t t420;
    uintptr_t t421;
    uint32_t t422;
    uintptr_t t423;
    uintptr_t t424;
    uint32_t t425;
    uintptr_t t426;
    uintptr_t t427;
    uint32_t t428;
    uintptr_t t429;
    struct o_101a8d60_v204 *t43;
    uintptr_t t430;
    uint32_t t431;
    uintptr_t t432;
    uintptr_t t433;
    uint32_t t434;
    uintptr_t t435;
    uintptr_t t436;
    uint32_t t437;
    uintptr_t t438;
    uintptr_t t439;
    uint32_t t44;
    uint32_t t440;
    uintptr_t t441;
    uintptr_t t442;
    uint32_t t443;
    uintptr_t t444;
    uintptr_t t445;
    uint32_t t446;
    uintptr_t t447;
    uintptr_t t448;
    uint32_t t449;
    uint32_t t45;
    uintptr_t t450;
    uintptr_t t451;
    uintptr_t t452;
    uintptr_t t453;
    uintptr_t t454;
    uint32_t t455;
    uintptr_t t456;
    uintptr_t t457;
    uint32_t t458;
    uintptr_t t459;
    uintptr_t t46;
    uintptr_t t460;
    uintptr_t t461;
    uintptr_t t462;
    uintptr_t t463;
    uint32_t t464;
    uintptr_t t465;
    uintptr_t t466;
    uint32_t t467;
    uintptr_t t468;
    uintptr_t t469;
    uint32_t t47;
    uintptr_t t470;
    uintptr_t t471;
    uintptr_t t472;
    uint32_t t473;
    uintptr_t t474;
    uintptr_t t475;
    uint32_t t476;
    uintptr_t t477;
    uintptr_t t478;
    uintptr_t t479;
    uint32_t t48;
    uintptr_t t480;
    uintptr_t t481;
    uint32_t t482;
    uintptr_t t483;
    uintptr_t t484;
    uint32_t t485;
    uintptr_t t486;
    uintptr_t t487;
    uintptr_t t488;
    uintptr_t t489;
    struct o_101a8d60_v235 *t49;
    uintptr_t t490;
    uint32_t t491;
    uintptr_t t492;
    uintptr_t t493;
    uint32_t t494;
    uintptr_t t495;
    uintptr_t t496;
    uintptr_t t497;
    uintptr_t t498;
    uintptr_t t499;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t500;
    uintptr_t t501;
    uintptr_t t502;
    uint32_t t503;
    uintptr_t t504;
    uintptr_t t505;
    uintptr_t t506;
    uintptr_t t507;
    uintptr_t t508;
    uint32_t t509;
    uint32_t t51;
    uintptr_t t510;
    uintptr_t t511;
    uint32_t t512;
    uintptr_t t513;
    uintptr_t t514;
    uintptr_t t515;
    uintptr_t t516;
    uintptr_t t517;
    uint32_t t518;
    uintptr_t t519;
    uintptr_t t52;
    uintptr_t t520;
    uint32_t t521;
    uintptr_t t522;
    uintptr_t t523;
    uintptr_t t524;
    uintptr_t t525;
    uintptr_t t526;
    uint32_t t527;
    uintptr_t t528;
    uintptr_t t529;
    uint32_t t53;
    uint32_t t530;
    uintptr_t t531;
    uintptr_t t532;
    uintptr_t t533;
    uintptr_t t534;
    uintptr_t t535;
    uint32_t t536;
    uintptr_t t537;
    uintptr_t t538;
    uint32_t t539;
    uint32_t t54;
    uintptr_t t540;
    uintptr_t t541;
    uintptr_t t542;
    uintptr_t t543;
    uintptr_t t544;
    uint32_t t545;
    uintptr_t t546;
    uintptr_t t547;
    uint32_t t548;
    uintptr_t t549;
    struct o_101a8d60_v266 *t55;
    uintptr_t t550;
    uintptr_t t551;
    uintptr_t t552;
    uintptr_t t553;
    uint32_t t554;
    uintptr_t t555;
    uintptr_t t556;
    uint32_t t557;
    uintptr_t t558;
    uintptr_t t559;
    uintptr_t t56;
    uintptr_t t560;
    uintptr_t t561;
    uintptr_t t562;
    uint32_t t563;
    uintptr_t t564;
    uintptr_t t565;
    uint32_t t566;
    uintptr_t t567;
    uintptr_t t568;
    uintptr_t t569;
    uintptr_t t57;
    uintptr_t t570;
    uintptr_t t571;
    uint32_t t572;
    uintptr_t t573;
    uintptr_t t574;
    uint32_t t575;
    uintptr_t t576;
    uintptr_t t577;
    uintptr_t t578;
    uintptr_t t579;
    struct o_101a8d60_v266 *t58;
    uintptr_t t580;
    uint32_t t581;
    uintptr_t t582;
    uintptr_t t583;
    uint32_t t584;
    uintptr_t t585;
    uintptr_t t586;
    uintptr_t t587;
    uintptr_t t588;
    uintptr_t t589;
    uintptr_t t59;
    uint32_t t590;
    uintptr_t t591;
    uintptr_t t592;
    uint32_t t593;
    uintptr_t t594;
    uintptr_t t595;
    uintptr_t t596;
    uintptr_t t597;
    uintptr_t t598;
    uint32_t t599;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t600;
    uintptr_t t601;
    uint32_t t602;
    uintptr_t t603;
    uintptr_t t604;
    uintptr_t t605;
    uintptr_t t606;
    uintptr_t t607;
    uint32_t t608;
    uintptr_t t609;
    struct x_menu_album *t61;
    uintptr_t t610;
    uint32_t t611;
    uintptr_t t612;
    uintptr_t t613;
    uintptr_t t614;
    uintptr_t t615;
    uintptr_t t616;
    uint32_t t617;
    uintptr_t t618;
    uintptr_t t619;
    uintptr_t t62;
    uint32_t t620;
    uintptr_t t621;
    uintptr_t t622;
    uintptr_t t623;
    uintptr_t t624;
    uintptr_t t625;
    uint32_t t626;
    uintptr_t t627;
    uintptr_t t628;
    uint32_t t629;
    uint32_t t63;
    uintptr_t t630;
    uintptr_t t631;
    uintptr_t t632;
    uintptr_t t633;
    uintptr_t t634;
    uint32_t t635;
    uintptr_t t636;
    uintptr_t t637;
    uint32_t t638;
    uintptr_t t639;
    struct x_menu_album *t64;
    uintptr_t t640;
    uintptr_t t641;
    uintptr_t t642;
    uintptr_t t643;
    uint32_t t644;
    uintptr_t t645;
    uintptr_t t646;
    uint32_t t647;
    uintptr_t t648;
    uintptr_t t649;
    uintptr_t t65;
    uintptr_t t650;
    uintptr_t t651;
    uintptr_t t652;
    uint32_t t653;
    uintptr_t t654;
    uint32_t t655;
    uintptr_t t656;
    uintptr_t t657;
    uint32_t t658;
    uintptr_t t659;
    uint32_t t66;
    uintptr_t t660;
    uintptr_t t661;
    uintptr_t t662;
    uintptr_t t663;
    uint32_t t664;
    uintptr_t t665;
    uintptr_t t666;
    uint32_t t667;
    uintptr_t t668;
    uintptr_t t669;
    struct o_10146340_v267 *t67;
    uintptr_t t670;
    uintptr_t t671;
    uintptr_t t672;
    uint32_t t673;
    uint32_t t68;
    uint32_t t69;
    struct o_10146340_v267 *t7;
    uintptr_t t70;
    uint32_t t71;
    uint32_t t72;
    struct o_10146340_v267 *t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    struct o_101a8d60_v376 *t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    struct x_menu_album *t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uint32_t t90;
    uintptr_t t91;
    uint32_t t92;
    uint32_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uint32_t t99;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_101a8d60_v5 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        g_106626cc = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        *out_eax = (uintptr_t)((struct o_101a8d60_v5 *)eax);
        *out_edx = (uint32_t)edx;
        t4 = ((struct o_101a8d60_v5 *)(XI_AT(-8) FsConfig_Constructor((struct o_10193bf0_0 *)((struct o_101a8d60_v5 *)eax), reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        g_106626cc = (uintptr_t)t4;
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        ecx = t8;
        edx = t9;
        g_10662718 = 0u;
    }
    else
    {
        eax = (uintptr_t)t7;
        edx = t9;
        esi = (uintptr_t)t7;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t10 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10337798;
        g_10662718 = (uintptr_t)((struct o_10146340_v267 *)esi);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t13 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x44u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    if (t13 == 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        g_1066271c = 0u;
    }
    else
    {
        eax = t13;
        edx = t15;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = reg_esi;
            t16 = ((XI_AT(-20) KeyLayoutMenu_ctor((struct o_10196bf0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        g_1066271c = t16;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t19 = ((struct o_101a8d60_v90 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x44u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t20 = (uint32_t)(*out_ecx);
    t21 = (uint32_t)(*out_edx);
    if (t19 == 0)
    {
        eax = (uintptr_t)t19;
        ecx = t20;
        edx = t21;
        g_10662720 = 0u;
    }
    else
    {
        eax = (uintptr_t)t19;
        edx = t21;
        esi = (uintptr_t)t19;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = reg_esi;
            t22 = ((XI_AT(-20) KeyLayoutMenu_ctor((struct o_10196bf0_0 *)((struct o_101a8d60_v90 *)esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t23 = (uint32_t)(*out_ecx);
        t24 = (*out_edx);
        ((struct o_101a8d60_v90 *)esi)->f_0 = (uintptr_t)c_10337750;
        g_10662720 = (uintptr_t)((struct o_101a8d60_v90 *)esi);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t25 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x58u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t26 = (uint32_t)(*out_ecx);
    t27 = (uint32_t)(*out_edx);
    if (t25 == 0)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        g_10662724 = 0u;
    }
    else
    {
        eax = t25;
        edx = t27;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = reg_esi;
            t28 = ((XI_AT(-20) ConfigGameplayMenu_ctor((struct o_101972b0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t29 = (uint32_t)(*out_ecx);
        t30 = (*out_edx);
        g_10662724 = t28;
        eax = t28;
        ecx = t29;
        edx = t30;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t31 = ((struct o_101a8d60_v149 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x44u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t32 = (uint32_t)(*out_ecx);
    t33 = (*out_edx);
    if (t31 == 0)
    {
        eax = (uintptr_t)t31;
        ecx = t32;
        edx = t33;
        g_10662728 = 0u;
    }
    else
    {
        eax = (uintptr_t)t31;
        edx = t33;
        *out_eax = (uintptr_t)((struct o_101a8d60_v149 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = reg_esi;
            t34 = ((XI_AT(-20) FsChatFilterConfigMenu_ctor_wrapper_a((struct o_10197f00_0 *)((struct o_101a8d60_v149 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t35 = (uint32_t)(*out_ecx);
        t36 = (*out_edx);
        g_10662728 = t34;
        eax = t34;
        ecx = t35;
        edx = t36;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t37 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t38 = (uint32_t)(*out_ecx);
    t39 = (uint32_t)(*out_edx);
    if (t37 == 0)
    {
        eax = (uintptr_t)t37;
        ecx = t38;
        edx = t39;
        g_1066272c = 0u;
    }
    else
    {
        eax = (uintptr_t)t37;
        edx = t39;
        esi = (uintptr_t)t37;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t40 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
        t41 = (uint32_t)(*out_ecx);
        t42 = (uint32_t)(*out_edx);
        ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10337708;
        g_1066272c = (uintptr_t)((struct o_10146340_v267 *)esi);
        eax = t40;
        ecx = t41;
        edx = t42;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t43 = ((struct o_101a8d60_v204 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t44 = (uint32_t)(*out_ecx);
    t45 = (uint32_t)(*out_edx);
    if (t43 == 0)
    {
        eax = (uintptr_t)t43;
        ecx = t44;
        edx = t45;
        g_10662730 = 0;
    }
    else
    {
        eax = (uintptr_t)t43;
        edx = t45;
        esi = (uintptr_t)t43;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t46 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101a8d60_v204 *)esi)->p_4));
        t47 = (uint32_t)(*out_ecx);
        t48 = (uint32_t)(*out_edx);
        ((struct o_101a8d60_v204 *)esi)->f_e = (uint16_t)0xffffu;
        ((struct o_101a8d60_v204 *)esi)->f_8 = 0;
        ((struct o_101a8d60_v204 *)esi)->f_c = (uint8_t)1u;
        ((struct o_101a8d60_v204 *)esi)->f_20 = (uint16_t)0u;
        ((struct o_101a8d60_v204 *)esi)->f_22 = (uint16_t)0u;
        ((struct o_101a8d60_v204 *)esi)->f_24 = (uint16_t)0u;
        ((struct o_101a8d60_v204 *)esi)->f_26 = (uint16_t)0u;
        ((struct o_101a8d60_v204 *)esi)->f_0 = (uintptr_t)c_103376c0;
        g_10662730 = (struct o_10096c90_v947 *)((struct o_101a8d60_v204 *)esi);
        eax = t46;
        ecx = t47;
        edx = t48;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t49 = ((struct o_101a8d60_v235 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t50 = (uint32_t)(*out_ecx);
    t51 = (uint32_t)(*out_edx);
    if (t49 == 0)
    {
        eax = (uintptr_t)t49;
        ecx = t50;
        edx = t51;
        g_10662734 = 0u;
    }
    else
    {
        eax = (uintptr_t)t49;
        edx = t51;
        esi = (uintptr_t)t49;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t52 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101a8d60_v235 *)esi)->p_4));
        t53 = (uint32_t)(*out_ecx);
        t54 = (uint32_t)(*out_edx);
        ((struct o_101a8d60_v235 *)esi)->f_e = (uint16_t)0xffffu;
        ((struct o_101a8d60_v235 *)esi)->f_8 = 0;
        ((struct o_101a8d60_v235 *)esi)->f_c = (uint8_t)1u;
        ((struct o_101a8d60_v235 *)esi)->f_14 = (uint16_t)0u;
        ((struct o_101a8d60_v235 *)esi)->f_16 = (uint16_t)0u;
        ((struct o_101a8d60_v235 *)esi)->f_18 = (uint16_t)0u;
        ((struct o_101a8d60_v235 *)esi)->f_1a = (uint16_t)0u;
        ((struct o_101a8d60_v235 *)esi)->f_0 = (uintptr_t)c_10337678;
        g_10662734 = (uintptr_t)((struct o_101a8d60_v235 *)esi);
        eax = t52;
        ecx = t53;
        edx = t54;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t55 = ((struct o_101a8d60_v266 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (t55 == 0)
    {
        eax = (uintptr_t)t55;
        ecx = t56;
        edx = t57;
        g_10662738 = 0u;
    }
    else
    {
        eax = (uintptr_t)t55;
        edx = t57;
        *out_eax = (uintptr_t)((struct o_101a8d60_v266 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_101a8d60_v266 *)(*out_eax));
            pnx_callee_esi = reg_esi;
            t58 = ((XI_AT(-20) FsTextColorColorMenu_ctor((struct o_10198ca0_0 *)((struct o_101a8d60_v266 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_101a8d60_v266 *)pnx_callee_eax));
        }
        t59 = (*out_ecx);
        t60 = (*out_edx);
        g_10662738 = (uintptr_t)t58;
        eax = (uintptr_t)t58;
        ecx = t59;
        edx = t60;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t61 = ((struct x_menu_album *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t62 = (*out_ecx);
    t63 = (uint32_t)(*out_edx);
    if (t61 == 0)
    {
        eax = (uintptr_t)t61;
        ecx = t62;
        edx = t63;
        g_1066273c = 0;
    }
    else
    {
        eax = (uintptr_t)t61;
        edx = t63;
        *out_eax = (uintptr_t)((struct x_menu_album *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t64 = (FsColorConfirmMenu_ctor((struct o_101990c0_0 *)((struct x_menu_album *)eax), &pnx_callee_eax, out_ecx, out_edx), ((struct x_menu_album *)pnx_callee_eax));
        }
        t65 = (*out_ecx);
        t66 = (uint32_t)(*out_edx);
        g_1066273c = (struct o_10145ca0_0 *)t64;
        eax = (uintptr_t)t64;
        ecx = t65;
        edx = t66;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t67 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t68 = (uint32_t)(*out_ecx);
    t69 = (uint32_t)(*out_edx);
    if (t67 == 0)
    {
        eax = (uintptr_t)t67;
        ecx = t68;
        edx = t69;
        g_10662740 = 0u;
    }
    else
    {
        eax = (uintptr_t)t67;
        edx = t69;
        esi = (uintptr_t)t67;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t70 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
        t71 = (uint32_t)(*out_ecx);
        t72 = (uint32_t)(*out_edx);
        ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10337630;
        g_10662740 = (uintptr_t)((struct o_10146340_v267 *)esi);
        eax = t70;
        ecx = t71;
        edx = t72;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t73 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t74 = (uint32_t)(*out_ecx);
    t75 = (uint32_t)(*out_edx);
    if (t73 == 0)
    {
        eax = (uintptr_t)t73;
        ecx = t74;
        edx = t75;
        g_10662744 = 0u;
    }
    else
    {
        eax = (uintptr_t)t73;
        edx = t75;
        esi = (uintptr_t)t73;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t76 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
        t77 = (uint32_t)(*out_ecx);
        t78 = (uint32_t)(*out_edx);
        ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
        ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103375e8;
        g_10662744 = (uintptr_t)((struct o_10146340_v267 *)esi);
        eax = t76;
        ecx = t77;
        edx = t78;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t79 = ((struct o_101a8d60_v376 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x50u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t80 = (uint32_t)(*out_ecx);
    t81 = (uint32_t)(*out_edx);
    if (t79 == 0)
    {
        eax = (uintptr_t)t79;
        ecx = t80;
        edx = t81;
        g_10662748 = 0u;
    }
    else
    {
        eax = (uintptr_t)t79;
        edx = t81;
        esi = (uintptr_t)t79;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t82 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101a8d60_v376 *)esi)->p_4));
        t83 = (uint32_t)(*out_ecx);
        t84 = (uint32_t)(*out_edx);
        ((struct o_101a8d60_v376 *)esi)->f_e = (uint16_t)0xffffu;
        ((struct o_101a8d60_v376 *)esi)->f_8 = 0;
        ((struct o_101a8d60_v376 *)esi)->f_c = (uint8_t)1u;
        ((struct o_101a8d60_v376 *)esi)->f_44 = (uint16_t)0u;
        ((struct o_101a8d60_v376 *)esi)->f_46 = (uint16_t)0u;
        ((struct o_101a8d60_v376 *)esi)->f_48 = (uint16_t)0u;
        ((struct o_101a8d60_v376 *)esi)->f_4a = (uint16_t)0u;
        ((struct o_101a8d60_v376 *)esi)->f_0 = (uintptr_t)c_103375a0;
        g_10662748 = (uintptr_t)((struct o_101a8d60_v376 *)esi);
        eax = t82;
        ecx = t83;
        edx = t84;
    }
    *out_eax = eax;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t85 = ((struct x_menu_album *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t86 = (*out_ecx);
    t87 = (uint32_t)(*out_edx);
    if (t85 == 0)
    {
        eax = (uintptr_t)t85;
        ecx = t86;
        edx = t87;
        g_1066274c = 0u;
    }
    else
    {
        eax = (uintptr_t)t85;
        edx = t87;
        *out_eax = (uintptr_t)((struct x_menu_album *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t88 = (FsWindowConfigMenu_ctor((struct o_1013a930_0 *)((struct x_menu_album *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t89 = (*out_ecx);
        t90 = (uint32_t)(*out_edx);
        g_1066274c = t88;
        eax = t88;
        ecx = t89;
        edx = t90;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t91 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x3cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t92 = (uint32_t)(*out_ecx);
    t93 = (uint32_t)(*out_edx);
    if (t91 == 0)
    {
        eax = t91;
        ecx = t92;
        edx = t93;
        g_10662750 = 0u;
    }
    else
    {
        eax = t91;
        edx = t93;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = reg_esi;
            t94 = ((XI_AT(-8) FsGameConfigMenu_ctor_wrapper((struct o_101992a0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t95 = (uint32_t)(*out_ecx);
        t96 = (*out_edx);
        g_10662750 = t94;
        eax = t94;
        ecx = t95;
        edx = t96;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t97 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x44u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t98 = (uint32_t)(*out_ecx);
    t99 = (uint32_t)(*out_edx);
    if (t97 == 0)
    {
        eax = t97;
        ecx = t98;
        edx = t99;
        g_10662754 = 0u;
    }
    else
    {
        eax = t97;
        edx = t99;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = reg_esi;
            t100 = ((XI_AT(-8) FsConfigInit_inner_step_a((struct o_10199750_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t101 = (uint32_t)(*out_ecx);
        t102 = (*out_edx);
        g_10662754 = t100;
        eax = t100;
        ecx = t101;
        edx = t102;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t103 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x44u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t104 = (uint32_t)(*out_ecx);
    t105 = (uint32_t)(*out_edx);
    if (t103 == 0)
    {
        eax = t103;
        ecx = t104;
        edx = t105;
        g_10662758 = 0u;
    }
    else
    {
        eax = t103;
        edx = t105;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = reg_esi;
            t106 = ((XI_AT(-8) FsConfigInit_inner_step((struct o_10199750_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t107 = (uint32_t)(*out_ecx);
        t108 = (*out_edx);
        g_10662758 = t106;
        eax = t106;
        ecx = t107;
        edx = t108;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t109 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x58u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t110 = (uint32_t)(*out_ecx);
    t111 = (uint32_t)(*out_edx);
    if (t109 == 0)
    {
        eax = t109;
        ecx = t110;
        edx = t111;
        g_1066275c = 0u;
    }
    else
    {
        eax = t109;
        edx = t111;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = reg_esi;
            t112 = ((XI_AT(-8) ConfigMiscMenu_ctor((struct o_1019a890_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t113 = (uint32_t)(*out_ecx);
        t114 = (*out_edx);
        g_1066275c = t112;
        eax = t112;
        ecx = t113;
        edx = t114;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t115 = ((struct o_101a8d60_v538 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t116 = (*out_ecx);
    t117 = (*out_edx);
    if (t115 == 0)
    {
        eax = (uintptr_t)t115;
        ecx = t116;
        edx = t117;
        g_10662760 = 0u;
    }
    else
    {
        eax = (uintptr_t)t115;
        edx = t117;
        *out_eax = (uintptr_t)((struct o_101a8d60_v538 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = reg_esi;
            t118 = ((XI_AT(-8) FsLanguageConfigMenu_ctor((struct o_1019bfe0_0 *)((struct o_101a8d60_v538 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t119 = (*out_ecx);
        t120 = (*out_edx);
        g_10662760 = t118;
        eax = t118;
        ecx = t119;
        edx = t120;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t121 = ((struct o_101a8d60_v565 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x34u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t122 = (uint32_t)(*out_ecx);
    t123 = (*out_edx);
    if (t121 == 0)
    {
        eax = (uintptr_t)t121;
        ecx = t122;
        edx = t123;
        g_10662764 = 0u;
    }
    else
    {
        eax = (uintptr_t)t121;
        edx = t123;
        *out_eax = (uintptr_t)((struct o_101a8d60_v565 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = reg_esi;
            t124 = ((XI_AT(-8) FsChatFilterConfigMenu_ctor_wrapper((struct o_10198320_0 *)((struct o_101a8d60_v565 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t125 = (uint32_t)(*out_ecx);
        t126 = (*out_edx);
        g_10662764 = t124;
        eax = t124;
        ecx = t125;
        edx = t126;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t127 = ((struct o_101a8d60_v592 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t128 = (*out_ecx);
    t129 = (*out_edx);
    if (t127 == 0)
    {
        eax = (uintptr_t)t127;
        ecx = t128;
        edx = t129;
        g_10662768 = 0u;
    }
    else
    {
        eax = (uintptr_t)t127;
        edx = t129;
        *out_eax = (uintptr_t)((struct o_101a8d60_v592 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = reg_esi;
            t130 = ((XI_AT(-8) FsGlobalConfigMenu_ctor((struct o_1019c190_0 *)((struct o_101a8d60_v592 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t131 = (*out_ecx);
        t132 = (*out_edx);
        g_10662768 = t130;
        eax = t130;
        ecx = t131;
        edx = t132;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t133 = ((struct o_101a8d60_v619 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x9cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t134 = (uint32_t)(*out_ecx);
    t135 = (*out_edx);
    if (t133 == 0)
    {
        eax = (uintptr_t)t133;
        ecx = t134;
        edx = t135;
        g_10662770 = 0u;
    }
    else
    {
        eax = (uintptr_t)t133;
        edx = t135;
        *out_eax = (uintptr_t)((struct o_101a8d60_v619 *)eax);
        *out_edx = edx;
        t136 = ((struct o_101a8d60_v619 *)(XI_AT(-8) FsKeyboardConfigMenu_ctor((uintptr_t)((struct o_101a8d60_v619 *)eax), 0u, reg_edi, (*out_edx), out_edx)));
        t137 = (uint32_t)(*out_ecx);
        t138 = (*out_edx);
        g_10662770 = (uintptr_t)t136;
        eax = (uintptr_t)t136;
        ecx = t137;
        edx = t138;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t139 = ((struct o_101a8d60_v642 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x9cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t140 = (uint32_t)(*out_ecx);
    t141 = (*out_edx);
    if (t139 == 0)
    {
        eax = (uintptr_t)t139;
        ecx = t140;
        edx = t141;
        g_10662774 = 0u;
    }
    else
    {
        eax = (uintptr_t)t139;
        edx = t141;
        *out_eax = (uintptr_t)((struct o_101a8d60_v642 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t142 = ((XI_AT(-8) FsShortcutConfigMenu_ctor((uintptr_t)((struct o_101a8d60_v642 *)eax), (struct o_1019ce00_1 *)reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), ((struct o_101a8d60_v642 *)pnx_callee_eax));
        }
        t143 = (uint32_t)(*out_ecx);
        t144 = (*out_edx);
        g_10662774 = (uintptr_t)t142;
        eax = (uintptr_t)t142;
        ecx = t143;
        edx = t144;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t145 = ((struct o_101a8d60_v669 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x58u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t146 = (uint32_t)(*out_ecx);
    t147 = (uint32_t)(*out_edx);
    if (t145 == 0)
    {
        eax = (uintptr_t)t145;
        ecx = t146;
        edx = t147;
        g_10662778 = 0;
    }
    else
    {
        eax = (uintptr_t)t145;
        edx = t147;
        *out_eax = (uintptr_t)((struct o_101a8d60_v669 *)eax);
        *out_edx = (uint32_t)edx;
        t148 = (FsKeyLayoutMenu_ctor((struct o_1019d580_0 *)((struct o_101a8d60_v669 *)eax), &pnx_callee_eax, out_ecx, out_edx), ((struct o_101a8d60_v669 *)pnx_callee_eax));
        t149 = (uint32_t)(*out_ecx);
        t150 = (uint32_t)(*out_edx);
        g_10662778 = (struct o_1012e6d0_v172 *)t148;
        eax = (uintptr_t)t148;
        ecx = t149;
        edx = t150;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t151 = ((struct o_101a8d60_v693 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x54u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t152 = (uint32_t)(*out_ecx);
    t153 = (uint32_t)(*out_edx);
    if (t151 == 0)
    {
        eax = (uintptr_t)t151;
        ecx = t152;
        edx = t153;
        g_1066276c = 0u;
    }
    else
    {
        eax = (uintptr_t)t151;
        edx = t153;
        *out_eax = (uintptr_t)((struct o_101a8d60_v693 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = reg_esi;
            t154 = ((XI_AT(-8) FsConfigInit_step_ctor((struct o_1019af00_0 *)((struct o_101a8d60_v693 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_101a8d60_v693 *)pnx_callee_eax));
        }
        t155 = (uint32_t)(*out_ecx);
        t156 = (*out_edx);
        g_1066276c = (uintptr_t)t154;
        eax = (uintptr_t)t154;
        ecx = t155;
        edx = t156;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t157 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x3cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t158 = (uint32_t)(*out_ecx);
    t159 = (uint32_t)(*out_edx);
    if (t157 == 0)
    {
        eax = t157;
        ecx = t158;
        edx = t159;
        g_1066277c = 0u;
    }
    else
    {
        eax = t157;
        edx = t159;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = reg_esi;
            t160 = ((XI_AT(-8) ConfigEffectsMenu_ctor((struct o_1019b860_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t161 = (uint32_t)(*out_ecx);
        t162 = (*out_edx);
        g_1066277c = t160;
        eax = t160;
        ecx = t161;
        edx = t162;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t163 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x2cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t164 = (uint32_t)(*out_ecx);
    t165 = (uint32_t)(*out_edx);
    if (t163 == 0)
    {
        eax = t163;
        ecx = t164;
        edx = t165;
        g_10662780 = 0u;
    }
    else
    {
        eax = t163;
        edx = t165;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = reg_esi;
            t166 = ((XI_AT(-8) ConfigSoftKeyboardMenu_ctor((struct o_1019bc90_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t167 = (uint32_t)(*out_ecx);
        t168 = (*out_edx);
        g_10662780 = t166;
        eax = t166;
        ecx = t167;
        edx = t168;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t169 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x4cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t170 = (*out_edx);
    if (t169 == 0)
    {
        edx = t170;
        g_10662784 = 0u;
    }
    else
    {
        eax = t169;
        edx = t170;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t171 = ((XI_AT(-8) TextInputFiles_CtorCachingSettings((struct o_1019d770_0 *)eax, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t172 = (*out_edx);
        g_10662784 = t171;
        edx = t172;
    }
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_101a922d;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        goto L_101a9231;
    }
    if (eax == 3u)
    {
        goto L_101a9231;
    }
L_101a922d:;
    if (eax == 0)
    {
        goto L_101a9271;
    }
L_101a9231:;
    *out_edx = edx;
    t173 = g_10662720;
    {
        pnx_callee_eax = t173;
        t174 = ((XI_AT(-20) FsTextInput_fn_10193800(2u, (uintptr_t)c_10197030, t173, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t175 = (*out_edx);
    *out_ecx = g_10662720;
    t176 = g_10662720;
    {
        pnx_callee_eax = t174;
        t177 = ((XI_AT(-32) FsTextInput_fn_10193800(3u, (uintptr_t)c_10197030, t176, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t178 = (*out_ecx);
    *out_ecx = t178;
    *out_edx = g_10662720;
    t179 = g_10662720;
    {
        pnx_callee_eax = t177;
        ((XI_AT(-44) FsTextInput_fn_10193800(5u, (uintptr_t)c_10197030, t179, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t180 = (*out_ecx);
    t181 = (*out_edx);
    eax = g_10662720;
    ecx = t180;
    edx = t181;
    loc_2c = g_10662720;
L_101a92b0:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t191 = ((XI_AT(-56) FsTextInput_fn_10193800(0x44u, (uintptr_t)c_10197030, loc_2c, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t192 = (*out_ecx);
    t193 = (*out_edx);
    *out_ecx = t192;
    t194 = ((XI_AT(-8) RegisterTextColorFunctions(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t195 = (*out_ecx);
    *out_ecx = t195;
    *out_edx = g_10662724;
    t196 = g_10662724;
    {
        pnx_callee_eax = t194;
        ((XI_AT(-20) FsTextInput_fn_10193800(7u, (uintptr_t)c_10197a70, t196, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t197 = (*out_ecx);
    t198 = (*out_edx);
    *out_edx = t198;
    t199 = g_10662724;
    {
        pnx_callee_eax = t199;
        t200 = ((XI_AT(-32) FsTextInput_fn_10193800(8u, (uintptr_t)c_10197a70, t199, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t201 = (*out_edx);
    *out_ecx = g_10662724;
    t202 = g_10662724;
    {
        pnx_callee_eax = t200;
        t203 = ((XI_AT(-44) FsTextInput_fn_10193800(9u, (uintptr_t)c_10197a70, t202, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t204 = (*out_ecx);
    *out_ecx = t204;
    *out_edx = g_10662724;
    t205 = g_10662724;
    {
        pnx_callee_eax = t203;
        ((XI_AT(-56) FsTextInput_fn_10193800(0xau, (uintptr_t)c_10197a70, t205, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t206 = (*out_ecx);
    t207 = (*out_edx);
    *out_edx = t207;
    t208 = g_10662724;
    {
        pnx_callee_eax = t208;
        t209 = ((XI_AT(-68) FsTextInput_fn_10193800(0x37u, (uintptr_t)c_10197a70, t208, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t210 = (*out_edx);
    *out_ecx = g_10662724;
    t211 = g_10662724;
    {
        pnx_callee_eax = t209;
        t212 = ((XI_AT(-80) FsTextInput_fn_10193800(0x38u, (uintptr_t)c_10197a70, t211, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t213 = (*out_ecx);
    *out_ecx = t213;
    *out_edx = g_10662724;
    t214 = g_10662724;
    {
        pnx_callee_eax = t212;
        ((XI_AT(-20) FsTextInput_fn_10193800(0x39u, (uintptr_t)c_10197a70, t214, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t215 = (*out_ecx);
    t216 = (*out_edx);
    *out_edx = t216;
    t217 = g_10662724;
    {
        pnx_callee_eax = t217;
        t218 = ((XI_AT(-32) FsTextInput_fn_10193800(0x9au, (uintptr_t)c_10197a70, t217, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t219 = (*out_edx);
    *out_ecx = g_10662724;
    *out_edx = t219;
    t220 = g_10662724;
    {
        pnx_callee_eax = t218;
        t221 = ((XI_AT(-44) FsTextInput_fn_10193800(0xcau, (uintptr_t)c_10197a70, t220, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t222 = (*out_ecx);
    t223 = (*out_edx);
    *out_ecx = t222;
    {
        pnx_callee_eax = t221;
        t224 = ((XI_AT(-56) FsTextInput_fn_10193800(0x34u, (uintptr_t)c_101aaa30, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t225 = (*out_ecx);
    *out_ecx = t225;
    *out_edx = g_10662750;
    t226 = g_10662750;
    {
        pnx_callee_eax = t224;
        ((XI_AT(-68) FsTextInput_fn_10193800(0xb4u, (uintptr_t)c_10199610, t226, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t227 = (*out_ecx);
    t228 = (*out_edx);
    *out_edx = t228;
    t229 = g_10662750;
    {
        pnx_callee_eax = t229;
        t230 = ((XI_AT(-80) FsTextInput_fn_10193800(0xb5u, (uintptr_t)c_10199610, t229, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t231 = (*out_edx);
    *out_ecx = g_10662750;
    t232 = g_10662750;
    {
        pnx_callee_eax = t230;
        t233 = ((XI_AT(-20) FsTextInput_fn_10193800(0x12u, (uintptr_t)c_10199610, t232, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t234 = (*out_ecx);
    *out_ecx = t234;
    *out_edx = g_10662750;
    t235 = g_10662750;
    {
        pnx_callee_eax = t233;
        ((XI_AT(-32) FsTextInput_fn_10193800(0xa4u, (uintptr_t)c_10199610, t235, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t236 = (*out_ecx);
    t237 = (*out_edx);
    *out_edx = t237;
    t238 = g_10662754;
    {
        pnx_callee_eax = t238;
        t239 = ((XI_AT(-44) FsTextInput_fn_10193800(0xeu, (uintptr_t)c_10199de0, t238, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t240 = (*out_edx);
    *out_ecx = g_10662754;
    t241 = g_10662754;
    {
        pnx_callee_eax = t239;
        t242 = ((XI_AT(-56) FsTextInput_fn_10193800(0xfu, (uintptr_t)c_10199de0, t241, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t243 = (*out_ecx);
    *out_ecx = t243;
    *out_edx = g_10662754;
    t244 = g_10662754;
    {
        pnx_callee_eax = t242;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x10u, (uintptr_t)c_10199de0, t244, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t245 = (*out_ecx);
    t246 = (*out_edx);
    *out_edx = t246;
    t247 = g_10662754;
    {
        pnx_callee_eax = t247;
        t248 = ((XI_AT(-80) FsTextInput_fn_10193800(0x9cu, (uintptr_t)c_10199de0, t247, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t249 = (*out_edx);
    *out_ecx = g_10662754;
    t250 = g_10662754;
    {
        pnx_callee_eax = t248;
        t251 = ((XI_AT(-20) FsTextInput_fn_10193800(0x11u, (uintptr_t)c_10199de0, t250, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t252 = (*out_ecx);
    *out_ecx = t252;
    *out_edx = g_10662758;
    t253 = g_10662758;
    {
        pnx_callee_eax = t251;
        ((XI_AT(-32) FsTextInput_fn_10193800(0xb6u, (uintptr_t)c_10199de0, t253, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t254 = (*out_ecx);
    t255 = (*out_edx);
    *out_edx = t255;
    t256 = g_10662758;
    {
        pnx_callee_eax = t256;
        t257 = ((XI_AT(-44) FsTextInput_fn_10193800(0xb7u, (uintptr_t)c_10199de0, t256, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t258 = (*out_edx);
    *out_ecx = g_10662758;
    t259 = g_10662758;
    {
        pnx_callee_eax = t257;
        t260 = ((XI_AT(-56) FsTextInput_fn_10193800(0xb8u, (uintptr_t)c_10199de0, t259, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t261 = (*out_ecx);
    *out_ecx = t261;
    *out_edx = g_10662758;
    t262 = g_10662758;
    {
        pnx_callee_eax = t260;
        ((XI_AT(-68) FsTextInput_fn_10193800(0xc5u, (uintptr_t)c_10199de0, t262, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t263 = (*out_ecx);
    t264 = (*out_edx);
    *out_edx = t264;
    t265 = g_10662758;
    {
        pnx_callee_eax = t265;
        t266 = ((XI_AT(-80) FsTextInput_fn_10193800(0xc6u, (uintptr_t)c_10199de0, t265, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t267 = (*out_edx);
    *out_ecx = g_1066275c;
    t268 = g_1066275c;
    {
        pnx_callee_eax = t266;
        t269 = ((XI_AT(-20) FsTextInput_fn_10193800(0x13u, (uintptr_t)c_1019ae60, t268, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t270 = (*out_ecx);
    *out_ecx = t270;
    *out_edx = g_1066275c;
    t271 = g_1066275c;
    {
        pnx_callee_eax = t269;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x3au, (uintptr_t)c_1019ae60, t271, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t272 = (*out_ecx);
    t273 = (*out_edx);
    *out_edx = t273;
    t274 = g_1066275c;
    {
        pnx_callee_eax = t274;
        t275 = ((XI_AT(-44) FsTextInput_fn_10193800(0x3bu, (uintptr_t)c_1019ae60, t274, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t276 = (*out_edx);
    *out_ecx = g_1066275c;
    t277 = g_1066275c;
    {
        pnx_callee_eax = t275;
        t278 = ((XI_AT(-56) FsTextInput_fn_10193800(0x3cu, (uintptr_t)c_1019ae60, t277, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t279 = (*out_ecx);
    *out_ecx = t279;
    *out_edx = g_1066275c;
    t280 = g_1066275c;
    {
        pnx_callee_eax = t278;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x99u, (uintptr_t)c_1019ae60, t280, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t281 = (*out_ecx);
    t282 = (*out_edx);
    *out_edx = t282;
    t283 = g_1066275c;
    {
        pnx_callee_eax = t283;
        t284 = ((XI_AT(-80) FsTextInput_fn_10193800(0xa5u, (uintptr_t)c_1019ae60, t283, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t285 = (*out_edx);
    *out_ecx = g_1066276c;
    t286 = g_1066276c;
    {
        pnx_callee_eax = t284;
        t287 = ((XI_AT(-20) FsTextInput_fn_10193800(0x3eu, (uintptr_t)c_1019b7e0, t286, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t288 = (*out_ecx);
    *out_ecx = t288;
    *out_edx = g_1066276c;
    t289 = g_1066276c;
    {
        pnx_callee_eax = t287;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x3fu, (uintptr_t)c_1019b7e0, t289, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t290 = (*out_ecx);
    t291 = (*out_edx);
    *out_edx = t291;
    t292 = g_1066276c;
    {
        pnx_callee_eax = t292;
        t293 = ((XI_AT(-44) FsTextInput_fn_10193800(0x40u, (uintptr_t)c_1019b7e0, t292, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t294 = (*out_edx);
    *out_ecx = g_1066276c;
    t295 = g_1066276c;
    {
        pnx_callee_eax = t293;
        t296 = ((XI_AT(-56) FsTextInput_fn_10193800(0x43u, (uintptr_t)c_1019b7e0, t295, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t297 = (*out_ecx);
    *out_ecx = t297;
    *out_edx = g_1066276c;
    t298 = g_1066276c;
    {
        pnx_callee_eax = t296;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x9du, (uintptr_t)c_1019b7e0, t298, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t299 = (*out_ecx);
    t300 = (*out_edx);
    *out_edx = t300;
    t301 = g_1066276c;
    {
        pnx_callee_eax = t301;
        t302 = ((XI_AT(-80) FsTextInput_fn_10193800(0x9eu, (uintptr_t)c_1019b7e0, t301, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t303 = (*out_edx);
    *out_ecx = g_1066277c;
    t304 = g_1066277c;
    {
        pnx_callee_eax = t302;
        t305 = ((XI_AT(-20) FsTextInput_fn_10193800(0xbeu, (uintptr_t)c_1019bc10, t304, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t306 = (*out_ecx);
    *out_ecx = t306;
    *out_edx = g_1066277c;
    t307 = g_1066277c;
    {
        pnx_callee_eax = t305;
        ((XI_AT(-32) FsTextInput_fn_10193800(0xbfu, (uintptr_t)c_1019bc10, t307, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t308 = (*out_ecx);
    t309 = (*out_edx);
    *out_edx = t309;
    t310 = g_1066277c;
    {
        pnx_callee_eax = t310;
        t311 = ((XI_AT(-44) FsTextInput_fn_10193800(0xc0u, (uintptr_t)c_1019bc10, t310, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t312 = (*out_edx);
    *out_ecx = g_1066277c;
    t313 = g_1066277c;
    {
        pnx_callee_eax = t311;
        t314 = ((XI_AT(-56) FsTextInput_fn_10193800(0xc2u, (uintptr_t)c_1019bc10, t313, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t315 = (*out_ecx);
    *out_ecx = t315;
    *out_edx = g_1066277c;
    t316 = g_1066277c;
    {
        pnx_callee_eax = t314;
        ((XI_AT(-68) FsTextInput_fn_10193800(0xc3u, (uintptr_t)c_1019bc10, t316, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t317 = (*out_ecx);
    t318 = (*out_edx);
    *out_edx = t318;
    t319 = g_1066277c;
    {
        pnx_callee_eax = t319;
        t320 = ((XI_AT(-80) FsTextInput_fn_10193800(0x99u, (uintptr_t)c_1019bc10, t319, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t321 = (*out_edx);
    *out_ecx = g_10662780;
    t322 = g_10662780;
    {
        pnx_callee_eax = t320;
        t323 = ((XI_AT(-20) FsTextInput_fn_10193800(0xc9u, (uintptr_t)c_1019bf20, t322, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t324 = (*out_ecx);
    *out_ecx = t324;
    *out_edx = g_10662780;
    t325 = g_10662780;
    {
        pnx_callee_eax = t323;
        ((XI_AT(-32) FsTextInput_fn_10193800(0xceu, (uintptr_t)c_1019bf20, t325, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t326 = (*out_ecx);
    t327 = (*out_edx);
    *out_edx = t327;
    t328 = g_10662768;
    {
        pnx_callee_eax = t328;
        t329 = ((XI_AT(-44) FsTextInput_fn_10193800(0x18u, (uintptr_t)c_1019c3c0, t328, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t330 = (*out_edx);
    *out_ecx = g_10662d40;
    t331 = g_10662d40;
    {
        pnx_callee_eax = t329;
        t332 = ((XI_AT(-56) FsTextInput_fn_10193800(3u, (uintptr_t)c_101b5080, t331, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t333 = (*out_ecx);
    *out_ecx = t333;
    *out_edx = g_10662d40;
    t334 = g_10662d40;
    {
        pnx_callee_eax = t332;
        ((XI_AT(-68) FsTextInput_fn_10193800(0xc9u, (uintptr_t)c_101b5080, t334, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t335 = (*out_ecx);
    t336 = (*out_edx);
    *out_edx = t336;
    t337 = g_10662d40;
    {
        pnx_callee_eax = t337;
        t338 = ((XI_AT(-80) FsTextInput_fn_10193800(0x44u, (uintptr_t)c_101b5080, t337, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t339 = (*out_edx);
    *out_ecx = g_10662d40;
    *out_edx = t339;
    t340 = g_10662d40;
    {
        pnx_callee_eax = t338;
        t341 = ((XI_AT(-20) FsTextInput_fn_10193800(0x36u, (uintptr_t)c_101b5080, t340, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t342 = (*out_ecx);
    t343 = (*out_edx);
    *out_ecx = t342;
    *out_edx = t343;
    {
        pnx_callee_eax = t341;
        t344 = ((XI_AT(-32) FsTextInput_fn_10193800(0xb4u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t345 = (*out_ecx);
    t346 = (*out_edx);
    *out_ecx = t345;
    *out_edx = t346;
    {
        pnx_callee_eax = t344;
        t347 = ((XI_AT(-44) FsTextInput_fn_10193800(0xb5u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t348 = (*out_ecx);
    t349 = (*out_edx);
    *out_ecx = t348;
    *out_edx = t349;
    {
        pnx_callee_eax = t347;
        t350 = ((XI_AT(-56) FsTextInput_fn_10193800(7u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t351 = (*out_ecx);
    t352 = (*out_edx);
    *out_ecx = t351;
    *out_edx = t352;
    {
        pnx_callee_eax = t350;
        t353 = ((XI_AT(-68) FsTextInput_fn_10193800(0x12u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t354 = (*out_ecx);
    t355 = (*out_edx);
    *out_ecx = t354;
    *out_edx = t355;
    {
        pnx_callee_eax = t353;
        t356 = ((XI_AT(-80) FsTextInput_fn_10193800(0xeu, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t357 = (*out_ecx);
    t358 = (*out_edx);
    *out_ecx = t357;
    *out_edx = t358;
    {
        pnx_callee_eax = t356;
        t359 = ((XI_AT(-20) FsTextInput_fn_10193800(0xfu, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t360 = (*out_ecx);
    t361 = (*out_edx);
    *out_ecx = t360;
    *out_edx = t361;
    {
        pnx_callee_eax = t359;
        t362 = ((XI_AT(-32) FsTextInput_fn_10193800(0x10u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t363 = (*out_ecx);
    t364 = (*out_edx);
    *out_ecx = t363;
    *out_edx = t364;
    {
        pnx_callee_eax = t362;
        t365 = ((XI_AT(-44) FsTextInput_fn_10193800(0x9cu, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t366 = (*out_ecx);
    t367 = (*out_edx);
    *out_ecx = t366;
    *out_edx = t367;
    {
        pnx_callee_eax = t365;
        t368 = ((XI_AT(-56) FsTextInput_fn_10193800(0x11u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t369 = (*out_ecx);
    t370 = (*out_edx);
    *out_ecx = t369;
    *out_edx = t370;
    {
        pnx_callee_eax = t368;
        t371 = ((XI_AT(-68) FsTextInput_fn_10193800(0xb6u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t372 = (*out_ecx);
    t373 = (*out_edx);
    *out_ecx = t372;
    *out_edx = t373;
    {
        pnx_callee_eax = t371;
        t374 = ((XI_AT(-80) FsTextInput_fn_10193800(0xb7u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t375 = (*out_ecx);
    t376 = (*out_edx);
    *out_ecx = t375;
    *out_edx = t376;
    {
        pnx_callee_eax = t374;
        t377 = ((XI_AT(-20) FsTextInput_fn_10193800(0xb8u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t378 = (*out_ecx);
    t379 = (*out_edx);
    *out_ecx = t378;
    *out_edx = t379;
    {
        pnx_callee_eax = t377;
        t380 = ((XI_AT(-32) FsTextInput_fn_10193800(0xc5u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t381 = (*out_ecx);
    t382 = (*out_edx);
    *out_ecx = t381;
    *out_edx = t382;
    {
        pnx_callee_eax = t380;
        t383 = ((XI_AT(-44) FsTextInput_fn_10193800(0xc6u, (uintptr_t)c_101aaa90, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t384 = (*out_ecx);
    t385 = (*out_edx);
    *out_ecx = t384;
    *out_edx = t385;
    {
        pnx_callee_eax = t383;
        t386 = ((XI_AT(-56) FsTextInput_fn_10193800(0x32u, (uintptr_t)c_101aa980, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t387 = (*out_ecx);
    t388 = (*out_edx);
    *out_ecx = t387;
    *out_edx = t388;
    {
        pnx_callee_eax = t386;
        t389 = ((XI_AT(-68) FsTextInput_fn_10193800(0x33u, (uintptr_t)c_101aa980, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t390 = (*out_ecx);
    t391 = (*out_edx);
    *out_ecx = t390;
    *out_edx = t391;
    {
        pnx_callee_eax = t389;
        t392 = ((XI_AT(-80) FsTextInput_fn_10193800(0x35u, (uintptr_t)c_101aa980, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t393 = (*out_ecx);
    t394 = (*out_edx);
    *out_ecx = t393;
    *out_edx = t394;
    {
        pnx_callee_eax = t392;
        t395 = ((XI_AT(-20) FsTextInput_fn_10193800(0xb9u, (uintptr_t)c_1019a220, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t396 = (*out_ecx);
    t397 = (*out_edx);
    *out_ecx = t396;
    *out_edx = t397;
    {
        pnx_callee_eax = t395;
        t398 = ((XI_AT(-32) FsTextInput_fn_10193800(0xbau, (uintptr_t)c_1019a220, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t399 = (*out_ecx);
    t400 = (*out_edx);
    *out_ecx = t399;
    *out_edx = t400;
    {
        pnx_callee_eax = t398;
        t401 = ((XI_AT(-44) FsTextInput_fn_10193800(0xbbu, (uintptr_t)c_1019a220, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t402 = (*out_ecx);
    t403 = (*out_edx);
    *out_ecx = t402;
    *out_edx = t403;
    {
        pnx_callee_eax = t401;
        t404 = ((XI_AT(-56) FsTextInput_fn_10193800(0xbcu, (uintptr_t)c_1019a220, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t405 = (*out_ecx);
    t406 = (*out_edx);
    *out_ecx = t405;
    *out_edx = t406;
    {
        pnx_callee_eax = t404;
        t407 = ((XI_AT(-68) FsTextInput_fn_10193800(9u, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t408 = (*out_ecx);
    t409 = (*out_edx);
    *out_ecx = t408;
    *out_edx = t409;
    {
        pnx_callee_eax = t407;
        t410 = ((XI_AT(-80) FsTextInput_fn_10193800(0xau, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t411 = (*out_ecx);
    t412 = (*out_edx);
    *out_ecx = t411;
    *out_edx = t412;
    {
        pnx_callee_eax = t410;
        t413 = ((XI_AT(-20) FsTextInput_fn_10193800(8u, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t414 = (*out_ecx);
    t415 = (*out_edx);
    *out_ecx = t414;
    *out_edx = t415;
    {
        pnx_callee_eax = t413;
        t416 = ((XI_AT(-32) FsTextInput_fn_10193800(0x95u, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t417 = (*out_ecx);
    t418 = (*out_edx);
    *out_ecx = t417;
    *out_edx = t418;
    {
        pnx_callee_eax = t416;
        t419 = ((XI_AT(-44) FsTextInput_fn_10193800(0x96u, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t420 = (*out_ecx);
    t421 = (*out_edx);
    *out_ecx = t420;
    *out_edx = t421;
    {
        pnx_callee_eax = t419;
        t422 = ((XI_AT(-56) FsTextInput_fn_10193800(0x3au, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t423 = (*out_ecx);
    t424 = (*out_edx);
    *out_ecx = t423;
    *out_edx = t424;
    {
        pnx_callee_eax = t422;
        t425 = ((XI_AT(-68) FsTextInput_fn_10193800(0x3bu, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t426 = (*out_ecx);
    t427 = (*out_edx);
    *out_ecx = t426;
    *out_edx = t427;
    {
        pnx_callee_eax = t425;
        t428 = ((XI_AT(-80) FsTextInput_fn_10193800(0x3cu, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t429 = (*out_ecx);
    t430 = (*out_edx);
    *out_ecx = t429;
    *out_edx = t430;
    {
        pnx_callee_eax = t428;
        t431 = ((XI_AT(-20) FsTextInput_fn_10193800(0x37u, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t432 = (*out_ecx);
    t433 = (*out_edx);
    *out_ecx = t432;
    *out_edx = t433;
    {
        pnx_callee_eax = t431;
        t434 = ((XI_AT(-32) FsTextInput_fn_10193800(0x38u, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t435 = (*out_ecx);
    t436 = (*out_edx);
    *out_ecx = t435;
    *out_edx = t436;
    {
        pnx_callee_eax = t434;
        t437 = ((XI_AT(-44) FsTextInput_fn_10193800(0x39u, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t438 = (*out_ecx);
    t439 = (*out_edx);
    *out_ecx = t438;
    *out_edx = t439;
    {
        pnx_callee_eax = t437;
        t440 = ((XI_AT(-56) FsTextInput_fn_10193800(0x3eu, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t441 = (*out_ecx);
    t442 = (*out_edx);
    *out_ecx = t441;
    *out_edx = t442;
    {
        pnx_callee_eax = t440;
        t443 = ((XI_AT(-68) FsTextInput_fn_10193800(0x3fu, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t444 = (*out_ecx);
    t445 = (*out_edx);
    *out_ecx = t444;
    *out_edx = t445;
    {
        pnx_callee_eax = t443;
        t446 = ((XI_AT(-80) FsTextInput_fn_10193800(0x40u, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t447 = (*out_ecx);
    t448 = (*out_edx);
    *out_ecx = t447;
    {
        pnx_callee_eax = t446;
        t449 = ((XI_AT(-20) FsTextInput_fn_10193800(0x43u, (uintptr_t)c_101aa650, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t450 = (*out_ecx);
    *out_ecx = t450;
    *out_edx = g_10662db8;
    t451 = g_10662db8;
    {
        pnx_callee_eax = t449;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x18u, (uintptr_t)c_101ba460, t451, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t452 = (*out_ecx);
    t453 = (*out_edx);
    *out_edx = t453;
    t454 = g_1066276c;
    {
        pnx_callee_eax = t454;
        t455 = ((XI_AT(-44) FsTextInput_fn_10193800(0x42u, (uintptr_t)c_1019b7e0, t454, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t456 = (*out_edx);
    *out_ecx = g_10662770;
    t457 = g_10662770;
    {
        pnx_callee_eax = t455;
        t458 = ((XI_AT(-56) FsTextInput_fn_10193800(0x4au, (uintptr_t)c_1019d4d0, t457, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t459 = (*out_ecx);
    *out_ecx = t459;
    *out_edx = g_10662770;
    t460 = g_10662770;
    {
        pnx_callee_eax = t458;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x4bu, (uintptr_t)c_1019d4d0, t460, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t461 = (*out_ecx);
    t462 = (*out_edx);
    *out_edx = t462;
    t463 = g_10662770;
    {
        pnx_callee_eax = t463;
        t464 = ((XI_AT(-80) FsTextInput_fn_10193800(0x4cu, (uintptr_t)c_1019d4d0, t463, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t465 = (*out_edx);
    *out_ecx = g_10662770;
    t466 = g_10662770;
    {
        pnx_callee_eax = t464;
        t467 = ((XI_AT(-20) FsTextInput_fn_10193800(0x4du, (uintptr_t)c_1019d4d0, t466, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t468 = (*out_ecx);
    *out_ecx = t468;
    *out_edx = g_10662770;
    t469 = g_10662770;
    {
        pnx_callee_eax = t467;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x4eu, (uintptr_t)c_1019d4d0, t469, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t470 = (*out_ecx);
    t471 = (*out_edx);
    *out_edx = t471;
    t472 = g_10662770;
    {
        pnx_callee_eax = t472;
        t473 = ((XI_AT(-44) FsTextInput_fn_10193800(0x4fu, (uintptr_t)c_1019d4d0, t472, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t474 = (*out_edx);
    *out_ecx = g_10662770;
    t475 = g_10662770;
    {
        pnx_callee_eax = t473;
        t476 = ((XI_AT(-56) FsTextInput_fn_10193800(0x50u, (uintptr_t)c_1019d4d0, t475, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t477 = (*out_ecx);
    *out_ecx = t477;
    *out_edx = g_10662770;
    t478 = g_10662770;
    {
        pnx_callee_eax = t476;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x51u, (uintptr_t)c_1019d4d0, t478, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t479 = (*out_ecx);
    t480 = (*out_edx);
    *out_edx = t480;
    t481 = g_10662770;
    {
        pnx_callee_eax = t481;
        t482 = ((XI_AT(-80) FsTextInput_fn_10193800(0x52u, (uintptr_t)c_1019d4d0, t481, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t483 = (*out_edx);
    *out_ecx = g_10662770;
    t484 = g_10662770;
    {
        pnx_callee_eax = t482;
        t485 = ((XI_AT(-20) FsTextInput_fn_10193800(0x53u, (uintptr_t)c_1019d4d0, t484, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t486 = (*out_ecx);
    *out_ecx = t486;
    *out_edx = g_10662770;
    t487 = g_10662770;
    {
        pnx_callee_eax = t485;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x54u, (uintptr_t)c_1019d4d0, t487, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t488 = (*out_ecx);
    t489 = (*out_edx);
    *out_edx = t489;
    t490 = g_10662770;
    {
        pnx_callee_eax = t490;
        t491 = ((XI_AT(-44) FsTextInput_fn_10193800(0x55u, (uintptr_t)c_1019d4d0, t490, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t492 = (*out_edx);
    *out_ecx = g_10662770;
    t493 = g_10662770;
    {
        pnx_callee_eax = t491;
        t494 = ((XI_AT(-56) FsTextInput_fn_10193800(0x56u, (uintptr_t)c_1019d4d0, t493, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t495 = (*out_ecx);
    *out_ecx = t495;
    *out_edx = g_10662770;
    t496 = g_10662770;
    {
        pnx_callee_eax = t494;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x57u, (uintptr_t)c_1019d4d0, t496, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t497 = (*out_ecx);
    t498 = (*out_edx);
    *out_edx = t498;
    t499 = g_10662770;
    {
        pnx_callee_eax = t499;
        t500 = ((XI_AT(-80) FsTextInput_fn_10193800(0x58u, (uintptr_t)c_1019d4d0, t499, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t501 = (*out_edx);
    *out_ecx = g_10662770;
    t502 = g_10662770;
    {
        pnx_callee_eax = t500;
        t503 = ((XI_AT(-20) FsTextInput_fn_10193800(0x59u, (uintptr_t)c_1019d4d0, t502, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t504 = (*out_ecx);
    *out_ecx = t504;
    *out_edx = g_10662770;
    t505 = g_10662770;
    {
        pnx_callee_eax = t503;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x5bu, (uintptr_t)c_1019d4d0, t505, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t506 = (*out_ecx);
    t507 = (*out_edx);
    *out_edx = t507;
    t508 = g_10662770;
    {
        pnx_callee_eax = t508;
        t509 = ((XI_AT(-44) FsTextInput_fn_10193800(0x5au, (uintptr_t)c_1019d4d0, t508, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t510 = (*out_edx);
    *out_ecx = g_10662770;
    t511 = g_10662770;
    {
        pnx_callee_eax = t509;
        t512 = ((XI_AT(-56) FsTextInput_fn_10193800(0x5cu, (uintptr_t)c_1019d4d0, t511, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t513 = (*out_ecx);
    *out_ecx = t513;
    *out_edx = g_10662770;
    t514 = g_10662770;
    {
        pnx_callee_eax = t512;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x5du, (uintptr_t)c_1019d4d0, t514, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t515 = (*out_ecx);
    t516 = (*out_edx);
    *out_edx = t516;
    t517 = g_10662770;
    {
        pnx_callee_eax = t517;
        t518 = ((XI_AT(-80) FsTextInput_fn_10193800(0x5eu, (uintptr_t)c_1019d4d0, t517, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t519 = (*out_edx);
    *out_ecx = g_10662770;
    t520 = g_10662770;
    {
        pnx_callee_eax = t518;
        t521 = ((XI_AT(-20) FsTextInput_fn_10193800(0x5fu, (uintptr_t)c_1019d4d0, t520, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t522 = (*out_ecx);
    *out_ecx = t522;
    *out_edx = g_10662770;
    t523 = g_10662770;
    {
        pnx_callee_eax = t521;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x60u, (uintptr_t)c_1019d4d0, t523, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t524 = (*out_ecx);
    t525 = (*out_edx);
    *out_edx = t525;
    t526 = g_10662770;
    {
        pnx_callee_eax = t526;
        t527 = ((XI_AT(-44) FsTextInput_fn_10193800(0x61u, (uintptr_t)c_1019d4d0, t526, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t528 = (*out_edx);
    *out_ecx = g_10662770;
    t529 = g_10662770;
    {
        pnx_callee_eax = t527;
        t530 = ((XI_AT(-56) FsTextInput_fn_10193800(0x62u, (uintptr_t)c_1019d4d0, t529, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t531 = (*out_ecx);
    *out_ecx = t531;
    *out_edx = g_10662770;
    t532 = g_10662770;
    {
        pnx_callee_eax = t530;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x63u, (uintptr_t)c_1019d4d0, t532, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t533 = (*out_ecx);
    t534 = (*out_edx);
    *out_edx = t534;
    t535 = g_10662770;
    {
        pnx_callee_eax = t535;
        t536 = ((XI_AT(-80) FsTextInput_fn_10193800(0x64u, (uintptr_t)c_1019d4d0, t535, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t537 = (*out_edx);
    *out_ecx = g_10662770;
    t538 = g_10662770;
    {
        pnx_callee_eax = t536;
        t539 = ((XI_AT(-20) FsTextInput_fn_10193800(0x65u, (uintptr_t)c_1019d4d0, t538, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t540 = (*out_ecx);
    *out_ecx = t540;
    *out_edx = g_10662770;
    t541 = g_10662770;
    {
        pnx_callee_eax = t539;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x67u, (uintptr_t)c_1019d4d0, t541, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t542 = (*out_ecx);
    t543 = (*out_edx);
    *out_edx = t543;
    t544 = g_10662770;
    {
        pnx_callee_eax = t544;
        t545 = ((XI_AT(-44) FsTextInput_fn_10193800(0x66u, (uintptr_t)c_1019d4d0, t544, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t546 = (*out_edx);
    *out_ecx = g_10662770;
    t547 = g_10662770;
    {
        pnx_callee_eax = t545;
        t548 = ((XI_AT(-56) FsTextInput_fn_10193800(0x68u, (uintptr_t)c_1019d4d0, t547, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t549 = (*out_ecx);
    *out_ecx = t549;
    *out_edx = g_10662770;
    t550 = g_10662770;
    {
        pnx_callee_eax = t548;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x69u, (uintptr_t)c_1019d4d0, t550, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t551 = (*out_ecx);
    t552 = (*out_edx);
    *out_edx = t552;
    t553 = g_10662774;
    {
        pnx_callee_eax = t553;
        t554 = ((XI_AT(-80) FsTextInput_fn_10193800(0x6au, (uintptr_t)c_1019d540, t553, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t555 = (*out_edx);
    *out_ecx = g_10662774;
    t556 = g_10662774;
    {
        pnx_callee_eax = t554;
        t557 = ((XI_AT(-20) FsTextInput_fn_10193800(0x6bu, (uintptr_t)c_1019d540, t556, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t558 = (*out_ecx);
    *out_ecx = t558;
    *out_edx = g_10662774;
    t559 = g_10662774;
    {
        pnx_callee_eax = t557;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x6cu, (uintptr_t)c_1019d540, t559, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t560 = (*out_ecx);
    t561 = (*out_edx);
    *out_edx = t561;
    t562 = g_10662774;
    {
        pnx_callee_eax = t562;
        t563 = ((XI_AT(-44) FsTextInput_fn_10193800(0x6du, (uintptr_t)c_1019d540, t562, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t564 = (*out_edx);
    *out_ecx = g_10662774;
    t565 = g_10662774;
    {
        pnx_callee_eax = t563;
        t566 = ((XI_AT(-56) FsTextInput_fn_10193800(0x6eu, (uintptr_t)c_1019d540, t565, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t567 = (*out_ecx);
    *out_ecx = t567;
    *out_edx = g_10662774;
    t568 = g_10662774;
    {
        pnx_callee_eax = t566;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x6fu, (uintptr_t)c_1019d540, t568, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t569 = (*out_ecx);
    t570 = (*out_edx);
    *out_edx = t570;
    t571 = g_10662774;
    {
        pnx_callee_eax = t571;
        t572 = ((XI_AT(-80) FsTextInput_fn_10193800(0x70u, (uintptr_t)c_1019d540, t571, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t573 = (*out_edx);
    *out_ecx = g_10662774;
    t574 = g_10662774;
    {
        pnx_callee_eax = t572;
        t575 = ((XI_AT(-20) FsTextInput_fn_10193800(0x71u, (uintptr_t)c_1019d540, t574, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t576 = (*out_ecx);
    *out_ecx = t576;
    *out_edx = g_10662774;
    t577 = g_10662774;
    {
        pnx_callee_eax = t575;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x72u, (uintptr_t)c_1019d540, t577, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t578 = (*out_ecx);
    t579 = (*out_edx);
    *out_edx = t579;
    t580 = g_10662774;
    {
        pnx_callee_eax = t580;
        t581 = ((XI_AT(-44) FsTextInput_fn_10193800(0x73u, (uintptr_t)c_1019d540, t580, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t582 = (*out_edx);
    *out_ecx = g_10662774;
    t583 = g_10662774;
    {
        pnx_callee_eax = t581;
        t584 = ((XI_AT(-56) FsTextInput_fn_10193800(0x74u, (uintptr_t)c_1019d540, t583, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t585 = (*out_ecx);
    *out_ecx = t585;
    *out_edx = g_10662774;
    t586 = g_10662774;
    {
        pnx_callee_eax = t584;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x75u, (uintptr_t)c_1019d540, t586, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t587 = (*out_ecx);
    t588 = (*out_edx);
    *out_edx = t588;
    t589 = g_10662774;
    {
        pnx_callee_eax = t589;
        t590 = ((XI_AT(-80) FsTextInput_fn_10193800(0x76u, (uintptr_t)c_1019d540, t589, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t591 = (*out_edx);
    *out_ecx = g_10662774;
    t592 = g_10662774;
    {
        pnx_callee_eax = t590;
        t593 = ((XI_AT(-20) FsTextInput_fn_10193800(0x77u, (uintptr_t)c_1019d540, t592, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t594 = (*out_ecx);
    *out_ecx = t594;
    *out_edx = g_10662774;
    t595 = g_10662774;
    {
        pnx_callee_eax = t593;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x78u, (uintptr_t)c_1019d540, t595, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t596 = (*out_ecx);
    t597 = (*out_edx);
    *out_edx = t597;
    t598 = g_10662774;
    {
        pnx_callee_eax = t598;
        t599 = ((XI_AT(-44) FsTextInput_fn_10193800(0x79u, (uintptr_t)c_1019d540, t598, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t600 = (*out_edx);
    *out_ecx = g_10662774;
    t601 = g_10662774;
    {
        pnx_callee_eax = t599;
        t602 = ((XI_AT(-56) FsTextInput_fn_10193800(0x7au, (uintptr_t)c_1019d540, t601, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t603 = (*out_ecx);
    *out_ecx = t603;
    *out_edx = g_10662774;
    t604 = g_10662774;
    {
        pnx_callee_eax = t602;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x7bu, (uintptr_t)c_1019d540, t604, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t605 = (*out_ecx);
    t606 = (*out_edx);
    *out_edx = t606;
    t607 = g_10662774;
    {
        pnx_callee_eax = t607;
        t608 = ((XI_AT(-80) FsTextInput_fn_10193800(0x7cu, (uintptr_t)c_1019d540, t607, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t609 = (*out_edx);
    *out_ecx = g_10662774;
    t610 = g_10662774;
    {
        pnx_callee_eax = t608;
        t611 = ((XI_AT(-20) FsTextInput_fn_10193800(0x7du, (uintptr_t)c_1019d540, t610, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t612 = (*out_ecx);
    *out_ecx = t612;
    *out_edx = g_10662774;
    t613 = g_10662774;
    {
        pnx_callee_eax = t611;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x7eu, (uintptr_t)c_1019d540, t613, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t614 = (*out_ecx);
    t615 = (*out_edx);
    *out_edx = t615;
    t616 = g_10662774;
    {
        pnx_callee_eax = t616;
        t617 = ((XI_AT(-44) FsTextInput_fn_10193800(0x7fu, (uintptr_t)c_1019d540, t616, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t618 = (*out_edx);
    *out_ecx = g_10662774;
    t619 = g_10662774;
    {
        pnx_callee_eax = t617;
        t620 = ((XI_AT(-56) FsTextInput_fn_10193800(0x80u, (uintptr_t)c_1019d540, t619, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t621 = (*out_ecx);
    *out_ecx = t621;
    *out_edx = g_10662774;
    t622 = g_10662774;
    {
        pnx_callee_eax = t620;
        ((XI_AT(-68) FsTextInput_fn_10193800(0x81u, (uintptr_t)c_1019d540, t622, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t623 = (*out_ecx);
    t624 = (*out_edx);
    *out_edx = t624;
    t625 = g_10662774;
    {
        pnx_callee_eax = t625;
        t626 = ((XI_AT(-80) FsTextInput_fn_10193800(0x82u, (uintptr_t)c_1019d540, t625, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t627 = (*out_edx);
    *out_ecx = g_10662774;
    t628 = g_10662774;
    {
        pnx_callee_eax = t626;
        t629 = ((XI_AT(-20) FsTextInput_fn_10193800(0x83u, (uintptr_t)c_1019d540, t628, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t630 = (*out_ecx);
    *out_ecx = t630;
    *out_edx = g_10662774;
    t631 = g_10662774;
    {
        pnx_callee_eax = t629;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x84u, (uintptr_t)c_1019d540, t631, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t632 = (*out_ecx);
    t633 = (*out_edx);
    *out_edx = t633;
    t634 = g_10662774;
    {
        pnx_callee_eax = t634;
        t635 = ((XI_AT(-44) FsTextInput_fn_10193800(0xb1u, (uintptr_t)c_1019d540, t634, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t636 = (*out_edx);
    *out_ecx = g_10662774;
    t637 = g_10662774;
    {
        pnx_callee_eax = t635;
        t638 = ((XI_AT(-56) FsTextInput_fn_10193800(0x85u, (uintptr_t)c_1019d540, t637, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t639 = (*out_ecx);
    *out_ecx = t639;
    *out_edx = g_10662774;
    t640 = g_10662774;
    {
        pnx_callee_eax = t638;
        ((XI_AT(-68) FsTextInput_fn_10193800(0xbdu, (uintptr_t)c_1019d540, t640, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t641 = (*out_ecx);
    t642 = (*out_edx);
    *out_edx = t642;
    t643 = g_10662774;
    {
        pnx_callee_eax = t643;
        t644 = ((XI_AT(-80) FsTextInput_fn_10193800(0x86u, (uintptr_t)c_1019d540, t643, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t645 = (*out_edx);
    *out_ecx = g_10662774;
    t646 = g_10662774;
    {
        pnx_callee_eax = t644;
        t647 = ((XI_AT(-20) FsTextInput_fn_10193800(0xcdu, (uintptr_t)c_1019d540, t646, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t648 = (*out_ecx);
    *out_ecx = t648;
    *out_edx = g_10662774;
    t649 = g_10662774;
    {
        pnx_callee_eax = t647;
        ((XI_AT(-32) FsTextInput_fn_10193800(0x87u, (uintptr_t)c_1019d540, t649, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t650 = (*out_ecx);
    t651 = (*out_edx);
    *out_edx = t651;
    t652 = g_10662774;
    {
        pnx_callee_eax = t652;
        t653 = ((XI_AT(-44) FsTextInput_fn_10193800(0x88u, (uintptr_t)c_1019d540, t652, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t654 = (*out_edx);
    *out_edx = t654;
    {
        pnx_callee_eax = t653;
        t655 = ((XI_AT(-56) FsTextInput_fn_10193800(0x89u, (uintptr_t)c_1019d540, g_10662774, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t656 = (*out_edx);
    t657 = g_10662770;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t658 = (Config_do_mouse_wheel_mode_is_camera(t657, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t659 = (*out_ecx);
    *out_ecx = t659;
    *out_edx = g_10662784;
    t660 = g_10662784;
    {
        pnx_callee_eax = t658;
        ((XI_AT(-20) FsTextInput_fn_10193800(0xa8u, (uintptr_t)c_1019df20, t660, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t661 = (*out_ecx);
    t662 = (*out_edx);
    *out_edx = t662;
    t663 = g_10662784;
    {
        pnx_callee_eax = t663;
        t664 = ((XI_AT(-32) FsTextInput_fn_10193800(0xabu, (uintptr_t)c_1019df20, t663, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t665 = (*out_edx);
    *out_ecx = g_10662784;
    t666 = g_10662784;
    {
        pnx_callee_eax = t664;
        t667 = ((XI_AT(-44) FsTextInput_fn_10193800(0xacu, (uintptr_t)c_1019df20, t666, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t668 = (*out_ecx);
    *out_ecx = t668;
    *out_edx = g_10662784;
    t669 = g_10662784;
    {
        pnx_callee_eax = t667;
        ((XI_AT(-56) FsTextInput_fn_10193800(0xadu, (uintptr_t)c_1019df20, t669, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t670 = (*out_ecx);
    t671 = (*out_edx);
    t672 = g_10662784;
    {
        pnx_callee_eax = t672;
        t673 = ((XI_AT(-68) FsTextInput_fn_10193800(0xafu, (uintptr_t)c_1019df20, t672, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return t673;
L_101a9271:;
    *out_ecx = g_1066271c;
    t182 = g_1066271c;
    {
        pnx_callee_eax = eax;
        t183 = ((XI_AT(-20) FsTextInput_fn_10193800(2u, (uintptr_t)c_10197030, t182, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t184 = (*out_ecx);
    *out_ecx = t184;
    *out_edx = g_1066271c;
    t185 = g_1066271c;
    {
        pnx_callee_eax = t183;
        ((XI_AT(-32) FsTextInput_fn_10193800(3u, (uintptr_t)c_10197030, t185, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t186 = (*out_ecx);
    t187 = (*out_edx);
    *out_edx = t187;
    t188 = g_1066271c;
    {
        pnx_callee_eax = t188;
        t189 = ((XI_AT(-44) FsTextInput_fn_10193800(5u, (uintptr_t)c_10197030, t188, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t190 = (*out_edx);
    eax = t189;
    ecx = g_1066271c;
    edx = t190;
    loc_2c = g_1066271c;
    goto L_101a92b0;
    return 0u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfigInit(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FsConfigInit((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
