/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10165070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkInit_10165070.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkDbAccount_ctor_1012d450.h"
#include "CTkDelivery_ctor_1012e360.h"
#include "CTkDrawMessageWindow_ctor_wrapper_10161b80.h"
#include "CTkDrawMessageWindow_ctor_wrapper_a_10161850.h"
#include "CTkFullLog_ctor_10137630.h"
#include "CTkGift_CreateGiftMenber_10138fb0.h"
#include "CTkHandOver_ctor_10139840.h"
#include "CTkInputCtrl_ctor_101575e0.h"
#include "CTkInspect_ctor_10133310.h"
#include "CTkInspect_reset_wrapper_10135850.h"
#include "CTkItemCtrl_ctor_1013a480.h"
#include "CTkItemInfo_Clear_1013ab20.h"
#include "CTkLoot_ctor_1013e7f0.h"
#include "CTkMenuMng_Init_1015d900.h"
#include "CTkMenuMng_SetMenuPhase_1015ec20.h"
#include "CTkMenuWind_ctor_1013fbe0.h"
#include "CTkMyRoom_ctor_10144d60.h"
#include "CTkObList_ctor_10126350.h"
#include "CTkPersona_ctor_10146340.h"
#include "CTkPost_ctor_1014c750.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "CTkStringDlg_ctor_1014edc0.h"
#include "CTkStringDlg_menu_windowps_1014f840.h"
#include "CTkSubWindow_ctor_1014ffe0.h"
#include "CTkTarget_ctor_10150ab0.h"
#include "CTkTrade_ctor_10151040.h"
#include "Camera_GetWord14_10015640.h"
#include "Camera_GetWord16_10015650.h"
#include "Cursor_Init_10124440.h"
#include "FaqHelp_ResetEntries_1021c010.h"
#include "JkJobChangeRoot_ctor_1024c230.h"
#include "KaHelpMes_ctor_10146960.h"
#include "KeyPrompt_Construct_10239190.h"
#include "NetCellFont_ChatListCtorA_10126750.h"
#include "NetCellFont_ChatListCtorB_10126770.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "NetCellFont_ClearWords_wrapper_b_10140e70.h"
#include "NetCellFont_ClearWords_wrapper_c_10140950.h"
#include "NetCellFont_ClearWords_wrapper_d_1013a930.h"
#include "NetCellFont_ClearWords_wrapper_e_10139ee0.h"
#include "NetCellFont_ClearWords_wrapper_f_1012c910.h"
#include "NetCellFont_ClearWords_wrapper_g_1012c210.h"
#include "NetCellFont_ClearWords_wrapper_h_1012bef0.h"
#include "StDancer_Init_102514e0.h"
#include "StatusLevelMenu_ctor_10144680.h"
#include "TargetMenu_ClearThenSetGlobal_10130390.h"
#include "TargetMenu_CtorZeroed_10163090.h"
#include "TargetMenu_FillSceneTable_1015b720.h"
#include "TargetMenu_LoadMessageSet_10154570.h"
#include "TargetMenu_LoadTable_10156e00.h"
#include "TargetMenu_TableHolderCtor_10156d90.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#include "TkInit_call_helper_helper_10167330.h"
#include "TkInit_inner_step_1013aa60.h"
#include "TkInit_inner_step_a_10136ec0.h"
#include "TkInit_inner_step_b_10136e20.h"
#include "TkInit_inner_step_c_101369c0.h"
#include "TkInit_inner_step_d_10136950.h"
#include "TkInit_step_ClearWords_1014d970.h"
#include "TkInit_step_ClearWords_a_1013a1e0.h"
#include "TkInit_step_ClearWords_b_1012c540.h"
#include "TkInit_step_reset_10131940.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "YkCommon_Construct_wrapper_10160db0.h"
#include "YkWndList_create_101ebe00.h"
#include "ZoneMapLoad_LoadSceneFileAndBind_10167340.h"
#include "menu_actionm1_ctor_1012ab20.h"
#include "menu_fulllog_ctor_10138960.h"
#include "menu_mp_ctor_101436c0.h"
#include "query_window_list_init_1014dd30.h"

uint32_t TkInit(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t427;
    uint32_t t428;
    uint32_t t429;
    uint32_t t43;
    uint32_t t430;
    uint32_t t431;
    uint32_t t432;
    uint32_t t433;
    uint32_t t434;
    uint32_t t435;
    uint32_t t436;
    uint32_t t437;
    uint32_t t438;
    uint32_t t439;
    uint32_t t44;
    uint32_t t440;
    uint32_t t441;
    uint32_t t442;
    uint32_t t443;
    uint32_t t444;
    uint32_t t445;
    uint32_t t446;
    uint32_t t447;
    uint32_t t448;
    uint32_t t449;
    uint32_t t45;
    uint32_t t450;
    uint32_t t451;
    uint32_t t452;
    uint32_t t453;
    uint32_t t454;
    uint32_t t455;
    uint32_t t456;
    uint32_t t457;
    uint32_t t458;
    uint32_t t459;
    uint32_t t46;
    uint32_t t460;
    uint32_t t461;
    uint32_t t462;
    uint32_t t463;
    uint32_t t464;
    uint32_t t465;
    uint32_t t466;
    uint32_t t467;
    uint32_t t468;
    uint32_t t469;
    uint32_t t47;
    uint32_t t470;
    uint32_t t471;
    uint32_t t472;
    uint32_t t473;
    uint32_t t474;
    uint32_t t475;
    uint32_t t476;
    uint32_t t477;
    uint32_t t478;
    uint32_t t479;
    uint32_t t48;
    uint32_t t480;
    uint32_t t481;
    uint32_t t482;
    uint32_t t483;
    uint32_t t484;
    uint32_t t485;
    uint32_t t486;
    uint32_t t487;
    uint32_t t488;
    uint32_t t489;
    uint32_t t49;
    uint32_t t490;
    uint32_t t491;
    uint32_t t492;
    uint32_t t493;
    uint32_t t494;
    uint32_t t495;
    uint32_t t496;
    uint32_t t497;
    uint32_t t498;
    uint32_t t499;
    uint32_t t5;
    uint32_t t50;
    uint32_t t500;
    uint32_t t501;
    uint32_t t502;
    uint32_t t503;
    uint32_t t504;
    uint32_t t505;
    uint32_t t506;
    uint32_t t507;
    uint32_t t508;
    uint32_t t509;
    uint32_t t51;
    uint32_t t510;
    uint32_t t511;
    uint32_t t512;
    uint32_t t513;
    uint32_t t514;
    uint32_t t515;
    uint32_t t516;
    uint32_t t517;
    uint32_t t518;
    uint32_t t519;
    uint32_t t52;
    uint32_t t520;
    uint32_t t521;
    uint32_t t522;
    uint32_t t523;
    uint32_t t524;
    uint32_t t525;
    uint32_t t526;
    uint32_t t527;
    uint32_t t528;
    uint32_t t529;
    uint32_t t53;
    uint32_t t530;
    uint32_t t531;
    uint32_t t532;
    uint32_t t533;
    uint32_t t534;
    uint32_t t535;
    uint32_t t536;
    uint32_t t537;
    uint32_t t538;
    uint32_t t539;
    uint32_t t54;
    uint32_t t540;
    uint32_t t541;
    uint32_t t542;
    uint32_t t543;
    uint32_t t544;
    uint32_t t545;
    uint32_t t546;
    uint32_t t547;
    uint32_t t548;
    uint32_t t549;
    uint32_t t55;
    uint32_t t550;
    uint32_t t551;
    uint32_t t552;
    uint32_t t553;
    uint32_t t554;
    uint32_t t555;
    uint32_t t556;
    uint32_t t557;
    uint32_t t558;
    uint32_t t559;
    uint32_t t56;
    uint32_t t560;
    uint32_t t561;
    uint32_t t562;
    uint32_t t563;
    uint32_t t564;
    uint32_t t565;
    uint32_t t566;
    uint32_t t567;
    uint32_t t568;
    uint32_t t569;
    uint32_t t57;
    uint32_t t570;
    uint32_t t571;
    uint32_t t572;
    uint32_t t573;
    uint32_t t574;
    uint32_t t575;
    uint32_t t576;
    uint32_t t577;
    uint32_t t578;
    uint32_t t579;
    uint32_t t58;
    uint32_t t580;
    uint32_t t581;
    uint32_t t582;
    uint32_t t583;
    uint32_t t584;
    uint32_t t585;
    uint32_t t586;
    uint32_t t587;
    uint32_t t588;
    uint32_t t589;
    uint32_t t59;
    uint32_t t590;
    uint32_t t591;
    uint32_t t592;
    uint32_t t593;
    uint32_t t594;
    uint32_t t595;
    uint32_t t596;
    uint32_t t597;
    uint32_t t598;
    uint32_t t599;
    uint32_t t6;
    uint32_t t60;
    uint32_t t600;
    uint32_t t601;
    uint32_t t602;
    uint32_t t603;
    uint32_t t604;
    uint32_t t605;
    uint32_t t606;
    uint32_t t607;
    uint32_t t608;
    uint32_t t609;
    uint32_t t61;
    uint32_t t610;
    uint32_t t611;
    uint32_t t612;
    uint32_t t613;
    uint32_t t614;
    uint32_t t615;
    uint32_t t616;
    uint32_t t617;
    uint32_t t618;
    uint32_t t619;
    uint32_t t62;
    uint32_t t620;
    uint32_t t621;
    uint32_t t622;
    uint32_t t623;
    uint32_t t624;
    uint32_t t625;
    uint32_t t626;
    uint32_t t627;
    uint32_t t628;
    uint32_t t629;
    uint32_t t63;
    uint32_t t630;
    uint32_t t631;
    uint32_t t632;
    uint32_t t633;
    uint32_t t634;
    uint32_t t635;
    uint32_t t636;
    uint32_t t637;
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
    case 0x10165077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165077;
    case 0x1016507eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016507e;
    case 0x10165088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165088;
    case 0x1016508du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016508d;
    case 0x10165094u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165094;
    case 0x101650bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101650bb;
    case 0x101650c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101650c2;
    case 0x101650c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101650c9;
    case 0x101650d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101650d0;
    case 0x101650d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101650d6;
    case 0x101650e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101650e0;
    case 0x101650e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101650e7;
    case 0x101650eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101650ee;
    case 0x101650f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101650f5;
    case 0x101650fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101650fb;
    case 0x10165102u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165102;
    case 0x10165109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165109;
    case 0x10165110u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165110;
    case 0x10165117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165117;
    case 0x1016511du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016511d;
    case 0x10165127u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165127;
    case 0x1016512eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016512e;
    case 0x10165135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165135;
    case 0x1016513cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016513c;
    case 0x10165142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165142;
    case 0x1016514cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016514c;
    case 0x10165153u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165153;
    case 0x1016515au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016515a;
    case 0x10165161u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165161;
    case 0x10165167u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165167;
    case 0x1016516fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016516f;
    case 0x1016517bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016517b;
    case 0x10165183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165183;
    case 0x101651a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651a0;
    case 0x101651aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651ae;
    case 0x101651b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651b4;
    case 0x101651beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651be;
    case 0x101651c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651c5;
    case 0x101651ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651cc;
    case 0x101651d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651d3;
    case 0x101651d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651d9;
    case 0x101651e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651e3;
    case 0x101651eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651ea;
    case 0x101651f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651f1;
    case 0x101651f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651f8;
    case 0x101651feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101651fe;
    case 0x10165208u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165208;
    case 0x1016520fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016520f;
    case 0x10165216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165216;
    case 0x1016521du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016521d;
    case 0x10165223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165223;
    case 0x1016522au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016522a;
    case 0x10165233u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165233;
    case 0x1016523bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016523b;
    case 0x10165254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165254;
    case 0x1016525au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016525a;
    case 0x10165261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165261;
    case 0x1016526au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016526a;
    case 0x10165272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165272;
    case 0x1016528bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016528b;
    case 0x10165291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165291;
    case 0x10165298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165298;
    case 0x101652a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652a1;
    case 0x101652a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652a9;
    case 0x101652c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652c2;
    case 0x101652c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652c8;
    case 0x101652d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652d2;
    case 0x101652d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652d9;
    case 0x101652e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652e0;
    case 0x101652e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652e7;
    case 0x101652edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652ed;
    case 0x101652f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652f7;
    case 0x101652feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101652fe;
    case 0x10165305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165305;
    case 0x1016530cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016530c;
    case 0x10165312u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165312;
    case 0x10165319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165319;
    case 0x10165320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165320;
    case 0x10165327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165327;
    case 0x1016532eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016532e;
    case 0x10165334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165334;
    case 0x1016533eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016533e;
    case 0x10165345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165345;
    case 0x1016534cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016534c;
    case 0x10165353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165353;
    case 0x10165359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165359;
    case 0x10165363u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165363;
    case 0x1016536au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016536a;
    case 0x10165371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165371;
    case 0x10165378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165378;
    case 0x1016537eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016537e;
    case 0x10165388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165388;
    case 0x1016538fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016538f;
    case 0x10165396u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165396;
    case 0x1016539du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016539d;
    case 0x101653a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653a3;
    case 0x101653aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653aa;
    case 0x101653b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653b1;
    case 0x101653b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653b8;
    case 0x101653bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653bf;
    case 0x101653c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653c5;
    case 0x101653cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653cf;
    case 0x101653d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653d6;
    case 0x101653ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653dd;
    case 0x101653e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653e4;
    case 0x101653eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653ea;
    case 0x101653f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653f4;
    case 0x101653fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101653fb;
    case 0x10165402u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165402;
    case 0x10165409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165409;
    case 0x1016540fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016540f;
    case 0x10165416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165416;
    case 0x1016541du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016541d;
    case 0x10165424u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165424;
    case 0x1016542bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016542b;
    case 0x10165431u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165431;
    case 0x10165438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165438;
    case 0x1016543fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016543f;
    case 0x10165446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165446;
    case 0x1016544du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016544d;
    case 0x10165453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165453;
    case 0x1016545au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016545a;
    case 0x10165461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165461;
    case 0x10165468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165468;
    case 0x1016546fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016546f;
    case 0x10165475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165475;
    case 0x1016547cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016547c;
    case 0x10165485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165485;
    case 0x1016548du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016548d;
    case 0x101654aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654aa;
    case 0x101654b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654b8;
    case 0x101654beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654be;
    case 0x101654c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654c8;
    case 0x101654cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654cf;
    case 0x101654d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654d6;
    case 0x101654ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654dd;
    case 0x101654e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654e3;
    case 0x101654eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654ea;
    case 0x101654f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654f3;
    case 0x101654fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101654fb;
    case 0x10165514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165514;
    case 0x10165520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165520;
    case 0x1016552au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016552a;
    case 0x1016552cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016552c;
    case 0x10165537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165537;
    case 0x1016553eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016553e;
    case 0x10165547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165547;
    case 0x1016554fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016554f;
    case 0x10165568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165568;
    case 0x1016556eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016556e;
    case 0x10165575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165575;
    case 0x1016557eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016557e;
    case 0x10165586u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165586;
    case 0x1016559fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016559f;
    case 0x101655a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655a5;
    case 0x101655acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655ac;
    case 0x101655b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655b3;
    case 0x101655bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655ba;
    case 0x101655c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655c1;
    case 0x101655c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655c7;
    case 0x101655ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655ce;
    case 0x101655d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655d5;
    case 0x101655dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655dc;
    case 0x101655e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655e3;
    case 0x101655e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655e9;
    case 0x101655f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655f3;
    case 0x101655fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101655fa;
    case 0x10165601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165601;
    case 0x10165608u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165608;
    case 0x1016560eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016560e;
    case 0x10165615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165615;
    case 0x1016561cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016561c;
    case 0x10165623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165623;
    case 0x1016562au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016562a;
    case 0x10165630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165630;
    case 0x1016563au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016563a;
    case 0x10165641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165641;
    case 0x10165648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165648;
    case 0x1016564fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016564f;
    case 0x10165655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165655;
    case 0x1016565cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016565c;
    case 0x10165663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165663;
    case 0x1016566au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016566a;
    case 0x10165671u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165671;
    case 0x10165677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165677;
    case 0x1016567eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016567e;
    case 0x10165685u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165685;
    case 0x1016568cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016568c;
    case 0x10165693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165693;
    case 0x10165699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165699;
    case 0x101656a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656a3;
    case 0x101656acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656ac;
    case 0x101656b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656b3;
    case 0x101656c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656c1;
    case 0x101656c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656c7;
    case 0x101656d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656d1;
    case 0x101656dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656da;
    case 0x101656e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656e1;
    case 0x101656efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656ef;
    case 0x101656f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656f5;
    case 0x101656ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101656ff;
    case 0x10165706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165706;
    case 0x1016570du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016570d;
    case 0x10165714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165714;
    case 0x1016571au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016571a;
    case 0x10165721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165721;
    case 0x1016572au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016572a;
    case 0x10165732u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165732;
    case 0x1016574bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016574b;
    case 0x10165751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165751;
    case 0x10165758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165758;
    case 0x10165761u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165761;
    case 0x10165769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165769;
    case 0x10165782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165782;
    case 0x10165788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165788;
    case 0x1016578fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016578f;
    case 0x10165796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165796;
    case 0x1016579du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016579d;
    case 0x101657a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657a4;
    case 0x101657aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657aa;
    case 0x101657b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657b1;
    case 0x101657b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657b8;
    case 0x101657c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657c6;
    case 0x101657cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657cd;
    case 0x101657d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657d3;
    case 0x101657dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657da;
    case 0x101657e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657e1;
    case 0x101657efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657ef;
    case 0x101657f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657f6;
    case 0x101657fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101657fc;
    case 0x10165803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165803;
    case 0x1016580au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016580a;
    case 0x10165818u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165818;
    case 0x1016581au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016581a;
    case 0x1016581cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016581c;
    case 0x1016582bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016582b;
    case 0x1016582eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016582e;
    case 0x10165835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165835;
    case 0x1016583cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016583c;
    case 0x1016584au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016584a;
    case 0x1016584cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016584c;
    case 0x1016584eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016584e;
    case 0x1016585du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016585d;
    case 0x10165860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165860;
    case 0x10165867u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165867;
    case 0x1016586eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016586e;
    case 0x1016587cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016587c;
    case 0x1016587eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016587e;
    case 0x10165880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165880;
    case 0x10165895u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165895;
    case 0x1016589cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016589c;
    case 0x101658aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101658aa;
    case 0x101658acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101658ac;
    case 0x101658aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101658ae;
    case 0x101658c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101658c3;
    case 0x101658cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101658ca;
    case 0x101658d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101658d8;
    case 0x101658dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101658da;
    case 0x101658dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101658dc;
    case 0x101658f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101658f1;
    case 0x101658f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101658f8;
    case 0x10165906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165906;
    case 0x10165908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165908;
    case 0x1016590au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016590a;
    case 0x1016591fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016591f;
    case 0x10165926u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165926;
    case 0x1016592du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016592d;
    case 0x10165934u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165934;
    case 0x1016593au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016593a;
    case 0x10165944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165944;
    case 0x1016594bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016594b;
    case 0x10165952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165952;
    case 0x10165959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165959;
    case 0x1016595fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016595f;
    case 0x10165966u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165966;
    case 0x1016596fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016596f;
    case 0x10165977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165977;
    case 0x10165990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165990;
    case 0x10165996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165996;
    case 0x1016599du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016599d;
    case 0x101659a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101659a6;
    case 0x101659aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101659ae;
    case 0x101659c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101659c7;
    case 0x101659cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101659cd;
    case 0x101659d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101659d4;
    case 0x101659ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101659dd;
    case 0x101659e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101659e5;
    case 0x101659feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101659fe;
    case 0x10165a04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a04;
    case 0x10165a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a0b;
    case 0x10165a14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a14;
    case 0x10165a1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a1c;
    case 0x10165a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a35;
    case 0x10165a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a3b;
    case 0x10165a42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a42;
    case 0x10165a4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a4b;
    case 0x10165a53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a53;
    case 0x10165a7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a7c;
    case 0x10165a82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a82;
    case 0x10165a89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a89;
    case 0x10165a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a90;
    case 0x10165a97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a97;
    case 0x10165a9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165a9e;
    case 0x10165aa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165aa4;
    case 0x10165aabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165aab;
    case 0x10165ab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ab2;
    case 0x10165ab9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ab9;
    case 0x10165ac0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ac0;
    case 0x10165ac6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ac6;
    case 0x10165acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165acd;
    case 0x10165ad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ad4;
    case 0x10165adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165adb;
    case 0x10165ae2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ae2;
    case 0x10165ae8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ae8;
    case 0x10165aefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165aef;
    case 0x10165af6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165af6;
    case 0x10165afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165afd;
    case 0x10165b04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b04;
    case 0x10165b0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b0a;
    case 0x10165b11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b11;
    case 0x10165b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b1a;
    case 0x10165b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b22;
    case 0x10165b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b4b;
    case 0x10165b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b51;
    case 0x10165b5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b5b;
    case 0x10165b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b62;
    case 0x10165b69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b69;
    case 0x10165b70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b70;
    case 0x10165b76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b76;
    case 0x10165b7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b7d;
    case 0x10165b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b84;
    case 0x10165b8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b8b;
    case 0x10165b92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b92;
    case 0x10165b98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165b98;
    case 0x10165ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ba2;
    case 0x10165ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ba9;
    case 0x10165bb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bb0;
    case 0x10165bb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bb7;
    case 0x10165bbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bbd;
    case 0x10165bc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bc4;
    case 0x10165bcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bcb;
    case 0x10165bd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bd2;
    case 0x10165bd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bd9;
    case 0x10165bdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bdf;
    case 0x10165beau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bea;
    case 0x10165bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bf5;
    case 0x10165bffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165bff;
    case 0x10165c06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c06;
    case 0x10165c0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c0d;
    case 0x10165c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c14;
    case 0x10165c1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c1a;
    case 0x10165c24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c24;
    case 0x10165c2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c2b;
    case 0x10165c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c32;
    case 0x10165c39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c39;
    case 0x10165c3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c3f;
    case 0x10165c49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c49;
    case 0x10165c50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c50;
    case 0x10165c57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c57;
    case 0x10165c5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c5e;
    case 0x10165c64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c64;
    case 0x10165c6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c6e;
    case 0x10165c75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c75;
    case 0x10165c7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c7c;
    case 0x10165c83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c83;
    case 0x10165c89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c89;
    case 0x10165c93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c93;
    case 0x10165c9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165c9a;
    case 0x10165ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ca1;
    case 0x10165ca8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ca8;
    case 0x10165caeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165cae;
    case 0x10165cb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165cb8;
    case 0x10165cbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165cbf;
    case 0x10165cc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165cc6;
    case 0x10165ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ccd;
    case 0x10165cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165cd3;
    case 0x10165cddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165cdd;
    case 0x10165ce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ce4;
    case 0x10165cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ceb;
    case 0x10165cf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165cf2;
    case 0x10165cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165cf8;
    case 0x10165d02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d02;
    case 0x10165d09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d09;
    case 0x10165d10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d10;
    case 0x10165d17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d17;
    case 0x10165d1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d1d;
    case 0x10165d27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d27;
    case 0x10165d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d2e;
    case 0x10165d35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d35;
    case 0x10165d3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d3c;
    case 0x10165d42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d42;
    case 0x10165d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d4c;
    case 0x10165d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d53;
    case 0x10165d5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d5a;
    case 0x10165d61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d61;
    case 0x10165d67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d67;
    case 0x10165d71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d71;
    case 0x10165d78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d78;
    case 0x10165d7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d7f;
    case 0x10165d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d86;
    case 0x10165d8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d8c;
    case 0x10165d96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d96;
    case 0x10165d9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165d9d;
    case 0x10165da4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165da4;
    case 0x10165dabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165dab;
    case 0x10165db1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165db1;
    case 0x10165dbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165dbb;
    case 0x10165dc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165dc2;
    case 0x10165dc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165dc9;
    case 0x10165dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165dd0;
    case 0x10165dd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165dd6;
    case 0x10165de0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165de0;
    case 0x10165de7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165de7;
    case 0x10165deeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165dee;
    case 0x10165df5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165df5;
    case 0x10165dfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165dfb;
    case 0x10165e05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e05;
    case 0x10165e0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e0c;
    case 0x10165e13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e13;
    case 0x10165e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e1a;
    case 0x10165e20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e20;
    case 0x10165e2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e2a;
    case 0x10165e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e31;
    case 0x10165e38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e38;
    case 0x10165e3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e3f;
    case 0x10165e45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e45;
    case 0x10165e4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e4f;
    case 0x10165e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e56;
    case 0x10165e5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e5d;
    case 0x10165e64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e64;
    case 0x10165e6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e6a;
    case 0x10165e74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e74;
    case 0x10165e7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e7b;
    case 0x10165e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e82;
    case 0x10165e89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e89;
    case 0x10165e8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e8f;
    case 0x10165e99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165e99;
    case 0x10165ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ea2;
    case 0x10165eabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165eab;
    case 0x10165ecdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ecd;
    case 0x10165ee0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ee0;
    case 0x10165eeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165eee;
    case 0x10165ef1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ef1;
    case 0x10165efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165efa;
    case 0x10165f00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f00;
    case 0x10165f07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f07;
    case 0x10165f0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f0e;
    case 0x10165f15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f15;
    case 0x10165f1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f1c;
    case 0x10165f22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f22;
    case 0x10165f29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f29;
    case 0x10165f30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f30;
    case 0x10165f37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f37;
    case 0x10165f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f3e;
    case 0x10165f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f44;
    case 0x10165f4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f4b;
    case 0x10165f54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f54;
    case 0x10165f5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f5c;
    case 0x10165f85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f85;
    case 0x10165f8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f8b;
    case 0x10165f92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f92;
    case 0x10165f99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165f99;
    case 0x10165fa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165fa0;
    case 0x10165fa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165fa7;
    case 0x10165fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165fad;
    case 0x10165fb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165fb4;
    case 0x10165fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165fbd;
    case 0x10165fc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165fc5;
    case 0x10165fdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165fde;
    case 0x10165fe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165fe4;
    case 0x10165febu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165feb;
    case 0x10165ff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ff4;
    case 0x10165ffbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10165ffb;
    case 0x10166009u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166009;
    case 0x1016600fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016600f;
    case 0x10166016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166016;
    case 0x1016601fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016601f;
    case 0x10166027u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166027;
    case 0x10166040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166040;
    case 0x10166046u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166046;
    case 0x10166050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166050;
    case 0x10166057u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166057;
    case 0x1016605eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016605e;
    case 0x10166065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166065;
    case 0x1016606bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016606b;
    case 0x10166072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166072;
    case 0x1016607bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016607b;
    case 0x10166083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166083;
    case 0x1016609cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016609c;
    case 0x101660a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101660a2;
    case 0x101660a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101660a9;
    case 0x101660b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101660b2;
    case 0x101660bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101660ba;
    case 0x101660d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101660d3;
    case 0x101660d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101660d9;
    case 0x101660e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101660e0;
    case 0x101660e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101660e9;
    case 0x101660f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101660f1;
    case 0x1016610au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016610a;
    case 0x10166110u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166110;
    case 0x10166117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166117;
    case 0x10166120u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166120;
    case 0x10166128u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166128;
    case 0x10166141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166141;
    case 0x10166147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166147;
    case 0x1016614eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016614e;
    case 0x10166157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166157;
    case 0x1016615fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016615f;
    case 0x10166178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166178;
    case 0x1016617eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016617e;
    case 0x10166185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166185;
    case 0x1016618eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016618e;
    case 0x10166196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166196;
    case 0x101661afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101661af;
    case 0x101661b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101661b5;
    case 0x101661bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101661bc;
    case 0x101661c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101661c5;
    case 0x101661cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101661cd;
    case 0x101661e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101661e6;
    case 0x101661ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101661ec;
    case 0x101661f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101661f3;
    case 0x101661fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101661fb;
    case 0x10166202u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166202;
    case 0x10166215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166215;
    case 0x10166218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10166218;
    case 0x1016622cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1016622c;
    default: break;
    }

    { pnx_callee_eax = in_eax; *out_ecx = (uint32_t)(uintptr_t)(self); *out_edx = in_edx; t1 = (CTkSocial_fn_10153ff0((pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_10165077: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t3 = TargetMenu_LoadMessageSet(0u, XI_CAST(unsigned char *, eax), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    E_1016507e: ;
    *out_eax = eax;
    *out_edx = edx;
    t5 = CTkMenuMng_Init(XI_CAST(uint32_t *, 0x10621838u), (*out_eax), out_ecx, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    E_10165088: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t8 = (Camera_GetWord16(&pnx_callee_eax), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    E_1016508d: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t11 = (Camera_GetWord14(&pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    esi = eax;
    eax = t11;
    E_10165094: ;
    XI_GLOBAL(uint16_t, 0x106218b4u) = (uint16_t)(0u);
    XI_GLOBAL(uint16_t, 0x106218b6u) = (uint16_t)(0u);
    XI_GLOBAL(uint16_t, 0x106218b8u) = (uint16_t)((uint16_t)eax);
    XI_GLOBAL(uint16_t, 0x106218bau) = (uint16_t)((uint16_t)esi);
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = Allocator_Generic(0x620u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    E_101650bb: ;
    if (eax == 0u)
    {
    E_101650d0: ;
        XI_GLOBAL(uint32_t, 0x106218fcu) = (uint32_t)(0u);
    }
    else
    {
    E_101650c2: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t17 = (YkCommon_Construct_wrapper(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    E_101650c9: ;
        XI_GLOBAL(uint32_t, 0x106218fcu) = (uint32_t)(eax);
    }
    E_101650d6: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t20 = Allocator_Generic(0xc4u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    E_101650e0: ;
    if (eax == 0u)
    {
    E_101650f5: ;
        XI_GLOBAL(uint32_t, 0x10578478u) = (uint32_t)(0u);
    }
    else
    {
    E_101650e7: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t23 = (CTkSubWindow_ctor(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    E_101650ee: ;
        XI_GLOBAL(uint32_t, 0x10578478u) = (uint32_t)(eax);
    }
    E_101650fb: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t26 = Allocator_Generic(0x24u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    E_10165102: ;
    if (eax == 0u)
    {
    E_10165117: ;
        XI_GLOBAL(uint32_t, 0x105781fcu) = (uint32_t)(0u);
    }
    else
    {
    E_10165109: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t29 = (NetCellFont_ClearWords_wrapper_e(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
    E_10165110: ;
        XI_GLOBAL(uint32_t, 0x105781fcu) = (uint32_t)(eax);
    }
    E_1016511d: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t32 = Allocator_Generic(0x3c4u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
    E_10165127: ;
    if (eax == 0u)
    {
    E_1016513c: ;
        XI_GLOBAL(uint32_t, 0x105781f8u) = (uint32_t)(0u);
    }
    else
    {
    E_1016512e: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t35 = (TkInit_step_ClearWords_a(eax, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    E_10165135: ;
        XI_GLOBAL(uint32_t, 0x105781f8u) = (uint32_t)(eax);
    }
    E_10165142: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t38 = Allocator_Generic(0x450u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
    E_1016514c: ;
    if (eax == 0u)
    {
    E_10165161: ;
        XI_GLOBAL(uint32_t, 0x1057847cu) = (uint32_t)(0u);
    }
    else
    {
    E_10165153: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t41 = (CTkTarget_ctor(eax, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t42 = (*out_ecx);
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
    E_1016515a: ;
        XI_GLOBAL(uint32_t, 0x1057847cu) = (uint32_t)(eax);
    }
    E_10165167: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t44 = Allocator_Generic(0x24u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
    E_1016516f: ;
    if (eax == 0u)
    {
    E_101651ae: ;
        XI_GLOBAL(uint32_t, 0x10578480u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_1016517b: ;
        *out_eax = eax;
        *out_edx = edx;
        t47 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
    E_10165183: ;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10333360u));
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        t49 = KaHelpMes_ctor(XI_CAST(unsigned char *, esi + 0x14u), 0u, 0u, 0u, 0u, eax);
        t50 = (*out_ecx);
        t51 = (*out_edx);
        eax = t49;
        ecx = t50;
        edx = t51;
    E_101651a0: ;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103365d0u));
        XI_GLOBAL(uint32_t, 0x10578480u) = (uint32_t)(esi);
    }
    E_101651b4: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t52 = Allocator_Generic(0xb0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
    E_101651be: ;
    if (eax == 0u)
    {
    E_101651d3: ;
        XI_GLOBAL(uint32_t, 0x104e1d4cu) = (uint32_t)(0u);
    }
    else
    {
    E_101651c5: ;
        *out_eax = eax;
        *out_edx = edx;
        t55 = Cursor_Init(XI_CAST(unsigned char *, eax), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        t56 = (*out_ecx);
        t57 = (*out_edx);
        eax = t55;
        ecx = t56;
        edx = t57;
    E_101651cc: ;
        XI_GLOBAL(uint32_t, 0x104e1d4cu) = (uint32_t)(eax);
    }
    E_101651d9: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t58 = Allocator_Generic(0x44cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    eax = t58;
    ecx = t59;
    edx = t60;
    E_101651e3: ;
    if (eax == 0u)
    {
    E_101651f8: ;
        XI_GLOBAL(uint32_t, 0x105781a8u) = (uint32_t)(0u);
    }
    else
    {
    E_101651ea: ;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t61 = TkInit_step_reset(0u, XI_CAST(unsigned char *, eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t62 = (*out_ecx);
        t63 = (*out_edx);
        eax = t61;
        ecx = t62;
        edx = t63;
    E_101651f1: ;
        XI_GLOBAL(uint32_t, 0x105781a8u) = (uint32_t)(eax);
    }
    E_101651fe: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t64 = Allocator_Generic(0xc4u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
    E_10165208: ;
    if (eax == 0u)
    {
    E_1016521d: ;
        XI_GLOBAL(uint32_t, 0x105781acu) = (uint32_t)(0u);
    }
    else
    {
    E_1016520f: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t67 = (TargetMenu_ClearThenSetGlobal(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t68 = (*out_ecx);
        t69 = (*out_edx);
        eax = t67;
        ecx = t68;
        edx = t69;
    E_10165216: ;
        XI_GLOBAL(uint32_t, 0x105781acu) = (uint32_t)(eax);
    }
    E_10165223: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t70 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t71 = (*out_ecx);
    t72 = (*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
    E_1016522a: ;
    if (eax == 0u)
    {
    E_10165254: ;
        XI_GLOBAL(uint32_t, 0x1057846cu) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165233: ;
        *out_eax = eax;
        *out_edx = edx;
        t73 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        eax = t73;
        ecx = t74;
        edx = t75;
    E_1016523b: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336588u));
        XI_GLOBAL(uint32_t, 0x1057846cu) = (uint32_t)(esi);
    }
    E_1016525a: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t76 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
    E_10165261: ;
    if (eax == 0u)
    {
    E_1016528b: ;
        XI_GLOBAL(uint32_t, 0x10578240u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_1016526a: ;
        *out_eax = eax;
        *out_edx = edx;
        t79 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t80 = (*out_ecx);
        t81 = (*out_edx);
        eax = t79;
        ecx = t80;
        edx = t81;
    E_10165272: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336540u));
        XI_GLOBAL(uint32_t, 0x10578240u) = (uint32_t)(esi);
    }
    E_10165291: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t82 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t83 = (*out_ecx);
    t84 = (*out_edx);
    eax = t82;
    ecx = t83;
    edx = t84;
    E_10165298: ;
    if (eax == 0u)
    {
    E_101652c2: ;
        XI_GLOBAL(uint32_t, 0x10578244u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_101652a1: ;
        *out_eax = eax;
        *out_edx = edx;
        t85 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t86 = (*out_ecx);
        t87 = (*out_edx);
        eax = t85;
        ecx = t86;
        edx = t87;
    E_101652a9: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103364f8u));
        XI_GLOBAL(uint32_t, 0x10578244u) = (uint32_t)(esi);
    }
    E_101652c8: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t88 = Allocator_Generic(0x154u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t89 = (*out_ecx);
    t90 = (*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
    E_101652d2: ;
    if (eax == 0u)
    {
    E_101652e7: ;
        XI_GLOBAL(uint32_t, 0x105781b8u) = (uint32_t)(0u);
    }
    else
    {
    E_101652d9: ;
        *out_eax = eax;
        *out_edx = edx;
        t91 = CTkInspect_ctor(XI_CAST(unsigned char *, eax), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
        t92 = (*out_ecx);
        t93 = (*out_edx);
        eax = t91;
        ecx = t92;
        edx = t93;
    E_101652e0: ;
        XI_GLOBAL(uint32_t, 0x105781b8u) = (uint32_t)(eax);
    }
    E_101652ed: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t94 = Allocator_Generic(0xc0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t95 = (*out_ecx);
    t96 = (*out_edx);
    eax = t94;
    ecx = t95;
    edx = t96;
    E_101652f7: ;
    if (eax == 0u)
    {
    E_1016530c: ;
        XI_GLOBAL(uint32_t, 0x105781bcu) = (uint32_t)(0u);
    }
    else
    {
    E_101652fe: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_esi = (*out_esi); t97 = (CTkInspect_reset_wrapper(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t98 = (*out_ecx);
        t99 = (*out_edx);
        eax = t97;
        ecx = t98;
        edx = t99;
    E_10165305: ;
        XI_GLOBAL(uint32_t, 0x105781bcu) = (uint32_t)(eax);
    }
    E_10165312: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t100 = Allocator_Generic(0x64u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    eax = t100;
    ecx = t101;
    edx = t102;
    E_10165319: ;
    if (eax == 0u)
    {
    E_1016532e: ;
        XI_GLOBAL(uint32_t, 0x10578170u) = (uint32_t)(0u);
    }
    else
    {
    E_10165320: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t103 = (menu_actionm1_ctor(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t104 = (*out_ecx);
        t105 = (*out_edx);
        eax = t103;
        ecx = t104;
        edx = t105;
    E_10165327: ;
        XI_GLOBAL(uint32_t, 0x10578170u) = (uint32_t)(eax);
    }
    E_10165334: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t106 = Allocator_Generic(0xd4u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t107 = (*out_ecx);
    t108 = (*out_edx);
    eax = t106;
    ecx = t107;
    edx = t108;
    E_1016533e: ;
    if (eax == 0u)
    {
    E_10165353: ;
        XI_GLOBAL(uint32_t, 0x1057876cu) = (uint32_t)(0u);
    }
    else
    {
    E_10165345: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t109 = (CTkInputCtrl_ctor(eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t110 = (*out_ecx);
        t111 = (*out_edx);
        eax = t109;
        ecx = t110;
        edx = t111;
    E_1016534c: ;
        XI_GLOBAL(uint32_t, 0x1057876cu) = (uint32_t)(eax);
    }
    E_10165359: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t112 = Allocator_Generic(0xe4u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t113 = (*out_ecx);
    t114 = (*out_edx);
    eax = t112;
    ecx = t113;
    edx = t114;
    E_10165363: ;
    if (eax == 0u)
    {
    E_10165378: ;
        XI_GLOBAL(uint32_t, 0x105781e0u) = (uint32_t)(0u);
    }
    else
    {
    E_1016536a: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t115 = (CTkFullLog_ctor(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t116 = (*out_ecx);
        t117 = (*out_edx);
        eax = t115;
        ecx = t116;
        edx = t117;
    E_10165371: ;
        XI_GLOBAL(uint32_t, 0x105781e0u) = (uint32_t)(eax);
    }
    E_1016537e: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t118 = Allocator_Generic(0x478u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t119 = (*out_ecx);
    t120 = (*out_edx);
    eax = t118;
    ecx = t119;
    edx = t120;
    E_10165388: ;
    if (eax == 0u)
    {
    E_1016539d: ;
        XI_GLOBAL(uint32_t, 0x105781e4u) = (uint32_t)(0u);
    }
    else
    {
    E_1016538f: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t121 = (menu_fulllog_ctor(eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t122 = (*out_ecx);
        t123 = (*out_edx);
        eax = t121;
        ecx = t122;
        edx = t123;
    E_10165396: ;
        XI_GLOBAL(uint32_t, 0x105781e4u) = (uint32_t)(eax);
    }
    E_101653a3: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t124 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t125 = (*out_ecx);
    t126 = (*out_edx);
    eax = t124;
    ecx = t125;
    edx = t126;
    E_101653aa: ;
    if (eax == 0u)
    {
    E_101653bf: ;
        XI_GLOBAL(uint32_t, 0x10621808u) = (uint32_t)(0u);
    }
    else
    {
    E_101653b1: ;
        *out_eax = eax;
        *out_edx = edx;
        t127 = TargetMenu_FillSceneTable(XI_CAST(unsigned char *, eax), (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
        t128 = (*out_ecx);
        t129 = (*out_edx);
        eax = t127;
        ecx = t128;
        edx = t129;
    E_101653b8: ;
        XI_GLOBAL(uint32_t, 0x10621808u) = (uint32_t)(eax);
    }
    E_101653c5: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t130 = Allocator_Generic(0x3a8u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t131 = (*out_ecx);
    t132 = (*out_edx);
    eax = t130;
    ecx = t131;
    edx = t132;
    E_101653cf: ;
    if (eax == 0u)
    {
    E_101653e4: ;
        XI_GLOBAL(uint32_t, 0x10578204u) = (uint32_t)(0u);
    }
    else
    {
    E_101653d6: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_esi = (*out_esi); t133 = (TkInit_inner_step(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t134 = (*out_ecx);
        t135 = (*out_edx);
        eax = t133;
        ecx = t134;
        edx = t135;
    E_101653dd: ;
        XI_GLOBAL(uint32_t, 0x10578204u) = (uint32_t)(eax);
    }
    E_101653ea: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t136 = Allocator_Generic(0x3acu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t137 = (*out_ecx);
    t138 = (*out_edx);
    eax = t136;
    ecx = t137;
    edx = t138;
    E_101653f4: ;
    if (eax == 0u)
    {
    E_10165409: ;
        XI_GLOBAL(uint32_t, 0x10578208u) = (uint32_t)(0u);
    }
    else
    {
    E_101653fb: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t139 = (CTkItemInfo_Clear(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t140 = (*out_ecx);
        t141 = (*out_edx);
        eax = t139;
        ecx = t140;
        edx = t141;
    E_10165402: ;
        XI_GLOBAL(uint32_t, 0x10578208u) = (uint32_t)(eax);
    }
    E_1016540f: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t142 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t143 = (*out_ecx);
    t144 = (*out_edx);
    eax = t142;
    ecx = t143;
    edx = t144;
    E_10165416: ;
    if (eax == 0u)
    {
    E_1016542b: ;
        XI_GLOBAL(uint32_t, 0x1057820cu) = (uint32_t)(0u);
    }
    else
    {
    E_1016541d: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t145 = (NetCellFont_ClearWords_wrapper_d(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t146 = (*out_ecx);
        t147 = (*out_edx);
        eax = t145;
        ecx = t146;
        edx = t147;
    E_10165424: ;
        XI_GLOBAL(uint32_t, 0x1057820cu) = (uint32_t)(eax);
    }
    E_10165431: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t148 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t149 = (*out_ecx);
    t150 = (*out_edx);
    eax = t148;
    ecx = t149;
    edx = t150;
    E_10165438: ;
    if (eax == 0u)
    {
    E_1016544d: ;
        XI_GLOBAL(uint32_t, 0x1057823cu) = (uint32_t)(0u);
    }
    else
    {
    E_1016543f: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t151 = (CTkMenuWind_ctor(XI_CAST(uint32_t *, eax), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t152 = (*out_ecx);
        t153 = (*out_edx);
        eax = t151;
        ecx = t152;
        edx = t153;
    E_10165446: ;
        XI_GLOBAL(uint32_t, 0x1057823cu) = (uint32_t)(eax);
    }
    E_10165453: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t154 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t155 = (*out_ecx);
    t156 = (*out_edx);
    eax = t154;
    ecx = t155;
    edx = t156;
    E_1016545a: ;
    if (eax == 0u)
    {
    E_1016546f: ;
        XI_GLOBAL(uint32_t, 0x105783e4u) = (uint32_t)(0u);
    }
    else
    {
    E_10165461: ;
        *out_eax = eax;
        *out_edx = edx;
        t157 = CTkPersona_ctor(XI_CAST(unsigned char *, eax), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
        t158 = (*out_ecx);
        t159 = (*out_edx);
        eax = t157;
        ecx = t158;
        edx = t159;
    E_10165468: ;
        XI_GLOBAL(uint32_t, 0x105783e4u) = (uint32_t)(eax);
    }
    E_10165475: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t160 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t161 = (*out_ecx);
    t162 = (*out_edx);
    eax = t160;
    ecx = t161;
    edx = t162;
    E_1016547c: ;
    if (eax == 0u)
    {
    E_101654b8: ;
        XI_GLOBAL(uint32_t, 0x10578248u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165485: ;
        *out_eax = eax;
        *out_edx = edx;
        t163 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t164 = (*out_edx);
        eax = t163;
        edx = t164;
    E_1016548d: ;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10333360u));
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        t165 = KaHelpMes_ctor(XI_CAST(unsigned char *, esi + 0x14u), 0u, 0u, 0u, 0u, eax);
        t166 = (*out_ecx);
        t167 = (*out_edx);
        eax = t165;
        ecx = t166;
        edx = t167;
    E_101654aa: ;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103364b0u));
        XI_GLOBAL(uint32_t, 0x10578248u) = (uint32_t)(esi);
    }
    E_101654be: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t168 = Allocator_Generic(0x148u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t169 = (*out_ecx);
    t170 = (*out_edx);
    eax = t168;
    ecx = t169;
    edx = t170;
    E_101654c8: ;
    if (eax == 0u)
    {
    E_101654dd: ;
        XI_GLOBAL(uint32_t, 0x10578484u) = (uint32_t)(0u);
    }
    else
    {
    E_101654cf: ;
        *out_eax = eax;
        *out_edx = edx;
        t171 = CTkTrade_ctor(XI_CAST(unsigned char *, eax), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
        t172 = (*out_ecx);
        t173 = (*out_edx);
        eax = t171;
        ecx = t172;
        edx = t173;
    E_101654d6: ;
        XI_GLOBAL(uint32_t, 0x10578484u) = (uint32_t)(eax);
    }
    E_101654e3: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t174 = Allocator_Generic(0x58u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t175 = (*out_edx);
    eax = t174;
    edx = t175;
    E_101654ea: ;
    if (eax == 0u)
    {
    E_1016552a: ;
        ecx = 0u;
    }
    else
    {
        esi = eax;
    E_101654f3: ;
        *out_eax = eax;
        *out_edx = edx;
        t176 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t177 = (*out_edx);
        eax = t176;
        edx = t177;
    E_101654fb: ;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10333360u));
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t178 = (CTkObList_ctor(XI_CAST(uint32_t *, esi + 0x14u), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
        t179 = (*out_edx);
        eax = t178;
        edx = t179;
    E_10165514: ;
        t180 = KaHelpMes_ctor(XI_CAST(unsigned char *, esi + 0x30u), 0u, 0u, 0u, 0u, eax);
        t181 = (*out_edx);
        eax = t180;
        edx = t181;
    E_10165520: ;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336468u));
        ecx = esi;
    }
    E_1016552c: ;
    XI_GLOBAL(uint32_t, 0x105781e8u) = (uint32_t)(ecx);
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = eax; t182 = (CTkGift_CreateGiftMenber(&pnx_callee_eax), pnx_callee_eax); }
    t183 = (*out_ecx);
    t184 = (*out_edx);
    eax = t182;
    ecx = t183;
    edx = t184;
    E_10165537: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t185 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t186 = (*out_ecx);
    t187 = (*out_edx);
    eax = t185;
    ecx = t186;
    edx = t187;
    E_1016553e: ;
    if (eax == 0u)
    {
    E_10165568: ;
        XI_GLOBAL(uint32_t, 0x1057818cu) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165547: ;
        *out_eax = eax;
        *out_edx = edx;
        t188 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t189 = (*out_ecx);
        t190 = (*out_edx);
        eax = t188;
        ecx = t189;
        edx = t190;
    E_1016554f: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336420u));
        XI_GLOBAL(uint32_t, 0x1057818cu) = (uint32_t)(esi);
    }
    E_1016556e: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t191 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t192 = (*out_ecx);
    t193 = (*out_edx);
    eax = t191;
    ecx = t192;
    edx = t193;
    E_10165575: ;
    if (eax == 0u)
    {
    E_1016559f: ;
        XI_GLOBAL(uint32_t, 0x10578468u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_1016557e: ;
        *out_eax = eax;
        *out_edx = edx;
        t194 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t195 = (*out_ecx);
        t196 = (*out_edx);
        eax = t194;
        ecx = t195;
        edx = t196;
    E_10165586: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103363d8u));
        XI_GLOBAL(uint32_t, 0x10578468u) = (uint32_t)(esi);
    }
    E_101655a5: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t197 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t198 = (*out_ecx);
    t199 = (*out_edx);
    eax = t197;
    ecx = t198;
    edx = t199;
    E_101655ac: ;
    if (eax == 0u)
    {
    E_101655c1: ;
        XI_GLOBAL(uint32_t, 0x105782b4u) = (uint32_t)(0u);
    }
    else
    {
    E_101655b3: ;
        *out_ebp = 0xffffffffu;
        *out_eax = eax;
        *out_edx = edx;
        t200 = CTkMyRoom_ctor(XI_CAST(unsigned char *, eax), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
        t201 = (*out_ecx);
        t202 = (*out_edx);
        eax = t200;
        ecx = t201;
        edx = t202;
    E_101655ba: ;
        XI_GLOBAL(uint32_t, 0x105782b4u) = (uint32_t)(eax);
    }
    E_101655c7: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t203 = Allocator_Generic(0x78u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t204 = (*out_ecx);
    t205 = (*out_edx);
    eax = t203;
    ecx = t204;
    edx = t205;
    E_101655ce: ;
    if (eax == 0u)
    {
    E_101655e3: ;
        XI_GLOBAL(uint32_t, 0x10669140u) = (uint32_t)(0u);
    }
    else
    {
    E_101655d5: ;
        *out_eax = eax;
        *out_edx = edx;
        t206 = JkJobChangeRoot_ctor(XI_CAST(unsigned char *, eax), in_df, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        t207 = (*out_ecx);
        t208 = (*out_edx);
        eax = t206;
        ecx = t207;
        edx = t208;
    E_101655dc: ;
        XI_GLOBAL(uint32_t, 0x10669140u) = (uint32_t)(eax);
    }
    E_101655e9: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t209 = Allocator_Generic(0x1f4u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t210 = (*out_ecx);
    t211 = (*out_edx);
    eax = t209;
    ecx = t210;
    edx = t211;
    E_101655f3: ;
    if (eax == 0u)
    {
    E_10165608: ;
        XI_GLOBAL(uint32_t, 0x10578198u) = (uint32_t)(0u);
    }
    else
    {
    E_101655fa: ;
        *out_eax = eax;
        *out_edx = edx;
        t212 = CTkDelivery_ctor(XI_CAST(unsigned char *, eax), in_df, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        t213 = (*out_ecx);
        t214 = (*out_edx);
        eax = t212;
        ecx = t213;
        edx = t214;
    E_10165601: ;
        XI_GLOBAL(uint32_t, 0x10578198u) = (uint32_t)(eax);
    }
    E_1016560e: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t215 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t216 = (*out_ecx);
    t217 = (*out_edx);
    eax = t215;
    ecx = t216;
    edx = t217;
    E_10165615: ;
    if (eax == 0u)
    {
    E_1016562a: ;
        XI_GLOBAL(uint32_t, 0x10578450u) = (uint32_t)(0u);
    }
    else
    {
    E_1016561c: ;
        *out_eax = eax;
        *out_edx = edx;
        t218 = CTkPost_ctor(XI_CAST(unsigned char *, eax), (*out_eax), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
        t219 = (*out_ecx);
        t220 = (*out_edx);
        eax = t218;
        ecx = t219;
        edx = t220;
    E_10165623: ;
        XI_GLOBAL(uint32_t, 0x10578450u) = (uint32_t)(eax);
    }
    E_10165630: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t221 = Allocator_Generic(0x170u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t222 = (*out_ecx);
    t223 = (*out_edx);
    eax = t221;
    ecx = t222;
    edx = t223;
    E_1016563a: ;
    if (eax == 0u)
    {
    E_1016564f: ;
        XI_GLOBAL(uint32_t, 0x10578470u) = (uint32_t)(0u);
    }
    else
    {
    E_10165641: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t224 = (CTkStringDlg_ctor(eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t225 = (*out_ecx);
        t226 = (*out_edx);
        eax = t224;
        ecx = t225;
        edx = t226;
    E_10165648: ;
        XI_GLOBAL(uint32_t, 0x10578470u) = (uint32_t)(eax);
    }
    E_10165655: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t227 = Allocator_Generic(0x30u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t228 = (*out_ecx);
    t229 = (*out_edx);
    eax = t227;
    ecx = t228;
    edx = t229;
    E_1016565c: ;
    if (eax == 0u)
    {
    E_10165671: ;
        XI_GLOBAL(uint32_t, 0x10578200u) = (uint32_t)(0u);
    }
    else
    {
    E_10165663: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t230 = (CTkItemCtrl_ctor(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t231 = (*out_ecx);
        t232 = (*out_edx);
        eax = t230;
        ecx = t231;
        edx = t232;
    E_1016566a: ;
        XI_GLOBAL(uint32_t, 0x10578200u) = (uint32_t)(eax);
    }
    E_10165677: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t233 = Allocator_Generic(0x38u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t234 = (*out_ecx);
    t235 = (*out_edx);
    eax = t233;
    ecx = t234;
    edx = t235;
    E_1016567e: ;
    if (eax == 0u)
    {
    E_10165693: ;
        XI_GLOBAL(uint32_t, 0x1057824cu) = (uint32_t)(0u);
    }
    else
    {
    E_10165685: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t236 = (NetCellFont_ClearWords_wrapper_c(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t237 = (*out_ecx);
        t238 = (*out_edx);
        eax = t236;
        ecx = t237;
        edx = t238;
    E_1016568c: ;
        XI_GLOBAL(uint32_t, 0x1057824cu) = (uint32_t)(eax);
    }
    E_10165699: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t239 = Allocator_Generic(0x54cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t240 = (*out_ecx);
    t241 = (*out_edx);
    eax = t239;
    ecx = t240;
    edx = t241;
    E_101656a3: ;
    if (eax == 0u)
    {
    E_101656c1: ;
        XI_GLOBAL(uint32_t, 0x1057845cu) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_101656ac: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t242 = (query_window_list_init(esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t243 = (*out_ecx);
        t244 = (*out_edx);
        eax = t242;
        ecx = t243;
        edx = t244;
    E_101656b3: ;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10335280u));
        XI_GLOBAL(uint32_t, 0x1057845cu) = (uint32_t)(esi);
    }
    E_101656c7: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t245 = Allocator_Generic(0x54cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t246 = (*out_ecx);
    t247 = (*out_edx);
    eax = t245;
    ecx = t246;
    edx = t247;
    E_101656d1: ;
    if (eax == 0u)
    {
    E_101656ef: ;
        XI_GLOBAL(uint32_t, 0x10578460u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_101656da: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t248 = (query_window_list_init(esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t249 = (*out_ecx);
        t250 = (*out_edx);
        eax = t248;
        ecx = t249;
        edx = t250;
    E_101656e1: ;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103352c8u));
        XI_GLOBAL(uint32_t, 0x10578460u) = (uint32_t)(esi);
    }
    E_101656f5: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t251 = Allocator_Generic(0x168u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t252 = (*out_ecx);
    t253 = (*out_edx);
    eax = t251;
    ecx = t252;
    edx = t253;
    E_101656ff: ;
    if (eax == 0u)
    {
    E_10165714: ;
        XI_GLOBAL(uint32_t, 0x10578214u) = (uint32_t)(0u);
    }
    else
    {
    E_10165706: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t254 = (CTkLoot_ctor(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t255 = (*out_ecx);
        t256 = (*out_edx);
        eax = t254;
        ecx = t255;
        edx = t256;
    E_1016570d: ;
        XI_GLOBAL(uint32_t, 0x10578214u) = (uint32_t)(eax);
    }
    E_1016571a: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t257 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t258 = (*out_ecx);
    t259 = (*out_edx);
    eax = t257;
    ecx = t258;
    edx = t259;
    E_10165721: ;
    if (eax == 0u)
    {
    E_1016574b: ;
        XI_GLOBAL(uint32_t, 0x10578218u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_1016572a: ;
        *out_eax = eax;
        *out_edx = edx;
        t260 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t261 = (*out_ecx);
        t262 = (*out_edx);
        eax = t260;
        ecx = t261;
        edx = t262;
    E_10165732: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336388u));
        XI_GLOBAL(uint32_t, 0x10578218u) = (uint32_t)(esi);
    }
    E_10165751: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t263 = Allocator_Generic(0x3cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t264 = (*out_ecx);
    t265 = (*out_edx);
    eax = t263;
    ecx = t264;
    edx = t265;
    E_10165758: ;
    if (eax == 0u)
    {
    E_10165782: ;
        XI_GLOBAL(uint32_t, 0x1057821cu) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165761: ;
        *out_eax = eax;
        *out_edx = edx;
        t266 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t267 = (*out_ecx);
        t268 = (*out_edx);
        eax = t266;
        ecx = t267;
        edx = t268;
    E_10165769: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336340u));
        XI_GLOBAL(uint32_t, 0x1057821cu) = (uint32_t)(esi);
    }
    E_10165788: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t269 = Allocator_Generic(0x4cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t270 = (*out_ecx);
    t271 = (*out_edx);
    eax = t269;
    ecx = t270;
    edx = t271;
    E_1016578f: ;
    if (eax == 0u)
    {
    E_101657a4: ;
        XI_GLOBAL(uint32_t, 0x105781f0u) = (uint32_t)(0u);
    }
    else
    {
    E_10165796: ;
        *out_eax = eax;
        *out_edx = edx;
        t272 = CTkHandOver_ctor(XI_CAST(unsigned char *, eax), (*out_edx), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
        t273 = (*out_ecx);
        t274 = (*out_edx);
        eax = t272;
        ecx = t273;
        edx = t274;
    E_1016579d: ;
        XI_GLOBAL(uint32_t, 0x105781f0u) = (uint32_t)(eax);
    }
    E_101657aa: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t275 = Allocator_Generic(0x5cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t276 = (*out_ecx);
    t277 = (*out_edx);
    eax = t275;
    ecx = t276;
    edx = t277;
    E_101657b1: ;
    if (eax == 0u)
    {
    E_101657cd: ;
        XI_GLOBAL(uint32_t, 0x1062193cu) = (uint32_t)(0u);
    }
    else
    {
    E_101657b8: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_esi = (*out_esi); t278 = (CTkDrawMessageWindow_ctor_wrapper_a(eax, (XI_GLOBAL(uint32_t, 0x10578158u)), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t279 = (*out_ecx);
        t280 = (*out_edx);
        eax = t278;
        ecx = t279;
        edx = t280;
    E_101657c6: ;
        XI_GLOBAL(uint32_t, 0x1062193cu) = (uint32_t)(eax);
    }
    E_101657d3: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t281 = Allocator_Generic(0x60u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t282 = (*out_ecx);
    t283 = (*out_edx);
    eax = t281;
    ecx = t282;
    edx = t283;
    E_101657da: ;
    if (eax == 0u)
    {
    E_101657f6: ;
        XI_GLOBAL(uint32_t, 0x10621940u) = (uint32_t)(0u);
    }
    else
    {
    E_101657e1: ;
        *out_eax = eax;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1057815cu));
        t284 = (XI_GLOBAL(uint32_t, 0x1057815cu));
        { pnx_callee_esi = (*out_esi); t285 = (CTkDrawMessageWindow_ctor_wrapper(eax, t284, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t286 = (*out_ecx);
        t287 = (*out_edx);
        eax = t285;
        ecx = t286;
        edx = t287;
    E_101657ef: ;
        XI_GLOBAL(uint32_t, 0x10621940u) = (uint32_t)(eax);
    }
    E_101657fc: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t288 = Allocator_Generic(0x70u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t289 = (*out_edx);
    eax = t288;
    edx = t289;
    E_10165803: ;
    if (eax == 0u)
    {
    E_1016581a: ;
        eax = 0u;
    }
    else
    {
    E_1016580a: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t290 = (TkInit_inner_step_b(eax, (XI_GLOBAL(uint32_t, 0x1062193cu)), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t291 = (*out_edx);
        eax = t290;
        edx = t291;
    E_10165818: ;
    }
    E_1016581c: ;
    t292 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    XI_GLOBAL(uint32_t, 0x105781d4u) = (uint32_t)(eax);
    if (t292 == 0u)
    {
        ecx = t292;
    }
    else
    {
        ecx = t292;
    E_1016582b: ;
        xi_st32(XI_PTR(unsigned char *, ecx + 0x1cu), (uint32_t)(eax));
    }
    E_1016582e: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t293 = Allocator_Generic(0x70u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t294 = (*out_edx);
    eax = t293;
    edx = t294;
    E_10165835: ;
    if (eax == 0u)
    {
    E_1016584c: ;
        eax = 0u;
    }
    else
    {
    E_1016583c: ;
        *out_eax = eax;
        *out_edx = (XI_GLOBAL(uint32_t, 0x10621940u));
        t295 = (XI_GLOBAL(uint32_t, 0x10621940u));
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t296 = (TkInit_inner_step_a(eax, t295, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t297 = (*out_edx);
        eax = t296;
        edx = t297;
    E_1016584a: ;
    }
    E_1016584e: ;
    t298 = (XI_GLOBAL(uint32_t, 0x10621940u));
    XI_GLOBAL(uint32_t, 0x105781d8u) = (uint32_t)(eax);
    if (t298 == 0u)
    {
        ecx = t298;
    }
    else
    {
        ecx = t298;
    E_1016585d: ;
        xi_st32(XI_PTR(unsigned char *, ecx + 0x1cu), (uint32_t)(eax));
    }
    E_10165860: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t299 = Allocator_Generic(0x70u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t300 = (*out_ecx);
    t301 = (*out_edx);
    eax = t299;
    ecx = t300;
    edx = t301;
    E_10165867: ;
    if (eax == 0u)
    {
    E_1016587e: ;
        eax = 0u;
    }
    else
    {
    E_1016586e: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t302 = (TkInit_inner_step_d(eax, (XI_GLOBAL(uint32_t, 0x1062193cu)), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t303 = (*out_ecx);
        eax = t302;
        ecx = t303;
    E_1016587c: ;
    }
    E_10165880: ;
    t304 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    XI_GLOBAL(uint32_t, 0x105781ccu) = (uint32_t)(eax);
    xi_st32(XI_PTR(unsigned char *, t304 + 0x20u), (uint32_t)(eax));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = t304; t305 = Allocator_Generic(0x70u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t306 = (*out_ecx);
    t307 = (*out_edx);
    eax = t305;
    ecx = t306;
    edx = t307;
    E_10165895: ;
    if (eax == 0u)
    {
    E_101658ac: ;
        eax = 0u;
    }
    else
    {
    E_1016589c: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t308 = (TkInit_inner_step_c(eax, (XI_GLOBAL(uint32_t, 0x10621940u)), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t309 = (*out_ecx);
        eax = t308;
        ecx = t309;
    E_101658aa: ;
    }
    E_101658ae: ;
    t310 = (XI_GLOBAL(uint32_t, 0x10621940u));
    XI_GLOBAL(uint32_t, 0x105781d0u) = (uint32_t)(eax);
    xi_st32(XI_PTR(unsigned char *, t310 + 0x20u), (uint32_t)(eax));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = t310; t311 = Allocator_Generic(0x38u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t312 = (*out_ecx);
    t313 = (*out_edx);
    eax = t311;
    ecx = t312;
    edx = t313;
    E_101658c3: ;
    if (eax == 0u)
    {
    E_101658da: ;
        eax = 0u;
    }
    else
    {
    E_101658ca: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t314 = (NetCellFont_ChatListCtorA(eax, (XI_GLOBAL(uint32_t, 0x105781ccu)), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t315 = (*out_ecx);
        eax = t314;
        ecx = t315;
    E_101658d8: ;
    }
    E_101658dc: ;
    t316 = (XI_GLOBAL(uint32_t, 0x105781ccu));
    XI_GLOBAL(uint32_t, 0x104e2150u) = (uint32_t)(eax);
    xi_st32(XI_PTR(unsigned char *, t316 + 0x68u), (uint32_t)(eax));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = t316; t317 = Allocator_Generic(0x38u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t318 = (*out_ecx);
    t319 = (*out_edx);
    eax = t317;
    ecx = t318;
    edx = t319;
    E_101658f1: ;
    if (eax == 0u)
    {
    E_10165908: ;
        eax = 0u;
    }
    else
    {
    E_101658f8: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t320 = (NetCellFont_ChatListCtorB(eax, (XI_GLOBAL(uint32_t, 0x105781d0u)), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t321 = (*out_ecx);
        eax = t320;
        ecx = t321;
    E_10165906: ;
    }
    E_1016590a: ;
    t322 = (XI_GLOBAL(uint32_t, 0x105781d0u));
    XI_GLOBAL(uint32_t, 0x104e2154u) = (uint32_t)(eax);
    xi_st32(XI_PTR(unsigned char *, t322 + 0x68u), (uint32_t)(eax));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = t322; t323 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t324 = (*out_ecx);
    t325 = (*out_edx);
    eax = t323;
    ecx = t324;
    edx = t325;
    E_1016591f: ;
    if (eax == 0u)
    {
    E_10165934: ;
        XI_GLOBAL(uint32_t, 0x10621944u) = (uint32_t)(0u);
    }
    else
    {
    E_10165926: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t326 = (TargetMenu_CtorZeroed(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t327 = (*out_ecx);
        t328 = (*out_edx);
        eax = t326;
        ecx = t327;
        edx = t328;
    E_1016592d: ;
        XI_GLOBAL(uint32_t, 0x10621944u) = (uint32_t)(eax);
    }
    E_1016593a: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t329 = Allocator_Generic(0x154u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t330 = (*out_ecx);
    t331 = (*out_edx);
    eax = t329;
    ecx = t330;
    edx = t331;
    E_10165944: ;
    if (eax == 0u)
    {
    E_10165959: ;
        XI_GLOBAL(uint32_t, 0x10578190u) = (uint32_t)(0u);
    }
    else
    {
    E_1016594b: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_esi = (*out_esi); t332 = (CTkDbAccount_ctor(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t333 = (*out_ecx);
        t334 = (*out_edx);
        eax = t332;
        ecx = t333;
        edx = t334;
    E_10165952: ;
        XI_GLOBAL(uint32_t, 0x10578190u) = (uint32_t)(eax);
    }
    E_1016595f: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t335 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t336 = (*out_ecx);
    t337 = (*out_edx);
    eax = t335;
    ecx = t336;
    edx = t337;
    E_10165966: ;
    if (eax == 0u)
    {
    E_10165990: ;
        XI_GLOBAL(uint32_t, 0x10578224u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_1016596f: ;
        *out_eax = eax;
        *out_edx = edx;
        t338 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t339 = (*out_ecx);
        t340 = (*out_edx);
        eax = t338;
        ecx = t339;
        edx = t340;
    E_10165977: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103362f8u));
        XI_GLOBAL(uint32_t, 0x10578224u) = (uint32_t)(esi);
    }
    E_10165996: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t341 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t342 = (*out_ecx);
    t343 = (*out_edx);
    eax = t341;
    ecx = t342;
    edx = t343;
    E_1016599d: ;
    if (eax == 0u)
    {
    E_101659c7: ;
        XI_GLOBAL(uint32_t, 0x10578228u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_101659a6: ;
        *out_eax = eax;
        *out_edx = edx;
        t344 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t345 = (*out_ecx);
        t346 = (*out_edx);
        eax = t344;
        ecx = t345;
        edx = t346;
    E_101659ae: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103362b0u));
        XI_GLOBAL(uint32_t, 0x10578228u) = (uint32_t)(esi);
    }
    E_101659cd: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t347 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t348 = (*out_ecx);
    t349 = (*out_edx);
    eax = t347;
    ecx = t348;
    edx = t349;
    E_101659d4: ;
    if (eax == 0u)
    {
    E_101659fe: ;
        XI_GLOBAL(uint32_t, 0x1057822cu) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_101659dd: ;
        *out_eax = eax;
        *out_edx = edx;
        t350 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t351 = (*out_ecx);
        t352 = (*out_edx);
        eax = t350;
        ecx = t351;
        edx = t352;
    E_101659e5: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336268u));
        XI_GLOBAL(uint32_t, 0x1057822cu) = (uint32_t)(esi);
    }
    E_10165a04: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t353 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t354 = (*out_ecx);
    t355 = (*out_edx);
    eax = t353;
    ecx = t354;
    edx = t355;
    E_10165a0b: ;
    if (eax == 0u)
    {
    E_10165a35: ;
        XI_GLOBAL(uint32_t, 0x10578230u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165a14: ;
        *out_eax = eax;
        *out_edx = edx;
        t356 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t357 = (*out_ecx);
        t358 = (*out_edx);
        eax = t356;
        ecx = t357;
        edx = t358;
    E_10165a1c: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336220u));
        XI_GLOBAL(uint32_t, 0x10578230u) = (uint32_t)(esi);
    }
    E_10165a3b: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t359 = Allocator_Generic(0x30u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t360 = (*out_ecx);
    t361 = (*out_edx);
    eax = t359;
    ecx = t360;
    edx = t361;
    E_10165a42: ;
    if (eax == 0u)
    {
    E_10165a7c: ;
        XI_GLOBAL(uint32_t, 0x105781ecu) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165a4b: ;
        *out_eax = eax;
        *out_edx = edx;
        t362 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t363 = (*out_ecx);
        t364 = (*out_edx);
        eax = t362;
        ecx = t363;
        edx = t364;
    E_10165a53: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x1cu), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x1eu), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x20u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x22u), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103361d8u));
        XI_GLOBAL(uint32_t, 0x105781ecu) = (uint32_t)(esi);
    }
    E_10165a82: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t365 = Allocator_Generic(0x24u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t366 = (*out_ecx);
    t367 = (*out_edx);
    eax = t365;
    ecx = t366;
    edx = t367;
    E_10165a89: ;
    if (eax == 0u)
    {
    E_10165a9e: ;
        XI_GLOBAL(uint32_t, 0x1057817cu) = (uint32_t)(0u);
    }
    else
    {
    E_10165a90: ;
        *out_eax = eax;
        *out_edx = edx;
        t368 = NetCellFont_ClearWords_wrapper_h(XI_CAST(unsigned char *, eax), (pnx_sp0_src - 0x10u));
        t369 = (*out_ecx);
        t370 = (*out_edx);
        eax = t368;
        ecx = t369;
        edx = t370;
    E_10165a97: ;
        XI_GLOBAL(uint32_t, 0x1057817cu) = (uint32_t)(eax);
    }
    E_10165aa4: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t371 = Allocator_Generic(0x24u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t372 = (*out_ecx);
    t373 = (*out_edx);
    eax = t371;
    ecx = t372;
    edx = t373;
    E_10165aab: ;
    if (eax == 0u)
    {
    E_10165ac0: ;
        XI_GLOBAL(uint32_t, 0x10578180u) = (uint32_t)(0u);
    }
    else
    {
    E_10165ab2: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t374 = (NetCellFont_ClearWords_wrapper_g(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t375 = (*out_ecx);
        t376 = (*out_edx);
        eax = t374;
        ecx = t375;
        edx = t376;
    E_10165ab9: ;
        XI_GLOBAL(uint32_t, 0x10578180u) = (uint32_t)(eax);
    }
    E_10165ac6: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t377 = Allocator_Generic(0x2cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t378 = (*out_ecx);
    t379 = (*out_edx);
    eax = t377;
    ecx = t378;
    edx = t379;
    E_10165acd: ;
    if (eax == 0u)
    {
    E_10165ae2: ;
        XI_GLOBAL(uint32_t, 0x10578184u) = (uint32_t)(0u);
    }
    else
    {
    E_10165ad4: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t380 = (TkInit_step_ClearWords_b(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t381 = (*out_ecx);
        t382 = (*out_edx);
        eax = t380;
        ecx = t381;
        edx = t382;
    E_10165adb: ;
        XI_GLOBAL(uint32_t, 0x10578184u) = (uint32_t)(eax);
    }
    E_10165ae8: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t383 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t384 = (*out_ecx);
    t385 = (*out_edx);
    eax = t383;
    ecx = t384;
    edx = t385;
    E_10165aef: ;
    if (eax == 0u)
    {
    E_10165b04: ;
        XI_GLOBAL(uint32_t, 0x10578188u) = (uint32_t)(0u);
    }
    else
    {
    E_10165af6: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t386 = (NetCellFont_ClearWords_wrapper_f(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t387 = (*out_ecx);
        t388 = (*out_edx);
        eax = t386;
        ecx = t387;
        edx = t388;
    E_10165afd: ;
        XI_GLOBAL(uint32_t, 0x10578188u) = (uint32_t)(eax);
    }
    E_10165b0a: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t389 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t390 = (*out_ecx);
    t391 = (*out_edx);
    eax = t389;
    ecx = t390;
    edx = t391;
    E_10165b11: ;
    if (eax == 0u)
    {
    E_10165b4b: ;
        XI_GLOBAL(uint32_t, 0x10578194u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165b1a: ;
        *out_eax = eax;
        *out_edx = edx;
        t392 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t393 = (*out_ecx);
        t394 = (*out_edx);
        eax = t392;
        ecx = t393;
        edx = t394;
    E_10165b22: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x14u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x16u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x18u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x1au), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336190u));
        XI_GLOBAL(uint32_t, 0x10578194u) = (uint32_t)(esi);
    }
    E_10165b51: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t395 = Allocator_Generic(0xa8u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t396 = (*out_ecx);
    t397 = (*out_edx);
    eax = t395;
    ecx = t396;
    edx = t397;
    E_10165b5b: ;
    if (eax == 0u)
    {
    E_10165b70: ;
        XI_GLOBAL(uint32_t, 0x10578474u) = (uint32_t)(0u);
    }
    else
    {
    E_10165b62: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t398 = (CTkStringDlg_menu_windowps(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t399 = (*out_ecx);
        t400 = (*out_edx);
        eax = t398;
        ecx = t399;
        edx = t400;
    E_10165b69: ;
        XI_GLOBAL(uint32_t, 0x10578474u) = (uint32_t)(eax);
    }
    E_10165b76: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t401 = Allocator_Generic(0x64u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t402 = (*out_ecx);
    t403 = (*out_edx);
    eax = t401;
    ecx = t402;
    edx = t403;
    E_10165b7d: ;
    if (eax == 0u)
    {
    E_10165b92: ;
        XI_GLOBAL(uint32_t, 0x10578458u) = (uint32_t)(0u);
    }
    else
    {
    E_10165b84: ;
        *out_eax = eax;
        *out_edx = edx;
        t404 = TkInit_step_ClearWords(XI_CAST(unsigned char *, eax), in_df, (pnx_sp0_src - 0x10u));
        t405 = (*out_ecx);
        t406 = (*out_edx);
        eax = t404;
        ecx = t405;
        edx = t406;
    E_10165b8b: ;
        XI_GLOBAL(uint32_t, 0x10578458u) = (uint32_t)(eax);
    }
    E_10165b98: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t407 = Allocator_Generic(0x87cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t408 = (*out_ecx);
    t409 = (*out_edx);
    eax = t407;
    ecx = t408;
    edx = t409;
    E_10165ba2: ;
    if (eax == 0u)
    {
    E_10165bb7: ;
        XI_GLOBAL(uint32_t, 0x10578768u) = (uint32_t)(0u);
    }
    else
    {
    E_10165ba9: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t410 = (TargetMenu_TableHolderCtor(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t411 = (*out_ecx);
        t412 = (*out_edx);
        eax = t410;
        ecx = t411;
        edx = t412;
    E_10165bb0: ;
        XI_GLOBAL(uint32_t, 0x10578768u) = (uint32_t)(eax);
    }
    E_10165bbd: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t413 = Allocator_Generic(0x10u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t414 = (*out_edx);
    eax = t413;
    edx = t414;
    E_10165bc4: ;
    if (eax == 0u)
    {
    E_10165bd9: ;
        XI_GLOBAL(uint32_t, 0x10621950u) = (uint32_t)(0u);
    }
    else
    {
    E_10165bcb: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t415 = (TkInit_call_helper_helper(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t416 = (*out_edx);
        eax = t415;
        edx = t416;
    E_10165bd2: ;
        XI_GLOBAL(uint32_t, 0x10621950u) = (uint32_t)(eax);
    }
    E_10165bdf: ;
    *out_eax = eax;
    *out_edx = edx;
    t417 = TargetMenu_LoadTable(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578768u))), (*out_eax), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
    t418 = (*out_edx);
    eax = t417;
    edx = t418;
    E_10165bea: ;
    *out_eax = eax;
    t419 = (XI_GLOBAL(uint32_t, 0x10621950u));
    t420 = ZoneMapLoad_LoadSceneFileAndBind(XI_CAST(unsigned char *, t419), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t421 = (*out_ecx);
    t422 = (*out_edx);
    eax = t420;
    ecx = t421;
    edx = t422;
    E_10165bf5: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t423 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t424 = (*out_ecx);
    t425 = (*out_edx);
    eax = t423;
    ecx = t424;
    edx = t425;
    E_10165bff: ;
    if (eax == 0u)
    {
    E_10165c14: ;
        XI_GLOBAL(uint32_t, 0x10666e2cu) = (uint32_t)(0u);
    }
    else
    {
    E_10165c06: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t426 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t427 = (*out_ecx);
        t428 = (*out_edx);
        eax = t426;
        ecx = t427;
        edx = t428;
    E_10165c0d: ;
        XI_GLOBAL(uint32_t, 0x10666e2cu) = (uint32_t)(eax);
    }
    E_10165c1a: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t429 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t430 = (*out_ecx);
    t431 = (*out_edx);
    eax = t429;
    ecx = t430;
    edx = t431;
    E_10165c24: ;
    if (eax == 0u)
    {
    E_10165c39: ;
        XI_GLOBAL(uint32_t, 0x10666e30u) = (uint32_t)(0u);
    }
    else
    {
    E_10165c2b: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t432 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t433 = (*out_ecx);
        t434 = (*out_edx);
        eax = t432;
        ecx = t433;
        edx = t434;
    E_10165c32: ;
        XI_GLOBAL(uint32_t, 0x10666e30u) = (uint32_t)(eax);
    }
    E_10165c3f: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t435 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t436 = (*out_ecx);
    t437 = (*out_edx);
    eax = t435;
    ecx = t436;
    edx = t437;
    E_10165c49: ;
    if (eax == 0u)
    {
    E_10165c5e: ;
        XI_GLOBAL(uint32_t, 0x10666e34u) = (uint32_t)(0u);
    }
    else
    {
    E_10165c50: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t438 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t439 = (*out_ecx);
        t440 = (*out_edx);
        eax = t438;
        ecx = t439;
        edx = t440;
    E_10165c57: ;
        XI_GLOBAL(uint32_t, 0x10666e34u) = (uint32_t)(eax);
    }
    E_10165c64: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t441 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t442 = (*out_ecx);
    t443 = (*out_edx);
    eax = t441;
    ecx = t442;
    edx = t443;
    E_10165c6e: ;
    if (eax == 0u)
    {
    E_10165c83: ;
        XI_GLOBAL(uint32_t, 0x10666e38u) = (uint32_t)(0u);
    }
    else
    {
    E_10165c75: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t444 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t445 = (*out_ecx);
        t446 = (*out_edx);
        eax = t444;
        ecx = t445;
        edx = t446;
    E_10165c7c: ;
        XI_GLOBAL(uint32_t, 0x10666e38u) = (uint32_t)(eax);
    }
    E_10165c89: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t447 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t448 = (*out_ecx);
    t449 = (*out_edx);
    eax = t447;
    ecx = t448;
    edx = t449;
    E_10165c93: ;
    if (eax == 0u)
    {
    E_10165ca8: ;
        XI_GLOBAL(uint32_t, 0x10666e3cu) = (uint32_t)(0u);
    }
    else
    {
    E_10165c9a: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t450 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t451 = (*out_ecx);
        t452 = (*out_edx);
        eax = t450;
        ecx = t451;
        edx = t452;
    E_10165ca1: ;
        XI_GLOBAL(uint32_t, 0x10666e3cu) = (uint32_t)(eax);
    }
    E_10165cae: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t453 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t454 = (*out_ecx);
    t455 = (*out_edx);
    eax = t453;
    ecx = t454;
    edx = t455;
    E_10165cb8: ;
    if (eax == 0u)
    {
    E_10165ccd: ;
        XI_GLOBAL(uint32_t, 0x10666e40u) = (uint32_t)(0u);
    }
    else
    {
    E_10165cbf: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t456 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t457 = (*out_ecx);
        t458 = (*out_edx);
        eax = t456;
        ecx = t457;
        edx = t458;
    E_10165cc6: ;
        XI_GLOBAL(uint32_t, 0x10666e40u) = (uint32_t)(eax);
    }
    E_10165cd3: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t459 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t460 = (*out_ecx);
    t461 = (*out_edx);
    eax = t459;
    ecx = t460;
    edx = t461;
    E_10165cdd: ;
    if (eax == 0u)
    {
    E_10165cf2: ;
        XI_GLOBAL(uint32_t, 0x10666e44u) = (uint32_t)(0u);
    }
    else
    {
    E_10165ce4: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t462 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t463 = (*out_ecx);
        t464 = (*out_edx);
        eax = t462;
        ecx = t463;
        edx = t464;
    E_10165ceb: ;
        XI_GLOBAL(uint32_t, 0x10666e44u) = (uint32_t)(eax);
    }
    E_10165cf8: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t465 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t466 = (*out_ecx);
    t467 = (*out_edx);
    eax = t465;
    ecx = t466;
    edx = t467;
    E_10165d02: ;
    if (eax == 0u)
    {
    E_10165d17: ;
        XI_GLOBAL(uint32_t, 0x10666e48u) = (uint32_t)(0u);
    }
    else
    {
    E_10165d09: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t468 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t469 = (*out_ecx);
        t470 = (*out_edx);
        eax = t468;
        ecx = t469;
        edx = t470;
    E_10165d10: ;
        XI_GLOBAL(uint32_t, 0x10666e48u) = (uint32_t)(eax);
    }
    E_10165d1d: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t471 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t472 = (*out_ecx);
    t473 = (*out_edx);
    eax = t471;
    ecx = t472;
    edx = t473;
    E_10165d27: ;
    if (eax == 0u)
    {
    E_10165d3c: ;
        XI_GLOBAL(uint32_t, 0x10666e4cu) = (uint32_t)(0u);
    }
    else
    {
    E_10165d2e: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t474 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t475 = (*out_ecx);
        t476 = (*out_edx);
        eax = t474;
        ecx = t475;
        edx = t476;
    E_10165d35: ;
        XI_GLOBAL(uint32_t, 0x10666e4cu) = (uint32_t)(eax);
    }
    E_10165d42: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t477 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t478 = (*out_ecx);
    t479 = (*out_edx);
    eax = t477;
    ecx = t478;
    edx = t479;
    E_10165d4c: ;
    if (eax == 0u)
    {
    E_10165d61: ;
        XI_GLOBAL(uint32_t, 0x10666e50u) = (uint32_t)(0u);
    }
    else
    {
    E_10165d53: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t480 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t481 = (*out_ecx);
        t482 = (*out_edx);
        eax = t480;
        ecx = t481;
        edx = t482;
    E_10165d5a: ;
        XI_GLOBAL(uint32_t, 0x10666e50u) = (uint32_t)(eax);
    }
    E_10165d67: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t483 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t484 = (*out_ecx);
    t485 = (*out_edx);
    eax = t483;
    ecx = t484;
    edx = t485;
    E_10165d71: ;
    if (eax == 0u)
    {
    E_10165d86: ;
        XI_GLOBAL(uint32_t, 0x10666e54u) = (uint32_t)(0u);
    }
    else
    {
    E_10165d78: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t486 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t487 = (*out_ecx);
        t488 = (*out_edx);
        eax = t486;
        ecx = t487;
        edx = t488;
    E_10165d7f: ;
        XI_GLOBAL(uint32_t, 0x10666e54u) = (uint32_t)(eax);
    }
    E_10165d8c: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t489 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t490 = (*out_ecx);
    t491 = (*out_edx);
    eax = t489;
    ecx = t490;
    edx = t491;
    E_10165d96: ;
    if (eax == 0u)
    {
    E_10165dab: ;
        XI_GLOBAL(uint32_t, 0x10666e58u) = (uint32_t)(0u);
    }
    else
    {
    E_10165d9d: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t492 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t493 = (*out_ecx);
        t494 = (*out_edx);
        eax = t492;
        ecx = t493;
        edx = t494;
    E_10165da4: ;
        XI_GLOBAL(uint32_t, 0x10666e58u) = (uint32_t)(eax);
    }
    E_10165db1: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t495 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t496 = (*out_ecx);
    t497 = (*out_edx);
    eax = t495;
    ecx = t496;
    edx = t497;
    E_10165dbb: ;
    if (eax == 0u)
    {
    E_10165dd0: ;
        XI_GLOBAL(uint32_t, 0x10666e5cu) = (uint32_t)(0u);
    }
    else
    {
    E_10165dc2: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t498 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t499 = (*out_ecx);
        t500 = (*out_edx);
        eax = t498;
        ecx = t499;
        edx = t500;
    E_10165dc9: ;
        XI_GLOBAL(uint32_t, 0x10666e5cu) = (uint32_t)(eax);
    }
    E_10165dd6: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t501 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t502 = (*out_ecx);
    t503 = (*out_edx);
    eax = t501;
    ecx = t502;
    edx = t503;
    E_10165de0: ;
    if (eax == 0u)
    {
    E_10165df5: ;
        XI_GLOBAL(uint32_t, 0x10666e60u) = (uint32_t)(0u);
    }
    else
    {
    E_10165de7: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t504 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t505 = (*out_ecx);
        t506 = (*out_edx);
        eax = t504;
        ecx = t505;
        edx = t506;
    E_10165dee: ;
        XI_GLOBAL(uint32_t, 0x10666e60u) = (uint32_t)(eax);
    }
    E_10165dfb: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t507 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t508 = (*out_ecx);
    t509 = (*out_edx);
    eax = t507;
    ecx = t508;
    edx = t509;
    E_10165e05: ;
    if (eax == 0u)
    {
    E_10165e1a: ;
        XI_GLOBAL(uint32_t, 0x10666e64u) = (uint32_t)(0u);
    }
    else
    {
    E_10165e0c: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t510 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t511 = (*out_ecx);
        t512 = (*out_edx);
        eax = t510;
        ecx = t511;
        edx = t512;
    E_10165e13: ;
        XI_GLOBAL(uint32_t, 0x10666e64u) = (uint32_t)(eax);
    }
    E_10165e20: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t513 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t514 = (*out_ecx);
    t515 = (*out_edx);
    eax = t513;
    ecx = t514;
    edx = t515;
    E_10165e2a: ;
    if (eax == 0u)
    {
    E_10165e3f: ;
        XI_GLOBAL(uint32_t, 0x10666e68u) = (uint32_t)(0u);
    }
    else
    {
    E_10165e31: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t516 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t517 = (*out_ecx);
        t518 = (*out_edx);
        eax = t516;
        ecx = t517;
        edx = t518;
    E_10165e38: ;
        XI_GLOBAL(uint32_t, 0x10666e68u) = (uint32_t)(eax);
    }
    E_10165e45: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t519 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t520 = (*out_ecx);
    t521 = (*out_edx);
    eax = t519;
    ecx = t520;
    edx = t521;
    E_10165e4f: ;
    if (eax == 0u)
    {
    E_10165e64: ;
        XI_GLOBAL(uint32_t, 0x10666e6cu) = (uint32_t)(0u);
    }
    else
    {
    E_10165e56: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t522 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t523 = (*out_ecx);
        t524 = (*out_edx);
        eax = t522;
        ecx = t523;
        edx = t524;
    E_10165e5d: ;
        XI_GLOBAL(uint32_t, 0x10666e6cu) = (uint32_t)(eax);
    }
    E_10165e6a: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t525 = Allocator_Generic(0x13bcu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t526 = (*out_ecx);
    t527 = (*out_edx);
    eax = t525;
    ecx = t526;
    edx = t527;
    E_10165e74: ;
    if (eax == 0u)
    {
    E_10165e89: ;
        XI_GLOBAL(uint32_t, 0x10666e70u) = (uint32_t)(0u);
    }
    else
    {
    E_10165e7b: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t528 = (FaqHelp_ResetEntries(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t529 = (*out_ecx);
        t530 = (*out_edx);
        eax = t528;
        ecx = t529;
        edx = t530;
    E_10165e82: ;
        XI_GLOBAL(uint32_t, 0x10666e70u) = (uint32_t)(eax);
    }
    E_10165e8f: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t531 = Allocator_Generic(0x260u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t532 = (*out_ecx);
    t533 = (*out_edx);
    eax = t531;
    ecx = t532;
    edx = t533;
    E_10165e99: ;
    if (eax == 0u)
    {
    E_10165efa: ;
        XI_GLOBAL(uint32_t, 0x10668ff8u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165ea2: ;
        *out_eax = eax;
        *out_edx = edx;
        t534 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t535 = (*out_edx);
        eax = t534;
        edx = t535;
    E_10165eab: ;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10333360u));
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x14u), (uint32_t)(0u));
        *out_edx = edx;
        TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0x24cu), 0u, in_df, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
        t536 = (*out_ecx);
        t537 = (*out_edx);
        ecx = t536;
        edx = t537;
        edi = esi + 0x24cu;
    E_10165ecd: ;
        t538 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336148u));
        xi_st8(XI_PTR(unsigned char *, esi + 0x258u), (uint8_t)(0u));
        if (t538 != 0u)
        {
            eax = t538;
        }
        else
        {
            eax = t538;
    E_10165ee0: ;
            xi_st32(XI_PTR(unsigned char *, esi + 0x25cu), (uint32_t)(0u));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); *out_ecx = edi; t539 = (XiString_Assign_cstr(0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t540 = (*out_ecx);
            t541 = (*out_edx);
            eax = t539;
            ecx = t540;
            edx = t541;
    E_10165eee: ;
            xi_st32(XI_PTR(unsigned char *, esi + 0x14u), (uint32_t)(0u));
        }
    E_10165ef1: ;
        XI_GLOBAL(uint32_t, 0x10668ff8u) = (uint32_t)(esi);
    }
    E_10165f00: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t542 = Allocator_Generic(0x38u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t543 = (*out_ecx);
    t544 = (*out_edx);
    eax = t542;
    ecx = t543;
    edx = t544;
    E_10165f07: ;
    if (eax == 0u)
    {
    E_10165f1c: ;
        XI_GLOBAL(uint32_t, 0x10668fd8u) = (uint32_t)(0u);
    }
    else
    {
    E_10165f0e: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t545 = (KeyPrompt_Construct(eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t546 = (*out_ecx);
        t547 = (*out_edx);
        eax = t545;
        ecx = t546;
        edx = t547;
    E_10165f15: ;
        XI_GLOBAL(uint32_t, 0x10668fd8u) = (uint32_t)(eax);
    }
    E_10165f22: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t548 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t549 = (*out_ecx);
    t550 = (*out_edx);
    eax = t548;
    ecx = t549;
    edx = t550;
    E_10165f29: ;
    if (eax == 0u)
    {
    E_10165f3e: ;
        XI_GLOBAL(uint32_t, 0x105782b0u) = (uint32_t)(0u);
    }
    else
    {
    E_10165f30: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t551 = (StatusLevelMenu_ctor(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t552 = (*out_ecx);
        t553 = (*out_edx);
        eax = t551;
        ecx = t552;
        edx = t553;
    E_10165f37: ;
        XI_GLOBAL(uint32_t, 0x105782b0u) = (uint32_t)(eax);
    }
    E_10165f44: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t554 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t555 = (*out_ecx);
    t556 = (*out_edx);
    eax = t554;
    ecx = t555;
    edx = t556;
    E_10165f4b: ;
    if (eax == 0u)
    {
    E_10165f85: ;
        XI_GLOBAL(uint32_t, 0x10578258u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165f54: ;
        *out_eax = eax;
        *out_edx = edx;
        t557 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t558 = (*out_ecx);
        t559 = (*out_edx);
        eax = t557;
        ecx = t558;
        edx = t559;
    E_10165f5c: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x14u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x16u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x18u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x1au), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336100u));
        XI_GLOBAL(uint32_t, 0x10578258u) = (uint32_t)(esi);
    }
    E_10165f8b: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t560 = Allocator_Generic(0x40u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t561 = (*out_ecx);
    t562 = (*out_edx);
    eax = t560;
    ecx = t561;
    edx = t562;
    E_10165f92: ;
    if (eax == 0u)
    {
    E_10165fa7: ;
        XI_GLOBAL(uint32_t, 0x10578250u) = (uint32_t)(0u);
    }
    else
    {
    E_10165f99: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t563 = (NetCellFont_ClearWords_wrapper_b(eax, (*out_edx), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
        t564 = (*out_ecx);
        t565 = (*out_edx);
        eax = t563;
        ecx = t564;
        edx = t565;
    E_10165fa0: ;
        XI_GLOBAL(uint32_t, 0x10578250u) = (uint32_t)(eax);
    }
    E_10165fad: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t566 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t567 = (*out_ecx);
    t568 = (*out_edx);
    eax = t566;
    ecx = t567;
    edx = t568;
    E_10165fb4: ;
    if (eax == 0u)
    {
    E_10165fde: ;
        XI_GLOBAL(uint32_t, 0x1057827cu) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165fbd: ;
        *out_eax = eax;
        *out_edx = edx;
        t569 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t570 = (*out_ecx);
        t571 = (*out_edx);
        eax = t569;
        ecx = t570;
        edx = t571;
    E_10165fc5: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103360b8u));
        XI_GLOBAL(uint32_t, 0x1057827cu) = (uint32_t)(esi);
    }
    E_10165fe4: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t572 = Allocator_Generic(0x60u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t573 = (*out_ecx);
    t574 = (*out_edx);
    eax = t572;
    ecx = t573;
    edx = t574;
    E_10165feb: ;
    if (eax == 0u)
    {
    E_10166009: ;
        XI_GLOBAL(uint32_t, 0x10578280u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10165ff4: ;
        *out_eax = eax;
        *out_edx = edx;
        t575 = YkWndList_create(XI_CAST(unsigned char *, esi), (*out_edx), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
        t576 = (*out_ecx);
        t577 = (*out_edx);
        eax = t575;
        ecx = t576;
        edx = t577;
    E_10165ffb: ;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336048u));
        XI_GLOBAL(uint32_t, 0x10578280u) = (uint32_t)(esi);
    }
    E_1016600f: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t578 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t579 = (*out_ecx);
    t580 = (*out_edx);
    eax = t578;
    ecx = t579;
    edx = t580;
    E_10166016: ;
    if (eax == 0u)
    {
    E_10166040: ;
        XI_GLOBAL(uint32_t, 0x10578290u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_1016601f: ;
        *out_eax = eax;
        *out_edx = edx;
        t581 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t582 = (*out_ecx);
        t583 = (*out_edx);
        eax = t581;
        ecx = t582;
        edx = t583;
    E_10166027: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10336000u));
        XI_GLOBAL(uint32_t, 0x10578290u) = (uint32_t)(esi);
    }
    E_10166046: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t584 = Allocator_Generic(0x174u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t585 = (*out_ecx);
    t586 = (*out_edx);
    eax = t584;
    ecx = t585;
    edx = t586;
    E_10166050: ;
    if (eax == 0u)
    {
    E_10166065: ;
        XI_GLOBAL(uint32_t, 0x10578294u) = (uint32_t)(0u);
    }
    else
    {
    E_10166057: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t587 = (menu_mp_ctor(eax, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t588 = (*out_ecx);
        t589 = (*out_edx);
        eax = t587;
        ecx = t588;
        edx = t589;
    E_1016605e: ;
        XI_GLOBAL(uint32_t, 0x10578294u) = (uint32_t)(eax);
    }
    E_1016606b: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t590 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t591 = (*out_ecx);
    t592 = (*out_edx);
    eax = t590;
    ecx = t591;
    edx = t592;
    E_10166072: ;
    if (eax == 0u)
    {
    E_1016609c: ;
        XI_GLOBAL(uint32_t, 0x10578298u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_1016607b: ;
        *out_eax = eax;
        *out_edx = edx;
        t593 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t594 = (*out_ecx);
        t595 = (*out_edx);
        eax = t593;
        ecx = t594;
        edx = t595;
    E_10166083: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10335fb8u));
        XI_GLOBAL(uint32_t, 0x10578298u) = (uint32_t)(esi);
    }
    E_101660a2: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t596 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t597 = (*out_ecx);
    t598 = (*out_edx);
    eax = t596;
    ecx = t597;
    edx = t598;
    E_101660a9: ;
    if (eax == 0u)
    {
    E_101660d3: ;
        XI_GLOBAL(uint32_t, 0x105782a4u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_101660b2: ;
        *out_eax = eax;
        *out_edx = edx;
        t599 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t600 = (*out_ecx);
        t601 = (*out_edx);
        eax = t599;
        ecx = t600;
        edx = t601;
    E_101660ba: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10335f70u));
        XI_GLOBAL(uint32_t, 0x105782a4u) = (uint32_t)(esi);
    }
    E_101660d9: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t602 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t603 = (*out_ecx);
    t604 = (*out_edx);
    eax = t602;
    ecx = t603;
    edx = t604;
    E_101660e0: ;
    if (eax == 0u)
    {
    E_1016610a: ;
        XI_GLOBAL(uint32_t, 0x10578234u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_101660e9: ;
        *out_eax = eax;
        *out_edx = edx;
        t605 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t606 = (*out_ecx);
        t607 = (*out_edx);
        eax = t605;
        ecx = t606;
        edx = t607;
    E_101660f1: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10335f28u));
        XI_GLOBAL(uint32_t, 0x10578234u) = (uint32_t)(esi);
    }
    E_10166110: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t608 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t609 = (*out_ecx);
    t610 = (*out_edx);
    eax = t608;
    ecx = t609;
    edx = t610;
    E_10166117: ;
    if (eax == 0u)
    {
    E_10166141: ;
        XI_GLOBAL(uint32_t, 0x10578238u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10166120: ;
        *out_eax = eax;
        *out_edx = edx;
        t611 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t612 = (*out_ecx);
        t613 = (*out_edx);
        eax = t611;
        ecx = t612;
        edx = t613;
    E_10166128: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10335ee0u));
        XI_GLOBAL(uint32_t, 0x10578238u) = (uint32_t)(esi);
    }
    E_10166147: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t614 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t615 = (*out_ecx);
    t616 = (*out_edx);
    eax = t614;
    ecx = t615;
    edx = t616;
    E_1016614e: ;
    if (eax == 0u)
    {
    E_10166178: ;
        XI_GLOBAL(uint32_t, 0x105781a0u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_10166157: ;
        *out_eax = eax;
        *out_edx = edx;
        t617 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t618 = (*out_ecx);
        t619 = (*out_edx);
        eax = t617;
        ecx = t618;
        edx = t619;
    E_1016615f: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10335e98u));
        XI_GLOBAL(uint32_t, 0x105781a0u) = (uint32_t)(esi);
    }
    E_1016617e: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t620 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t621 = (*out_ecx);
    t622 = (*out_edx);
    eax = t620;
    ecx = t621;
    edx = t622;
    E_10166185: ;
    if (eax == 0u)
    {
    E_101661af: ;
        XI_GLOBAL(uint32_t, 0x105781a4u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_1016618e: ;
        *out_eax = eax;
        *out_edx = edx;
        t623 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t624 = (*out_ecx);
        t625 = (*out_edx);
        eax = t623;
        ecx = t624;
        edx = t625;
    E_10166196: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10335e50u));
        XI_GLOBAL(uint32_t, 0x105781a4u) = (uint32_t)(esi);
    }
    E_101661b5: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t626 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t627 = (*out_ecx);
    t628 = (*out_edx);
    eax = t626;
    ecx = t627;
    edx = t628;
    E_101661bc: ;
    if (eax == 0u)
    {
    E_101661e6: ;
        XI_GLOBAL(uint32_t, 0x10578434u) = (uint32_t)(0u);
    }
    else
    {
        esi = eax;
    E_101661c5: ;
        *out_eax = eax;
        *out_edx = edx;
        t629 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
        t630 = (*out_ecx);
        t631 = (*out_edx);
        eax = t629;
        ecx = t630;
        edx = t631;
    E_101661cd: ;
        xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10335e08u));
        XI_GLOBAL(uint32_t, 0x10578434u) = (uint32_t)(esi);
    }
    E_101661ec: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t632 = Allocator_Generic(0x24u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t633 = (*out_edx);
    eax = t632;
    edx = t633;
    E_101661f3: ;
    if (eax == 0u) goto L_10166218;
    E_101661fb: ;
    *out_eax = eax;
    *out_edx = edx;
    t634 = StDancer_Init(XI_CAST(uint32_t *, eax));
    t635 = (*out_edx);
    eax = t634;
    edx = t635;
    E_10166202: ;
    XI_GLOBAL(uint32_t, 0x106693fcu) = (uint32_t)(eax);
    *out_eax = eax;
    t636 = CTkMenuMng_SetMenuPhase(XI_CAST(unsigned char *, 0x10621838u), 1u, 1u, (pnx_sp0_src - 0x14u));
    eax = t636;
    E_10166215: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_10166218: ;
    E_10166218: ;
    XI_GLOBAL(uint32_t, 0x106693fcu) = (uint32_t)(0u);
    *out_eax = eax;
    t637 = CTkMenuMng_SetMenuPhase(XI_CAST(unsigned char *, 0x10621838u), 1u, 1u, (pnx_sp0_src - 0x14u));
    eax = t637;
    E_1016622c: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}
